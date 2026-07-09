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

// Function: sub_00843068
// Address: 0x843068 - 0x8436f0
void sub_00843068_0x843068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00843068_0x843068");
#endif

    switch (ctx->pc) {
        case 0x8430b0u: goto label_8430b0;
        case 0x8430ccu: goto label_8430cc;
        case 0x843140u: goto label_843140;
        case 0x843178u: goto label_843178;
        case 0x843278u: goto label_843278;
        case 0x8432d8u: goto label_8432d8;
        case 0x8432e8u: goto label_8432e8;
        case 0x843328u: goto label_843328;
        case 0x8433d8u: goto label_8433d8;
        case 0x8433e4u: goto label_8433e4;
        case 0x8433f0u: goto label_8433f0;
        case 0x84343cu: goto label_84343c;
        case 0x843448u: goto label_843448;
        case 0x843454u: goto label_843454;
        case 0x84348cu: goto label_84348c;
        case 0x8434a8u: goto label_8434a8;
        case 0x8434c0u: goto label_8434c0;
        case 0x8434d8u: goto label_8434d8;
        case 0x8434f4u: goto label_8434f4;
        case 0x843500u: goto label_843500;
        case 0x843548u: goto label_843548;
        case 0x843560u: goto label_843560;
        case 0x843578u: goto label_843578;
        case 0x843580u: goto label_843580;
        case 0x8435dcu: goto label_8435dc;
        case 0x8435e4u: goto label_8435e4;
        case 0x8435ecu: goto label_8435ec;
        case 0x8435f4u: goto label_8435f4;
        case 0x8435fcu: goto label_8435fc;
        case 0x843604u: goto label_843604;
        case 0x84360cu: goto label_84360c;
        case 0x843620u: goto label_843620;
        case 0x84365cu: goto label_84365c;
        case 0x843670u: goto label_843670;
        case 0x8436c4u: goto label_8436c4;
        default: break;
    }

    ctx->pc = 0x843068u;

    // 0x843068: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x843068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x84306c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x84306cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x843070: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x843070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x843074: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x843074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x843078: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x843078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x84307c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x84307cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843080: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x843080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x843084: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x843084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x843088: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x843088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x84308c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x84308cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843090: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x843090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x843094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x843094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843098: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x843098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x84309c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x84309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x8430a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8430a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8430a4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8430a4u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 3));
    // 0x8430a8: 0xc211c54  jal         func_847150
    ctx->pc = 0x8430A8u;
    SET_GPR_U32(ctx, 31, 0x8430B0u);
    ctx->pc = 0x847150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847150u, 0x8430A8u, 0x8430B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8430B0u;
label_8430b0:
    // 0x8430b0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8430b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8430b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8430b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8430b8: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x8430b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x8430bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8430bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8430c0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8430c0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x8430c4: 0xc211c54  jal         func_847150
    ctx->pc = 0x8430C4u;
    SET_GPR_U32(ctx, 31, 0x8430CCu);
    ctx->pc = 0x847150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847150u, 0x8430C4u, 0x8430CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8430CCu;
label_8430cc:
    // 0x8430cc: 0x120000a9  beqz        $s0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x8430CCu;
    {
        const bool branch_taken_0x8430cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8430D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8430CCu;
        // 0x8430d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8430cc) {
            ctx->pc = 0x843374u;
            goto label_843374;
        }
    }
    ctx->pc = 0x8430D4u;
    // 0x8430d4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x8430d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8430d8: 0x50a000a7  beql        $a1, $zero, . + 4 + (0xA7 << 2)
    ctx->pc = 0x8430D8u;
    {
        const bool branch_taken_0x8430d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x8430d8) {
            ctx->pc = 0x8430DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8430D8u;
            // 0x8430dc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x843378u;
            goto label_843378;
        }
    }
    ctx->pc = 0x8430E0u;
    // 0x8430e0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x8430e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8430e4: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x8430E4u;
    {
        const bool branch_taken_0x8430e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8430E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8430E4u;
        // 0x8430e8: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8430e4) {
            ctx->pc = 0x843370u;
            goto label_843370;
        }
    }
    ctx->pc = 0x8430ECu;
    // 0x8430ec: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x8430ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x8430f0: 0x82040018  lb          $a0, 0x18($s0)
    ctx->pc = 0x8430f0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x8430f4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8430F4u;
    {
        const bool branch_taken_0x8430f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x8430F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8430F4u;
        // 0x8430f8: 0xa28821  addu        $s1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8430f4) {
            ctx->pc = 0x84310Cu;
            goto label_84310c;
        }
    }
    ctx->pc = 0x8430FCu;
    // 0x8430fc: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x8430fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x843100: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x843100u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843104: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x843104u;
    {
        const bool branch_taken_0x843104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843104u;
        // 0x843108: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843104) {
            ctx->pc = 0x843130u;
            goto label_843130;
        }
    }
    ctx->pc = 0x84310Cu;
