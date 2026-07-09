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

// Function: sub_0031F078
// Address: 0x31f078 - 0x31f1b0
void sub_0031F078_0x31f078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F078_0x31f078");
#endif

    switch (ctx->pc) {
        case 0x31f078u: goto label_31f078;
        case 0x31f07cu: goto label_31f07c;
        case 0x31f080u: goto label_31f080;
        case 0x31f084u: goto label_31f084;
        case 0x31f088u: goto label_31f088;
        case 0x31f08cu: goto label_31f08c;
        case 0x31f090u: goto label_31f090;
        case 0x31f094u: goto label_31f094;
        case 0x31f098u: goto label_31f098;
        case 0x31f09cu: goto label_31f09c;
        case 0x31f0a0u: goto label_31f0a0;
        case 0x31f0a4u: goto label_31f0a4;
        case 0x31f0a8u: goto label_31f0a8;
        case 0x31f0acu: goto label_31f0ac;
        case 0x31f0b0u: goto label_31f0b0;
        case 0x31f0b4u: goto label_31f0b4;
        case 0x31f0b8u: goto label_31f0b8;
        case 0x31f0bcu: goto label_31f0bc;
        case 0x31f0c0u: goto label_31f0c0;
        case 0x31f0c4u: goto label_31f0c4;
        case 0x31f0c8u: goto label_31f0c8;
        case 0x31f0ccu: goto label_31f0cc;
        case 0x31f0d0u: goto label_31f0d0;
        case 0x31f0d4u: goto label_31f0d4;
        case 0x31f0d8u: goto label_31f0d8;
        case 0x31f0dcu: goto label_31f0dc;
        case 0x31f0e0u: goto label_31f0e0;
        case 0x31f0e4u: goto label_31f0e4;
        case 0x31f0e8u: goto label_31f0e8;
        case 0x31f0ecu: goto label_31f0ec;
        case 0x31f0f0u: goto label_31f0f0;
        case 0x31f0f4u: goto label_31f0f4;
        case 0x31f0f8u: goto label_31f0f8;
        case 0x31f0fcu: goto label_31f0fc;
        case 0x31f100u: goto label_31f100;
        case 0x31f104u: goto label_31f104;
        case 0x31f108u: goto label_31f108;
        case 0x31f10cu: goto label_31f10c;
        case 0x31f110u: goto label_31f110;
        case 0x31f114u: goto label_31f114;
        case 0x31f118u: goto label_31f118;
        case 0x31f11cu: goto label_31f11c;
        case 0x31f120u: goto label_31f120;
        case 0x31f124u: goto label_31f124;
        case 0x31f128u: goto label_31f128;
        case 0x31f12cu: goto label_31f12c;
        case 0x31f130u: goto label_31f130;
        case 0x31f134u: goto label_31f134;
        case 0x31f138u: goto label_31f138;
        case 0x31f13cu: goto label_31f13c;
        case 0x31f140u: goto label_31f140;
        case 0x31f144u: goto label_31f144;
        case 0x31f148u: goto label_31f148;
        case 0x31f14cu: goto label_31f14c;
        case 0x31f150u: goto label_31f150;
        case 0x31f154u: goto label_31f154;
        case 0x31f158u: goto label_31f158;
        case 0x31f15cu: goto label_31f15c;
        case 0x31f160u: goto label_31f160;
        case 0x31f164u: goto label_31f164;
        case 0x31f168u: goto label_31f168;
        case 0x31f16cu: goto label_31f16c;
        case 0x31f170u: goto label_31f170;
        case 0x31f174u: goto label_31f174;
        case 0x31f178u: goto label_31f178;
        case 0x31f17cu: goto label_31f17c;
        case 0x31f180u: goto label_31f180;
        case 0x31f184u: goto label_31f184;
        case 0x31f188u: goto label_31f188;
        case 0x31f18cu: goto label_31f18c;
        case 0x31f190u: goto label_31f190;
        case 0x31f194u: goto label_31f194;
        case 0x31f198u: goto label_31f198;
        case 0x31f19cu: goto label_31f19c;
        case 0x31f1a0u: goto label_31f1a0;
        case 0x31f1a4u: goto label_31f1a4;
        case 0x31f1a8u: goto label_31f1a8;
        case 0x31f1acu: goto label_31f1ac;
        default: break;
    }

    ctx->pc = 0x31f078u;

