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

// Function: FUN_0039d790
// Address: 0x39d790 - 0x39d834
void FUN_0039d790_0x39d790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d790_0x39d790");
#endif

    switch (ctx->pc) {
        case 0x39d7b4u: goto label_39d7b4;
        case 0x39d7ccu: goto label_39d7cc;
        case 0x39d7dcu: goto label_39d7dc;
        case 0x39d7e8u: goto label_39d7e8;
        case 0x39d7f0u: goto label_39d7f0;
        case 0x39d804u: goto label_39d804;
        default: break;
    }

    ctx->pc = 0x39d790u;

    // 0x39d790: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39d790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x39d794: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d798: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39d798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x39d79c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39d79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x39d7a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39d7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x39d7a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39D7A4u;
    {
        const bool branch_taken_0x39d7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7A4u;
        // 0x39d7a8: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d7a4) {
            ctx->pc = 0x39D7BCu;
            goto label_39d7bc;
        }
    }
    ctx->pc = 0x39D7ACu;
    // 0x39d7ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D7ACu;
    SET_GPR_U32(ctx, 31, 0x39D7B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D7ACu, 0x39D7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D7B4u;
label_39d7b4:
    // 0x39d7b4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x39D7B4u;
    {
        const bool branch_taken_0x39d7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7B4u;
        // 0x39d7b8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d7b4) {
            ctx->pc = 0x39D820u;
            goto label_39d820;
        }
    }
    ctx->pc = 0x39D7BCu;
label_39d7bc:
    // 0x39d7bc: 0x8f923aa0  lw          $s2, 0x3AA0($gp)
    ctx->pc = 0x39d7bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    // 0x39d7c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39d7c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d7c4: 0xc0e1f42  jal         func_387D08
    ctx->pc = 0x39D7C4u;
    SET_GPR_U32(ctx, 31, 0x39D7CCu);
    ctx->pc = 0x39D7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D7C4u;
    // 0x39d7c8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D08u, 0x39D7C4u, 0x39D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D7CCu;
label_39d7cc:
    // 0x39d7cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39d7ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d7d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39d7d4: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39D7D4u;
    SET_GPR_U32(ctx, 31, 0x39D7DCu);
    ctx->pc = 0x39D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D7D4u;
    // 0x39d7d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39D7D4u, 0x39D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D7DCu;
label_39d7dc:
    // 0x39d7dc: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x39D7DCu;
    {
        const bool branch_taken_0x39d7dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7DCu;
        // 0x39d7e0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d7dc) {
            ctx->pc = 0x39D818u;
            goto label_39d818;
        }
    }
    ctx->pc = 0x39D7E4u;
    // 0x39d7e4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x39d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_39d7e8:
    // 0x39d7e8: 0xc0e1f62  jal         func_387D88
    ctx->pc = 0x39D7E8u;
    SET_GPR_U32(ctx, 31, 0x39D7F0u);
    ctx->pc = 0x39D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D7E8u;
    // 0x39d7ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D88u, 0x39D7E8u, 0x39D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D7F0u;
label_39d7f0:
    // 0x39d7f0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39d7f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39d7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d7f8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39d7fc: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39D7FCu;
    SET_GPR_U32(ctx, 31, 0x39D804u);
    ctx->pc = 0x39D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D7FCu;
    // 0x39d800: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39D7FCu, 0x39D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D804u;
label_39d804:
    // 0x39d804: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39d804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39d808: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39d808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x39d80c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x39D80Cu;
    {
        const bool branch_taken_0x39d80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39d80c) {
            ctx->pc = 0x39D810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39D80Cu;
            // 0x39d810: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39D7E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39d7e8;
        }
    }
    ctx->pc = 0x39D814u;
    // 0x39d814: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39d814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39d818:
    // 0x39d818: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39d818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39d81c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39d81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39d820:
    // 0x39d820: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39d820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39d824: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39d824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39d828: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39d828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39d82c: 0x3e00008  jr          $ra
    ctx->pc = 0x39D82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D82Cu;
        // 0x39d830: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D834u;
}
