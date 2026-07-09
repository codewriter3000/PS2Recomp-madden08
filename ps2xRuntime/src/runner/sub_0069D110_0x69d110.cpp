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

// Function: sub_0069D110
// Address: 0x69d110 - 0x69d188
void sub_0069D110_0x69d110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069D110_0x69d110");
#endif

    switch (ctx->pc) {
        case 0x69d12cu: goto label_69d12c;
        case 0x69d134u: goto label_69d134;
        case 0x69d140u: goto label_69d140;
        case 0x69d154u: goto label_69d154;
        case 0x69d160u: goto label_69d160;
        case 0x69d16cu: goto label_69d16c;
        default: break;
    }

    ctx->pc = 0x69d110u;

    // 0x69d110: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x69d110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69d114: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x69d114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x69d118: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x69d118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69d11c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x69d11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x69d120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69d120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69d124: 0xc1a7214  jal         func_69C850
    ctx->pc = 0x69D124u;
    SET_GPR_U32(ctx, 31, 0x69D12Cu);
    ctx->pc = 0x69C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C850u, 0x69D124u, 0x69D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D12Cu;
label_69d12c:
    // 0x69d12c: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69D12Cu;
    SET_GPR_U32(ctx, 31, 0x69D134u);
    ctx->pc = 0x69D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D12Cu;
    // 0x69d130: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69D12Cu, 0x69D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D134u;
label_69d134:
    // 0x69d134: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69d134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d138: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69D138u;
    SET_GPR_U32(ctx, 31, 0x69D140u);
    ctx->pc = 0x69D13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D138u;
    // 0x69d13c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69D138u, 0x69D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D140u;
label_69d140:
    // 0x69d140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69d140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d144: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69d144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d148: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x69d148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d14c: 0xc11c272  jal         func_4709C8
    ctx->pc = 0x69D14Cu;
    SET_GPR_U32(ctx, 31, 0x69D154u);
    ctx->pc = 0x69D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D14Cu;
    // 0x69d150: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4709C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4709C8u, 0x69D14Cu, 0x69D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D154u;
label_69d154:
    // 0x69d154: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69d154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d158: 0xc11c0c2  jal         func_470308
    ctx->pc = 0x69D158u;
    SET_GPR_U32(ctx, 31, 0x69D160u);
    ctx->pc = 0x69D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D158u;
    // 0x69d15c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470308u, 0x69D158u, 0x69D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D160u;
label_69d160:
    // 0x69d160: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69d160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d164: 0xc193e44  jal         func_64F910
    ctx->pc = 0x69D164u;
    SET_GPR_U32(ctx, 31, 0x69D16Cu);
    ctx->pc = 0x69D168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D164u;
    // 0x69d168: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F910u, 0x69D164u, 0x69D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D16Cu;
label_69d16c:
    // 0x69d16c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x69d16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69d170: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x69d170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69d174: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x69d174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69d178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69d178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d17c: 0x3e00008  jr          $ra
    ctx->pc = 0x69D17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D17Cu;
        // 0x69d180: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69D184u;
    // 0x69d184: 0x0  nop
    ctx->pc = 0x69d184u;
    // NOP
}