label_31f078:
    // 0x31f078: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x31f078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_31f07c:
    // 0x31f07c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x31f07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_31f080:
    // 0x31f080: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x31f080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_31f084:
    // 0x31f084: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31f084u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f088:
    // 0x31f088: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x31f088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_31f08c:
    // 0x31f08c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x31f08cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31f090:
    // 0x31f090: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x31f090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_31f094:
    // 0x31f094: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x31f094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_31f098:
    // 0x31f098: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x31f098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_31f09c:
    // 0x31f09c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_31f0a0:
    // 0x31f0a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31f0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31f0a4:
    // 0x31f0a4: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x31f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_31f0a8:
    // 0x31f0a8: 0x94540002  lhu         $s4, 0x2($v0)
    ctx->pc = 0x31f0a8u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_31f0ac:
    // 0x31f0ac: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
label_31f0b0:
    if (ctx->pc == 0x31F0B0u) {
        ctx->pc = 0x31F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0ACu;
        // 0x31f0b0: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F0B4u;
        goto label_31f0b4;
    }
    ctx->pc = 0x31F0ACu;
    {
        const bool branch_taken_0x31f0ac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0ACu;
        // 0x31f0b0: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f0ac) {
            ctx->pc = 0x31F0C4u;
            goto label_31f0c4;
        }
    }
    ctx->pc = 0x31F0B4u;
label_31f0b4:
    // 0x31f0b4: 0xc0c81fc  jal         func_3207F0
label_31f0b8:
    if (ctx->pc == 0x31F0B8u) {
        ctx->pc = 0x31F0BCu;
        goto label_31f0bc;
    }
    ctx->pc = 0x31F0B4u;
    SET_GPR_U32(ctx, 31, 0x31F0BCu);
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x31F0B4u, 0x31F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F0BCu;
label_31f0bc:
    // 0x31f0bc: 0x10000031  b           . + 4 + (0x31 << 2)
label_31f0c0:
    if (ctx->pc == 0x31F0C0u) {
        ctx->pc = 0x31F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0BCu;
        // 0x31f0c0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F0C4u;
        goto label_31f0c4;
    }
    ctx->pc = 0x31F0BCu;
    {
        const bool branch_taken_0x31f0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0BCu;
        // 0x31f0c0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f0bc) {
            ctx->pc = 0x31F184u;
            goto label_31f184;
        }
    }
    ctx->pc = 0x31F0C4u;
label_31f0c4:
    // 0x31f0c4: 0xc1eb99e  jal         func_7AE678
label_31f0c8:
    if (ctx->pc == 0x31F0C8u) {
        ctx->pc = 0x31F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0C4u;
        // 0x31f0c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F0CCu;
        goto label_31f0cc;
    }
    ctx->pc = 0x31F0C4u;
    SET_GPR_U32(ctx, 31, 0x31F0CCu);
    ctx->pc = 0x31F0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F0C4u;
    // 0x31f0c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x31F0C4u, 0x31F0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F0CCu;
label_31f0cc:
    // 0x31f0cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31f0ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31f0d0:
    // 0x31f0d0: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
label_31f0d4:
    if (ctx->pc == 0x31F0D4u) {
        ctx->pc = 0x31F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0D0u;
        // 0x31f0d4: 0x2548821  addu        $s1, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F0D8u;
        goto label_31f0d8;
    }
    ctx->pc = 0x31F0D0u;
    {
        const bool branch_taken_0x31f0d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0D0u;
        // 0x31f0d4: 0x2548821  addu        $s1, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f0d0) {
            ctx->pc = 0x31F0F0u;
            goto label_31f0f0;
        }
    }
    ctx->pc = 0x31F0D8u;
label_31f0d8:
    // 0x31f0d8: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x31f0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_31f0dc:
    // 0x31f0dc: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x31f0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_31f0e0:
    // 0x31f0e0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f0e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f0e4:
    // 0x31f0e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f0e8:
    // 0x31f0e8: 0x10000025  b           . + 4 + (0x25 << 2)
label_31f0ec:
    if (ctx->pc == 0x31F0ECu) {
        ctx->pc = 0x31F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0E8u;
        // 0x31f0ec: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F0F0u;
        goto label_31f0f0;
    }
    ctx->pc = 0x31F0E8u;
    {
        const bool branch_taken_0x31f0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0E8u;
        // 0x31f0ec: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f0e8) {
            ctx->pc = 0x31F180u;
            goto label_31f180;
        }
    }
    ctx->pc = 0x31F0F0u;
label_31f0f0:
    // 0x31f0f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31f0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31f0f4:
    // 0x31f0f4: 0xc0c7b44  jal         func_31ED10
label_31f0f8:
    if (ctx->pc == 0x31F0F8u) {
        ctx->pc = 0x31F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F0F4u;
        // 0x31f0f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F0FCu;
        goto label_31f0fc;
    }
    ctx->pc = 0x31F0F4u;
    SET_GPR_U32(ctx, 31, 0x31F0FCu);
    ctx->pc = 0x31F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F0F4u;
    // 0x31f0f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31ED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31ED10u, 0x31F0F4u, 0x31F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F0FCu;
