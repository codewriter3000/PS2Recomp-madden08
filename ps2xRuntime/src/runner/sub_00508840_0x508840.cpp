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

// Function: sub_00508840
// Address: 0x508840 - 0x508e38
void sub_00508840_0x508840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00508840_0x508840");
#endif

    switch (ctx->pc) {
        case 0x508868u: goto label_508868;
        case 0x508870u: goto label_508870;
        case 0x508880u: goto label_508880;
        case 0x5088a4u: goto label_5088a4;
        case 0x5088acu: goto label_5088ac;
        case 0x5088bcu: goto label_5088bc;
        case 0x5088ccu: goto label_5088cc;
        case 0x5088dcu: goto label_5088dc;
        case 0x5088ecu: goto label_5088ec;
        case 0x508900u: goto label_508900;
        case 0x508924u: goto label_508924;
        case 0x508934u: goto label_508934;
        case 0x508948u: goto label_508948;
        case 0x50895cu: goto label_50895c;
        case 0x5089e4u: goto label_5089e4;
        case 0x5089f0u: goto label_5089f0;
        case 0x508a6cu: goto label_508a6c;
        case 0x508a9cu: goto label_508a9c;
        case 0x508aecu: goto label_508aec;
        case 0x508b00u: goto label_508b00;
        case 0x508b08u: goto label_508b08;
        case 0x508b18u: goto label_508b18;
        case 0x508b48u: goto label_508b48;
        case 0x508b84u: goto label_508b84;
        case 0x508bc4u: goto label_508bc4;
        case 0x508bd8u: goto label_508bd8;
        case 0x508be4u: goto label_508be4;
        case 0x508bf4u: goto label_508bf4;
        case 0x508c18u: goto label_508c18;
        case 0x508c20u: goto label_508c20;
        case 0x508c34u: goto label_508c34;
        case 0x508c48u: goto label_508c48;
        case 0x508c50u: goto label_508c50;
        case 0x508c68u: goto label_508c68;
        case 0x508c84u: goto label_508c84;
        case 0x508c94u: goto label_508c94;
        case 0x508ca4u: goto label_508ca4;
        case 0x508cc8u: goto label_508cc8;
        case 0x508cdcu: goto label_508cdc;
        case 0x508cecu: goto label_508cec;
        case 0x508cf8u: goto label_508cf8;
        case 0x508d34u: goto label_508d34;
        case 0x508d54u: goto label_508d54;
        case 0x508db4u: goto label_508db4;
        case 0x508df8u: goto label_508df8;
        case 0x508e00u: goto label_508e00;
        default: break;
    }

    ctx->pc = 0x508840u;

label_508840:
    // 0x508840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x508840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x508844: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x508844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x508848: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x508848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x50884c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x50884cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508850: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x508850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508854: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x508854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x508858: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x508858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50885c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50885cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508860: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x508860u;
    SET_GPR_U32(ctx, 31, 0x508868u);
    ctx->pc = 0x508864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508860u;
    // 0x508864: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x508860u, 0x508868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508868u;
label_508868:
    // 0x508868: 0xc18165c  jal         func_605970
    ctx->pc = 0x508868u;
    SET_GPR_U32(ctx, 31, 0x508870u);
    ctx->pc = 0x50886Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508868u;
    // 0x50886c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x508868u, 0x508870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508870u;
label_508870:
    // 0x508870: 0xa2500215  sb          $s0, 0x215($s2)
    ctx->pc = 0x508870u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 16));
    // 0x508874: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x508874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508878: 0xc1420a6  jal         func_508298
    ctx->pc = 0x508878u;
    SET_GPR_U32(ctx, 31, 0x508880u);
    ctx->pc = 0x50887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508878u;
    // 0x50887c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508298u, 0x508878u, 0x508880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508880u;
label_508880:
    // 0x508880: 0xa2500214  sb          $s0, 0x214($s2)
    ctx->pc = 0x508880u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 16));
    // 0x508884: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x508884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508888: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x508888u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x50888c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50888cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508890: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x508890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x508894: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x508894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x508898: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x508898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50889c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50889Cu;
    SET_GPR_U32(ctx, 31, 0x5088A4u);
    ctx->pc = 0x5088A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50889Cu;
    // 0x5088a0: 0xe6400208  swc1        $f0, 0x208($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50889Cu, 0x5088A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5088A4u;
