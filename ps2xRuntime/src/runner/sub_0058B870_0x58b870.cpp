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

// Function: sub_0058B870
// Address: 0x58b870 - 0x58b8a0
void sub_0058B870_0x58b870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058B870_0x58b870");
#endif

    switch (ctx->pc) {
        case 0x58b884u: goto label_58b884;
        case 0x58b890u: goto label_58b890;
        default: break;
    }

    ctx->pc = 0x58b870u;

    // 0x58b870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58b870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58b874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58b874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b87c: 0xc162d56  jal         func_58B558
    ctx->pc = 0x58B87Cu;
    SET_GPR_U32(ctx, 31, 0x58B884u);
    ctx->pc = 0x58B880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B87Cu;
    // 0x58b880: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B558u, 0x58B87Cu, 0x58B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B884u;
label_58b884:
    // 0x58b884: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58b884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58b888: 0xc162d56  jal         func_58B558
    ctx->pc = 0x58B888u;
    SET_GPR_U32(ctx, 31, 0x58B890u);
    ctx->pc = 0x58B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B888u;
    // 0x58b88c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B558u, 0x58B888u, 0x58B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B890u;
label_58b890:
    // 0x58b890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b894: 0x3e00008  jr          $ra
    ctx->pc = 0x58B894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B894u;
        // 0x58b898: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B89Cu;
    // 0x58b89c: 0x0  nop
    ctx->pc = 0x58b89cu;
    // NOP
}