label_84310c:
    // 0x84310c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x84310cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x843110: 0x14820098  bne         $a0, $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x843110u;
    {
        const bool branch_taken_0x843110 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x843114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843110u;
        // 0x843114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843110) {
            ctx->pc = 0x843374u;
            goto label_843374;
        }
    }
    ctx->pc = 0x843118u;
    // 0x843118: 0x82020024  lb          $v0, 0x24($s0)
    ctx->pc = 0x843118u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x84311c: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x84311cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x843120: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x843120u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843124: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x843124u;
    {
        const bool branch_taken_0x843124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843124u;
        // 0x843128: 0x24120040  addiu       $s2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843124) {
            ctx->pc = 0x843130u;
            goto label_843130;
        }
    }
    ctx->pc = 0x84312Cu;
    // 0x84312c: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x84312cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
label_843130:
    // 0x843130: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x843130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x843134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x843134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843138: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x843138u;
    SET_GPR_U32(ctx, 31, 0x843140u);
    ctx->pc = 0x84313Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843138u;
    // 0x84313c: 0x559818  mult        $s3, $v0, $s5 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x843138u, 0x843140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843140u;
label_843140:
    // 0x843140: 0x1220008b  beqz        $s1, . + 4 + (0x8B << 2)
    ctx->pc = 0x843140u;
    {
        const bool branch_taken_0x843140 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x843144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843140u;
        // 0x843144: 0x24024d47  addiu       $v0, $zero, 0x4D47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19783));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843140) {
            ctx->pc = 0x843370u;
            goto label_843370;
        }
    }
    ctx->pc = 0x843148u;
    // 0x843148: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x843148u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x84314c: 0x14620089  bne         $v1, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x84314Cu;
    {
        const bool branch_taken_0x84314c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x843150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84314Cu;
        // 0x843150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84314c) {
            ctx->pc = 0x843374u;
            goto label_843374;
        }
    }
    ctx->pc = 0x843154u;
    // 0x843154: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x843154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x843158: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x843158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x84315c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x84315cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x843160: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x843160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x843164: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x843164u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x843168: 0x1446c0  sll         $t0, $s4, 27
    ctx->pc = 0x843168u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 20), 27));
    // 0x84316c: 0x111f02  srl         $v1, $s1, 28
    ctx->pc = 0x84316cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 28));
    // 0x843170: 0x133903  sra         $a3, $s3, 4
    ctx->pc = 0x843170u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 19), 4));
    // 0x843174: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x843174u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
label_843178:
    // 0x843178: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x843178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x84317c: 0x0  nop
    ctx->pc = 0x84317cu;
    // NOP
    // 0x843180: 0x0  nop
    ctx->pc = 0x843180u;
    // NOP
    // 0x843184: 0x0  nop
    ctx->pc = 0x843184u;
    // NOP
    // 0x843188: 0x0  nop
    ctx->pc = 0x843188u;
    // NOP
    // 0x84318c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x84318Cu;
    {
        const bool branch_taken_0x84318c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x843190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84318Cu;
        // 0x843190: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84318c) {
            ctx->pc = 0x843178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843178;
        }
    }
    ctx->pc = 0x843194u;
    // 0x843194: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x843194u;
    {
        const bool branch_taken_0x843194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x843198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843194u;
        // 0x843198: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843194) {
            ctx->pc = 0x8431B8u;
            goto label_8431b8;
        }
    }
    ctx->pc = 0x84319Cu;
    // 0x84319c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x84319cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8431a0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8431a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8431a4: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x8431a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x8431a8: 0x3463b410  ori         $v1, $v1, 0xB410
    ctx->pc = 0x8431a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46096);
    // 0x8431ac: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8431acu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 2)); // MMIO: 0x10000000
    // 0x8431b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8431B0u;
    {
        const bool branch_taken_0x8431b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8431B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8431B0u;
        // 0x8431b4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8431b0) {
            ctx->pc = 0x8431C4u;
            goto label_8431c4;
        }
    }
    ctx->pc = 0x8431B8u;
label_8431b8:
    // 0x8431b8: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x8431b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x8431bc: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x8431bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x8431c0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x8431c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_8431c4:
    // 0x8431c4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8431c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8431c8: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x8431c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x8431cc: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8431ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8431d0: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x8431d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x8431d4: 0x34a5b400  ori         $a1, $a1, 0xB400
    ctx->pc = 0x8431d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46080);
    // 0x8431d8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x8431d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x8431dc: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x8431dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8431e0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x8431e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x8431e4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8431e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8431e8: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x8431e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x8431ec: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8431ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8431f0: 0x3c030180  lui         $v1, 0x180
    ctx->pc = 0x8431f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)384 << 16));
    // 0x8431f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x8431f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8431f8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8431f8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x8431fc: 0x16a40006  bne         $s5, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8431FCu;
    {
        const bool branch_taken_0x8431fc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 4));
        ctx->pc = 0x843200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8431FCu;
        // 0x843200: 0x24e2fffc  addiu       $v0, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8431fc) {
            ctx->pc = 0x843218u;
            goto label_843218;
        }
    }
    ctx->pc = 0x843204u;
    // 0x843204: 0x24e2fffe  addiu       $v0, $a3, -0x2
    ctx->pc = 0x843204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
    // 0x843208: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x843208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x84320c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x84320cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x843210: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x843210u;
    {
        const bool branch_taken_0x843210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843210u;
        // 0x843214: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843210) {
            ctx->pc = 0x843224u;
            goto label_843224;
        }
    }
    ctx->pc = 0x843218u;