label_5088a4:
    // 0x5088a4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5088A4u;
    SET_GPR_U32(ctx, 31, 0x5088ACu);
    ctx->pc = 0x5088A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5088A4u;
    // 0x5088a8: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5088A4u, 0x5088ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5088ACu;
label_5088ac:
    // 0x5088ac: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5088ACu;
    {
        const bool branch_taken_0x5088ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5088B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5088ACu;
        // 0x5088b0: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5088ac) {
            ctx->pc = 0x508914u;
            goto label_508914;
        }
    }
    ctx->pc = 0x5088B4u;
    // 0x5088b4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5088B4u;
    SET_GPR_U32(ctx, 31, 0x5088BCu);
    ctx->pc = 0x5088B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5088B4u;
    // 0x5088b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5088B4u, 0x5088BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5088BCu;
label_5088bc:
    // 0x5088bc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5088BCu;
    {
        const bool branch_taken_0x5088bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5088C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5088BCu;
        // 0x5088c0: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5088bc) {
            ctx->pc = 0x508914u;
            goto label_508914;
        }
    }
    ctx->pc = 0x5088C4u;
    // 0x5088c4: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5088C4u;
    SET_GPR_U32(ctx, 31, 0x5088CCu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5088C4u, 0x5088CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5088CCu;
label_5088cc:
    // 0x5088cc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5088CCu;
    {
        const bool branch_taken_0x5088cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5088D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5088CCu;
        // 0x5088d0: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5088cc) {
            ctx->pc = 0x508914u;
            goto label_508914;
        }
    }
    ctx->pc = 0x5088D4u;
    // 0x5088d4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5088D4u;
    SET_GPR_U32(ctx, 31, 0x5088DCu);
    ctx->pc = 0x5088D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5088D4u;
    // 0x5088d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5088D4u, 0x5088DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5088DCu;
label_5088dc:
    // 0x5088dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5088DCu;
    {
        const bool branch_taken_0x5088dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5088E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5088DCu;
        // 0x5088e0: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5088dc) {
            ctx->pc = 0x5088F8u;
            goto label_5088f8;
        }
    }
    ctx->pc = 0x5088E4u;
    // 0x5088e4: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x5088E4u;
    SET_GPR_U32(ctx, 31, 0x5088ECu);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x5088E4u, 0x5088ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5088ECu;
label_5088ec:
    // 0x5088ec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5088ECu;
    {
        const bool branch_taken_0x5088ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5088F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5088ECu;
        // 0x5088f0: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5088ec) {
            ctx->pc = 0x508914u;
            goto label_508914;
        }
    }
    ctx->pc = 0x5088F4u;
    // 0x5088f4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x5088f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_5088f8:
    // 0x5088f8: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x5088F8u;
    SET_GPR_U32(ctx, 31, 0x508900u);
    ctx->pc = 0x5088FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5088F8u;
    // 0x5088fc: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x5088F8u, 0x508900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508900u;
label_508900:
    // 0x508900: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x508900u;
    {
        const bool branch_taken_0x508900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508900u;
        // 0x508904: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508900) {
            ctx->pc = 0x50891Cu;
            goto label_50891c;
        }
    }
    ctx->pc = 0x508908u;
    // 0x508908: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x508908u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x50890c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50890Cu;
    {
        const bool branch_taken_0x50890c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50890Cu;
        // 0x508910: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50890c) {
            ctx->pc = 0x50891Cu;
            goto label_50891c;
        }
    }
    ctx->pc = 0x508914u;
label_508914:
    // 0x508914: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x508914u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x508918: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x508918u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_50891c:
    // 0x50891c: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x50891Cu;
    SET_GPR_U32(ctx, 31, 0x508924u);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x50891Cu, 0x508924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508924u;
