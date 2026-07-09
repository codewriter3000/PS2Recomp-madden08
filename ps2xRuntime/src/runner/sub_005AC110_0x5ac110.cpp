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

// Function: sub_005AC110
// Address: 0x5ac110 - 0x5ac188
void sub_005AC110_0x5ac110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC110_0x5ac110");
#endif

    switch (ctx->pc) {
        case 0x5ac13cu: goto label_5ac13c;
        case 0x5ac16cu: goto label_5ac16c;
        default: break;
    }

    ctx->pc = 0x5ac110u;

    // 0x5ac110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5ac110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5ac114: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x5ac114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x5ac118: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5ac118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5ac11c: 0x34a52044  ori         $a1, $a1, 0x2044
    ctx->pc = 0x5ac11cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8260);
    // 0x5ac120: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5ac120u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac124: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5ac124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5ac128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ac128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ac12c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ac12cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac130: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ac130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ac134: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x5AC134u;
    SET_GPR_U32(ctx, 31, 0x5AC13Cu);
    ctx->pc = 0x5AC138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC134u;
    // 0x5ac138: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x5AC134u, 0x5AC13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC13Cu;
label_5ac13c:
    // 0x5ac13c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5ac13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5ac140: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5ac140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5ac144: 0x8ca52828  lw          $a1, 0x2828($a1)
    ctx->pc = 0x5ac144u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912828u));
    // 0x5ac148: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5ac148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5ac14c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ac14cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac150: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5ac150u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5ac154: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x5ac154u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x5ac158: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ac158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac15c: 0x34c62044  ori         $a2, $a2, 0x2044
    ctx->pc = 0x5ac15cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8260);
    // 0x5ac160: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5ac160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5ac164: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5AC164u;
    SET_GPR_U32(ctx, 31, 0x5AC16Cu);
    ctx->pc = 0x5AC168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC164u;
    // 0x5ac168: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5AC164u, 0x5AC16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC16Cu;
label_5ac16c:
    // 0x5ac16c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5ac16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac170: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5ac170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ac174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5ac174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ac178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ac178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ac17c: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC17Cu;
        // 0x5ac180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC184u;
    // 0x5ac184: 0x0  nop
    ctx->pc = 0x5ac184u;
    // NOP
}