label_843218:
    // 0x843218: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x843218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x84321c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x84321cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x843220: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x843220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_843224:
    // 0x843224: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x843224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x843228: 0x3484e030  ori         $a0, $a0, 0xE030
    ctx->pc = 0x843228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57392);
    // 0x84322c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x84322cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 2)); // MMIO: 0x10000000
    // 0x843230: 0x82020024  lb          $v0, 0x24($s0)
    ctx->pc = 0x843230u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x843234: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x843234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x843238: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x843238u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x84323c: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x84323cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x843240: 0x21680  sll         $v0, $v0, 26
    ctx->pc = 0x843240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 26));
    // 0x843244: 0x34842000  ori         $a0, $a0, 0x2000
    ctx->pc = 0x843244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
    // 0x843248: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x843248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x84324c: 0x3c167000  lui         $s6, 0x7000
    ctx->pc = 0x84324cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)28672 << 16));
    // 0x843250: 0x1021025  or          $v0, $t0, $v0
    ctx->pc = 0x843250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x843254: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x843254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843258: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x843258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x84325c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x84325cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x843260: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x843260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x843264: 0x18600043  blez        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x843264u;
    {
        const bool branch_taken_0x843264 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x843268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843264u;
        // 0x843268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843264) {
            ctx->pc = 0x843374u;
            goto label_843374;
        }
    }
    ctx->pc = 0x84326Cu;
    // 0x84326c: 0x3c148000  lui         $s4, 0x8000
    ctx->pc = 0x84326cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32768 << 16));
    // 0x843270: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x843270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x843274: 0x0  nop
    ctx->pc = 0x843274u;
    // NOP
label_843278:
    // 0x843278: 0x24d90010  addiu       $t9, $a2, 0x10
    ctx->pc = 0x843278u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x84327c: 0xd57818  mult        $t7, $a2, $s5
    ctx->pc = 0x84327cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x843280: 0x18400034  blez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x843280u;
    {
        const bool branch_taken_0x843280 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x843284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843280u;
        // 0x843284: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843280) {
            ctx->pc = 0x843354u;
            goto label_843354;
        }
    }
    ctx->pc = 0x843288u;
    // 0x843288: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x843288u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x84328c: 0x16683c  dsll32      $t5, $s6, 0
    ctx->pc = 0x84328cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 22) << (32 + 0));
    // 0x843290: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x843290u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x843294: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x843294u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x843298: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x843298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x84329c: 0x3c091000  lui         $t1, 0x1000
    ctx->pc = 0x84329cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4096 << 16));
    // 0x8432a0: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x8432a0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x8432a4: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x8432a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x8432a8: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8432a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8432ac: 0x1b47025  or          $t6, $t5, $s4
    ctx->pc = 0x8432acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 20));
    // 0x8432b0: 0x356bb010  ori         $t3, $t3, 0xB010
    ctx->pc = 0x8432b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)45072);
    // 0x8432b4: 0x354ab020  ori         $t2, $t2, 0xB020
    ctx->pc = 0x8432b4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)45088);
    // 0x8432b8: 0x34a5b000  ori         $a1, $a1, 0xB000
    ctx->pc = 0x8432b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45056);
    // 0x8432bc: 0x24180100  addiu       $t8, $zero, 0x100
    ctx->pc = 0x8432bcu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8432c0: 0x3529d010  ori         $t1, $t1, 0xD010
    ctx->pc = 0x8432c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)53264);
    // 0x8432c4: 0x3508d080  ori         $t0, $t0, 0xD080
    ctx->pc = 0x8432c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)53376);
    // 0x8432c8: 0x34e7d020  ori         $a3, $a3, 0xD020
    ctx->pc = 0x8432c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)53280);
    // 0x8432cc: 0x34c6d000  ori         $a2, $a2, 0xD000
    ctx->pc = 0x8432ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)53248);
    // 0x8432d0: 0x24110108  addiu       $s1, $zero, 0x108
    ctx->pc = 0x8432d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x8432d4: 0x0  nop
    ctx->pc = 0x8432d4u;
    // NOP
label_8432d8:
    // 0x8432d8: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x8432d8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x8432dc: 0x246c0010  addiu       $t4, $v1, 0x10
    ctx->pc = 0x8432dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x8432e0: 0xad520000  sw          $s2, 0x0($t2)
    ctx->pc = 0x8432e0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 18));
    // 0x8432e4: 0xacb80000  sw          $t8, 0x0($a1)
    ctx->pc = 0x8432e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 24));
