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

// Function: FUN_002557d0
// Address: 0x2557d0 - 0x255800
void FUN_002557d0_0x2557d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002557d0_0x2557d0");
#endif

    switch (ctx->pc) {
        case 0x2557e4u: goto label_2557e4;
        case 0x2557f0u: goto label_2557f0;
        default: break;
    }

    ctx->pc = 0x2557d0u;

    // 0x2557d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2557d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2557d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2557d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2557d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2557d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2557dc: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x2557DCu;
    SET_GPR_U32(ctx, 31, 0x2557E4u);
    ctx->pc = 0x2557E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2557DCu;
    // 0x2557e0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x2557DCu, 0x2557E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2557E4u;
label_2557e4:
    // 0x2557e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2557e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2557e8: 0xc088766  jal         func_221D98
    ctx->pc = 0x2557E8u;
    SET_GPR_U32(ctx, 31, 0x2557F0u);
    ctx->pc = 0x2557ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2557E8u;
    // 0x2557ec: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221D98u, 0x2557E8u, 0x2557F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2557F0u;
label_2557f0:
    // 0x2557f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2557f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2557f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2557f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2557f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2557F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2557FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2557F8u;
        // 0x2557fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2557F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255800u;
}