label_508924:
    // 0x508924: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x508924u;
    {
        const bool branch_taken_0x508924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508924) {
            ctx->pc = 0x508928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508924u;
            // 0x508928: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50894Cu;
            goto label_50894c;
        }
    }
    ctx->pc = 0x50892Cu;
    // 0x50892c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50892Cu;
    SET_GPR_U32(ctx, 31, 0x508934u);
    ctx->pc = 0x508930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50892Cu;
    // 0x508930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50892Cu, 0x508934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508934u;
label_508934:
    // 0x508934: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x508934u;
    {
        const bool branch_taken_0x508934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x508934) {
            ctx->pc = 0x508938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508934u;
            // 0x508938: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50894Cu;
            goto label_50894c;
        }
    }
    ctx->pc = 0x50893Cu;
    // 0x50893c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x50893cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508940: 0xc181628  jal         func_6058A0
    ctx->pc = 0x508940u;
    SET_GPR_U32(ctx, 31, 0x508948u);
    ctx->pc = 0x508944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508940u;
    // 0x508944: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058A0u, 0x508940u, 0x508948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508948u;
label_508948:
    // 0x508948: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x508948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_50894c:
    // 0x50894c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x50894cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x508950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508954: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x508954u;
    SET_GPR_U32(ctx, 31, 0x50895Cu);
    ctx->pc = 0x508958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508954u;
    // 0x508958: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x508954u, 0x50895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50895Cu;
label_50895c:
    // 0x50895c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x50895cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x508960: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x508960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x508964: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x508964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x508968: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x508968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50896c: 0x3e00008  jr          $ra
    ctx->pc = 0x50896Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50896Cu;
        // 0x508970: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50896Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508974u;
    // 0x508974: 0x0  nop
    ctx->pc = 0x508974u;
    // NOP
    // 0x508978: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x508978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x50897c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50897cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x508980: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x508980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x508984: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x508984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x508988: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x508988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x50898c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50898cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508990: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x508990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x508994: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x508994u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x508998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x508998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50899c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50899cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5089a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5089a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5089a4: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x5089a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5089a8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x5089a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5089ac: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x5089acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x5089b0: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x5089b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x5089b4: 0xa2200019  sb          $zero, 0x19($s1)
    ctx->pc = 0x5089b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x5089b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5089b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5089bc: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x5089bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x5089c0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5089c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5089c4: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x5089c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x5089c8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5089c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5089cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5089CCu;
    {
        const bool branch_taken_0x5089cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5089D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5089CCu;
        // 0x5089d0: 0x261201b0  addiu       $s2, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5089cc) {
            ctx->pc = 0x5089E4u;
            goto label_5089e4;
        }
    }
    ctx->pc = 0x5089D4u;
    // 0x5089d4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5089d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5089d8: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x5089d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5089dc: 0xc16d1ac  jal         func_5B46B0
    ctx->pc = 0x5089DCu;
    SET_GPR_U32(ctx, 31, 0x5089E4u);
    ctx->pc = 0x5089E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5089DCu;
    // 0x5089e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B46B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B46B0u, 0x5089DCu, 0x5089E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5089E4u;
label_5089e4:
    // 0x5089e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5089e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5089e8: 0xc141c42  jal         func_507108
    ctx->pc = 0x5089E8u;
    SET_GPR_U32(ctx, 31, 0x5089F0u);
    ctx->pc = 0x5089ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5089E8u;
    // 0x5089ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x507108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x507108u, 0x5089E8u, 0x5089F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5089F0u;
label_5089f0:
    // 0x5089f0: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x5089F0u;
    {
        const bool branch_taken_0x5089f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5089f0) {
            ctx->pc = 0x5089F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5089F0u;
            // 0x5089f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508AC0u;
            goto label_508ac0;
        }
    }
    ctx->pc = 0x5089F8u;
    // 0x5089f8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x5089f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5089fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5089fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508a00: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x508a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x508a04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x508a04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x508a08: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x508a08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x508a0c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x508a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x508a10: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x508a10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x508a14: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x508a14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x508a18: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x508a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x508a1c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x508a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x508a20: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x508a20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x508a24: 0x0  nop
    ctx->pc = 0x508a24u;
    // NOP
    // 0x508a28: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x508a28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x508a2c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x508a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x508a30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x508a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x508a34: 0x0  nop
    ctx->pc = 0x508a34u;
    // NOP
    // 0x508a38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x508a38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x508a3c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x508a3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x508a40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x508a40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x508a44: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x508a44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x508a48: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x508a48u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x508a4c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x508a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508a50: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x508a50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x508a54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x508a54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x508a58: 0x0  nop
    ctx->pc = 0x508a58u;
    // NOP
    // 0x508a5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x508a5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x508a60: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x508a60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x508a64: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x508A64u;
    SET_GPR_U32(ctx, 31, 0x508A6Cu);
    ctx->pc = 0x508A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508A64u;
    // 0x508a68: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x508A64u, 0x508A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508A6Cu;