label_8432e8:
    // 0x8432e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x8432e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8432ec: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x8432ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x8432f0: 0x0  nop
    ctx->pc = 0x8432f0u;
    // NOP
    // 0x8432f4: 0x0  nop
    ctx->pc = 0x8432f4u;
    // NOP
    // 0x8432f8: 0x0  nop
    ctx->pc = 0x8432f8u;
    // NOP
    // 0x8432fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8432FCu;
    {
        const bool branch_taken_0x8432fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8432FCu;
        // 0x843300: 0x731018  mult        $v0, $v1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x8432fc) {
            ctx->pc = 0x8432E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8432e8;
        }
    }
    ctx->pc = 0x843304u;
    // 0x843304: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x843304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x843308: 0x3484d000  ori         $a0, $a0, 0xD000
    ctx->pc = 0x843308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53248);
    // 0x84330c: 0x4f1821  addu        $v1, $v0, $t7
    ctx->pc = 0x84330cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x843310: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x843310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x843314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x843314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x843318: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x843318u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x84331c: 0xad0d0000  sw          $t5, 0x0($t0)
    ctx->pc = 0x84331cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 13));
    // 0x843320: 0xacf20000  sw          $s2, 0x0($a3)
    ctx->pc = 0x843320u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 18));
    // 0x843324: 0xacd10000  sw          $s1, 0x0($a2)
    ctx->pc = 0x843324u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 17));
label_843328:
    // 0x843328: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x843328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x84332c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x84332cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x843330: 0x0  nop
    ctx->pc = 0x843330u;
    // NOP
    // 0x843334: 0x0  nop
    ctx->pc = 0x843334u;
    // NOP
    // 0x843338: 0x0  nop
    ctx->pc = 0x843338u;
    // NOP
    // 0x84333c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x84333Cu;
    {
        const bool branch_taken_0x84333c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84333Cu;
        // 0x843340: 0x180182d  daddu       $v1, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84333c) {
            ctx->pc = 0x843328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843328;
        }
    }
    ctx->pc = 0x843344u;
    // 0x843344: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x843344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x843348: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x843348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x84334c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x84334Cu;
    {
        const bool branch_taken_0x84334c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x84334c) {
            ctx->pc = 0x8432D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8432d8;
        }
    }
    ctx->pc = 0x843354u;
label_843354:
    // 0x843354: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x843354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x843358: 0x320302d  daddu       $a2, $t9, $zero
    ctx->pc = 0x843358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84335c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x84335cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x843360: 0x5440ffc5  bnel        $v0, $zero, . + 4 + (-0x3B << 2)
    ctx->pc = 0x843360u;
    {
        const bool branch_taken_0x843360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x843360) {
            ctx->pc = 0x843364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x843360u;
            // 0x843364: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x843278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843278;
        }
    }
    ctx->pc = 0x843368u;
    // 0x843368: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x843368u;
    {
        const bool branch_taken_0x843368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843368u;
        // 0x84336c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843368) {
            ctx->pc = 0x843374u;
            goto label_843374;
        }
    }
    ctx->pc = 0x843370u;
label_843370:
    // 0x843370: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x843370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_843374:
    // 0x843374: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x843374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_843378:
    // 0x843378: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x843378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x84337c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x84337cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x843380: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x843380u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x843384: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x843384u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x843388: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x843388u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x84338c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x84338cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x843390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x843394: 0x3e00008  jr          $ra
    ctx->pc = 0x843394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843394u;
        // 0x843398: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84339Cu;
    // 0x84339c: 0x0  nop
    ctx->pc = 0x84339cu;
    // NOP
    // 0x8433a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8433a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8433a4: 0x93824de8  lbu         $v0, 0x4DE8($gp)
    ctx->pc = 0x8433a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19944)));
    // 0x8433a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8433A8u;
    {
        const bool branch_taken_0x8433a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8433ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8433A8u;
        // 0x8433ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8433a8) {
            ctx->pc = 0x8433BCu;
            goto label_8433bc;
        }
    }
    ctx->pc = 0x8433B0u;
    // 0x8433b0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x8433b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x8433b4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8433B4u;
    {
        const bool branch_taken_0x8433b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8433B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8433B4u;
        // 0x8433b8: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8433b4) {
            ctx->pc = 0x8433F8u;
            goto label_8433f8;
        }
    }
    ctx->pc = 0x8433BCu;
