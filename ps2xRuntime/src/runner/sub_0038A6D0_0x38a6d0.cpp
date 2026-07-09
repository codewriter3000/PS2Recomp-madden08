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

// Function: sub_0038A6D0
// Address: 0x38a6d0 - 0x38a7d8
void sub_0038A6D0_0x38a6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038A6D0_0x38a6d0");
#endif

    switch (ctx->pc) {
        case 0x38a6d0u: goto label_38a6d0;
        case 0x38a6d4u: goto label_38a6d4;
        case 0x38a6d8u: goto label_38a6d8;
        case 0x38a6dcu: goto label_38a6dc;
        case 0x38a6e0u: goto label_38a6e0;
        case 0x38a6e4u: goto label_38a6e4;
        case 0x38a6e8u: goto label_38a6e8;
        case 0x38a6ecu: goto label_38a6ec;
        case 0x38a6f0u: goto label_38a6f0;
        case 0x38a6f4u: goto label_38a6f4;
        case 0x38a6f8u: goto label_38a6f8;
        case 0x38a6fcu: goto label_38a6fc;
        case 0x38a700u: goto label_38a700;
        case 0x38a704u: goto label_38a704;
        case 0x38a708u: goto label_38a708;
        case 0x38a70cu: goto label_38a70c;
        case 0x38a710u: goto label_38a710;
        case 0x38a714u: goto label_38a714;
        case 0x38a718u: goto label_38a718;
        case 0x38a71cu: goto label_38a71c;
        case 0x38a720u: goto label_38a720;
        case 0x38a724u: goto label_38a724;
        case 0x38a728u: goto label_38a728;
        case 0x38a72cu: goto label_38a72c;
        case 0x38a730u: goto label_38a730;
        case 0x38a734u: goto label_38a734;
        case 0x38a738u: goto label_38a738;
        case 0x38a73cu: goto label_38a73c;
        case 0x38a740u: goto label_38a740;
        case 0x38a744u: goto label_38a744;
        case 0x38a748u: goto label_38a748;
        case 0x38a74cu: goto label_38a74c;
        case 0x38a750u: goto label_38a750;
        case 0x38a754u: goto label_38a754;
        case 0x38a758u: goto label_38a758;
        case 0x38a75cu: goto label_38a75c;
        case 0x38a760u: goto label_38a760;
        case 0x38a764u: goto label_38a764;
        case 0x38a768u: goto label_38a768;
        case 0x38a76cu: goto label_38a76c;
        case 0x38a770u: goto label_38a770;
        case 0x38a774u: goto label_38a774;
        case 0x38a778u: goto label_38a778;
        case 0x38a77cu: goto label_38a77c;
        case 0x38a780u: goto label_38a780;
        case 0x38a784u: goto label_38a784;
        case 0x38a788u: goto label_38a788;
        case 0x38a78cu: goto label_38a78c;
        case 0x38a790u: goto label_38a790;
        case 0x38a794u: goto label_38a794;
        case 0x38a798u: goto label_38a798;
        case 0x38a79cu: goto label_38a79c;
        case 0x38a7a0u: goto label_38a7a0;
        case 0x38a7a4u: goto label_38a7a4;
        case 0x38a7a8u: goto label_38a7a8;
        case 0x38a7acu: goto label_38a7ac;
        case 0x38a7b0u: goto label_38a7b0;
        case 0x38a7b4u: goto label_38a7b4;
        case 0x38a7b8u: goto label_38a7b8;
        case 0x38a7bcu: goto label_38a7bc;
        case 0x38a7c0u: goto label_38a7c0;
        case 0x38a7c4u: goto label_38a7c4;
        case 0x38a7c8u: goto label_38a7c8;
        case 0x38a7ccu: goto label_38a7cc;
        case 0x38a7d0u: goto label_38a7d0;
        case 0x38a7d4u: goto label_38a7d4;
        default: break;
    }

    ctx->pc = 0x38a6d0u;

label_38a6d0:
    // 0x38a6d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38a6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38a6d4:
    // 0x38a6d4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38a6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38a6d8:
    // 0x38a6d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38a6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38a6dc:
    // 0x38a6dc: 0x24c60a30  addiu       $a2, $a2, 0xA30
    ctx->pc = 0x38a6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2608));
label_38a6e0:
    // 0x38a6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a6e4:
    // 0x38a6e4: 0xc0e3caa  jal         func_38F2A8