label_508a6c:
    // 0x508a6c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x508a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508a70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x508a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508a74: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x508a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508a78: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x508a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x508a7c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x508a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x508a80: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x508a80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x508a84: 0xe6010150  swc1        $f1, 0x150($s0)
    ctx->pc = 0x508a84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 336), bits); }
    // 0x508a88: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x508a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508a8c: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x508a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x508a90: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x508a90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x508a94: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x508A94u;
    SET_GPR_U32(ctx, 31, 0x508A9Cu);
    ctx->pc = 0x508A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508A94u;
    // 0x508a98: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x508A94u, 0x508A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508A9Cu;
label_508a9c:
    // 0x508a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x508a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508aa0: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x508aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x508aa4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x508aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x508aa8: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x508aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x508aac: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x508aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x508ab0: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x508ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x508ab4: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x508ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508ab8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x508ab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x508abc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x508abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_508ac0:
    // 0x508ac0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x508ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508ac4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x508ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x508ac8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x508ac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x508acc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x508accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x508ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x508AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508AD0u;
        // 0x508ad4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508AD8u;
    // 0x508ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x508ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x508adc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x508adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x508ae0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x508ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x508ae4: 0xc141ffe  jal         func_507FF8
    ctx->pc = 0x508AE4u;
    SET_GPR_U32(ctx, 31, 0x508AECu);
    ctx->pc = 0x508AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508AE4u;
    // 0x508ae8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x507FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x507FF8u, 0x508AE4u, 0x508AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508AECu;
label_508aec:
    // 0x508aec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x508AECu;
    {
        const bool branch_taken_0x508aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508AECu;
        // 0x508af0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508aec) {
            ctx->pc = 0x508B3Cu;
            goto label_508b3c;
        }
    }
    ctx->pc = 0x508AF4u;
    // 0x508af4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508af8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x508AF8u;
    SET_GPR_U32(ctx, 31, 0x508B00u);
    ctx->pc = 0x508AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508AF8u;
    // 0x508afc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x508AF8u, 0x508B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B00u;
label_508b00:
    // 0x508b00: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x508B00u;
    SET_GPR_U32(ctx, 31, 0x508B08u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x508B00u, 0x508B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B08u;
label_508b08:
    // 0x508b08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x508B08u;
    {
        const bool branch_taken_0x508b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508B08u;
        // 0x508b0c: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508b08) {
            ctx->pc = 0x508B24u;
            goto label_508b24;
        }
    }
    ctx->pc = 0x508B10u;
    // 0x508b10: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x508B10u;
    SET_GPR_U32(ctx, 31, 0x508B18u);
    ctx->pc = 0x508B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508B10u;
    // 0x508b14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x508B10u, 0x508B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B18u;
label_508b18:
    // 0x508b18: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x508B18u;
    {
        const bool branch_taken_0x508b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508B18u;
        // 0x508b1c: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508b18) {
            ctx->pc = 0x508B24u;
            goto label_508b24;
        }
    }
    ctx->pc = 0x508B20u;
    // 0x508b20: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x508b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_508b24:
    // 0x508b24: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x508b24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x508b28: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x508b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508b2c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x508b2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x508b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b34: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x508B34u;
    {
        const bool branch_taken_0x508b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508B34u;
        // 0x508b38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508b34) {
            ctx->pc = 0x508B7Cu;
            goto label_508b7c;
        }
    }
    ctx->pc = 0x508B3Cu;