label_8433bc:
    // 0x8433bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8433bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8433c0: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x8433c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x8433c4: 0xa3824de8  sb          $v0, 0x4DE8($gp)
    ctx->pc = 0x8433c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 19944), (uint8_t)GPR_U32(ctx, 2));
    // 0x8433c8: 0x2484c210  addiu       $a0, $a0, -0x3DF0
    ctx->pc = 0x8433c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    // 0x8433cc: 0xaf805b24  sw          $zero, 0x5B24($gp)
    ctx->pc = 0x8433ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23332), GPR_U32(ctx, 0));
    // 0x8433d0: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x8433D0u;
    SET_GPR_U32(ctx, 31, 0x8433D8u);
    ctx->pc = 0x8433D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8433D0u;
    // 0x8433d4: 0xaf805b30  sw          $zero, 0x5B30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23344), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x8433D0u, 0x8433D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8433D8u;
label_8433d8:
    // 0x8433d8: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x8433d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x8433dc: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x8433DCu;
    SET_GPR_U32(ctx, 31, 0x8433E4u);
    ctx->pc = 0x8433E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8433DCu;
    // 0x8433e0: 0x2484c220  addiu       $a0, $a0, -0x3DE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x8433DCu, 0x8433E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8433E4u;
label_8433e4:
    // 0x8433e4: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x8433e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x8433e8: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x8433E8u;
    SET_GPR_U32(ctx, 31, 0x8433F0u);
    ctx->pc = 0x8433ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8433E8u;
    // 0x8433ec: 0x2484c230  addiu       $a0, $a0, -0x3DD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x8433E8u, 0x8433F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8433F0u;
label_8433f0:
    // 0x8433f0: 0xaf805b44  sw          $zero, 0x5B44($gp)
    ctx->pc = 0x8433f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23364), GPR_U32(ctx, 0));
    // 0x8433f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8433f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8433f8:
    // 0x8433f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8433f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8433fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8433FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8433FCu;
        // 0x843400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8433FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843404u;
    // 0x843404: 0x0  nop
    ctx->pc = 0x843404u;
    // NOP
    // 0x843408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x84340c: 0x93824de8  lbu         $v0, 0x4DE8($gp)
    ctx->pc = 0x84340cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19944)));
    // 0x843410: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x843410u;
    {
        const bool branch_taken_0x843410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843410u;
        // 0x843414: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843410) {
            ctx->pc = 0x843460u;
            goto label_843460;
        }
    }
    ctx->pc = 0x843418u;
    // 0x843418: 0x8f825b24  lw          $v0, 0x5B24($gp)
    ctx->pc = 0x843418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23332)));
    // 0x84341c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x84341Cu;
    {
        const bool branch_taken_0x84341c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84341Cu;
        // 0x843420: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84341c) {
            ctx->pc = 0x843464u;
            goto label_843464;
        }
    }
    ctx->pc = 0x843424u;
    // 0x843424: 0x8f825b30  lw          $v0, 0x5B30($gp)
    ctx->pc = 0x843424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23344)));
    // 0x843428: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x843428u;
    {
        const bool branch_taken_0x843428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843428u;
        // 0x84342c: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843428) {
            ctx->pc = 0x843464u;
            goto label_843464;
        }
    }
    ctx->pc = 0x843430u;
    // 0x843430: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x843430u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x843434: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x843434u;
    SET_GPR_U32(ctx, 31, 0x84343Cu);
    ctx->pc = 0x843438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843434u;
    // 0x843438: 0x2484c210  addiu       $a0, $a0, -0x3DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x843434u, 0x84343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84343Cu;
label_84343c:
    // 0x84343c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x84343cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x843440: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x843440u;
    SET_GPR_U32(ctx, 31, 0x843448u);
    ctx->pc = 0x843444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843440u;
    // 0x843444: 0x2484c220  addiu       $a0, $a0, -0x3DE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x843440u, 0x843448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843448u;
label_843448:
    // 0x843448: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x843448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x84344c: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x84344Cu;
    SET_GPR_U32(ctx, 31, 0x843454u);
    ctx->pc = 0x843450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84344Cu;
    // 0x843450: 0x2484c230  addiu       $a0, $a0, -0x3DD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x84344Cu, 0x843454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843454u;
label_843454:
    // 0x843454: 0xa3804de8  sb          $zero, 0x4DE8($gp)
    ctx->pc = 0x843454u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 19944), (uint8_t)GPR_U32(ctx, 0));
    // 0x843458: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x843458u;
    {
        const bool branch_taken_0x843458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843458u;
        // 0x84345c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843458) {
            ctx->pc = 0x843468u;
            goto label_843468;
        }
    }
    ctx->pc = 0x843460u;
label_843460:
    // 0x843460: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x843460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
label_843464:
    // 0x843464: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x843464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_843468:
    // 0x843468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x84346c: 0x3e00008  jr          $ra
    ctx->pc = 0x84346Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84346Cu;
        // 0x843470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84346Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843474u;
    // 0x843474: 0x0  nop
    ctx->pc = 0x843474u;
    // NOP
    // 0x843478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x84347c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x84347cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x843480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x843480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x843484: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x843484u;
    SET_GPR_U32(ctx, 31, 0x84348Cu);
    ctx->pc = 0x843488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843484u;
    // 0x843488: 0x2484c210  addiu       $a0, $a0, -0x3DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x843484u, 0x84348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84348Cu;