label_38a6e8:
    if (ctx->pc == 0x38A6E8u) {
        ctx->pc = 0x38A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A6E4u;
        // 0x38a6e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A6ECu;
        goto label_38a6ec;
    }
    ctx->pc = 0x38A6E4u;
    SET_GPR_U32(ctx, 31, 0x38A6ECu);
    ctx->pc = 0x38A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A6E4u;
    // 0x38a6e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38A6E4u, 0x38A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A6ECu;
label_38a6ec:
    // 0x38a6ec: 0xc0d89f8  jal         func_3627E0
label_38a6f0:
    if (ctx->pc == 0x38A6F0u) {
        ctx->pc = 0x38A6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A6ECu;
        // 0x38a6f0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A6F4u;
        goto label_38a6f4;
    }
    ctx->pc = 0x38A6ECu;
    SET_GPR_U32(ctx, 31, 0x38A6F4u);
    ctx->pc = 0x38A6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A6ECu;
    // 0x38a6f0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627E0u, 0x38A6ECu, 0x38A6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A6F4u;
label_38a6f4:
    // 0x38a6f4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38a6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38a6f8:
    // 0x38a6f8: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38a6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38a6fc:
    // 0x38a6fc: 0x2463e010  addiu       $v1, $v1, -0x1FF0
    ctx->pc = 0x38a6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959120));
label_38a700:
    // 0x38a700: 0x2484e030  addiu       $a0, $a0, -0x1FD0
    ctx->pc = 0x38a700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959152));
label_38a704:
    // 0x38a704: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x38a704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_38a708:
    // 0x38a708: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38a708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38a70c:
    // 0x38a70c: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x38a70cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_38a710:
    // 0x38a710: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x38a710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_38a714:
    // 0x38a714: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38a714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a718:
    // 0x38a718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a71c:
    // 0x38a71c: 0x3e00008  jr          $ra
label_38a720:
    if (ctx->pc == 0x38A720u) {
        ctx->pc = 0x38A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A71Cu;
        // 0x38a720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A724u;
        goto label_38a724;
    }
    ctx->pc = 0x38A71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A71Cu;
        // 0x38a720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38A724u;
label_38a724:
    // 0x38a724: 0x0  nop
    ctx->pc = 0x38a724u;
    // NOP
label_38a728:
    // 0x38a728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38a728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38a72c:
    // 0x38a72c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38a72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38a730:
    // 0x38a730: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38a730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38a734:
    // 0x38a734: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38a734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38a738:
    // 0x38a738: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38a738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38a73c:
    // 0x38a73c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38a73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38a740:
    // 0x38a740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a744:
    // 0x38a744: 0x2442e010  addiu       $v0, $v0, -0x1FF0
    ctx->pc = 0x38a744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959120));
label_38a748:
    // 0x38a748: 0x2463e030  addiu       $v1, $v1, -0x1FD0
    ctx->pc = 0x38a748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959152));
label_38a74c:
    // 0x38a74c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38a74cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38a750:
    // 0x38a750: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x38a750u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38a754:
    // 0x38a754: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38a754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_38a758:
    // 0x38a758: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_38a75c:
    if (ctx->pc == 0x38A75Cu) {
        ctx->pc = 0x38A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A758u;
        // 0x38a75c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A760u;
        goto label_38a760;
    }
    ctx->pc = 0x38A758u;
    {
        const bool branch_taken_0x38a758 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A758u;
        // 0x38a75c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a758) {
            ctx->pc = 0x38A784u;
            goto label_38a784;
        }
    }
    ctx->pc = 0x38A760u;
label_38a760:
    // 0x38a760: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x38a760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38a764:
    // 0x38a764: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38a764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38a768:
    // 0x38a768: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38a768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38a76c:
    // 0x38a76c: 0x60f809  jalr        $v1
label_38a770:
    if (ctx->pc == 0x38A770u) {
        ctx->pc = 0x38A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A76Cu;
        // 0x38a770: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A774u;
        goto label_38a774;
    }
    ctx->pc = 0x38A76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38A774u);
        ctx->pc = 0x38A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A76Cu;
        // 0x38a770: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A76Cu, 0x38A774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A774u;
label_38a774:
    // 0x38a774: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x38a774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38a778:
    // 0x38a778: 0xc115d5a  jal         func_457568
