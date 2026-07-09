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

// Function: FUN_0039a820
// Address: 0x39a820 - 0x39a8c0
void FUN_0039a820_0x39a820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a820_0x39a820");
#endif

    switch (ctx->pc) {
        case 0x39a820u: goto label_39a820;
        case 0x39a824u: goto label_39a824;
        case 0x39a828u: goto label_39a828;
        case 0x39a82cu: goto label_39a82c;
        case 0x39a830u: goto label_39a830;
        case 0x39a834u: goto label_39a834;
        case 0x39a838u: goto label_39a838;
        case 0x39a83cu: goto label_39a83c;
        case 0x39a840u: goto label_39a840;
        case 0x39a844u: goto label_39a844;
        case 0x39a848u: goto label_39a848;
        case 0x39a84cu: goto label_39a84c;
        case 0x39a850u: goto label_39a850;
        case 0x39a854u: goto label_39a854;
        case 0x39a858u: goto label_39a858;
        case 0x39a85cu: goto label_39a85c;
        case 0x39a860u: goto label_39a860;
        case 0x39a864u: goto label_39a864;
        case 0x39a868u: goto label_39a868;
        case 0x39a86cu: goto label_39a86c;
        case 0x39a870u: goto label_39a870;
        case 0x39a874u: goto label_39a874;
        case 0x39a878u: goto label_39a878;
        case 0x39a87cu: goto label_39a87c;
        case 0x39a880u: goto label_39a880;
        case 0x39a884u: goto label_39a884;
        case 0x39a888u: goto label_39a888;
        case 0x39a88cu: goto label_39a88c;
        case 0x39a890u: goto label_39a890;
        case 0x39a894u: goto label_39a894;
        case 0x39a898u: goto label_39a898;
        case 0x39a89cu: goto label_39a89c;
        case 0x39a8a0u: goto label_39a8a0;
        case 0x39a8a4u: goto label_39a8a4;
        case 0x39a8a8u: goto label_39a8a8;
        case 0x39a8acu: goto label_39a8ac;
        case 0x39a8b0u: goto label_39a8b0;
        case 0x39a8b4u: goto label_39a8b4;
        case 0x39a8b8u: goto label_39a8b8;
        case 0x39a8bcu: goto label_39a8bc;
        default: break;
    }

    ctx->pc = 0x39a820u;

label_39a820:
    // 0x39a820: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x39a820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_39a824:
    // 0x39a824: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a828:
    // 0x39a828: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x39a828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_39a82c:
    // 0x39a82c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x39a82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_39a830:
    // 0x39a830: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x39a830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_39a834:
    // 0x39a834: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_39a838:
    if (ctx->pc == 0x39A838u) {
        ctx->pc = 0x39A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A834u;
        // 0x39a838: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A83Cu;
        goto label_39a83c;
    }
    ctx->pc = 0x39A834u;
    {
        const bool branch_taken_0x39a834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A834u;
        // 0x39a838: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a834) {
            ctx->pc = 0x39A8A0u;
            goto label_39a8a0;
        }
    }
    ctx->pc = 0x39A83Cu;
label_39a83c:
    // 0x39a83c: 0x8f913810  lw          $s1, 0x3810($gp)
    ctx->pc = 0x39a83cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a840:
    // 0x39a840: 0xc0e94d2  jal         func_3A5348
label_39a844:
    if (ctx->pc == 0x39A844u) {
        ctx->pc = 0x39A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A840u;
        // 0x39a844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A848u;
        goto label_39a848;
    }
    ctx->pc = 0x39A840u;
    SET_GPR_U32(ctx, 31, 0x39A848u);
    ctx->pc = 0x39A844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A840u;
    // 0x39a844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A840u, 0x39A848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A848u;
label_39a848:
    // 0x39a848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39a848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a84c:
    // 0x39a84c: 0xc0e94b8  jal         func_3A52E0