label_84348c:
    // 0x84348c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x84348cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843490: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x843490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843494: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x843494u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x843498: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x843498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84349c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x84349cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434a0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8434A0u;
    SET_GPR_U32(ctx, 31, 0x8434A8u);
    ctx->pc = 0x8434A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8434A0u;
    // 0x8434a4: 0xaf825b24  sw          $v0, 0x5B24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23332), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8434A0u, 0x8434A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8434A8u;
label_8434a8:
    // 0x8434a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8434a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8434ac: 0x24057ffa  addiu       $a1, $zero, 0x7FFA
    ctx->pc = 0x8434acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32762));
    // 0x8434b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8434b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8434b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434b8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8434B8u;
    SET_GPR_U32(ctx, 31, 0x8434C0u);
    ctx->pc = 0x8434BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8434B8u;
    // 0x8434bc: 0xaf825b44  sw          $v0, 0x5B44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23364), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8434B8u, 0x8434C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8434C0u;
label_8434c0:
    // 0x8434c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8434c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8434c4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x8434c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x8434c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8434c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8434ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434d0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8434D0u;
    SET_GPR_U32(ctx, 31, 0x8434D8u);
    ctx->pc = 0x8434D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8434D0u;
    // 0x8434d4: 0xaf825b4c  sw          $v0, 0x5B4C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23372), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8434D0u, 0x8434D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8434D8u;
label_8434d8:
    // 0x8434d8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x8434d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x8434dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8434dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434e0: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x8434e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x8434e4: 0xaf825b54  sw          $v0, 0x5B54($gp)
    ctx->pc = 0x8434e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23380), GPR_U32(ctx, 2));
    // 0x8434e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8434e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8434ec: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8434ECu;
    SET_GPR_U32(ctx, 31, 0x8434F4u);
    ctx->pc = 0x8434F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8434ECu;
    // 0x8434f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8434ECu, 0x8434F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8434F4u;
label_8434f4:
    // 0x8434f4: 0xaf825b50  sw          $v0, 0x5B50($gp)
    ctx->pc = 0x8434f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23376), GPR_U32(ctx, 2));
    // 0x8434f8: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x8434f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x8434fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8434fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_843500:
    // 0x843500: 0x8f835b4c  lw          $v1, 0x5B4C($gp)
    ctx->pc = 0x843500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23372)));
    // 0x843504: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x843504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x843508: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x843508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x84350c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x84350cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x843510: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x843510u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x843514: 0x2ca33ffd  sltiu       $v1, $a1, 0x3FFD
    ctx->pc = 0x843514u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16381) ? 1 : 0);
    // 0x843518: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x843518u;
    {
        const bool branch_taken_0x843518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x84351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843518u;
        // 0x84351c: 0xa4460000  sh          $a2, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843518) {
            ctx->pc = 0x843500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843500;
        }
    }
    ctx->pc = 0x843520u;
    // 0x843520: 0x8f825b50  lw          $v0, 0x5B50($gp)
    ctx->pc = 0x843520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23376)));
    // 0x843524: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x843524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x843528: 0x24063ffd  addiu       $a2, $zero, 0x3FFD
    ctx->pc = 0x843528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16381));
    // 0x84352c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x84352cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x843530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x843534: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x843534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x843538: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x843538u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x84353c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x84353cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843540: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x843540u;
    SET_GPR_U32(ctx, 31, 0x843548u);
    ctx->pc = 0x843544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843540u;
    // 0x843544: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x843540u, 0x843548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843548u;
label_843548:
    // 0x843548: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x843548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84354c: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x84354cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x843550: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x843550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843554: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x843554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843558: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x843558u;
    SET_GPR_U32(ctx, 31, 0x843560u);
    ctx->pc = 0x84355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843558u;
    // 0x84355c: 0xaf825b58  sw          $v0, 0x5B58($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23384), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x843558u, 0x843560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843560u;
label_843560:
    // 0x843560: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x843560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843564: 0x24050474  addiu       $a1, $zero, 0x474
    ctx->pc = 0x843564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1140));
    // 0x843568: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x843568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84356c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x84356cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843570: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x843570u;
    SET_GPR_U32(ctx, 31, 0x843578u);
    ctx->pc = 0x843574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843570u;
    // 0x843574: 0xaf825b5c  sw          $v0, 0x5B5C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23388), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x843570u, 0x843578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843578u;
label_843578:
    // 0x843578: 0xc2119fa  jal         func_8467E8
    ctx->pc = 0x843578u;
    SET_GPR_U32(ctx, 31, 0x843580u);
    ctx->pc = 0x84357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843578u;
    // 0x84357c: 0xaf825b68  sw          $v0, 0x5B68($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23400), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8467E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8467E8u, 0x843578u, 0x843580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843580u;
