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

// Function: FUN_00428730
// Address: 0x428730 - 0x428774
void FUN_00428730_0x428730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428730_0x428730");
#endif

    switch (ctx->pc) {
        case 0x428740u: goto label_428740;
        case 0x428748u: goto label_428748;
        case 0x428758u: goto label_428758;
        case 0x428768u: goto label_428768;
        default: break;
    }

    ctx->pc = 0x428730u;

    // 0x428730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x428730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x428734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x428734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x428738: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x428738u;
    SET_GPR_U32(ctx, 31, 0x428740u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x428738u, 0x428740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428740u;
label_428740:
    // 0x428740: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x428740u;
    SET_GPR_U32(ctx, 31, 0x428748u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x428740u, 0x428748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428748u;
label_428748:
    // 0x428748: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x428748u;
    {
        const bool branch_taken_0x428748 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x428748) {
            ctx->pc = 0x428760u;
            goto label_428760;
        }
    }
    ctx->pc = 0x428750u;
    // 0x428750: 0xc105dd2  jal         func_417748
    ctx->pc = 0x428750u;
    SET_GPR_U32(ctx, 31, 0x428758u);
    ctx->pc = 0x428754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428750u;
    // 0x428754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x428750u, 0x428758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428758u;
label_428758:
    // 0x428758: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x428758u;
    {
        const bool branch_taken_0x428758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428758u;
        // 0x42875c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428758) {
            ctx->pc = 0x42876Cu;
            goto label_42876c;
        }
    }
    ctx->pc = 0x428760u;
label_428760:
    // 0x428760: 0xc105dd2  jal         func_417748
    ctx->pc = 0x428760u;
    SET_GPR_U32(ctx, 31, 0x428768u);
    ctx->pc = 0x428764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428760u;
    // 0x428764: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x428760u, 0x428768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428768u;
label_428768:
    // 0x428768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42876c:
    // 0x42876c: 0x3e00008  jr          $ra
    ctx->pc = 0x42876Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42876Cu;
        // 0x428770: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42876Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428774u;
}
