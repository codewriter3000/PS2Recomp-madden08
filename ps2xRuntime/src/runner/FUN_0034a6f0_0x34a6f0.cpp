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

// Function: FUN_0034a6f0
// Address: 0x34a6f0 - 0x34a798
void FUN_0034a6f0_0x34a6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034a6f0_0x34a6f0");
#endif

    switch (ctx->pc) {
        case 0x34a6f0u: goto label_34a6f0;
        case 0x34a6f4u: goto label_34a6f4;
        case 0x34a6f8u: goto label_34a6f8;
        case 0x34a6fcu: goto label_34a6fc;
        case 0x34a700u: goto label_34a700;
        case 0x34a704u: goto label_34a704;
        case 0x34a708u: goto label_34a708;
        case 0x34a70cu: goto label_34a70c;
        case 0x34a710u: goto label_34a710;
        case 0x34a714u: goto label_34a714;
        case 0x34a718u: goto label_34a718;
        case 0x34a71cu: goto label_34a71c;
        case 0x34a720u: goto label_34a720;
        case 0x34a724u: goto label_34a724;
        case 0x34a728u: goto label_34a728;
        case 0x34a72cu: goto label_34a72c;
        case 0x34a730u: goto label_34a730;
        case 0x34a734u: goto label_34a734;
        case 0x34a738u: goto label_34a738;
        case 0x34a73cu: goto label_34a73c;
        case 0x34a740u: goto label_34a740;
        case 0x34a744u: goto label_34a744;
        case 0x34a748u: goto label_34a748;
        case 0x34a74cu: goto label_34a74c;
        case 0x34a750u: goto label_34a750;
        case 0x34a754u: goto label_34a754;
        case 0x34a758u: goto label_34a758;
        case 0x34a75cu: goto label_34a75c;
        case 0x34a760u: goto label_34a760;
        case 0x34a764u: goto label_34a764;
        case 0x34a768u: goto label_34a768;
        case 0x34a76cu: goto label_34a76c;
        case 0x34a770u: goto label_34a770;
        case 0x34a774u: goto label_34a774;
        case 0x34a778u: goto label_34a778;
        case 0x34a77cu: goto label_34a77c;
        case 0x34a780u: goto label_34a780;
        case 0x34a784u: goto label_34a784;
        case 0x34a788u: goto label_34a788;
        case 0x34a78cu: goto label_34a78c;
        case 0x34a790u: goto label_34a790;
        case 0x34a794u: goto label_34a794;
        default: break;
    }

    ctx->pc = 0x34a6f0u;

label_34a6f0:
    // 0x34a6f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34a6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34a6f4:
    // 0x34a6f4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x34a6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a6f8:
    // 0x34a6f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34a6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_34a6fc:
    // 0x34a6fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34a6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34a700:
    // 0x34a700: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34a700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34a704:
    // 0x34a704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a708:
    // 0x34a708: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34a708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34a70c:
    // 0x34a70c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x34a70cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_34a710:
    // 0x34a710: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34a710u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34a714:
    // 0x34a714: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x34a714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34a718:
    // 0x34a718: 0x40f809  jalr        $v0
label_34a71c:
    if (ctx->pc == 0x34A71Cu) {
        ctx->pc = 0x34A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A718u;
        // 0x34a71c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A720u;
        goto label_34a720;
    }
    ctx->pc = 0x34A718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34A720u);
        ctx->pc = 0x34A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A718u;
        // 0x34a71c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A718u, 0x34A720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A720u;
label_34a720:
    // 0x34a720: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34a720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34a724:
    // 0x34a724: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x34a724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_34a728:
    // 0x34a728: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x34a728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_34a72c:
    // 0x34a72c: 0xa0f809  jalr        $a1
label_34a730:
    if (ctx->pc == 0x34A730u) {
        ctx->pc = 0x34A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A72Cu;
        // 0x34a730: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A734u;
        goto label_34a734;
    }
    ctx->pc = 0x34A72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34A734u);
        ctx->pc = 0x34A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A72Cu;
        // 0x34a730: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A72Cu, 0x34A734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A734u;
label_34a734:
    // 0x34a734: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34a734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a738:
    // 0x34a738: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34a738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34a73c:
    // 0x34a73c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x34a73cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34a740:
    // 0x34a740: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34a740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34a744:
    // 0x34a744: 0x86050038  lh          $a1, 0x38($s0)
    ctx->pc = 0x34a744u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_34a748:
    // 0x34a748: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x34a748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34a74c:
    // 0x34a74c: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x34a74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_34a750:
    // 0x34a750: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x34a750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_34a754:
    // 0x34a754: 0x40f809  jalr        $v0
label_34a758:
    if (ctx->pc == 0x34A758u) {
        ctx->pc = 0x34A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A754u;
        // 0x34a758: 0x26100038  addiu       $s0, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A75Cu;
        goto label_34a75c;
    }
    ctx->pc = 0x34A754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34A75Cu);
        ctx->pc = 0x34A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A754u;
        // 0x34a758: 0x26100038  addiu       $s0, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A754u, 0x34A75Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A75Cu;
label_34a75c:
    // 0x34a75c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34a75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34a760:
    // 0x34a760: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34a760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34a764:
    // 0x34a764: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34a764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34a768:
    // 0x34a768: 0xa0f809  jalr        $a1
label_34a76c:
    if (ctx->pc == 0x34A76Cu) {
        ctx->pc = 0x34A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A768u;
        // 0x34a76c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A770u;
        goto label_34a770;
    }
    ctx->pc = 0x34A768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34A770u);
        ctx->pc = 0x34A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A768u;
        // 0x34a76c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A768u, 0x34A770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A770u;
label_34a770:
    // 0x34a770: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34a770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34a774:
    // 0x34a774: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34a774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34a778:
    // 0x34a778: 0x60f809  jalr        $v1
label_34a77c:
    if (ctx->pc == 0x34A77Cu) {
        ctx->pc = 0x34A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A778u;
        // 0x34a77c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A780u;
        goto label_34a780;
    }
    ctx->pc = 0x34A778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A780u);
        ctx->pc = 0x34A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A778u;
        // 0x34a77c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A778u, 0x34A780u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A780u;
label_34a780:
    // 0x34a780: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34a780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34a784:
    // 0x34a784: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34a784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34a788:
    // 0x34a788: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x34a788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a78c:
    // 0x34a78c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a790:
    // 0x34a790: 0x3e00008  jr          $ra
label_34a794:
    if (ctx->pc == 0x34A794u) {
        ctx->pc = 0x34A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A790u;
        // 0x34a794: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A798u;
        goto label_fallthrough_0x34a790;
    }
    ctx->pc = 0x34A790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A790u;
        // 0x34a794: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34a790:
    ctx->pc = 0x34A798u;
}