label_843580:
    // 0x843580: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x843580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843584: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x843584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x843588: 0x24633958  addiu       $v1, $v1, 0x3958
    ctx->pc = 0x843588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14680));
    // 0x84358c: 0xaf825ba0  sw          $v0, 0x5BA0($gp)
    ctx->pc = 0x84358cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23456), GPR_U32(ctx, 2));
    // 0x843590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x843594: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x843594u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843598: 0xaf835b28  sw          $v1, 0x5B28($gp)
    ctx->pc = 0x843598u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 3));
    // 0x84359c: 0xa7805b40  sh          $zero, 0x5B40($gp)
    ctx->pc = 0x84359cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435a0: 0xa7805b42  sh          $zero, 0x5B42($gp)
    ctx->pc = 0x8435a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435a4: 0xa7805b48  sh          $zero, 0x5B48($gp)
    ctx->pc = 0x8435a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23368), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435a8: 0xa7805b60  sh          $zero, 0x5B60($gp)
    ctx->pc = 0x8435a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23392), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435ac: 0xaf805b84  sw          $zero, 0x5B84($gp)
    ctx->pc = 0x8435acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 0));
    // 0x8435b0: 0xa7805b80  sh          $zero, 0x5B80($gp)
    ctx->pc = 0x8435b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435b4: 0xa7805b8a  sh          $zero, 0x5B8A($gp)
    ctx->pc = 0x8435b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435b8: 0xa7805b82  sh          $zero, 0x5B82($gp)
    ctx->pc = 0x8435b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435bc: 0x3e00008  jr          $ra
    ctx->pc = 0x8435BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8435C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8435BCu;
        // 0x8435c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8435BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8435C4u;
    // 0x8435c4: 0x0  nop
    ctx->pc = 0x8435c4u;
    // NOP
    // 0x8435c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8435c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8435cc: 0x8f845b68  lw          $a0, 0x5B68($gp)
    ctx->pc = 0x8435ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23400)));
    // 0x8435d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8435d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8435d4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435D4u;
    SET_GPR_U32(ctx, 31, 0x8435DCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435D4u, 0x8435DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435DCu;
label_8435dc:
    // 0x8435dc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435DCu;
    SET_GPR_U32(ctx, 31, 0x8435E4u);
    ctx->pc = 0x8435E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435DCu;
    // 0x8435e0: 0x8f845b5c  lw          $a0, 0x5B5C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23388)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435DCu, 0x8435E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435E4u;
label_8435e4:
    // 0x8435e4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435E4u;
    SET_GPR_U32(ctx, 31, 0x8435ECu);
    ctx->pc = 0x8435E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435E4u;
    // 0x8435e8: 0x8f845b58  lw          $a0, 0x5B58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435E4u, 0x8435ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435ECu;
label_8435ec:
    // 0x8435ec: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435ECu;
    SET_GPR_U32(ctx, 31, 0x8435F4u);
    ctx->pc = 0x8435F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435ECu;
    // 0x8435f0: 0x8f845b50  lw          $a0, 0x5B50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435ECu, 0x8435F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435F4u;
label_8435f4:
    // 0x8435f4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435F4u;
    SET_GPR_U32(ctx, 31, 0x8435FCu);
    ctx->pc = 0x8435F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435F4u;
    // 0x8435f8: 0x8f845b54  lw          $a0, 0x5B54($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435F4u, 0x8435FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435FCu;
label_8435fc:
    // 0x8435fc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435FCu;
    SET_GPR_U32(ctx, 31, 0x843604u);
    ctx->pc = 0x843600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435FCu;
    // 0x843600: 0x8f845b4c  lw          $a0, 0x5B4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435FCu, 0x843604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843604u;
label_843604:
    // 0x843604: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x843604u;
    SET_GPR_U32(ctx, 31, 0x84360Cu);
    ctx->pc = 0x843608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843604u;
    // 0x843608: 0x8f845b44  lw          $a0, 0x5B44($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x843604u, 0x84360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84360Cu;
label_84360c:
    // 0x84360c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x84360cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x843610: 0xaf805b44  sw          $zero, 0x5B44($gp)
    ctx->pc = 0x843610u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23364), GPR_U32(ctx, 0));
    // 0x843614: 0x2484c210  addiu       $a0, $a0, -0x3DF0
    ctx->pc = 0x843614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    // 0x843618: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x843618u;
    SET_GPR_U32(ctx, 31, 0x843620u);
    ctx->pc = 0x84361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843618u;
    // 0x84361c: 0xaf805b24  sw          $zero, 0x5B24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23332), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x843618u, 0x843620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843620u;