label_31f0fc:
    // 0x31f0fc: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x31f0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f100:
    // 0x31f100: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31f100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31f104:
    // 0x31f104: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x31f104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31f108:
    // 0x31f108: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x31f108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31f10c:
    // 0x31f10c: 0xc1eb55c  jal         func_7AD570
label_31f110:
    if (ctx->pc == 0x31F110u) {
        ctx->pc = 0x31F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F10Cu;
        // 0x31f110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F114u;
        goto label_31f114;
    }
    ctx->pc = 0x31F10Cu;
    SET_GPR_U32(ctx, 31, 0x31F114u);
    ctx->pc = 0x31F110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F10Cu;
    // 0x31f110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x31F10Cu, 0x31F114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F114u;
label_31f114:
    // 0x31f114: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x31f114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_31f118:
    // 0x31f118: 0x2122021  addu        $a0, $s0, $s2
    ctx->pc = 0x31f118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_31f11c:
    // 0x31f11c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x31f11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_31f120:
    // 0x31f120: 0xc1eb55c  jal         func_7AD570
label_31f124:
    if (ctx->pc == 0x31F124u) {
        ctx->pc = 0x31F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F120u;
        // 0x31f124: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F128u;
        goto label_31f128;
    }
    ctx->pc = 0x31F120u;
    SET_GPR_U32(ctx, 31, 0x31F128u);
    ctx->pc = 0x31F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F120u;
    // 0x31f124: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x31F120u, 0x31F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F128u;
label_31f128:
    // 0x31f128: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x31f128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_31f12c:
    // 0x31f12c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x31f12cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_31f130:
    // 0x31f130: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x31f130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f134:
    // 0x31f134: 0xa4510002  sh          $s1, 0x2($v0)
    ctx->pc = 0x31f134u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 17));
label_31f138:
    // 0x31f138: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31f138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f13c:
    // 0x31f13c: 0xa4600006  sh          $zero, 0x6($v1)
    ctx->pc = 0x31f13cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
label_31f140:
    // 0x31f140: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31f140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f144:
    // 0x31f144: 0xaec40000  sw          $a0, 0x0($s6)
    ctx->pc = 0x31f144u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 4));
label_31f148:
    // 0x31f148: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31f148u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31f14c:
    // 0x31f14c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f150:
    // 0x31f150: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x31f150u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_31f154:
    // 0x31f154: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31f154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f158:
    // 0x31f158: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31f158u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31f15c:
    // 0x31f15c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31f160:
    // 0x31f160: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31f160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31f164:
    // 0x31f164: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31f168:
    if (ctx->pc == 0x31F168u) {
        ctx->pc = 0x31F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F164u;
        // 0x31f168: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F16Cu;
        goto label_31f16c;
    }
    ctx->pc = 0x31F164u;
    {
        const bool branch_taken_0x31f164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F164u;
        // 0x31f168: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f164) {
            ctx->pc = 0x31F180u;
            goto label_31f180;
        }
    }
    ctx->pc = 0x31F16Cu;
label_31f16c:
    // 0x31f16c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31f170:
    // 0x31f170: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31f170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31f174:
    // 0x31f174: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31f174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31f178:
    // 0x31f178: 0xa0f809  jalr        $a1
label_31f17c:
    if (ctx->pc == 0x31F17Cu) {
        ctx->pc = 0x31F180u;
        goto label_31f180;
    }
    ctx->pc = 0x31F178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31F180u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F178u, 0x31F180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31F180u;
label_31f180:
    // 0x31f180: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x31f180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_31f184:
    // 0x31f184: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x31f184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_31f188:
    // 0x31f188: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x31f188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_31f18c:
    // 0x31f18c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x31f18cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_31f190:
    // 0x31f190: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x31f190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31f194:
    // 0x31f194: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31f194u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31f198:
    // 0x31f198: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x31f198u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31f19c:
    // 0x31f19c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x31f19cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31f1a0:
    // 0x31f1a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31f1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31f1a4:
    // 0x31f1a4: 0x3e00008  jr          $ra
label_31f1a8:
    if (ctx->pc == 0x31F1A8u) {
        ctx->pc = 0x31F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F1A4u;
        // 0x31f1a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F1ACu;
        goto label_31f1ac;
    }
    ctx->pc = 0x31F1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F1A4u;
        // 0x31f1a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F1ACu;
label_31f1ac:
    // 0x31f1ac: 0x0  nop
    ctx->pc = 0x31f1acu;
    // NOP
}
