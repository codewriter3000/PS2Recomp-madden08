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

// Function: FUN_00414358
// Address: 0x414358 - 0x4143b0
void FUN_00414358_0x414358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414358_0x414358");
#endif

    switch (ctx->pc) {
        case 0x414370u: goto label_414370;
        case 0x414390u: goto label_414390;
        case 0x4143a0u: goto label_4143a0;
        default: break;
    }

    ctx->pc = 0x414358u;

    // 0x414358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x414358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41435c: 0xaf8409c0  sw          $a0, 0x9C0($gp)
    ctx->pc = 0x41435cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2496), GPR_U32(ctx, 4));
    // 0x414360: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x414360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x414364: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x414364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x414368: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x414368u;
    SET_GPR_U32(ctx, 31, 0x414370u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x414368u, 0x414370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414370u;
label_414370:
    // 0x414370: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414374: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x414374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414378: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x414378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41437c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x41437cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414380: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x414380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x414384: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x414384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414388: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x414388u;
    SET_GPR_U32(ctx, 31, 0x414390u);
    ctx->pc = 0x41438Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414388u;
    // 0x41438c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x414388u, 0x414390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414390u;
label_414390:
    // 0x414390: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x414390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414394: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x414394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x414398: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x414398u;
    SET_GPR_U32(ctx, 31, 0x4143A0u);
    ctx->pc = 0x41439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414398u;
    // 0x41439c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x414398u, 0x4143A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4143A0u;
label_4143a0:
    // 0x4143a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4143a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4143a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4143a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4143a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4143A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4143ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4143A8u;
        // 0x4143ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4143A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4143B0u;
}
