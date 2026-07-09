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

// Function: FUN_00489618
// Address: 0x489618 - 0x489654
void FUN_00489618_0x489618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489618_0x489618");
#endif

    switch (ctx->pc) {
        case 0x489628u: goto label_489628;
        case 0x489634u: goto label_489634;
        case 0x48963cu: goto label_48963c;
        case 0x489644u: goto label_489644;
        default: break;
    }

    ctx->pc = 0x489618u;

    // 0x489618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48961c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48961cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489620: 0xc152482  jal         func_549208
    ctx->pc = 0x489620u;
    SET_GPR_U32(ctx, 31, 0x489628u);
    ctx->pc = 0x549208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549208u, 0x489620u, 0x489628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489628u;
label_489628:
    // 0x489628: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48962c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x48962Cu;
    SET_GPR_U32(ctx, 31, 0x489634u);
    ctx->pc = 0x489630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48962Cu;
    // 0x489630: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x48962Cu, 0x489634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489634u;
label_489634:
    // 0x489634: 0xc162872  jal         func_58A1C8
    ctx->pc = 0x489634u;
    SET_GPR_U32(ctx, 31, 0x48963Cu);
    ctx->pc = 0x489638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489634u;
    // 0x489638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A1C8u, 0x489634u, 0x48963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48963Cu;
label_48963c:
    // 0x48963c: 0xc14f98a  jal         func_53E628
    ctx->pc = 0x48963Cu;
    SET_GPR_U32(ctx, 31, 0x489644u);
    ctx->pc = 0x53E628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E628u, 0x48963Cu, 0x489644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489644u;
label_489644:
    // 0x489644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48964c: 0x3e00008  jr          $ra
    ctx->pc = 0x48964Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48964Cu;
        // 0x489650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48964Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489654u;
}
