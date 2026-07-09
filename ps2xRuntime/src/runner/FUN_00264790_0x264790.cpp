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

// Function: FUN_00264790
// Address: 0x264790 - 0x2647c0
void FUN_00264790_0x264790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264790_0x264790");
#endif

    switch (ctx->pc) {
        case 0x2647b0u: goto label_2647b0;
        default: break;
    }

    ctx->pc = 0x264790u;

    // 0x264790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x264790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x264794: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x264794u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264798: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x264798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26479c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26479cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2647a0: 0x24a5a3c8  addiu       $a1, $a1, -0x5C38
    ctx->pc = 0x2647a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943688));
    // 0x2647a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2647a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2647a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2647A8u;
    SET_GPR_U32(ctx, 31, 0x2647B0u);
    ctx->pc = 0x2647ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2647A8u;
    // 0x2647ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2647A8u, 0x2647B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2647B0u;
label_2647b0:
    // 0x2647b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2647b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2647b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2647b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2647b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2647B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2647BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647B8u;
        // 0x2647bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2647B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2647C0u;
}