label_39a850:
    if (ctx->pc == 0x39A850u) {
        ctx->pc = 0x39A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A84Cu;
        // 0x39a850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A854u;
        goto label_39a854;
    }
    ctx->pc = 0x39A84Cu;
    SET_GPR_U32(ctx, 31, 0x39A854u);
    ctx->pc = 0x39A850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A84Cu;
    // 0x39a850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A84Cu, 0x39A854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A854u;
label_39a854:
    // 0x39a854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39a854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39a858:
    // 0x39a858: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39a858u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a85c:
    // 0x39a85c: 0xc0e6998  jal         func_39A660
label_39a860:
    if (ctx->pc == 0x39A860u) {
        ctx->pc = 0x39A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A85Cu;
        // 0x39a860: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A864u;
        goto label_39a864;
    }
    ctx->pc = 0x39A85Cu;
    SET_GPR_U32(ctx, 31, 0x39A864u);
    ctx->pc = 0x39A860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A85Cu;
    // 0x39a860: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A660u, 0x39A85Cu, 0x39A864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A864u;
label_39a864:
    // 0x39a864: 0x8c48001c  lw          $t0, 0x1C($v0)
    ctx->pc = 0x39a864u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39a868:
    // 0x39a868: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x39a868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39a86c:
    // 0x39a86c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x39a86cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_39a870:
    // 0x39a870: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x39a870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39a874:
    // 0x39a874: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x39a874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_39a878:
    // 0x39a878: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x39a878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_39a87c:
    // 0x39a87c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x39a87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_39a880:
    // 0x39a880: 0x60f809  jalr        $v1
label_39a884:
    if (ctx->pc == 0x39A884u) {
        ctx->pc = 0x39A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A880u;
        // 0x39a884: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A888u;
        goto label_39a888;
    }
    ctx->pc = 0x39A880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39A888u);
        ctx->pc = 0x39A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A880u;
        // 0x39a884: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A880u, 0x39A888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A888u;
label_39a888:
    // 0x39a888: 0xc0e9520  jal         func_3A5480
label_39a88c:
    if (ctx->pc == 0x39A88Cu) {
        ctx->pc = 0x39A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A888u;
        // 0x39a88c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A890u;
        goto label_39a890;
    }
    ctx->pc = 0x39A888u;
    SET_GPR_U32(ctx, 31, 0x39A890u);
    ctx->pc = 0x39A88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A888u;
    // 0x39a88c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A888u, 0x39A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A890u;
label_39a890:
    // 0x39a890: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39a890u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a894:
    // 0x39a894: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x39a894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_39a898:
    // 0x39a898: 0x10000003  b           . + 4 + (0x3 << 2)
label_39a89c:
    if (ctx->pc == 0x39A89Cu) {
        ctx->pc = 0x39A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A898u;
        // 0x39a89c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8A0u;
        goto label_39a8a0;
    }
    ctx->pc = 0x39A898u;
    {
        const bool branch_taken_0x39a898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A898u;
        // 0x39a89c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a898) {
            ctx->pc = 0x39A8A8u;
            goto label_39a8a8;
        }
    }
    ctx->pc = 0x39A8A0u;
label_39a8a0:
    // 0x39a8a0: 0xc0e94f0  jal         func_3A53C0
label_39a8a4:
    if (ctx->pc == 0x39A8A4u) {
        ctx->pc = 0x39A8A8u;
        goto label_39a8a8;
    }
    ctx->pc = 0x39A8A0u;
    SET_GPR_U32(ctx, 31, 0x39A8A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A8A0u, 0x39A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A8A8u;
label_39a8a8:
    // 0x39a8a8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x39a8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_39a8ac:
    // 0x39a8ac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x39a8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39a8b0:
    // 0x39a8b0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x39a8b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39a8b4:
    // 0x39a8b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x39a8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_39a8b8:
    // 0x39a8b8: 0x3e00008  jr          $ra
label_39a8bc:
    if (ctx->pc == 0x39A8BCu) {
        ctx->pc = 0x39A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8B8u;
        // 0x39a8bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8C0u;
        goto label_fallthrough_0x39a8b8;
    }
    ctx->pc = 0x39A8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8B8u;
        // 0x39a8bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a8b8:
    ctx->pc = 0x39A8C0u;
}