label_508b3c:
    // 0x508b3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x508B40u;
    SET_GPR_U32(ctx, 31, 0x508B48u);
    ctx->pc = 0x508B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508B40u;
    // 0x508b44: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x508B40u, 0x508B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B48u;
label_508b48:
    // 0x508b48: 0x8e08031c  lw          $t0, 0x31C($s0)
    ctx->pc = 0x508b48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508b4c: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x508b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x508b50: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x508b50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x508b54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x508b54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b58: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x508b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x508b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b60: 0x91030002  lbu         $v1, 0x2($t0)
    ctx->pc = 0x508b60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x508b64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x508b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b68: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x508b68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x508b6c: 0x91020001  lbu         $v0, 0x1($t0)
    ctx->pc = 0x508b6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x508b70: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x508b70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x508b74: 0x91030003  lbu         $v1, 0x3($t0)
    ctx->pc = 0x508b74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x508b78: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x508b78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
label_508b7c:
    // 0x508b7c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x508B7Cu;
    SET_GPR_U32(ctx, 31, 0x508B84u);
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x508B7Cu, 0x508B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B84u;
label_508b84:
    // 0x508b84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x508b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x508b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x508b8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x508b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x508b90: 0x3e00008  jr          $ra
    ctx->pc = 0x508B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508B90u;
        // 0x508b94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508B98u;
    // 0x508b98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x508b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x508b9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x508b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x508ba0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x508ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508ba4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x508ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x508ba8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x508ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x508bac: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x508bacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x508bb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x508bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x508bb4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x508bb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508bb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x508bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x508bbc: 0xc147480  jal         func_51D200
    ctx->pc = 0x508BBCu;
    SET_GPR_U32(ctx, 31, 0x508BC4u);
    ctx->pc = 0x508BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508BBCu;
    // 0x508bc0: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x508BBCu, 0x508BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508BC4u;
label_508bc4:
    // 0x508bc4: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x508BC4u;
    {
        const bool branch_taken_0x508bc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x508BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508BC4u;
        // 0x508bc8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508bc4) {
            ctx->pc = 0x508C24u;
            goto label_508c24;
        }
    }
    ctx->pc = 0x508BCCu;
    // 0x508bcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508bd0: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x508BD0u;
    SET_GPR_U32(ctx, 31, 0x508BD8u);
    ctx->pc = 0x508BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508BD0u;
    // 0x508bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x508BD0u, 0x508BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508BD8u;
label_508bd8:
    // 0x508bd8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x508bd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508bdc: 0xc18165c  jal         func_605970
    ctx->pc = 0x508BDCu;
    SET_GPR_U32(ctx, 31, 0x508BE4u);
    ctx->pc = 0x508BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508BDCu;
    // 0x508be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x508BDCu, 0x508BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508BE4u;
label_508be4:
    // 0x508be4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x508be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508be8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508bec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x508BECu;
    SET_GPR_U32(ctx, 31, 0x508BF4u);
    ctx->pc = 0x508BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508BECu;
    // 0x508bf0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x508BECu, 0x508BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508BF4u;
label_508bf4:
    // 0x508bf4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x508bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508bf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x508bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508bfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x508bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508c00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x508c00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508c04: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x508c04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x508c08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x508c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508c0c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x508c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x508c10: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x508C10u;
    SET_GPR_U32(ctx, 31, 0x508C18u);
    ctx->pc = 0x508C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C10u;
    // 0x508c14: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x508C10u, 0x508C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C18u;
label_508c18:
    // 0x508c18: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x508C18u;
    SET_GPR_U32(ctx, 31, 0x508C20u);
    ctx->pc = 0x508C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C18u;
    // 0x508c1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x508C18u, 0x508C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C20u;
