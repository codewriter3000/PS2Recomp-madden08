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

// Function: sub_004074F0
// Address: 0x4074f0 - 0x407518
void sub_004074F0_0x4074f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004074F0_0x4074f0");
#endif

    switch (ctx->pc) {
        case 0x407504u: goto label_407504;
        default: break;
    }

    ctx->pc = 0x4074f0u;

    // 0x4074f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4074f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4074f4: 0x24840ffc  addiu       $a0, $a0, 0xFFC
    ctx->pc = 0x4074f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4092));
    // 0x4074f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4074f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4074fc: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x4074FCu;
    SET_GPR_U32(ctx, 31, 0x407504u);
    ctx->pc = 0x407500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4074FCu;
    // 0x407500: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x4074FCu, 0x407504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407504u;
label_407504:
    // 0x407504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x407504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x407508: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x407508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40750c: 0x3e00008  jr          $ra
    ctx->pc = 0x40750Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40750Cu;
        // 0x407510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40750Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407514u;
    // 0x407514: 0x0  nop
    ctx->pc = 0x407514u;
    // NOP
}
