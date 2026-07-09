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

// Function: sub_0025F908
// Address: 0x25f908 - 0x25f938
void sub_0025F908_0x25f908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F908_0x25f908");
#endif

    switch (ctx->pc) {
        case 0x25f920u: goto label_25f920;
        case 0x25f928u: goto label_25f928;
        default: break;
    }

    ctx->pc = 0x25f908u;

    // 0x25f908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25f908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25f90c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x25f90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x25f910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25f910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25f914: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x25f914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25f918: 0xc184e18  jal         func_613860
    ctx->pc = 0x25F918u;
    SET_GPR_U32(ctx, 31, 0x25F920u);
    ctx->pc = 0x25F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F918u;
    // 0x25f91c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613860u, 0x25F918u, 0x25F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F920u;
label_25f920:
    // 0x25f920: 0xc19359a  jal         func_64D668
    ctx->pc = 0x25F920u;
    SET_GPR_U32(ctx, 31, 0x25F928u);
    ctx->pc = 0x25F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F920u;
    // 0x25f924: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x25F920u, 0x25F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F928u;
label_25f928:
    // 0x25f928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f92c: 0x3e00008  jr          $ra
    ctx->pc = 0x25F92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F92Cu;
        // 0x25f930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F934u;
    // 0x25f934: 0x0  nop
    ctx->pc = 0x25f934u;
    // NOP
}
