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

// Function: sub_004727F0
// Address: 0x4727f0 - 0x472858
void sub_004727F0_0x4727f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004727F0_0x4727f0");
#endif

    switch (ctx->pc) {
        case 0x472800u: goto label_472800;
        case 0x472810u: goto label_472810;
        case 0x472818u: goto label_472818;
        case 0x472820u: goto label_472820;
        case 0x472828u: goto label_472828;
        case 0x472830u: goto label_472830;
        case 0x472848u: goto label_472848;
        default: break;
    }

    ctx->pc = 0x4727f0u;

    // 0x4727f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4727f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4727f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4727f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4727f8: 0xc1a4ed8  jal         func_693B60
    ctx->pc = 0x4727F8u;
    SET_GPR_U32(ctx, 31, 0x472800u);
    ctx->pc = 0x693B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693B60u, 0x4727F8u, 0x472800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472800u;
label_472800:
    // 0x472800: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x472800u;
    {
        const bool branch_taken_0x472800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x472800) {
            ctx->pc = 0x472810u;
            goto label_472810;
        }
    }
    ctx->pc = 0x472808u;
    // 0x472808: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x472808u;
    SET_GPR_U32(ctx, 31, 0x472810u);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x472808u, 0x472810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472810u;
label_472810:
    // 0x472810: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x472810u;
    SET_GPR_U32(ctx, 31, 0x472818u);
    ctx->pc = 0x472814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472810u;
    // 0x472814: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x472810u, 0x472818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472818u;
label_472818:
    // 0x472818: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x472818u;
    SET_GPR_U32(ctx, 31, 0x472820u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x472818u, 0x472820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472820u;
label_472820:
    // 0x472820: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x472820u;
    SET_GPR_U32(ctx, 31, 0x472828u);
    ctx->pc = 0x472824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472820u;
    // 0x472824: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x472820u, 0x472828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472828u;
label_472828:
    // 0x472828: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x472828u;
    SET_GPR_U32(ctx, 31, 0x472830u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x472828u, 0x472830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472830u;
label_472830:
    // 0x472830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x472830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472834: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x472834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x472838: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x472838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47283c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x47283cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472840: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x472840u;
    SET_GPR_U32(ctx, 31, 0x472848u);
    ctx->pc = 0x472844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472840u;
    // 0x472844: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x472840u, 0x472848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472848u;
label_472848:
    // 0x472848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x472848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47284c: 0x3e00008  jr          $ra
    ctx->pc = 0x47284Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x472850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47284Cu;
        // 0x472850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47284Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x472854u;
    // 0x472854: 0x0  nop
    ctx->pc = 0x472854u;
    // NOP
}