label_38a77c:
    if (ctx->pc == 0x38A77Cu) {
        ctx->pc = 0x38A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A778u;
        // 0x38a77c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A780u;
        goto label_38a780;
    }
    ctx->pc = 0x38A778u;
    SET_GPR_U32(ctx, 31, 0x38A780u);
    ctx->pc = 0x38A77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A778u;
    // 0x38a77c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38A778u, 0x38A780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A780u;
label_38a780:
    // 0x38a780: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x38a780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_38a784:
    // 0x38a784: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x38a784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38a788:
    // 0x38a788: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38a78c:
    if (ctx->pc == 0x38A78Cu) {
        ctx->pc = 0x38A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A788u;
        // 0x38a78c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A790u;
        goto label_38a790;
    }
    ctx->pc = 0x38A788u;
    {
        const bool branch_taken_0x38a788 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a788) {
            ctx->pc = 0x38A78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A788u;
            // 0x38a78c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A79Cu;
            goto label_38a79c;
        }
    }
    ctx->pc = 0x38A790u;
label_38a790:
    // 0x38a790: 0xc115d3c  jal         func_4574F0
label_38a794:
    if (ctx->pc == 0x38A794u) {
        ctx->pc = 0x38A798u;
        goto label_38a798;
    }
    ctx->pc = 0x38A790u;
    SET_GPR_U32(ctx, 31, 0x38A798u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38A790u, 0x38A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A798u;
label_38a798:
    // 0x38a798: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38a798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38a79c:
    // 0x38a79c: 0xc0d89fe  jal         func_3627F8
label_38a7a0:
    if (ctx->pc == 0x38A7A0u) {
        ctx->pc = 0x38A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A79Cu;
        // 0x38a7a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A7A4u;
        goto label_38a7a4;
    }
    ctx->pc = 0x38A79Cu;
    SET_GPR_U32(ctx, 31, 0x38A7A4u);
    ctx->pc = 0x38A7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A79Cu;
    // 0x38a7a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627F8u, 0x38A79Cu, 0x38A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A7A4u;
label_38a7a4:
    // 0x38a7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38a7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38a7a8:
    // 0x38a7a8: 0xc0e3ccc  jal         func_38F330
label_38a7ac:
    if (ctx->pc == 0x38A7ACu) {
        ctx->pc = 0x38A7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A7A8u;
        // 0x38a7ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A7B0u;
        goto label_38a7b0;
    }
    ctx->pc = 0x38A7A8u;
    SET_GPR_U32(ctx, 31, 0x38A7B0u);
    ctx->pc = 0x38A7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A7A8u;
    // 0x38a7ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38A7A8u, 0x38A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A7B0u;
label_38a7b0:
    // 0x38a7b0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38a7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38a7b4:
    // 0x38a7b4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38a7b8:
    if (ctx->pc == 0x38A7B8u) {
        ctx->pc = 0x38A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A7B4u;
        // 0x38a7b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A7BCu;
        goto label_38a7bc;
    }
    ctx->pc = 0x38A7B4u;
    {
        const bool branch_taken_0x38a7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a7b4) {
            ctx->pc = 0x38A7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A7B4u;
            // 0x38a7b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A7C8u;
            goto label_38a7c8;
        }
    }
    ctx->pc = 0x38A7BCu;
label_38a7bc:
    // 0x38a7bc: 0xc115cfa  jal         func_4573E8
label_38a7c0:
    if (ctx->pc == 0x38A7C0u) {
        ctx->pc = 0x38A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A7BCu;
        // 0x38a7c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A7C4u;
        goto label_38a7c4;
    }
    ctx->pc = 0x38A7BCu;
    SET_GPR_U32(ctx, 31, 0x38A7C4u);
    ctx->pc = 0x38A7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A7BCu;
    // 0x38a7c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38A7BCu, 0x38A7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A7C4u;
label_38a7c4:
    // 0x38a7c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38a7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a7c8:
    // 0x38a7c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38a7c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a7cc:
    // 0x38a7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a7d0:
    // 0x38a7d0: 0x3e00008  jr          $ra
label_38a7d4:
    if (ctx->pc == 0x38A7D4u) {
        ctx->pc = 0x38A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A7D0u;
        // 0x38a7d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A7D8u;
        goto label_fallthrough_0x38a7d0;
    }
    ctx->pc = 0x38A7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A7D0u;
        // 0x38a7d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38a7d0:
    ctx->pc = 0x38A7D8u;
}