label_508c20:
    // 0x508c20: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x508c20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_508c24:
    // 0x508c24: 0x12720065  beq         $s3, $s2, . + 4 + (0x65 << 2)
    ctx->pc = 0x508C24u;
    {
        const bool branch_taken_0x508c24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 18));
        ctx->pc = 0x508C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508C24u;
        // 0x508c28: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508c24) {
            ctx->pc = 0x508DBCu;
            goto label_508dbc;
        }
    }
    ctx->pc = 0x508C2Cu;
    // 0x508c2c: 0xc1818f6  jal         func_6063D8
    ctx->pc = 0x508C2Cu;
    SET_GPR_U32(ctx, 31, 0x508C34u);
    ctx->pc = 0x508C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C2Cu;
    // 0x508c30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6063D8u, 0x508C2Cu, 0x508C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C34u;
label_508c34:
    // 0x508c34: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x508C34u;
    {
        const bool branch_taken_0x508c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508C34u;
        // 0x508c38: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508c34) {
            ctx->pc = 0x508DBCu;
            goto label_508dbc;
        }
    }
    ctx->pc = 0x508C3Cu;
    // 0x508c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x508c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508c40: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x508C40u;
    SET_GPR_U32(ctx, 31, 0x508C48u);
    ctx->pc = 0x508C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C40u;
    // 0x508c44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x508C40u, 0x508C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C48u;
label_508c48:
    // 0x508c48: 0xc1421e4  jal         func_508790
    ctx->pc = 0x508C48u;
    SET_GPR_U32(ctx, 31, 0x508C50u);
    ctx->pc = 0x508C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C48u;
    // 0x508c4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508790u, 0x508C48u, 0x508C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C50u;
label_508c50:
    // 0x508c50: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x508c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x508c54: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x508c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x508c58: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x508C58u;
    {
        const bool branch_taken_0x508c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508C58u;
        // 0x508c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508c58) {
            ctx->pc = 0x508DACu;
            goto label_508dac;
        }
    }
    ctx->pc = 0x508C60u;
    // 0x508c60: 0xc141d68  jal         func_5075A0
    ctx->pc = 0x508C60u;
    SET_GPR_U32(ctx, 31, 0x508C68u);
    ctx->pc = 0x508C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C60u;
    // 0x508c64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5075A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5075A0u, 0x508C60u, 0x508C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C68u;
label_508c68:
    // 0x508c68: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x508C68u;
    {
        const bool branch_taken_0x508c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508C68u;
        // 0x508c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508c68) {
            ctx->pc = 0x508DACu;
            goto label_508dac;
        }
    }
    ctx->pc = 0x508C70u;
    // 0x508c70: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x508c70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x508c74: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x508C74u;
    {
        const bool branch_taken_0x508c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x508c74) {
            ctx->pc = 0x508CC0u;
            goto label_508cc0;
        }
    }
    ctx->pc = 0x508C7Cu;
    // 0x508c7c: 0xc141c7e  jal         func_5071F8
    ctx->pc = 0x508C7Cu;
    SET_GPR_U32(ctx, 31, 0x508C84u);
    ctx->pc = 0x508C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C7Cu;
    // 0x508c80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5071F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5071F8u, 0x508C7Cu, 0x508C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C84u;
label_508c84:
    // 0x508c84: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x508C84u;
    {
        const bool branch_taken_0x508c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508c84) {
            ctx->pc = 0x508C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508C84u;
            // 0x508c88: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508CCCu;
            goto label_508ccc;
        }
    }
    ctx->pc = 0x508C8Cu;
    // 0x508c8c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x508C8Cu;
    SET_GPR_U32(ctx, 31, 0x508C94u);
    ctx->pc = 0x508C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C8Cu;
    // 0x508c90: 0xa2320018  sb          $s2, 0x18($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x508C8Cu, 0x508C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C94u;
label_508c94:
    // 0x508c94: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x508C94u;
    {
        const bool branch_taken_0x508c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508c94) {
            ctx->pc = 0x508C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508C94u;
            // 0x508c98: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508CCCu;
            goto label_508ccc;
        }
    }
    ctx->pc = 0x508C9Cu;
    // 0x508c9c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x508C9Cu;
    SET_GPR_U32(ctx, 31, 0x508CA4u);
    ctx->pc = 0x508CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C9Cu;
    // 0x508ca0: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x508C9Cu, 0x508CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CA4u;
