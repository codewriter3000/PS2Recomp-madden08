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

// Function: FUN_004508b8
// Address: 0x4508b8 - 0x4508f8
void FUN_004508b8_0x4508b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004508b8_0x4508b8");
#endif

    switch (ctx->pc) {
        case 0x4508dcu: goto label_4508dc;
        default: break;
    }

    ctx->pc = 0x4508b8u;

    // 0x4508b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4508b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4508bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4508bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4508c0: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x4508c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4508c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4508c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4508c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4508c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4508cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4508ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4508d0: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x4508d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x4508d4: 0xc10f6ee  jal         func_43DBB8
    ctx->pc = 0x4508D4u;
    SET_GPR_U32(ctx, 31, 0x4508DCu);
    ctx->pc = 0x4508D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4508D4u;
    // 0x4508d8: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DBB8u, 0x4508D4u, 0x4508DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4508DCu;
label_4508dc:
    // 0x4508dc: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4508DCu;
    {
        const bool branch_taken_0x4508dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4508E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4508DCu;
        // 0x4508e0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4508dc) {
            ctx->pc = 0x4508E8u;
            goto label_4508e8;
        }
    }
    ctx->pc = 0x4508E4u;
    // 0x4508e4: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x4508e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_4508e8:
    // 0x4508e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4508e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4508ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4508ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4508f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4508F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4508F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4508F0u;
        // 0x4508f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4508F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4508F8u;
}
