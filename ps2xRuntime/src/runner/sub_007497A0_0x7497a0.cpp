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

// Function: sub_007497A0
// Address: 0x7497a0 - 0x7497d8
void sub_007497A0_0x7497a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007497A0_0x7497a0");
#endif

    switch (ctx->pc) {
        case 0x7497c4u: goto label_7497c4;
        default: break;
    }

    ctx->pc = 0x7497a0u;

    // 0x7497a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7497a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7497a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7497a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7497a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7497a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7497ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7497acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7497b0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x7497b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7497b4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x7497b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7497b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7497b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7497bc: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7497BCu;
    SET_GPR_U32(ctx, 31, 0x7497C4u);
    ctx->pc = 0x7497C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7497BCu;
    // 0x7497c0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7497BCu, 0x7497C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7497C4u;
label_7497c4:
    // 0x7497c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7497c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7497c8: 0xaf82ce30  sw          $v0, -0x31D0($gp)
    ctx->pc = 0x7497c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954544), GPR_U32(ctx, 2));
    // 0x7497cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7497CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7497D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7497CCu;
        // 0x7497d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7497CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7497D4u;
    // 0x7497d4: 0x0  nop
    ctx->pc = 0x7497d4u;
    // NOP
}
