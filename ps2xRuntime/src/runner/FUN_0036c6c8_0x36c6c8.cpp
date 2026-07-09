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

// Function: FUN_0036c6c8
// Address: 0x36c6c8 - 0x36c704
void FUN_0036c6c8_0x36c6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036c6c8_0x36c6c8");
#endif

    switch (ctx->pc) {
        case 0x36c6e4u: goto label_36c6e4;
        case 0x36c6f4u: goto label_36c6f4;
        default: break;
    }

    ctx->pc = 0x36c6c8u;

    // 0x36c6c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36c6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36c6cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36c6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36c6d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36c6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c6d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36c6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x36c6d8: 0x26020044  addiu       $v0, $s0, 0x44
    ctx->pc = 0x36c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x36c6dc: 0xc0f4a36  jal         func_3D28D8
    ctx->pc = 0x36C6DCu;
    SET_GPR_U32(ctx, 31, 0x36C6E4u);
    ctx->pc = 0x36C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C6DCu;
    // 0x36c6e0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D28D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D28D8u, 0x36C6DCu, 0x36C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C6E4u;
label_36c6e4:
    // 0x36c6e4: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x36c6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x36c6e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36c6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x36c6ec: 0xc209450  jal         func_825140
    ctx->pc = 0x36C6ECu;
    SET_GPR_U32(ctx, 31, 0x36C6F4u);
    ctx->pc = 0x36C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C6ECu;
    // 0x36c6f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825140u, 0x36C6ECu, 0x36C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C6F4u;
label_36c6f4:
    // 0x36c6f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36c6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36c6f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36c6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36c6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x36C6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C6FCu;
        // 0x36c700: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C704u;
}
