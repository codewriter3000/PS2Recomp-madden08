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

// Function: sub_0036C7A8
// Address: 0x36c7a8 - 0x36c860
void sub_0036C7A8_0x36c7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036C7A8_0x36c7a8");
#endif

    switch (ctx->pc) {
        case 0x36c7c4u: goto label_36c7c4;
        case 0x36c7e8u: goto label_36c7e8;
        case 0x36c7f4u: goto label_36c7f4;
        case 0x36c804u: goto label_36c804;
        case 0x36c814u: goto label_36c814;
        case 0x36c850u: goto label_36c850;
        default: break;
    }

    ctx->pc = 0x36c7a8u;

    // 0x36c7a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36c7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36c7ac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36c7b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36c7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36c7b4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x36c7b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c7b8: 0x2442b258  addiu       $v0, $v0, -0x4DA8
    ctx->pc = 0x36c7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947416));
    // 0x36c7bc: 0xc0dd36a  jal         func_374DA8
    ctx->pc = 0x36C7BCu;
    SET_GPR_U32(ctx, 31, 0x36C7C4u);
    ctx->pc = 0x36C7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C7BCu;
    // 0x36c7c0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374DA8u, 0x36C7BCu, 0x36C7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C7C4u;
label_36c7c4:
    // 0x36c7c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36c7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36c7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x36C7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C7C8u;
        // 0x36c7cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C7D0u;
    // 0x36c7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36c7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36c7d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36c7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36c7d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36c7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36c7dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36c7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36c7e0: 0xc1ebb66  jal         func_7AED98
    ctx->pc = 0x36C7E0u;
    SET_GPR_U32(ctx, 31, 0x36C7E8u);
    ctx->pc = 0x36C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C7E0u;
    // 0x36c7e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AED98u, 0x36C7E0u, 0x36C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C7E8u;
label_36c7e8:
    // 0x36c7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36c7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c7ec: 0xc1ebb66  jal         func_7AED98
    ctx->pc = 0x36C7ECu;
    SET_GPR_U32(ctx, 31, 0x36C7F4u);
    ctx->pc = 0x36C7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C7ECu;
    // 0x36c7f0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AED98u, 0x36C7ECu, 0x36C7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C7F4u;
label_36c7f4:
    // 0x36c7f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36c7f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c7f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36c7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c7fc: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x36C7FCu;
    SET_GPR_U32(ctx, 31, 0x36C804u);
    ctx->pc = 0x36C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C7FCu;
    // 0x36c800: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x36C7FCu, 0x36C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C804u;
label_36c804:
    // 0x36c804: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x36C804u;
    {
        const bool branch_taken_0x36c804 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x36C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C804u;
        // 0x36c808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c804) {
            ctx->pc = 0x36C824u;
            goto label_36c824;
        }
    }
    ctx->pc = 0x36C80Cu;
    // 0x36c80c: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x36C80Cu;
    SET_GPR_U32(ctx, 31, 0x36C814u);
    ctx->pc = 0x36C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C80Cu;
    // 0x36c810: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x36C80Cu, 0x36C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C814u;
label_36c814:
    // 0x36c814: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x36c814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x36c818: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x36c818u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x36c81c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x36C81Cu;
    {
        const bool branch_taken_0x36c81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C81Cu;
        // 0x36c820: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c81c) {
            ctx->pc = 0x36C828u;
            goto label_36c828;
        }
    }
    ctx->pc = 0x36C824u;
label_36c824:
    // 0x36c824: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x36c824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36c828:
    // 0x36c828: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36c828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36c82c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36c82cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36c830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36c830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36c834: 0x3e00008  jr          $ra
    ctx->pc = 0x36C834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C834u;
        // 0x36c838: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C83Cu;
    // 0x36c83c: 0x0  nop
    ctx->pc = 0x36c83cu;
    // NOP
    // 0x36c840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36c840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36c844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36c844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36c848: 0xc1eba04  jal         func_7AE810
    ctx->pc = 0x36C848u;
    SET_GPR_U32(ctx, 31, 0x36C850u);
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x36C848u, 0x36C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C850u;
label_36c850:
    // 0x36c850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36c850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36c854: 0x3e00008  jr          $ra
    ctx->pc = 0x36C854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C854u;
        // 0x36c858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C85Cu;
    // 0x36c85c: 0x0  nop
    ctx->pc = 0x36c85cu;
    // NOP
}
