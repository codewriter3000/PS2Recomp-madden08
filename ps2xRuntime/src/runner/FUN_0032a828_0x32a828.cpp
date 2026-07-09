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

// Function: FUN_0032a828
// Address: 0x32a828 - 0x32a8c4
void FUN_0032a828_0x32a828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a828_0x32a828");
#endif

    switch (ctx->pc) {
        case 0x32a828u: goto label_32a828;
        case 0x32a82cu: goto label_32a82c;
        case 0x32a830u: goto label_32a830;
        case 0x32a834u: goto label_32a834;
        case 0x32a838u: goto label_32a838;
        case 0x32a83cu: goto label_32a83c;
        case 0x32a840u: goto label_32a840;
        case 0x32a844u: goto label_32a844;
        case 0x32a848u: goto label_32a848;
        case 0x32a84cu: goto label_32a84c;
        case 0x32a850u: goto label_32a850;
        case 0x32a854u: goto label_32a854;
        case 0x32a858u: goto label_32a858;
        case 0x32a85cu: goto label_32a85c;
        case 0x32a860u: goto label_32a860;
        case 0x32a864u: goto label_32a864;
        case 0x32a868u: goto label_32a868;
        case 0x32a86cu: goto label_32a86c;
        case 0x32a870u: goto label_32a870;
        case 0x32a874u: goto label_32a874;
        case 0x32a878u: goto label_32a878;
        case 0x32a87cu: goto label_32a87c;
        case 0x32a880u: goto label_32a880;
        case 0x32a884u: goto label_32a884;
        case 0x32a888u: goto label_32a888;
        case 0x32a88cu: goto label_32a88c;
        case 0x32a890u: goto label_32a890;
        case 0x32a894u: goto label_32a894;
        case 0x32a898u: goto label_32a898;
        case 0x32a89cu: goto label_32a89c;
        case 0x32a8a0u: goto label_32a8a0;
        case 0x32a8a4u: goto label_32a8a4;
        case 0x32a8a8u: goto label_32a8a8;
        case 0x32a8acu: goto label_32a8ac;
        case 0x32a8b0u: goto label_32a8b0;
        case 0x32a8b4u: goto label_32a8b4;
        case 0x32a8b8u: goto label_32a8b8;
        case 0x32a8bcu: goto label_32a8bc;
        case 0x32a8c0u: goto label_32a8c0;
        default: break;
    }

    ctx->pc = 0x32a828u;

label_32a828:
    // 0x32a828: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32a828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_32a82c:
    // 0x32a82c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32a830:
    // 0x32a830: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32a830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_32a834:
    // 0x32a834: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x32a834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32a838:
    // 0x32a838: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32a838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_32a83c:
    // 0x32a83c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a840:
    // 0x32a840: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32a840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32a844:
    // 0x32a844: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x32a844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32a848:
    // 0x32a848: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x32a848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_32a84c:
    // 0x32a84c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32a84cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a850:
    // 0x32a850: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a854:
    // 0x32a854: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32a854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a858:
    // 0x32a858: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x32a858u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_32a85c:
    // 0x32a85c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a860:
    // 0x32a860: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x32a860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_32a864:
    // 0x32a864: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x32a864u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a868:
    // 0x32a868: 0x8d230060  lw          $v1, 0x60($t1)
    ctx->pc = 0x32a868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 96)));
label_32a86c:
    // 0x32a86c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x32a86cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_32a870:
    // 0x32a870: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x32a870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_32a874:
    // 0x32a874: 0x40f809  jalr        $v0
label_32a878:
    if (ctx->pc == 0x32A878u) {
        ctx->pc = 0x32A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A874u;
        // 0x32a878: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A87Cu;
        goto label_32a87c;
    }
    ctx->pc = 0x32A874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A87Cu);
        ctx->pc = 0x32A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A874u;
        // 0x32a878: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A874u, 0x32A87Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A87Cu;
label_32a87c:
    // 0x32a87c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_32a880:
    if (ctx->pc == 0x32A880u) {
        ctx->pc = 0x32A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A87Cu;
        // 0x32a880: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A884u;
        goto label_32a884;
    }
    ctx->pc = 0x32A87Cu;
    {
        const bool branch_taken_0x32a87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A87Cu;
        // 0x32a880: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a87c) {
            ctx->pc = 0x32A89Cu;
            goto label_32a89c;
        }
    }
    ctx->pc = 0x32A884u;
label_32a884:
    // 0x32a884: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32a884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a888:
    // 0x32a888: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x32a888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_32a88c:
    // 0x32a88c: 0xc0cafa6  jal         func_32BE98
label_32a890:
    if (ctx->pc == 0x32A890u) {
        ctx->pc = 0x32A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A88Cu;
        // 0x32a890: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A894u;
        goto label_32a894;
    }
    ctx->pc = 0x32A88Cu;
    SET_GPR_U32(ctx, 31, 0x32A894u);
    ctx->pc = 0x32A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A88Cu;
    // 0x32a890: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE98u, 0x32A88Cu, 0x32A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A894u;
label_32a894:
    // 0x32a894: 0x10000007  b           . + 4 + (0x7 << 2)
label_32a898:
    if (ctx->pc == 0x32A898u) {
        ctx->pc = 0x32A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A894u;
        // 0x32a898: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A89Cu;
        goto label_32a89c;
    }
    ctx->pc = 0x32A894u;
    {
        const bool branch_taken_0x32a894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A894u;
        // 0x32a898: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a894) {
            ctx->pc = 0x32A8B4u;
            goto label_32a8b4;
        }
    }
    ctx->pc = 0x32A89Cu;
label_32a89c:
    // 0x32a89c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32a89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a8a0:
    // 0x32a8a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32a8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a8a4:
    // 0x32a8a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32a8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32a8a8:
    // 0x32a8a8: 0xc0cafa6  jal         func_32BE98
label_32a8ac:
    if (ctx->pc == 0x32A8ACu) {
        ctx->pc = 0x32A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8A8u;
        // 0x32a8ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A8B0u;
        goto label_32a8b0;
    }
    ctx->pc = 0x32A8A8u;
    SET_GPR_U32(ctx, 31, 0x32A8B0u);
    ctx->pc = 0x32A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A8A8u;
    // 0x32a8ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE98u, 0x32A8A8u, 0x32A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A8B0u;
label_32a8b0:
    // 0x32a8b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32a8b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32a8b4:
    // 0x32a8b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32a8b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32a8b8:
    // 0x32a8b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32a8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32a8bc:
    // 0x32a8bc: 0x3e00008  jr          $ra
label_32a8c0:
    if (ctx->pc == 0x32A8C0u) {
        ctx->pc = 0x32A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8BCu;
        // 0x32a8c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A8C4u;
        goto label_fallthrough_0x32a8bc;
    }
    ctx->pc = 0x32A8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8BCu;
        // 0x32a8c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32a8bc:
    ctx->pc = 0x32A8C4u;
}
