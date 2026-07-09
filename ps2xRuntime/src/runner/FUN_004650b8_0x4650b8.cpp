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

// Function: FUN_004650b8
// Address: 0x4650b8 - 0x4650fc
void FUN_004650b8_0x4650b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004650b8_0x4650b8");
#endif

    switch (ctx->pc) {
        case 0x4650f0u: goto label_4650f0;
        default: break;
    }

    ctx->pc = 0x4650b8u;

    // 0x4650b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4650b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4650bc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x4650bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4650c0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x4650C0u;
    {
        const bool branch_taken_0x4650c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4650C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4650C0u;
        // 0x4650c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4650c0) {
            ctx->pc = 0x4650F0u;
            goto label_4650f0;
        }
    }
    ctx->pc = 0x4650C8u;
    // 0x4650c8: 0x3c026368  lui         $v0, 0x6368
    ctx->pc = 0x4650c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
    // 0x4650cc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x4650ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4650d0: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x4650d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
    // 0x4650d4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4650D4u;
    {
        const bool branch_taken_0x4650d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4650D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4650D4u;
        // 0x4650d8: 0x3c027072  lui         $v0, 0x7072 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28786 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4650d4) {
            ctx->pc = 0x4650E8u;
            goto label_4650e8;
        }
    }
    ctx->pc = 0x4650DCu;
    // 0x4650dc: 0x34426976  ori         $v0, $v0, 0x6976
    ctx->pc = 0x4650dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26998);
    // 0x4650e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4650E0u;
    {
        const bool branch_taken_0x4650e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4650E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4650E0u;
        // 0x4650e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4650e0) {
            ctx->pc = 0x4650F4u;
            goto label_4650f4;
        }
    }
    ctx->pc = 0x4650E8u;
label_4650e8:
    // 0x4650e8: 0xc119440  jal         func_465100
    ctx->pc = 0x4650E8u;
    SET_GPR_U32(ctx, 31, 0x4650F0u);
    ctx->pc = 0x465100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465100u, 0x4650E8u, 0x4650F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4650F0u;
label_4650f0:
    // 0x4650f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4650f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4650f4:
    // 0x4650f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4650F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4650F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4650F4u;
        // 0x4650f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4650F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4650FCu;
}