label_843620:
    // 0x843620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x843624: 0x3e00008  jr          $ra
    ctx->pc = 0x843624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843624u;
        // 0x843628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84362Cu;
    // 0x84362c: 0x0  nop
    ctx->pc = 0x84362cu;
    // NOP
    // 0x843630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x843630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x843634: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x843634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x843638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x843638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x84363c: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x84363cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x843640: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x843640u;
    {
        const bool branch_taken_0x843640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843640u;
        // 0x843644: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843640) {
            ctx->pc = 0x843664u;
            goto label_843664;
        }
    }
    ctx->pc = 0x843648u;
    // 0x843648: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x843648u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x84364c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x84364Cu;
    {
        const bool branch_taken_0x84364c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x84364c) {
            ctx->pc = 0x843650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x84364Cu;
            // 0x843650: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x843668u;
            goto label_843668;
        }
    }
    ctx->pc = 0x843654u;
    // 0x843654: 0xc210dbc  jal         func_8436F0
    ctx->pc = 0x843654u;
    SET_GPR_U32(ctx, 31, 0x84365Cu);
    ctx->pc = 0x8436F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8436F0u, 0x843654u, 0x84365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84365Cu;
label_84365c:
    // 0x84365c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x84365Cu;
    {
        const bool branch_taken_0x84365c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84365Cu;
        // 0x843660: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84365c) {
            ctx->pc = 0x8436E4u;
            goto label_8436e4;
        }
    }
    ctx->pc = 0x843664u;
label_843664:
    // 0x843664: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x843664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_843668:
    // 0x843668: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x843668u;
    SET_GPR_U32(ctx, 31, 0x843670u);
    ctx->pc = 0x84366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843668u;
    // 0x84366c: 0x2484c210  addiu       $a0, $a0, -0x3DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x843668u, 0x843670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843670u;
label_843670:
    // 0x843670: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x843670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x843674: 0xa7805b40  sh          $zero, 0x5B40($gp)
    ctx->pc = 0x843674u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 0));
    // 0x843678: 0xaf825b24  sw          $v0, 0x5B24($gp)
    ctx->pc = 0x843678u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23332), GPR_U32(ctx, 2));
    // 0x84367c: 0xa7805b42  sh          $zero, 0x5B42($gp)
    ctx->pc = 0x84367cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 0));
    // 0x843680: 0xa7805b48  sh          $zero, 0x5B48($gp)
    ctx->pc = 0x843680u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23368), (uint16_t)GPR_U32(ctx, 0));
    // 0x843684: 0xa7805b60  sh          $zero, 0x5B60($gp)
    ctx->pc = 0x843684u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23392), (uint16_t)GPR_U32(ctx, 0));
    // 0x843688: 0xaf805b84  sw          $zero, 0x5B84($gp)
    ctx->pc = 0x843688u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 0));
    // 0x84368c: 0xa7805b80  sh          $zero, 0x5B80($gp)
    ctx->pc = 0x84368cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 0));
    // 0x843690: 0xa7805b8a  sh          $zero, 0x5B8A($gp)
    ctx->pc = 0x843690u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 0));
    // 0x843694: 0xa7805b82  sh          $zero, 0x5B82($gp)
    ctx->pc = 0x843694u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 0));
    // 0x843698: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x843698u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x84369c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x84369Cu;
    {
        const bool branch_taken_0x84369c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8436A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84369Cu;
        // 0x8436a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84369c) {
            ctx->pc = 0x8436ACu;
            goto label_8436ac;
        }
    }
    ctx->pc = 0x8436A4u;
    // 0x8436a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8436A4u;
    {
        const bool branch_taken_0x8436a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8436A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8436A4u;
        // 0x8436a8: 0xa3825b20  sb          $v0, 0x5B20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 23328), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8436a4) {
            ctx->pc = 0x8436C8u;
            goto label_8436c8;
        }
    }
    ctx->pc = 0x8436ACu;
label_8436ac:
    // 0x8436ac: 0xa3805b20  sb          $zero, 0x5B20($gp)
    ctx->pc = 0x8436acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 23328), (uint8_t)GPR_U32(ctx, 0));
    // 0x8436b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8436b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8436b4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x8436b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x8436b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8436b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8436bc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8436BCu;
    SET_GPR_U32(ctx, 31, 0x8436C4u);
    ctx->pc = 0x8436C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8436BCu;
    // 0x8436c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8436BCu, 0x8436C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8436C4u;
label_8436c4:
    // 0x8436c4: 0xaf825b44  sw          $v0, 0x5B44($gp)
    ctx->pc = 0x8436c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23364), GPR_U32(ctx, 2));
label_8436c8:
    // 0x8436c8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x8436c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x8436cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8436ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8436d0: 0x24424330  addiu       $v0, $v0, 0x4330
    ctx->pc = 0x8436d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
    // 0x8436d4: 0xaf835ba0  sw          $v1, 0x5BA0($gp)
    ctx->pc = 0x8436d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23456), GPR_U32(ctx, 3));
    // 0x8436d8: 0xaf825b28  sw          $v0, 0x5B28($gp)
    ctx->pc = 0x8436d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 2));
    // 0x8436dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8436dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8436e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8436e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8436e4:
    // 0x8436e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8436e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8436e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8436E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8436ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8436E8u;
        // 0x8436ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8436E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8436F0u;
}
