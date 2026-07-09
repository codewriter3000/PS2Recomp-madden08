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

// Function: FUN_00264e28
// Address: 0x264e28 - 0x264e68
void FUN_00264e28_0x264e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264e28_0x264e28");
#endif

    switch (ctx->pc) {
        case 0x264e5cu: goto label_264e5c;
        default: break;
    }

    ctx->pc = 0x264e28u;

    // 0x264e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x264e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x264e2c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x264e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x264e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x264e34: 0x24420ee8  addiu       $v0, $v0, 0xEE8
    ctx->pc = 0x264e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x264e38: 0x8c470194  lw          $a3, 0x194($v0)
    ctx->pc = 0x264e38u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x94107Cu));
    // 0x264e3c: 0x8c43019c  lw          $v1, 0x19C($v0)
    ctx->pc = 0x264e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x941084u));
    // 0x264e40: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x264e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264e44: 0x8c480028  lw          $t0, 0x28($v0)
    ctx->pc = 0x264e44u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x940F10u));
    // 0x264e48: 0xe33823  subu        $a3, $a3, $v1
    ctx->pc = 0x264e48u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x264e4c: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x264e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x264e50: 0x8c4501a0  lw          $a1, 0x1A0($v0)
    ctx->pc = 0x264e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 416)));
    // 0x264e54: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x264E54u;
    SET_GPR_U32(ctx, 31, 0x264E5Cu);
    ctx->pc = 0x264E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264E54u;
    // 0x264e58: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x264E54u, 0x264E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264E5Cu;
label_264e5c:
    // 0x264e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264e60: 0x3e00008  jr          $ra
    ctx->pc = 0x264E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E60u;
        // 0x264e64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264E68u;
}
