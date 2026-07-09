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

// Function: FUN_00253768
// Address: 0x253768 - 0x253928
void FUN_00253768_0x253768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00253768_0x253768");
#endif

    switch (ctx->pc) {
        case 0x2537e4u: goto label_2537e4;
        case 0x253804u: goto label_253804;
        case 0x253830u: goto label_253830;
        case 0x253838u: goto label_253838;
        case 0x253848u: goto label_253848;
        case 0x25385cu: goto label_25385c;
        case 0x25389cu: goto label_25389c;
        case 0x2538b4u: goto label_2538b4;
        case 0x2538c8u: goto label_2538c8;
        case 0x2538f4u: goto label_2538f4;
        case 0x253910u: goto label_253910;
        default: break;
    }

    ctx->pc = 0x253768u;

    // 0x253768: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x253768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25376c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x25376cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253770: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x253770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x253774: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x253774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x253778: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x253778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x25377c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25377cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253780: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x253780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x253784: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x253784u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253788: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x253788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25378c: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x25378Cu;
    {
        const bool branch_taken_0x25378c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x253790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25378Cu;
        // 0x253790: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25378c) {
            ctx->pc = 0x253910u;
            goto label_253910;
        }
    }
    ctx->pc = 0x253794u;
    // 0x253794: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x253794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x253798: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x253798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25379c: 0x24423c40  addiu       $v0, $v0, 0x3C40
    ctx->pc = 0x25379cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15424));
    // 0x2537a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2537a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2537a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2537a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2537a8: 0x800008  jr          $a0
    ctx->pc = 0x2537A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2537B0u: goto label_2537b0;
            case 0x2537ECu: goto label_2537ec;
            case 0x25380Cu: goto label_25380c;
            case 0x253850u: goto label_253850;
            case 0x253868u: goto label_253868;
            case 0x2538A4u: goto label_2538a4;
            case 0x2538D0u: goto label_2538d0;
            case 0x2538FCu: goto label_2538fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2537A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2537B0u;
label_2537b0:
    // 0x2537b0: 0x25020041  addiu       $v0, $t0, 0x41
    ctx->pc = 0x2537b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 65));
    // 0x2537b4: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x2537b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x2537b8: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x2537b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2537bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2537bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2537c0: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x2537c0u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2537c4: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2537C4u;
    {
        const bool branch_taken_0x2537c4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x2537c4) {
            ctx->pc = 0x2537C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2537C4u;
            // 0x2537c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2537CCu;
            goto label_2537cc;
        }
    }
    ctx->pc = 0x2537CCu;
label_2537cc:
    // 0x2537cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2537ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2537d0: 0x24c63c00  addiu       $a2, $a2, 0x3C00
    ctx->pc = 0x2537d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15360));
    // 0x2537d4: 0x3812  mflo        $a3
    ctx->pc = 0x2537d4u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x2537d8: 0xe84018  mult        $t0, $a3, $t0
    ctx->pc = 0x2537d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x2537dc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2537DCu;
    SET_GPR_U32(ctx, 31, 0x2537E4u);
    ctx->pc = 0x2537E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2537DCu;
    // 0x2537e0: 0x484023  subu        $t0, $v0, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2537DCu, 0x2537E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2537E4u;
label_2537e4:
    // 0x2537e4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2537E4u;
    {
        const bool branch_taken_0x2537e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2537E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537E4u;
        // 0x2537e8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2537e4) {
            ctx->pc = 0x253914u;
            goto label_253914;
        }
    }
    ctx->pc = 0x2537ECu;
label_2537ec:
    // 0x2537ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2537ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2537f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2537f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2537f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2537f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2537f8: 0x24c6be20  addiu       $a2, $a2, -0x41E0
    ctx->pc = 0x2537f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950432));
    // 0x2537fc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2537FCu;
    SET_GPR_U32(ctx, 31, 0x253804u);
    ctx->pc = 0x253800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2537FCu;
    // 0x253800: 0x250700a0  addiu       $a3, $t0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2537FCu, 0x253804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253804u;
label_253804:
    // 0x253804: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x253804u;
    {
        const bool branch_taken_0x253804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253804u;
        // 0x253808: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253804) {
            ctx->pc = 0x253914u;
            goto label_253914;
        }
    }
    ctx->pc = 0x25380Cu;
label_25380c:
    // 0x25380c: 0x8f82e6a8  lw          $v0, -0x1958($gp)
    ctx->pc = 0x25380cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x253810: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253814: 0x24a53c10  addiu       $a1, $a1, 0x3C10
    ctx->pc = 0x253814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15376));
    // 0x253818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25381c: 0xa4480004  sh          $t0, 0x4($v0)
    ctx->pc = 0x25381cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x253820: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x253820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253824: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x253824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253828: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253828u;
    SET_GPR_U32(ctx, 31, 0x253830u);
    ctx->pc = 0x25382Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253828u;
    // 0x25382c: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253828u, 0x253830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253830u;
label_253830:
    // 0x253830: 0xc094b94  jal         func_252E50
    ctx->pc = 0x253830u;
    SET_GPR_U32(ctx, 31, 0x253838u);
    ctx->pc = 0x253834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253830u;
    // 0x253834: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252E50u, 0x253830u, 0x253838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253838u;
