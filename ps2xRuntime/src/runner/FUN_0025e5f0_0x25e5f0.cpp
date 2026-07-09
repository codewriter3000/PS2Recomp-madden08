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

// Function: FUN_0025e5f0
// Address: 0x25e5f0 - 0x25e630
void FUN_0025e5f0_0x25e5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025e5f0_0x25e5f0");
#endif

    switch (ctx->pc) {
        case 0x25e610u: goto label_25e610;
        case 0x25e620u: goto label_25e620;
        default: break;
    }

    ctx->pc = 0x25e5f0u;

    // 0x25e5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e5f4: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x25e5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x25e5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e5fc: 0x2484e2e8  addiu       $a0, $a0, -0x1D18
    ctx->pc = 0x25e5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959848));
    // 0x25e600: 0xaf80eb2c  sw          $zero, -0x14D4($gp)
    ctx->pc = 0x25e600u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961964), GPR_U32(ctx, 0));
    // 0x25e604: 0xaf80eb38  sw          $zero, -0x14C8($gp)
    ctx->pc = 0x25e604u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961976), GPR_U32(ctx, 0));
    // 0x25e608: 0xc07ce40  jal         func_1F3900
    ctx->pc = 0x25E608u;
    SET_GPR_U32(ctx, 31, 0x25E610u);
    ctx->pc = 0x25E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E608u;
    // 0x25e60c: 0xaf80eb34  sw          $zero, -0x14CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961972), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3900u, 0x25E608u, 0x25E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E610u;
label_25e610:
    // 0x25e610: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x25e610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x25e614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25e614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e618: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x25E618u;
    SET_GPR_U32(ctx, 31, 0x25E620u);
    ctx->pc = 0x25E61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E618u;
    // 0x25e61c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x25E618u, 0x25E620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E620u;
label_25e620:
    // 0x25e620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e624: 0xaf82eb30  sw          $v0, -0x14D0($gp)
    ctx->pc = 0x25e624u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961968), GPR_U32(ctx, 2));
    // 0x25e628: 0x3e00008  jr          $ra
    ctx->pc = 0x25E628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E628u;
        // 0x25e62c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E630u;
}
