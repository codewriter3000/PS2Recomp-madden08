#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00815098
// Address: 0x815098 - 0x8150d8
void FUN_00815098_0x815098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00815098_0x815098");
#endif

    switch (ctx->pc) {
        case 0x8150ccu: goto label_8150cc;
        default: break;
    }

    ctx->pc = 0x815098u;

    // 0x815098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x815098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81509c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x81509cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8150a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8150a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8150a4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x8150a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x8150a8: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8150A8u;
    {
        const bool branch_taken_0x8150a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x8150ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8150A8u;
        // 0x8150ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8150a8) {
            ctx->pc = 0x8150D0u;
            goto label_8150d0;
        }
    }
    ctx->pc = 0x8150B0u;
    // 0x8150b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8150b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x8150b4: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x8150b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x8150b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8150b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8150bc: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x8150bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x8150c0: 0x24050411  addiu       $a1, $zero, 0x411
    ctx->pc = 0x8150c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1041));
    // 0x8150c4: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x8150C4u;
    SET_GPR_U32(ctx, 31, 0x8150CCu);
    ctx->pc = 0x8150C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8150C4u;
    // 0x8150c8: 0xac620018  sw          $v0, 0x18($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x8150C4u, 0x8150CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8150CCu;
label_8150cc:
    // 0x8150cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8150ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8150d0:
    // 0x8150d0: 0x3e00008  jr          $ra
    ctx->pc = 0x8150D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8150D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8150D0u;
        // 0x8150d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8150D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8150D8u;
}