label_253838:
    // 0x253838: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x253838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25383c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25383cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253840: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x253840u;
    SET_GPR_U32(ctx, 31, 0x253848u);
    ctx->pc = 0x253844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253840u;
    // 0x253844: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x253840u, 0x253848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253848u;
label_253848:
    // 0x253848: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x253848u;
    {
        const bool branch_taken_0x253848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253848u;
        // 0x25384c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253848) {
            ctx->pc = 0x253914u;
            goto label_253914;
        }
    }
    ctx->pc = 0x253850u;
label_253850:
    // 0x253850: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x253850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253854: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x253854u;
    SET_GPR_U32(ctx, 31, 0x25385Cu);
    ctx->pc = 0x253858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253854u;
    // 0x253858: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x253854u, 0x25385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25385Cu;
label_25385c:
    // 0x25385c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25385cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253860: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x253860u;
    {
        const bool branch_taken_0x253860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253860u;
        // 0x253864: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253860) {
            ctx->pc = 0x253894u;
            goto label_253894;
        }
    }
    ctx->pc = 0x253868u;
label_253868:
    // 0x253868: 0x15000005  bnez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x253868u;
    {
        const bool branch_taken_0x253868 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x25386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253868u;
        // 0x25386c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253868) {
            ctx->pc = 0x253880u;
            goto label_253880;
        }
    }
    ctx->pc = 0x253870u;
    // 0x253870: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x253870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x253874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x253874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253878: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x253878u;
    {
        const bool branch_taken_0x253878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253878u;
        // 0x25387c: 0x24a5be28  addiu       $a1, $a1, -0x41D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253878) {
            ctx->pc = 0x253894u;
            goto label_253894;
        }
    }
    ctx->pc = 0x253880u;
label_253880:
    // 0x253880: 0x15020024  bne         $t0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x253880u;
    {
        const bool branch_taken_0x253880 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x253884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253880u;
        // 0x253884: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253880) {
            ctx->pc = 0x253914u;
            goto label_253914;
        }
    }
    ctx->pc = 0x253888u;
    // 0x253888: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x253888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x25388c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25388cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253890: 0x24a5be30  addiu       $a1, $a1, -0x41D0
    ctx->pc = 0x253890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950448));
label_253894:
    // 0x253894: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x253894u;
    SET_GPR_U32(ctx, 31, 0x25389Cu);
    ctx->pc = 0x253898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253894u;
    // 0x253898: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x253894u, 0x25389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25389Cu;
label_25389c:
    // 0x25389c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x25389Cu;
    {
        const bool branch_taken_0x25389c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2538A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25389Cu;
        // 0x2538a0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25389c) {
            ctx->pc = 0x253914u;
            goto label_253914;
        }
    }
    ctx->pc = 0x2538A4u;
label_2538a4:
    // 0x2538a4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2538a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2538a8: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2538a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2538ac: 0xc094c14  jal         func_253050
    ctx->pc = 0x2538ACu;
    SET_GPR_U32(ctx, 31, 0x2538B4u);
    ctx->pc = 0x2538B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2538ACu;
    // 0x2538b0: 0x2610bcf8  addiu       $s0, $s0, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253050u, 0x2538ACu, 0x2538B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2538B4u;
label_2538b4:
    // 0x2538b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2538b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2538b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2538b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2538bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2538bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2538c0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2538C0u;
    SET_GPR_U32(ctx, 31, 0x2538C8u);
    ctx->pc = 0x2538C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2538C0u;
    // 0x2538c4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2538C0u, 0x2538C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2538C8u;
label_2538c8:
    // 0x2538c8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2538C8u;
    {
        const bool branch_taken_0x2538c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2538CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538C8u;
        // 0x2538cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2538c8) {
            ctx->pc = 0x253914u;
            goto label_253914;
        }
    }
    ctx->pc = 0x2538D0u;
label_2538d0:
    // 0x2538d0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2538d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2538d4: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x2538d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2538d8: 0x24424f30  addiu       $v0, $v0, 0x4F30
    ctx->pc = 0x2538d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20272));
    // 0x2538dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2538dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2538e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2538e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2538e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2538e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2538e8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2538e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2538ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2538ECu;
    SET_GPR_U32(ctx, 31, 0x2538F4u);
    ctx->pc = 0x2538F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2538ECu;
    // 0x2538f0: 0x24a5bd78  addiu       $a1, $a1, -0x4288 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2538ECu, 0x2538F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2538F4u;
label_2538f4:
    // 0x2538f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2538F4u;
    {
        const bool branch_taken_0x2538f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2538F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538F4u;
        // 0x2538f8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2538f4) {
            ctx->pc = 0x253914u;
            goto label_253914;
        }
    }
    ctx->pc = 0x2538FCu;
label_2538fc:
    // 0x2538fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2538fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x253900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x253900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253904: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x253904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x253908: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x253908u;
    SET_GPR_U32(ctx, 31, 0x253910u);
    ctx->pc = 0x25390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253908u;
    // 0x25390c: 0x25060001  addiu       $a2, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x253908u, 0x253910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253910u;
label_253910:
    // 0x253910: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x253910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_253914:
    // 0x253914: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x253914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x253918: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x253918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25391c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25391cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253920: 0x3e00008  jr          $ra
    ctx->pc = 0x253920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253920u;
        // 0x253924: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253928u;
}