label_508ca4:
    // 0x508ca4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x508CA4u;
    {
        const bool branch_taken_0x508ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x508ca4) {
            ctx->pc = 0x508CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508CA4u;
            // 0x508ca8: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508CCCu;
            goto label_508ccc;
        }
    }
    ctx->pc = 0x508CACu;
    // 0x508cac: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x508cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508cb0: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x508cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x508cb4: 0x3842002f  xori        $v0, $v0, 0x2F
    ctx->pc = 0x508cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)47);
    // 0x508cb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x508CB8u;
    {
        const bool branch_taken_0x508cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508CB8u;
        // 0x508cbc: 0x242980a  movz        $s3, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508cb8) {
            ctx->pc = 0x508CC8u;
            goto label_508cc8;
        }
    }
    ctx->pc = 0x508CC0u;
label_508cc0:
    // 0x508cc0: 0xc141c9a  jal         func_507268
    ctx->pc = 0x508CC0u;
    SET_GPR_U32(ctx, 31, 0x508CC8u);
    ctx->pc = 0x508CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508CC0u;
    // 0x508cc4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x507268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x507268u, 0x508CC0u, 0x508CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CC8u;
label_508cc8:
    // 0x508cc8: 0x92220019  lbu         $v0, 0x19($s1)
    ctx->pc = 0x508cc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
label_508ccc:
    // 0x508ccc: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x508CCCu;
    {
        const bool branch_taken_0x508ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508CCCu;
        // 0x508cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508ccc) {
            ctx->pc = 0x508DACu;
            goto label_508dac;
        }
    }
    ctx->pc = 0x508CD4u;
    // 0x508cd4: 0xc1420a6  jal         func_508298
    ctx->pc = 0x508CD4u;
    SET_GPR_U32(ctx, 31, 0x508CDCu);
    ctx->pc = 0x508CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508CD4u;
    // 0x508cd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508298u, 0x508CD4u, 0x508CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CDCu;
label_508cdc:
    // 0x508cdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x508cdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508ce0: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x508ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x508ce4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x508CE4u;
    SET_GPR_U32(ctx, 31, 0x508CECu);
    ctx->pc = 0x508CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508CE4u;
    // 0x508ce8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x508CE4u, 0x508CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CECu;
label_508cec:
    // 0x508cec: 0xc62c000c  lwc1        $f12, 0xC($s1)
    ctx->pc = 0x508cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x508cf0: 0xc142092  jal         func_508248
    ctx->pc = 0x508CF0u;
    SET_GPR_U32(ctx, 31, 0x508CF8u);
    ctx->pc = 0x508CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508CF0u;
    // 0x508cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508248u, 0x508CF0u, 0x508CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CF8u;
label_508cf8:
    // 0x508cf8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x508cf8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x508cfc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x508cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x508d00: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x508d00u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508d04: 0x3c013c11  lui         $at, 0x3C11
    ctx->pc = 0x508d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15377 << 16));
    // 0x508d08: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x508d08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x508d0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x508d0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x508d10: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x508d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x508d14: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x508d14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x508d18: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x508d18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x508d1c: 0x0  nop
    ctx->pc = 0x508d1cu;
    // NOP
    // 0x508d20: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x508D20u;
    {
        const bool branch_taken_0x508d20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x508d20) {
            ctx->pc = 0x508D70u;
            goto label_508d70;
        }
    }
    ctx->pc = 0x508D28u;
    // 0x508d28: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x508d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x508d2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x508D2Cu;
    SET_GPR_U32(ctx, 31, 0x508D34u);
    ctx->pc = 0x508D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508D2Cu;
    // 0x508d30: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x508D2Cu, 0x508D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508D34u;
label_508d34:
    // 0x508d34: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x508d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x508d38: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x508d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x508d3c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x508d3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x508d40: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x508D40u;
    {
        const bool branch_taken_0x508d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x508d40) {
            ctx->pc = 0x508D70u;
            goto label_508d70;
        }
    }
    ctx->pc = 0x508D48u;
    // 0x508d48: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x508d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x508d4c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x508D4Cu;
    SET_GPR_U32(ctx, 31, 0x508D54u);
    ctx->pc = 0x508D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508D4Cu;
    // 0x508d50: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x508D4Cu, 0x508D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508D54u;
