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

// Function: sub_00440860
// Address: 0x440860 - 0x440890
void sub_00440860_0x440860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00440860_0x440860");
#endif

    switch (ctx->pc) {
        case 0x440874u: goto label_440874;
        case 0x44087cu: goto label_44087c;
        default: break;
    }

    ctx->pc = 0x440860u;

    // 0x440860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x440860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x440864: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x440864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44086c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x44086Cu;
    SET_GPR_U32(ctx, 31, 0x440874u);
    ctx->pc = 0x440870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44086Cu;
    // 0x440870: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x44086Cu, 0x440874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440874u;
label_440874:
    // 0x440874: 0xc110086  jal         func_440218
    ctx->pc = 0x440874u;
    SET_GPR_U32(ctx, 31, 0x44087Cu);
    ctx->pc = 0x440878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440874u;
    // 0x440878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440218u, 0x440874u, 0x44087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44087Cu;
label_44087c:
    // 0x44087c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44087cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440880: 0xaf820fe8  sw          $v0, 0xFE8($gp)
    ctx->pc = 0x440880u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4072), GPR_U32(ctx, 2));
    // 0x440884: 0x3e00008  jr          $ra
    ctx->pc = 0x440884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440884u;
        // 0x440888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44088Cu;
    // 0x44088c: 0x0  nop
    ctx->pc = 0x44088cu;
    // NOP
}
