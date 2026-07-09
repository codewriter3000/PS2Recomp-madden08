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

// Function: sub_00747B38
// Address: 0x747b38 - 0x747b68
void sub_00747B38_0x747b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747B38_0x747b38");
#endif

    switch (ctx->pc) {
        case 0x747b58u: goto label_747b58;
        default: break;
    }

    ctx->pc = 0x747b38u;

    // 0x747b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x747b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x747b3c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x747b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x747b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x747b44: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x747b44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747b48: 0x2442afe8  addiu       $v0, $v0, -0x5018
    ctx->pc = 0x747b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946792));
    // 0x747b4c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x747b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x747b50: 0xc11712c  jal         func_45C4B0
    ctx->pc = 0x747B50u;
    SET_GPR_U32(ctx, 31, 0x747B58u);
    ctx->pc = 0x747B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747B50u;
    // 0x747b54: 0xaf80cda8  sw          $zero, -0x3258($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954408), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C4B0u, 0x747B50u, 0x747B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747B58u;
label_747b58:
    // 0x747b58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x747b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x747B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747B5Cu;
        // 0x747b60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747B64u;
    // 0x747b64: 0x0  nop
    ctx->pc = 0x747b64u;
    // NOP
}