label_508d54:
    // 0x508d54: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x508d54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x508d58: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x508d58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x508d5c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x508D5Cu;
    {
        const bool branch_taken_0x508d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x508d5c) {
            ctx->pc = 0x508D70u;
            goto label_508d70;
        }
    }
    ctx->pc = 0x508D64u;
    // 0x508d64: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x508d64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x508d68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x508D68u;
    {
        const bool branch_taken_0x508d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508D68u;
        // 0x508d6c: 0x8e320014  lw          $s2, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508d68) {
            ctx->pc = 0x508D94u;
            goto label_508d94;
        }
    }
    ctx->pc = 0x508D70u;
label_508d70:
    // 0x508d70: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x508d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x508d74: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x508d74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x508d78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x508d78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x508d7c: 0x0  nop
    ctx->pc = 0x508d7cu;
    // NOP
    // 0x508d80: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x508d80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x508d84: 0x0  nop
    ctx->pc = 0x508d84u;
    // NOP
    // 0x508d88: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x508D88u;
    {
        const bool branch_taken_0x508d88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x508D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508D88u;
        // 0x508d8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508d88) {
            ctx->pc = 0x508D94u;
            goto label_508d94;
        }
    }
    ctx->pc = 0x508D90u;
    // 0x508d90: 0xa2020215  sb          $v0, 0x215($s0)
    ctx->pc = 0x508d90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
label_508d94:
    // 0x508d94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x508d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508d98: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x508d98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x508d9c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x508d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x508da0: 0xae12020c  sw          $s2, 0x20C($s0)
    ctx->pc = 0x508da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 18));
    // 0x508da4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x508DA4u;
    {
        const bool branch_taken_0x508da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508DA4u;
        // 0x508da8: 0xae120210  sw          $s2, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508da4) {
            ctx->pc = 0x508DB8u;
            goto label_508db8;
        }
    }
    ctx->pc = 0x508DACu;
label_508dac:
    // 0x508dac: 0xc142210  jal         func_508840
    ctx->pc = 0x508DACu;
    SET_GPR_U32(ctx, 31, 0x508DB4u);
    ctx->pc = 0x508DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508DACu;
    // 0x508db0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508840u;
    goto label_508840;
    ctx->pc = 0x508DB4u;
label_508db4:
    // 0x508db4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x508db4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_508db8:
    // 0x508db8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x508db8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_508dbc:
    // 0x508dbc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x508dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x508dc0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x508dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x508dc4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x508dc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x508dc8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x508dc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x508dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x508dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x508dd0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x508dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x508dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x508DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508DD4u;
        // 0x508dd8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508DDCu;
    // 0x508ddc: 0x0  nop
    ctx->pc = 0x508ddcu;
    // NOP
    // 0x508de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x508de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x508de4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508de8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x508de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x508dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x508decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x508df0: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x508DF0u;
    SET_GPR_U32(ctx, 31, 0x508DF8u);
    ctx->pc = 0x508DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508DF0u;
    // 0x508df4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x508DF0u, 0x508DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508DF8u;
label_508df8:
    // 0x508df8: 0xc18165c  jal         func_605970
    ctx->pc = 0x508DF8u;
    SET_GPR_U32(ctx, 31, 0x508E00u);
    ctx->pc = 0x508DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508DF8u;
    // 0x508dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x508DF8u, 0x508E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508E00u;
label_508e00:
    // 0x508e00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x508e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x508e04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x508e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x508e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x508e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x508E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508E0Cu;
        // 0x508e10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508E14u;
    // 0x508e14: 0x0  nop
    ctx->pc = 0x508e14u;
    // NOP
    // 0x508e18: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x508e18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x508e1c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x508e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x508e20: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x508e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x508e24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x508e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x508e28: 0x21c42  srl         $v1, $v0, 17
    ctx->pc = 0x508e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 17));
    // 0x508e2c: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x508e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x508e30: 0x3e00008  jr          $ra
    ctx->pc = 0x508E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508E30u;
        // 0x508e34: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508E38u;
}
