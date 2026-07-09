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

// Function: FUN_00668660
// Address: 0x668660 - 0x66a4a8
void FUN_00668660_0x668660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00668660_0x668660");
#endif

    switch (ctx->pc) {
        case 0x6686acu: goto label_6686ac;
        case 0x6686bcu: goto label_6686bc;
        case 0x6686d0u: goto label_6686d0;
        case 0x668748u: goto label_668748;
        case 0x668764u: goto label_668764;
        case 0x6688e0u: goto label_6688e0;
        case 0x66890cu: goto label_66890c;
        case 0x66891cu: goto label_66891c;
        case 0x668948u: goto label_668948;
        case 0x668964u: goto label_668964;
        case 0x6689a8u: goto label_6689a8;
        case 0x6689d4u: goto label_6689d4;
        case 0x6689e4u: goto label_6689e4;
        case 0x668a10u: goto label_668a10;
        case 0x668a2cu: goto label_668a2c;
        case 0x668a78u: goto label_668a78;
        case 0x668a94u: goto label_668a94;
        case 0x668ac0u: goto label_668ac0;
        case 0x668af0u: goto label_668af0;
        case 0x668b24u: goto label_668b24;
        case 0x668b60u: goto label_668b60;
        case 0x668c28u: goto label_668c28;
        case 0x668cdcu: goto label_668cdc;
        case 0x668da0u: goto label_668da0;
        case 0x668e30u: goto label_668e30;
        case 0x668eccu: goto label_668ecc;
        case 0x668f74u: goto label_668f74;
        case 0x669204u: goto label_669204;
        case 0x669308u: goto label_669308;
        case 0x66941cu: goto label_66941c;
        case 0x6695fcu: goto label_6695fc;
        case 0x669770u: goto label_669770;
        case 0x669788u: goto label_669788;
        case 0x6697c0u: goto label_6697c0;
        case 0x6697f8u: goto label_6697f8;
        case 0x669838u: goto label_669838;
        case 0x66990cu: goto label_66990c;
        case 0x6699c0u: goto label_6699c0;
        case 0x669a88u: goto label_669a88;
        case 0x669b1cu: goto label_669b1c;
        case 0x669bb8u: goto label_669bb8;
        case 0x669c64u: goto label_669c64;
        case 0x669ef8u: goto label_669ef8;
        case 0x66a000u: goto label_66a000;
        case 0x66a114u: goto label_66a114;
        case 0x66a2f4u: goto label_66a2f4;
        case 0x66a468u: goto label_66a468;
        default: break;
    }

    ctx->pc = 0x668660u;

    // 0x668660: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x668660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x668664: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x668664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
    // 0x668668: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x668668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
    // 0x66866c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x66866cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668670: 0x7fb60220  sq          $s6, 0x220($sp)
    ctx->pc = 0x668670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 22));
    // 0x668674: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x668674u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668678: 0x7fb70210  sq          $s7, 0x210($sp)
    ctx->pc = 0x668678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 23));
    // 0x66867c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x66867cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668680: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x668680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
    // 0x668684: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x668684u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668688: 0x7fb50230  sq          $s5, 0x230($sp)
    ctx->pc = 0x668688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 21));
    // 0x66868c: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x66868cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
    // 0x668690: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x668690u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x668694: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x668694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
    // 0x668698: 0x7fbe0200  sq          $fp, 0x200($sp)
    ctx->pc = 0x668698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 30));
    // 0x66869c: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x66869cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x6686a0: 0xafa601c4  sw          $a2, 0x1C4($sp)
    ctx->pc = 0x6686a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 6));
    // 0x6686a4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6686A4u;
    SET_GPR_U32(ctx, 31, 0x6686ACu);
    ctx->pc = 0x6686A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6686A4u;
    // 0x6686a8: 0xafa001c8  sw          $zero, 0x1C8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6686A4u, 0x6686ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6686ACu;
label_6686ac:
    // 0x6686ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6686acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6686b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6686b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6686b4: 0xc194700  jal         func_651C00
    ctx->pc = 0x6686B4u;
    SET_GPR_U32(ctx, 31, 0x6686BCu);
    ctx->pc = 0x6686B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6686B4u;
    // 0x6686b8: 0x3084001f  andi        $a0, $a0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6686B4u, 0x6686BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6686BCu;
label_6686bc:
    // 0x6686bc: 0xafa201cc  sw          $v0, 0x1CC($sp)
    ctx->pc = 0x6686bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
    // 0x6686c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6686c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6686c4: 0x42142  srl         $a0, $a0, 5
    ctx->pc = 0x6686c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 5));
    // 0x6686c8: 0xc194700  jal         func_651C00
    ctx->pc = 0x6686C8u;
    SET_GPR_U32(ctx, 31, 0x6686D0u);
    ctx->pc = 0x6686CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6686C8u;
    // 0x6686cc: 0x3084001f  andi        $a0, $a0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6686C8u, 0x6686D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6686D0u;
label_6686d0:
    // 0x6686d0: 0xafa201d0  sw          $v0, 0x1D0($sp)
    ctx->pc = 0x6686d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 2));
    // 0x6686d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6686d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6686d8: 0x28282  srl         $s0, $v0, 10
    ctx->pc = 0x6686d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
    // 0x6686dc: 0x21b02  srl         $v1, $v0, 12
    ctx->pc = 0x6686dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x6686e0: 0x32100003  andi        $s0, $s0, 0x3
    ctx->pc = 0x6686e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x6686e4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x6686e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6686e8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6686e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6686ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6686ECu;
    {
        const bool branch_taken_0x6686ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6686F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6686ECu;
        // 0x6686f0: 0x30630003  andi        $v1, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6686ec) {
            ctx->pc = 0x668704u;
            goto label_668704;
        }
    }
    ctx->pc = 0x6686F4u;
    // 0x6686f4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6686f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6686f8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6686f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6686fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6686FCu;
    {
        const bool branch_taken_0x6686fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x668700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6686FCu;
        // 0x668700: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6686fc) {
            ctx->pc = 0x66870Cu;
            goto label_66870c;
        }
    }
    ctx->pc = 0x668704u;
label_668704:
    // 0x668704: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x668704u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668708: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x668708u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66870c:
    // 0x66870c: 0xafa001d8  sw          $zero, 0x1D8($sp)
    ctx->pc = 0x66870cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 0));
    // 0x668710: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x668710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x668714: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x668714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x668718: 0x16a2005f  bne         $s5, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x668718u;
    {
        const bool branch_taken_0x668718 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x66871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668718u;
        // 0x66871c: 0xafa001dc  sw          $zero, 0x1DC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668718) {
            ctx->pc = 0x668898u;
            goto label_668898;
        }
    }
    ctx->pc = 0x668720u;
    // 0x668720: 0x8fbe01dc  lw          $fp, 0x1DC($sp)
    ctx->pc = 0x668720u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x668724: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x668724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x668728: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x668728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66872c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x66872cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668730: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x668730u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668734: 0xafa301d4  sw          $v1, 0x1D4($sp)
    ctx->pc = 0x668734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 3));
    // 0x668738: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x668738u;
    {
        const bool branch_taken_0x668738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668738u;
        // 0x66873c: 0xafa301d8  sw          $v1, 0x1D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668738) {
            ctx->pc = 0x668898u;
            goto label_668898;
        }
    }
    ctx->pc = 0x668740u;
    // 0x668740: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x668740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x668744: 0x0  nop
    ctx->pc = 0x668744u;
    // NOP
label_668748:
    // 0x668748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x668748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66874c: 0x24453998  addiu       $a1, $v0, 0x3998
    ctx->pc = 0x66874cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14744));
    // 0x668750: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x668750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668754: 0x27a701b4  addiu       $a3, $sp, 0x1B4
    ctx->pc = 0x668754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x668758: 0x27a801b8  addiu       $t0, $sp, 0x1B8
    ctx->pc = 0x668758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x66875c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66875Cu;
    SET_GPR_U32(ctx, 31, 0x668764u);
    ctx->pc = 0x668760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66875Cu;
    // 0x668760: 0x27a901b0  addiu       $t1, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66875Cu, 0x668764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668764u;
label_668764:
    // 0x668764: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x668764u;
    {
        const bool branch_taken_0x668764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x668768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668764u;
        // 0x668768: 0xafa201c8  sw          $v0, 0x1C8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668764) {
            ctx->pc = 0x668848u;
            goto label_668848;
        }
    }
    ctx->pc = 0x66876Cu;
    // 0x66876c: 0x8fa201b4  lw          $v0, 0x1B4($sp)
    ctx->pc = 0x66876cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x668770: 0x54570043  bnel        $v0, $s7, . + 4 + (0x43 << 2)
    ctx->pc = 0x668770u;
    {
        const bool branch_taken_0x668770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x668770) {
            ctx->pc = 0x668774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668770u;
            // 0x668774: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x668880u;
            goto label_668880;
        }
    }
    ctx->pc = 0x668778u;
    // 0x668778: 0x93a301b0  lbu         $v1, 0x1B0($sp)
    ctx->pc = 0x668778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x66877c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x66877cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x668780: 0x5462003f  bnel        $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x668780u;
    {
        const bool branch_taken_0x668780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x668780) {
            ctx->pc = 0x668784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668780u;
            // 0x668784: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x668880u;
            goto label_668880;
        }
    }
    ctx->pc = 0x668788u;
    // 0x668788: 0x97a301ba  lhu         $v1, 0x1BA($sp)
    ctx->pc = 0x668788u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 442)));
    // 0x66878c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x66878cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x668790: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x668790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x668794: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x668794u;
    {
        const bool branch_taken_0x668794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x668798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668794u;
        // 0x668798: 0x250102b  sltu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x668794) {
            ctx->pc = 0x668840u;
            goto label_668840;
        }
    }
    ctx->pc = 0x66879Cu;
    // 0x66879c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x66879Cu;
    {
        const bool branch_taken_0x66879c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66879c) {
            ctx->pc = 0x6687ECu;
            goto label_6687ec;
        }
    }
    ctx->pc = 0x6687A4u;
    // 0x6687a4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6687A4u;
    {
        const bool branch_taken_0x6687a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6687A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6687A4u;
        // 0x6687a8: 0x8fa301d8  lw          $v1, 0x1D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6687a4) {
            ctx->pc = 0x6687C8u;
            goto label_6687c8;
        }
    }
    ctx->pc = 0x6687ACu;
    // 0x6687ac: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x6687acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x6687b0: 0x97a501b8  lhu         $a1, 0x1B8($sp)
    ctx->pc = 0x6687b0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x6687b4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6687b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6687b8: 0x27c40001  addiu       $a0, $fp, 0x1
    ctx->pc = 0x6687b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x6687bc: 0xac650040  sw          $a1, 0x40($v1)
    ctx->pc = 0x6687bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 5));
    // 0x6687c0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6687C0u;
    {
        const bool branch_taken_0x6687c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6687C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6687C0u;
        // 0x6687c4: 0x309e00ff  andi        $fp, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6687c0) {
            ctx->pc = 0x668880u;
            goto label_668880;
        }
    }
    ctx->pc = 0x6687C8u;
label_6687c8:
    // 0x6687c8: 0x97a501b8  lhu         $a1, 0x1B8($sp)
    ctx->pc = 0x6687c8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x6687cc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x6687ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6687d0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6687d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6687d4: 0x8fa201d8  lw          $v0, 0x1D8($sp)
    ctx->pc = 0x6687d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x6687d8: 0xac650060  sw          $a1, 0x60($v1)
    ctx->pc = 0x6687d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 5));
    // 0x6687dc: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x6687dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6687e0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6687e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6687e4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6687E4u;
    {
        const bool branch_taken_0x6687e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6687E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6687E4u;
        // 0x6687e8: 0xafa401d8  sw          $a0, 0x1D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6687e4) {
            ctx->pc = 0x668880u;
            goto label_668880;
        }
    }
    ctx->pc = 0x6687ECu;
label_6687ec:
    // 0x6687ec: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6687ECu;
    {
        const bool branch_taken_0x6687ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6687F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6687ECu;
        // 0x6687f0: 0x8fa301dc  lw          $v1, 0x1DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6687ec) {
            ctx->pc = 0x66881Cu;
            goto label_66881c;
        }
    }
    ctx->pc = 0x6687F4u;
    // 0x6687f4: 0x8fa301d4  lw          $v1, 0x1D4($sp)
    ctx->pc = 0x6687f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x6687f8: 0x97a501b8  lhu         $a1, 0x1B8($sp)
    ctx->pc = 0x6687f8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x6687fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x6687fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x668800: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x668800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x668804: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x668804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x668808: 0xac650050  sw          $a1, 0x50($v1)
    ctx->pc = 0x668808u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 5));
    // 0x66880c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66880cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x668810: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x668810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x668814: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x668814u;
    {
        const bool branch_taken_0x668814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668814u;
        // 0x668818: 0xafa401d4  sw          $a0, 0x1D4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668814) {
            ctx->pc = 0x668880u;
            goto label_668880;
        }
    }
    ctx->pc = 0x66881Cu;
label_66881c:
    // 0x66881c: 0x97a501b8  lhu         $a1, 0x1B8($sp)
    ctx->pc = 0x66881cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x668820: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x668820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x668824: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x668824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x668828: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x668828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x66882c: 0xac650070  sw          $a1, 0x70($v1)
    ctx->pc = 0x66882cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 5));
    // 0x668830: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x668830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x668834: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x668834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x668838: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x668838u;
    {
        const bool branch_taken_0x668838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668838u;
        // 0x66883c: 0xafa401dc  sw          $a0, 0x1DC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668838) {
            ctx->pc = 0x668880u;
            goto label_668880;
        }
    }
    ctx->pc = 0x668840u;
label_668840:
    // 0x668840: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x668840u;
    {
        const bool branch_taken_0x668840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668840u;
        // 0x668844: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668840) {
            ctx->pc = 0x668880u;
            goto label_668880;
        }
    }
    ctx->pc = 0x668848u;
label_668848:
    // 0x668848: 0x8fa401c8  lw          $a0, 0x1C8($sp)
    ctx->pc = 0x668848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x66884c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x66884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x668850: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x668850u;
    {
        const bool branch_taken_0x668850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x668854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668850u;
        // 0x668854: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668850) {
            ctx->pc = 0x66886Cu;
            goto label_66886c;
        }
    }
    ctx->pc = 0x668858u;
    // 0x668858: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x668858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x66885c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66885Cu;
    {
        const bool branch_taken_0x66885c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x668860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66885Cu;
        // 0x668860: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66885c) {
            ctx->pc = 0x66886Cu;
            goto label_66886c;
        }
    }
    ctx->pc = 0x668864u;
    // 0x668864: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x668864u;
    {
        const bool branch_taken_0x668864 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x668868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668864u;
        // 0x668868: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668864) {
            ctx->pc = 0x668874u;
            goto label_668874;
        }
    }
    ctx->pc = 0x66886Cu;
label_66886c:
    // 0x66886c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66886cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x668870: 0x8fa201c8  lw          $v0, 0x1C8($sp)
    ctx->pc = 0x668870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
label_668874:
    // 0x668874: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x668874u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668878: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x668878u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x66887c: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x66887cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
label_668880:
    // 0x668880: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x668880u;
    {
        const bool branch_taken_0x668880 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x668884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668880u;
        // 0x668884: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668880) {
            ctx->pc = 0x668898u;
            goto label_668898;
        }
    }
    ctx->pc = 0x668888u;
    // 0x668888: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x668888u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x66888c: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x66888cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x668890: 0x1460ffad  bnez        $v1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x668890u;
    {
        const bool branch_taken_0x668890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x668894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668890u;
        // 0x668894: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668890) {
            ctx->pc = 0x668748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_668748;
        }
    }
    ctx->pc = 0x668898u;
label_668898:
    // 0x668898: 0x8fa301c8  lw          $v1, 0x1C8($sp)
    ctx->pc = 0x668898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x66889c: 0x546006f5  bnel        $v1, $zero, . + 4 + (0x6F5 << 2)
    ctx->pc = 0x66889Cu;
    {
        const bool branch_taken_0x66889c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66889c) {
            ctx->pc = 0x6688A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66889Cu;
            // 0x6688a0: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A474u;
            goto label_66a474;
        }
    }
    ctx->pc = 0x6688A4u;
    // 0x6688a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6688a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6688a8: 0x16a20067  bne         $s5, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x6688A8u;
    {
        const bool branch_taken_0x6688a8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x6688ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6688A8u;
        // 0x6688ac: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6688a8) {
            ctx->pc = 0x668A48u;
            goto label_668a48;
        }
    }
    ctx->pc = 0x6688B0u;
    // 0x6688b0: 0x7e102b  sltu        $v0, $v1, $fp
    ctx->pc = 0x6688b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x6688b4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6688B4u;
    {
        const bool branch_taken_0x6688b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6688B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6688B4u;
        // 0x6688b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6688b4) {
            ctx->pc = 0x668978u;
            goto label_668978;
        }
    }
    ctx->pc = 0x6688BCu;
    // 0x6688bc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x6688bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6688c0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x6688c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6688c4: 0xafa401e0  sw          $a0, 0x1E0($sp)
    ctx->pc = 0x6688c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 4));
    // 0x6688c8: 0x27b301a0  addiu       $s3, $sp, 0x1A0
    ctx->pc = 0x6688c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x6688cc: 0xafa201ec  sw          $v0, 0x1EC($sp)
    ctx->pc = 0x6688ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 2));
    // 0x6688d0: 0x27b400c0  addiu       $s4, $sp, 0xC0
    ctx->pc = 0x6688d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6688d4: 0x2417001b  addiu       $s7, $zero, 0x1B
    ctx->pc = 0x6688d4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x6688d8: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x6688d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x6688dc: 0x0  nop
    ctx->pc = 0x6688dcu;
    // NOP
label_6688e0:
    // 0x6688e0: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x6688e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6688e4: 0xafa001bc  sw          $zero, 0x1BC($sp)
    ctx->pc = 0x6688e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 0));
    // 0x6688e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6688e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6688ec: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x6688ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6688f0: 0x27a601bc  addiu       $a2, $sp, 0x1BC
    ctx->pc = 0x6688f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x6688f4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x6688f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6688f8: 0x27a70180  addiu       $a3, $sp, 0x180
    ctx->pc = 0x6688f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x6688fc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6688fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x668900: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x668900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668904: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x668904u;
    SET_GPR_U32(ctx, 31, 0x66890Cu);
    ctx->pc = 0x668908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668904u;
    // 0x668908: 0x244539f0  addiu       $a1, $v0, 0x39F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x668904u, 0x66890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66890Cu;
label_66890c:
    // 0x66890c: 0x8fa501bc  lw          $a1, 0x1BC($sp)
    ctx->pc = 0x66890cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x668910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x668910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668914: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x668914u;
    SET_GPR_U32(ctx, 31, 0x66891Cu);
    ctx->pc = 0x668918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668914u;
    // 0x668918: 0xafa201c8  sw          $v0, 0x1C8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x668914u, 0x66891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66891Cu;
label_66891c:
    // 0x66891c: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x66891cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x668920: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x668920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x668924: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x668924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x668928: 0x8fa401c8  lw          $a0, 0x1C8($sp)
    ctx->pc = 0x668928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x66892c: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x66892Cu;
    {
        const bool branch_taken_0x66892c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x668930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66892Cu;
        // 0x668930: 0x83a60180  lb          $a2, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66892c) {
            ctx->pc = 0x668978u;
            goto label_668978;
        }
    }
    ctx->pc = 0x668934u;
    // 0x668934: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x668934u;
    {
        const bool branch_taken_0x668934 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x668938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668934u;
        // 0x668938: 0x2571018  mult        $v0, $s2, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x668934) {
            ctx->pc = 0x668950u;
            goto label_668950;
        }
    }
    ctx->pc = 0x66893Cu;
    // 0x66893c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x66893cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668940: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x668940u;
    SET_GPR_U32(ctx, 31, 0x668948u);
    ctx->pc = 0x668944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668940u;
    // 0x668944: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x668940u, 0x668948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668948u;
label_668948:
    // 0x668948: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x668948u;
    {
        const bool branch_taken_0x668948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668948u;
        // 0x66894c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668948) {
            ctx->pc = 0x668968u;
            goto label_668968;
        }
    }
    ctx->pc = 0x668950u;
label_668950:
    // 0x668950: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x668950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x668954: 0x24657b60  addiu       $a1, $v1, 0x7B60
    ctx->pc = 0x668954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 31584));
    // 0x668958: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x668958u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66895c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x66895Cu;
    SET_GPR_U32(ctx, 31, 0x668964u);
    ctx->pc = 0x668960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66895Cu;
    // 0x668960: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x66895Cu, 0x668964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668964u;
label_668964:
    // 0x668964: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x668964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_668968:
    // 0x668968: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x668968u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x66896c: 0x25e182b  sltu        $v1, $s2, $fp
    ctx->pc = 0x66896cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x668970: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x668970u;
    {
        const bool branch_taken_0x668970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x668974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668970u;
        // 0x668974: 0x8fa301e0  lw          $v1, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668970) {
            ctx->pc = 0x6688E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6688e0;
        }
    }
    ctx->pc = 0x668978u;
label_668978:
    // 0x668978: 0x8fa401d4  lw          $a0, 0x1D4($sp)
    ctx->pc = 0x668978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x66897c: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x66897Cu;
    {
        const bool branch_taken_0x66897c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x668980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66897Cu;
        // 0x668980: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66897c) {
            ctx->pc = 0x668A44u;
            goto label_668a44;
        }
    }
    ctx->pc = 0x668984u;
    // 0x668984: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x668984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x668988: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x668988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x66898c: 0xafa201e4  sw          $v0, 0x1E4($sp)
    ctx->pc = 0x66898cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 2));
    // 0x668990: 0x27b301a0  addiu       $s3, $sp, 0x1A0
    ctx->pc = 0x668990u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x668994: 0xafa301e8  sw          $v1, 0x1E8($sp)
    ctx->pc = 0x668994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 3));
    // 0x668998: 0x27b40120  addiu       $s4, $sp, 0x120
    ctx->pc = 0x668998u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x66899c: 0x2417001b  addiu       $s7, $zero, 0x1B
    ctx->pc = 0x66899cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x6689a0: 0x8fa401e4  lw          $a0, 0x1E4($sp)
    ctx->pc = 0x6689a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x6689a4: 0x0  nop
    ctx->pc = 0x6689a4u;
    // NOP
label_6689a8:
    // 0x6689a8: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x6689a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6689ac: 0xafa001c0  sw          $zero, 0x1C0($sp)
    ctx->pc = 0x6689acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 0));
    // 0x6689b0: 0x27a601c0  addiu       $a2, $sp, 0x1C0
    ctx->pc = 0x6689b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x6689b4: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x6689b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6689b8: 0x27a70180  addiu       $a3, $sp, 0x180
    ctx->pc = 0x6689b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x6689bc: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x6689bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6689c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6689c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6689c4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6689c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6689c8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6689c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6689cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6689CCu;
    SET_GPR_U32(ctx, 31, 0x6689D4u);
    ctx->pc = 0x6689D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6689CCu;
    // 0x6689d0: 0x244539f0  addiu       $a1, $v0, 0x39F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6689CCu, 0x6689D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6689D4u;
label_6689d4:
    // 0x6689d4: 0x8fa501c0  lw          $a1, 0x1C0($sp)
    ctx->pc = 0x6689d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x6689d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6689d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6689dc: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x6689DCu;
    SET_GPR_U32(ctx, 31, 0x6689E4u);
    ctx->pc = 0x6689E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6689DCu;
    // 0x6689e0: 0xafa201c8  sw          $v0, 0x1C8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x6689DCu, 0x6689E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6689E4u;
label_6689e4:
    // 0x6689e4: 0x8fa301e8  lw          $v1, 0x1E8($sp)
    ctx->pc = 0x6689e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x6689e8: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x6689e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6689ec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6689ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6689f0: 0x8fa401c8  lw          $a0, 0x1C8($sp)
    ctx->pc = 0x6689f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x6689f4: 0x1480069e  bnez        $a0, . + 4 + (0x69E << 2)
    ctx->pc = 0x6689F4u;
    {
        const bool branch_taken_0x6689f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6689F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6689F4u;
        // 0x6689f8: 0x83a60180  lb          $a2, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6689f4) {
            ctx->pc = 0x66A470u;
            goto label_66a470;
        }
    }
    ctx->pc = 0x6689FCu;
    // 0x6689fc: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6689FCu;
    {
        const bool branch_taken_0x6689fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x668A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6689FCu;
        // 0x668a00: 0x2571018  mult        $v0, $s2, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6689fc) {
            ctx->pc = 0x668A18u;
            goto label_668a18;
        }
    }
    ctx->pc = 0x668A04u;
    // 0x668a04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x668a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668a08: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x668A08u;
    SET_GPR_U32(ctx, 31, 0x668A10u);
    ctx->pc = 0x668A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668A08u;
    // 0x668a0c: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x668A08u, 0x668A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668A10u;
label_668a10:
    // 0x668a10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x668A10u;
    {
        const bool branch_taken_0x668a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668A10u;
        // 0x668a14: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668a10) {
            ctx->pc = 0x668A30u;
            goto label_668a30;
        }
    }
    ctx->pc = 0x668A18u;
label_668a18:
    // 0x668a18: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x668a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x668a1c: 0x24657b60  addiu       $a1, $v1, 0x7B60
    ctx->pc = 0x668a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 31584));
    // 0x668a20: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x668a20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668a24: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668A24u;
    SET_GPR_U32(ctx, 31, 0x668A2Cu);
    ctx->pc = 0x668A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668A24u;
    // 0x668a28: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668A24u, 0x668A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668A2Cu;
label_668a2c:
    // 0x668a2c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x668a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_668a30:
    // 0x668a30: 0x8fa401d4  lw          $a0, 0x1D4($sp)
    ctx->pc = 0x668a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x668a34: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x668a34u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x668a38: 0x244182b  sltu        $v1, $s2, $a0
    ctx->pc = 0x668a38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x668a3c: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x668A3Cu;
    {
        const bool branch_taken_0x668a3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x668A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668A3Cu;
        // 0x668a40: 0x8fa401e4  lw          $a0, 0x1E4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668a3c) {
            ctx->pc = 0x6689A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6689a8;
        }
    }
    ctx->pc = 0x668A44u;
label_668a44:
    // 0x668a44: 0x8fa201c8  lw          $v0, 0x1C8($sp)
    ctx->pc = 0x668a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
label_668a48:
    // 0x668a48: 0x5440068a  bnel        $v0, $zero, . + 4 + (0x68A << 2)
    ctx->pc = 0x668A48u;
    {
        const bool branch_taken_0x668a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x668a48) {
            ctx->pc = 0x668A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668A48u;
            // 0x668a4c: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A474u;
            goto label_66a474;
        }
    }
    ctx->pc = 0x668A50u;
    // 0x668a50: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x668a50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x668a54: 0x16b20011  bne         $s5, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x668A54u;
    {
        const bool branch_taken_0x668a54 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 18));
        ctx->pc = 0x668A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668A54u;
        // 0x668a58: 0x8fa301c8  lw          $v1, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668a54) {
            ctx->pc = 0x668A9Cu;
            goto label_668a9c;
        }
    }
    ctx->pc = 0x668A5Cu;
    // 0x668a5c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x668a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x668a60: 0x8fa701cc  lw          $a3, 0x1CC($sp)
    ctx->pc = 0x668a60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x668a64: 0x245034e0  addiu       $s0, $v0, 0x34E0
    ctx->pc = 0x668a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13536));
    // 0x668a68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x668a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668a6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x668a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668a70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x668A70u;
    SET_GPR_U32(ctx, 31, 0x668A78u);
    ctx->pc = 0x668A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668A70u;
    // 0x668a74: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x668A70u, 0x668A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668A78u;
label_668a78:
    // 0x668a78: 0x1440067d  bnez        $v0, . + 4 + (0x67D << 2)
    ctx->pc = 0x668A78u;
    {
        const bool branch_taken_0x668a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x668A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668A78u;
        // 0x668a7c: 0xafa201c8  sw          $v0, 0x1C8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668a78) {
            ctx->pc = 0x66A470u;
            goto label_66a470;
        }
    }
    ctx->pc = 0x668A80u;
    // 0x668a80: 0x8fa701d0  lw          $a3, 0x1D0($sp)
    ctx->pc = 0x668a80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x668a84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x668a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x668a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668a8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x668A8Cu;
    SET_GPR_U32(ctx, 31, 0x668A94u);
    ctx->pc = 0x668A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668A8Cu;
    // 0x668a90: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x668A8Cu, 0x668A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668A94u;
label_668a94:
    // 0x668a94: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x668a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    // 0x668a98: 0x8fa301c8  lw          $v1, 0x1C8($sp)
    ctx->pc = 0x668a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
label_668a9c:
    // 0x668a9c: 0x54600675  bnel        $v1, $zero, . + 4 + (0x675 << 2)
    ctx->pc = 0x668A9Cu;
    {
        const bool branch_taken_0x668a9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x668a9c) {
            ctx->pc = 0x668AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668A9Cu;
            // 0x668aa0: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A474u;
            goto label_66a474;
        }
    }
    ctx->pc = 0x668AA4u;
    // 0x668aa4: 0x56b20673  bnel        $s5, $s2, . + 4 + (0x673 << 2)
    ctx->pc = 0x668AA4u;
    {
        const bool branch_taken_0x668aa4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 18));
        if (branch_taken_0x668aa4) {
            ctx->pc = 0x668AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668AA4u;
            // 0x668aa8: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A474u;
            goto label_66a474;
        }
    }
    ctx->pc = 0x668AACu;
    // 0x668aac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x668aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x668ab0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668ab4: 0x24a53a50  addiu       $a1, $a1, 0x3A50
    ctx->pc = 0x668ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14928));
    // 0x668ab8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668AB8u;
    SET_GPR_U32(ctx, 31, 0x668AC0u);
    ctx->pc = 0x668ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668AB8u;
    // 0x668abc: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668AB8u, 0x668AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668AC0u;
label_668ac0:
    // 0x668ac0: 0x8fa401d8  lw          $a0, 0x1D8($sp)
    ctx->pc = 0x668ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x668ac4: 0x14800028  bnez        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x668AC4u;
    {
        const bool branch_taken_0x668ac4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x668AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668AC4u;
        // 0x668ac8: 0x8fa201d8  lw          $v0, 0x1D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668ac4) {
            ctx->pc = 0x668B68u;
            goto label_668b68;
        }
    }
    ctx->pc = 0x668ACCu;
    // 0x668acc: 0x17d5000a  bne         $fp, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x668ACCu;
    {
        const bool branch_taken_0x668acc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 21));
        ctx->pc = 0x668AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668ACCu;
        // 0x668ad0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668acc) {
            ctx->pc = 0x668AF8u;
            goto label_668af8;
        }
    }
    ctx->pc = 0x668AD4u;
    // 0x668ad4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x668ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x668ad8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x668ad8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x668adc: 0x24a53a68  addiu       $a1, $a1, 0x3A68
    ctx->pc = 0x668adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14952));
    // 0x668ae0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668ae4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x668ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668ae8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668AE8u;
    SET_GPR_U32(ctx, 31, 0x668AF0u);
    ctx->pc = 0x668AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668AE8u;
    // 0x668aec: 0x27a700c0  addiu       $a3, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668AE8u, 0x668AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668AF0u;
label_668af0:
    // 0x668af0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x668AF0u;
    {
        const bool branch_taken_0x668af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668AF0u;
        // 0x668af4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668af0) {
            ctx->pc = 0x668B28u;
            goto label_668b28;
        }
    }
    ctx->pc = 0x668AF8u;
label_668af8:
    // 0x668af8: 0x17c2000b  bne         $fp, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x668AF8u;
    {
        const bool branch_taken_0x668af8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x668AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668AF8u;
        // 0x668afc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668af8) {
            ctx->pc = 0x668B28u;
            goto label_668b28;
        }
    }
    ctx->pc = 0x668B00u;
    // 0x668b00: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x668b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x668b04: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x668b04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x668b08: 0x8faa0024  lw          $t2, 0x24($sp)
    ctx->pc = 0x668b08u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x668b0c: 0x24a53a78  addiu       $a1, $a1, 0x3A78
    ctx->pc = 0x668b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14968));
    // 0x668b10: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668b14: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x668b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668b18: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x668b18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x668b1c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668B1Cu;
    SET_GPR_U32(ctx, 31, 0x668B24u);
    ctx->pc = 0x668B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668B1Cu;
    // 0x668b20: 0x27a900db  addiu       $t1, $sp, 0xDB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 219));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668B1Cu, 0x668B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668B24u;
label_668b24:
    // 0x668b24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x668b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_668b28:
    // 0x668b28: 0x17c20312  bne         $fp, $v0, . + 4 + (0x312 << 2)
    ctx->pc = 0x668B28u;
    {
        const bool branch_taken_0x668b28 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x668B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668B28u;
        // 0x668b2c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668b28) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668B30u;
    // 0x668b30: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x668b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x668b34: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x668b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x668b38: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x668b38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x668b3c: 0x24a53a90  addiu       $a1, $a1, 0x3A90
    ctx->pc = 0x668b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14992));
    // 0x668b40: 0x8faa0024  lw          $t2, 0x24($sp)
    ctx->pc = 0x668b40u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x668b44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668b48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x668b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x668b4c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x668b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668b50: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x668b50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x668b54: 0x27a900db  addiu       $t1, $sp, 0xDB
    ctx->pc = 0x668b54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 219));
    // 0x668b58: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668B58u;
    SET_GPR_U32(ctx, 31, 0x668B60u);
    ctx->pc = 0x668B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668B58u;
    // 0x668b5c: 0x27ab00f6  addiu       $t3, $sp, 0xF6 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668B58u, 0x668B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668B60u;
label_668b60:
    // 0x668b60: 0x10000304  b           . + 4 + (0x304 << 2)
    ctx->pc = 0x668B60u;
    {
        const bool branch_taken_0x668b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668B60u;
        // 0x668b64: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668b60) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668B68u;
label_668b68:
    // 0x668b68: 0x14550104  bne         $v0, $s5, . + 4 + (0x104 << 2)
    ctx->pc = 0x668B68u;
    {
        const bool branch_taken_0x668b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x668B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668B68u;
        // 0x668b6c: 0x8fa301d8  lw          $v1, 0x1D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668b68) {
            ctx->pc = 0x668F7Cu;
            goto label_668f7c;
        }
    }
    ctx->pc = 0x668B70u;
    // 0x668b70: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x668b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x668b74: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x668b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x668b78: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x668B78u;
    {
        const bool branch_taken_0x668b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x668B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668B78u;
        // 0x668b7c: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668b78) {
            ctx->pc = 0x668B88u;
            goto label_668b88;
        }
    }
    ctx->pc = 0x668B80u;
    // 0x668b80: 0x14620089  bne         $v1, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x668B80u;
    {
        const bool branch_taken_0x668b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x668b80) {
            ctx->pc = 0x668DA8u;
            goto label_668da8;
        }
    }
    ctx->pc = 0x668B88u;
label_668b88:
    // 0x668b88: 0x17c00029  bnez        $fp, . + 4 + (0x29 << 2)
    ctx->pc = 0x668B88u;
    {
        const bool branch_taken_0x668b88 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x668B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668B88u;
        // 0x668b8c: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668b88) {
            ctx->pc = 0x668C30u;
            goto label_668c30;
        }
    }
    ctx->pc = 0x668B90u;
    // 0x668b90: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x668b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668b94: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x668b94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x668b98: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668B98u;
    {
        const bool branch_taken_0x668b98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668b98) {
            ctx->pc = 0x668B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668B98u;
            // 0x668b9c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668BA0u;
            goto label_668ba0;
        }
    }
    ctx->pc = 0x668BA0u;
label_668ba0:
    // 0x668ba0: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x668ba0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x668ba4: 0x24853ab8  addiu       $a1, $a0, 0x3AB8
    ctx->pc = 0x668ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15032));
    // 0x668ba8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x668ba8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668bac: 0x1810  mfhi        $v1
    ctx->pc = 0x668bacu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x668bb0: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x668bb0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x668bb4: 0x2010  mfhi        $a0
    ctx->pc = 0x668bb4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x668bb8: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x668bb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x668bbc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x668BBCu;
    {
        const bool branch_taken_0x668bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x668BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668BBCu;
        // 0x668bc0: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668bbc) {
            ctx->pc = 0x668C00u;
            goto label_668c00;
        }
    }
    ctx->pc = 0x668BC4u;
    // 0x668bc4: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x668bc4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x668bc8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x668bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668bcc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668BCCu;
    {
        const bool branch_taken_0x668bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x668bcc) {
            ctx->pc = 0x668BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668BCCu;
            // 0x668bd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668BD4u;
            goto label_668bd4;
        }
    }
    ctx->pc = 0x668BD4u;
label_668bd4:
    // 0x668bd4: 0x1812  mflo        $v1
    ctx->pc = 0x668bd4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668bd8: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x668BD8u;
    {
        const bool branch_taken_0x668bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x668BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668BD8u;
        // 0x668bdc: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668bd8) {
            ctx->pc = 0x668C00u;
            goto label_668c00;
        }
    }
    ctx->pc = 0x668BE0u;
    // 0x668be0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x668be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x668be4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668BE4u;
    {
        const bool branch_taken_0x668be4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668be4) {
            ctx->pc = 0x668BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668BE4u;
            // 0x668be8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668BECu;
            goto label_668bec;
        }
    }
    ctx->pc = 0x668BECu;
label_668bec:
    // 0x668bec: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x668becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x668bf0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x668bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668bf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x668bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x668bf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x668BF8u;
    {
        const bool branch_taken_0x668bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668BF8u;
        // 0x668bfc: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668bf8) {
            ctx->pc = 0x668C08u;
            goto label_668c08;
        }
    }
    ctx->pc = 0x668C00u;
label_668c00:
    // 0x668c00: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x668c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x668c04: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x668c04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_668c08:
    // 0x668c08: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x668c08u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x668c0c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668C0Cu;
    {
        const bool branch_taken_0x668c0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668c0c) {
            ctx->pc = 0x668C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668C0Cu;
            // 0x668c10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668C14u;
            goto label_668c14;
        }
    }
    ctx->pc = 0x668C14u;
label_668c14:
    // 0x668c14: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668c18: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x668c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668c1c: 0x4812  mflo        $t1
    ctx->pc = 0x668c1cu;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x668c20: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668C20u;
    SET_GPR_U32(ctx, 31, 0x668C28u);
    ctx->pc = 0x668C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668C20u;
    // 0x668c24: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668C20u, 0x668C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668C28u;
label_668c28:
    // 0x668c28: 0x100002d2  b           . + 4 + (0x2D2 << 2)
    ctx->pc = 0x668C28u;
    {
        const bool branch_taken_0x668c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668C28u;
        // 0x668c2c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668c28) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668C30u;
label_668c30:
    // 0x668c30: 0x17d5002c  bne         $fp, $s5, . + 4 + (0x2C << 2)
    ctx->pc = 0x668C30u;
    {
        const bool branch_taken_0x668c30 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 21));
        ctx->pc = 0x668C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668C30u;
        // 0x668c34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668c30) {
            ctx->pc = 0x668CE4u;
            goto label_668ce4;
        }
    }
    ctx->pc = 0x668C38u;
    // 0x668c38: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x668c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x668c3c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x668c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668c40: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x668c40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x668c44: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668C44u;
    {
        const bool branch_taken_0x668c44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668c44) {
            ctx->pc = 0x668C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668C44u;
            // 0x668c48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668C4Cu;
            goto label_668c4c;
        }
    }
    ctx->pc = 0x668C4Cu;
label_668c4c:
    // 0x668c4c: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x668c4cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x668c50: 0x24853ad8  addiu       $a1, $a0, 0x3AD8
    ctx->pc = 0x668c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15064));
    // 0x668c54: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x668c54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668c58: 0x1810  mfhi        $v1
    ctx->pc = 0x668c58u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x668c5c: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x668c5cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x668c60: 0x2010  mfhi        $a0
    ctx->pc = 0x668c60u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x668c64: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x668c64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x668c68: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x668C68u;
    {
        const bool branch_taken_0x668c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x668C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668C68u;
        // 0x668c6c: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668c68) {
            ctx->pc = 0x668CACu;
            goto label_668cac;
        }
    }
    ctx->pc = 0x668C70u;
    // 0x668c70: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x668c70u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x668c74: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x668c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668c78: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668C78u;
    {
        const bool branch_taken_0x668c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x668c78) {
            ctx->pc = 0x668C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668C78u;
            // 0x668c7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668C80u;
            goto label_668c80;
        }
    }
    ctx->pc = 0x668C80u;
label_668c80:
    // 0x668c80: 0x1812  mflo        $v1
    ctx->pc = 0x668c80u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668c84: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x668C84u;
    {
        const bool branch_taken_0x668c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x668C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668C84u;
        // 0x668c88: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668c84) {
            ctx->pc = 0x668CACu;
            goto label_668cac;
        }
    }
    ctx->pc = 0x668C8Cu;
    // 0x668c8c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x668c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x668c90: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668C90u;
    {
        const bool branch_taken_0x668c90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668c90) {
            ctx->pc = 0x668C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668C90u;
            // 0x668c94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668C98u;
            goto label_668c98;
        }
    }
    ctx->pc = 0x668C98u;
label_668c98:
    // 0x668c98: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x668c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x668c9c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x668c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668ca0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x668ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x668ca4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x668CA4u;
    {
        const bool branch_taken_0x668ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668CA4u;
        // 0x668ca8: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668ca4) {
            ctx->pc = 0x668CB4u;
            goto label_668cb4;
        }
    }
    ctx->pc = 0x668CACu;
label_668cac:
    // 0x668cac: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x668cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x668cb0: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x668cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_668cb4:
    // 0x668cb4: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x668cb4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x668cb8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668CB8u;
    {
        const bool branch_taken_0x668cb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668cb8) {
            ctx->pc = 0x668CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668CB8u;
            // 0x668cbc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668CC0u;
            goto label_668cc0;
        }
    }
    ctx->pc = 0x668CC0u;
label_668cc0:
    // 0x668cc0: 0x8fab0020  lw          $t3, 0x20($sp)
    ctx->pc = 0x668cc0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x668cc4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668cc8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x668cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668ccc: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x668cccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x668cd0: 0x4812  mflo        $t1
    ctx->pc = 0x668cd0u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x668cd4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668CD4u;
    SET_GPR_U32(ctx, 31, 0x668CDCu);
    ctx->pc = 0x668CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668CD4u;
    // 0x668cd8: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668CD4u, 0x668CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668CDCu;
label_668cdc:
    // 0x668cdc: 0x100002a5  b           . + 4 + (0x2A5 << 2)
    ctx->pc = 0x668CDCu;
    {
        const bool branch_taken_0x668cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668CDCu;
        // 0x668ce0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668cdc) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668CE4u;
label_668ce4:
    // 0x668ce4: 0x17c202a3  bne         $fp, $v0, . + 4 + (0x2A3 << 2)
    ctx->pc = 0x668CE4u;
    {
        const bool branch_taken_0x668ce4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x668CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668CE4u;
        // 0x668ce8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668ce4) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668CECu;
    // 0x668cec: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x668cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x668cf0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x668cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668cf4: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x668cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x668cf8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668CF8u;
    {
        const bool branch_taken_0x668cf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668cf8) {
            ctx->pc = 0x668CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668CF8u;
            // 0x668cfc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668D00u;
            goto label_668d00;
        }
    }
    ctx->pc = 0x668D00u;
label_668d00:
    // 0x668d00: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x668d00u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x668d04: 0x24853b08  addiu       $a1, $a0, 0x3B08
    ctx->pc = 0x668d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15112));
    // 0x668d08: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x668d08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668d0c: 0x1810  mfhi        $v1
    ctx->pc = 0x668d0cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x668d10: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x668d10u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x668d14: 0x2010  mfhi        $a0
    ctx->pc = 0x668d14u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x668d18: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x668d18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x668d1c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x668D1Cu;
    {
        const bool branch_taken_0x668d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x668D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668D1Cu;
        // 0x668d20: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668d1c) {
            ctx->pc = 0x668D60u;
            goto label_668d60;
        }
    }
    ctx->pc = 0x668D24u;
    // 0x668d24: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x668d24u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x668d28: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x668d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668d2c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668D2Cu;
    {
        const bool branch_taken_0x668d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x668d2c) {
            ctx->pc = 0x668D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668D2Cu;
            // 0x668d30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668D34u;
            goto label_668d34;
        }
    }
    ctx->pc = 0x668D34u;
label_668d34:
    // 0x668d34: 0x1812  mflo        $v1
    ctx->pc = 0x668d34u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668d38: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x668D38u;
    {
        const bool branch_taken_0x668d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x668D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668D38u;
        // 0x668d3c: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668d38) {
            ctx->pc = 0x668D60u;
            goto label_668d60;
        }
    }
    ctx->pc = 0x668D40u;
    // 0x668d40: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x668d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x668d44: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668D44u;
    {
        const bool branch_taken_0x668d44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668d44) {
            ctx->pc = 0x668D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668D44u;
            // 0x668d48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668D4Cu;
            goto label_668d4c;
        }
    }
    ctx->pc = 0x668D4Cu;
label_668d4c:
    // 0x668d4c: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x668d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x668d50: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x668d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668d54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x668d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x668d58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x668D58u;
    {
        const bool branch_taken_0x668d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668D58u;
        // 0x668d5c: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668d58) {
            ctx->pc = 0x668D68u;
            goto label_668d68;
        }
    }
    ctx->pc = 0x668D60u;
label_668d60:
    // 0x668d60: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x668d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x668d64: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x668d64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_668d68:
    // 0x668d68: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x668d68u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x668d6c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668D6Cu;
    {
        const bool branch_taken_0x668d6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668d6c) {
            ctx->pc = 0x668D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668D6Cu;
            // 0x668d70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668D74u;
            goto label_668d74;
        }
    }
    ctx->pc = 0x668D74u;
label_668d74:
    // 0x668d74: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x668d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x668d78: 0x27a200db  addiu       $v0, $sp, 0xDB
    ctx->pc = 0x668d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 219));
    // 0x668d7c: 0x8fab0020  lw          $t3, 0x20($sp)
    ctx->pc = 0x668d7cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x668d80: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668d84: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x668d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x668d88: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x668d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668d8c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x668d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x668d90: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x668d90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x668d94: 0x4812  mflo        $t1
    ctx->pc = 0x668d94u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x668d98: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668D98u;
    SET_GPR_U32(ctx, 31, 0x668DA0u);
    ctx->pc = 0x668D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668D98u;
    // 0x668d9c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668D98u, 0x668DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668DA0u;
label_668da0:
    // 0x668da0: 0x10000274  b           . + 4 + (0x274 << 2)
    ctx->pc = 0x668DA0u;
    {
        const bool branch_taken_0x668da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668DA0u;
        // 0x668da4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668da0) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668DA8u;
label_668da8:
    // 0x668da8: 0x17c00023  bnez        $fp, . + 4 + (0x23 << 2)
    ctx->pc = 0x668DA8u;
    {
        const bool branch_taken_0x668da8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x668DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668DA8u;
        // 0x668dac: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668da8) {
            ctx->pc = 0x668E38u;
            goto label_668e38;
        }
    }
    ctx->pc = 0x668DB0u;
    // 0x668db0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x668db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668db4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x668db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x668db8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668DB8u;
    {
        const bool branch_taken_0x668db8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668db8) {
            ctx->pc = 0x668DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668DB8u;
            // 0x668dbc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668DC0u;
            goto label_668dc0;
        }
    }
    ctx->pc = 0x668DC0u;
label_668dc0:
    // 0x668dc0: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x668dc0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x668dc4: 0x24453b40  addiu       $a1, $v0, 0x3B40
    ctx->pc = 0x668dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15168));
    // 0x668dc8: 0x1812  mflo        $v1
    ctx->pc = 0x668dc8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668dcc: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x668dccu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x668dd0: 0x4010  mfhi        $t0
    ctx->pc = 0x668dd0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x668dd4: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x668dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x668dd8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x668DD8u;
    {
        const bool branch_taken_0x668dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x668DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668DD8u;
        // 0x668ddc: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668dd8) {
            ctx->pc = 0x668E1Cu;
            goto label_668e1c;
        }
    }
    ctx->pc = 0x668DE0u;
    // 0x668de0: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x668de0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x668de4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x668de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668de8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668DE8u;
    {
        const bool branch_taken_0x668de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x668de8) {
            ctx->pc = 0x668DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668DE8u;
            // 0x668dec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668DF0u;
            goto label_668df0;
        }
    }
    ctx->pc = 0x668DF0u;
label_668df0:
    // 0x668df0: 0x1812  mflo        $v1
    ctx->pc = 0x668df0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668df4: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x668DF4u;
    {
        const bool branch_taken_0x668df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x668DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668DF4u;
        // 0x668df8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668df4) {
            ctx->pc = 0x668E1Cu;
            goto label_668e1c;
        }
    }
    ctx->pc = 0x668DFCu;
    // 0x668dfc: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x668dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x668e00: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668E00u;
    {
        const bool branch_taken_0x668e00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668e00) {
            ctx->pc = 0x668E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668E00u;
            // 0x668e04: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668E08u;
            goto label_668e08;
        }
    }
    ctx->pc = 0x668E08u;
label_668e08:
    // 0x668e08: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x668e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x668e0c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x668e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668e10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x668e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x668e14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x668E14u;
    {
        const bool branch_taken_0x668e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668E14u;
        // 0x668e18: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668e14) {
            ctx->pc = 0x668E24u;
            goto label_668e24;
        }
    }
    ctx->pc = 0x668E1Cu;
label_668e1c:
    // 0x668e1c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x668e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x668e20: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x668e20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_668e24:
    // 0x668e24: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668e28: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668E28u;
    SET_GPR_U32(ctx, 31, 0x668E30u);
    ctx->pc = 0x668E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668E28u;
    // 0x668e2c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668E28u, 0x668E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668E30u;
label_668e30:
    // 0x668e30: 0x10000250  b           . + 4 + (0x250 << 2)
    ctx->pc = 0x668E30u;
    {
        const bool branch_taken_0x668e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668E30u;
        // 0x668e34: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668e30) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668E38u;
label_668e38:
    // 0x668e38: 0x17d50026  bne         $fp, $s5, . + 4 + (0x26 << 2)
    ctx->pc = 0x668E38u;
    {
        const bool branch_taken_0x668e38 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 21));
        ctx->pc = 0x668E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668E38u;
        // 0x668e3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668e38) {
            ctx->pc = 0x668ED4u;
            goto label_668ed4;
        }
    }
    ctx->pc = 0x668E40u;
    // 0x668e40: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x668e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x668e44: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x668e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668e48: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x668e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x668e4c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668E4Cu;
    {
        const bool branch_taken_0x668e4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668e4c) {
            ctx->pc = 0x668E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668E4Cu;
            // 0x668e50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668E54u;
            goto label_668e54;
        }
    }
    ctx->pc = 0x668E54u;
label_668e54:
    // 0x668e54: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x668e54u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x668e58: 0x24453b58  addiu       $a1, $v0, 0x3B58
    ctx->pc = 0x668e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15192));
    // 0x668e5c: 0x1812  mflo        $v1
    ctx->pc = 0x668e5cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668e60: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x668e60u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x668e64: 0x4010  mfhi        $t0
    ctx->pc = 0x668e64u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x668e68: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x668e68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x668e6c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x668E6Cu;
    {
        const bool branch_taken_0x668e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x668E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668E6Cu;
        // 0x668e70: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668e6c) {
            ctx->pc = 0x668EB0u;
            goto label_668eb0;
        }
    }
    ctx->pc = 0x668E74u;
    // 0x668e74: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x668e74u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x668e78: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x668e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668e7c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668E7Cu;
    {
        const bool branch_taken_0x668e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x668e7c) {
            ctx->pc = 0x668E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668E7Cu;
            // 0x668e80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668E84u;
            goto label_668e84;
        }
    }
    ctx->pc = 0x668E84u;
label_668e84:
    // 0x668e84: 0x1812  mflo        $v1
    ctx->pc = 0x668e84u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668e88: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x668E88u;
    {
        const bool branch_taken_0x668e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x668E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668E88u;
        // 0x668e8c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668e88) {
            ctx->pc = 0x668EB0u;
            goto label_668eb0;
        }
    }
    ctx->pc = 0x668E90u;
    // 0x668e90: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x668e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x668e94: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668E94u;
    {
        const bool branch_taken_0x668e94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668e94) {
            ctx->pc = 0x668E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668E94u;
            // 0x668e98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668E9Cu;
            goto label_668e9c;
        }
    }
    ctx->pc = 0x668E9Cu;
label_668e9c:
    // 0x668e9c: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x668e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x668ea0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x668ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668ea4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x668ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x668ea8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x668EA8u;
    {
        const bool branch_taken_0x668ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668EA8u;
        // 0x668eac: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668ea8) {
            ctx->pc = 0x668EB8u;
            goto label_668eb8;
        }
    }
    ctx->pc = 0x668EB0u;
label_668eb0:
    // 0x668eb0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x668eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x668eb4: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x668eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_668eb8:
    // 0x668eb8: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x668eb8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x668ebc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668ec0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x668ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668ec4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668EC4u;
    SET_GPR_U32(ctx, 31, 0x668ECCu);
    ctx->pc = 0x668EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668EC4u;
    // 0x668ec8: 0x27a900c0  addiu       $t1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668EC4u, 0x668ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668ECCu;
label_668ecc:
    // 0x668ecc: 0x10000229  b           . + 4 + (0x229 << 2)
    ctx->pc = 0x668ECCu;
    {
        const bool branch_taken_0x668ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668ECCu;
        // 0x668ed0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668ecc) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668ED4u;
label_668ed4:
    // 0x668ed4: 0x17c20227  bne         $fp, $v0, . + 4 + (0x227 << 2)
    ctx->pc = 0x668ED4u;
    {
        const bool branch_taken_0x668ed4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x668ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668ED4u;
        // 0x668ed8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668ed4) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668EDCu;
    // 0x668edc: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x668edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x668ee0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x668ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668ee4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x668ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x668ee8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668EE8u;
    {
        const bool branch_taken_0x668ee8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668ee8) {
            ctx->pc = 0x668EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668EE8u;
            // 0x668eec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668EF0u;
            goto label_668ef0;
        }
    }
    ctx->pc = 0x668EF0u;
label_668ef0:
    // 0x668ef0: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x668ef0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x668ef4: 0x24453b80  addiu       $a1, $v0, 0x3B80
    ctx->pc = 0x668ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15232));
    // 0x668ef8: 0x1812  mflo        $v1
    ctx->pc = 0x668ef8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668efc: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x668efcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x668f00: 0x4010  mfhi        $t0
    ctx->pc = 0x668f00u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x668f04: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x668f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x668f08: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x668F08u;
    {
        const bool branch_taken_0x668f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x668F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668F08u;
        // 0x668f0c: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668f08) {
            ctx->pc = 0x668F4Cu;
            goto label_668f4c;
        }
    }
    ctx->pc = 0x668F10u;
    // 0x668f10: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x668f10u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x668f14: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x668f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668f18: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668F18u;
    {
        const bool branch_taken_0x668f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x668f18) {
            ctx->pc = 0x668F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668F18u;
            // 0x668f1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668F20u;
            goto label_668f20;
        }
    }
    ctx->pc = 0x668F20u;
label_668f20:
    // 0x668f20: 0x1812  mflo        $v1
    ctx->pc = 0x668f20u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668f24: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x668F24u;
    {
        const bool branch_taken_0x668f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x668F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668F24u;
        // 0x668f28: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668f24) {
            ctx->pc = 0x668F4Cu;
            goto label_668f4c;
        }
    }
    ctx->pc = 0x668F2Cu;
    // 0x668f2c: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x668f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x668f30: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668F30u;
    {
        const bool branch_taken_0x668f30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668f30) {
            ctx->pc = 0x668F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668F30u;
            // 0x668f34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668F38u;
            goto label_668f38;
        }
    }
    ctx->pc = 0x668F38u;
label_668f38:
    // 0x668f38: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x668f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x668f3c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x668f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668f40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x668f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x668f44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x668F44u;
    {
        const bool branch_taken_0x668f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668F44u;
        // 0x668f48: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668f44) {
            ctx->pc = 0x668F54u;
            goto label_668f54;
        }
    }
    ctx->pc = 0x668F4Cu;
label_668f4c:
    // 0x668f4c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x668f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x668f50: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x668f50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_668f54:
    // 0x668f54: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x668f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x668f58: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x668f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668f5c: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x668f5cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x668f60: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x668f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668f64: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x668f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x668f68: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x668f68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x668f6c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668F6Cu;
    SET_GPR_U32(ctx, 31, 0x668F74u);
    ctx->pc = 0x668F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668F6Cu;
    // 0x668f70: 0x27ab00db  addiu       $t3, $sp, 0xDB (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 219));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668F6Cu, 0x668F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668F74u;
label_668f74:
    // 0x668f74: 0x100001ff  b           . + 4 + (0x1FF << 2)
    ctx->pc = 0x668F74u;
    {
        const bool branch_taken_0x668f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668F74u;
        // 0x668f78: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668f74) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x668F7Cu;
label_668f7c:
    // 0x668f7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x668f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x668f80: 0x54620128  bnel        $v1, $v0, . + 4 + (0x128 << 2)
    ctx->pc = 0x668F80u;
    {
        const bool branch_taken_0x668f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x668f80) {
            ctx->pc = 0x668F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668F80u;
            // 0x668f84: 0x8fa301d8  lw          $v1, 0x1D8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x669424u;
            goto label_669424;
        }
    }
    ctx->pc = 0x668F88u;
    // 0x668f88: 0x8fa401c4  lw          $a0, 0x1C4($sp)
    ctx->pc = 0x668f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x668f8c: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x668f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x668f90: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x668F90u;
    {
        const bool branch_taken_0x668f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x668F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668F90u;
        // 0x668f94: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668f90) {
            ctx->pc = 0x668FA0u;
            goto label_668fa0;
        }
    }
    ctx->pc = 0x668F98u;
    // 0x668f98: 0x1482009c  bne         $a0, $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x668F98u;
    {
        const bool branch_taken_0x668f98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x668f98) {
            ctx->pc = 0x66920Cu;
            goto label_66920c;
        }
    }
    ctx->pc = 0x668FA0u;
label_668fa0:
    // 0x668fa0: 0x17c00049  bnez        $fp, . + 4 + (0x49 << 2)
    ctx->pc = 0x668FA0u;
    {
        const bool branch_taken_0x668fa0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x668FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668FA0u;
        // 0x668fa4: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668fa0) {
            ctx->pc = 0x6690C8u;
            goto label_6690c8;
        }
    }
    ctx->pc = 0x668FA8u;
    // 0x668fa8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x668fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668fac: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x668facu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x668fb0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668FB0u;
    {
        const bool branch_taken_0x668fb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668fb0) {
            ctx->pc = 0x668FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668FB0u;
            // 0x668fb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668FB8u;
            goto label_668fb8;
        }
    }
    ctx->pc = 0x668FB8u;
label_668fb8:
    // 0x668fb8: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x668fb8u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x668fbc: 0x24853bb0  addiu       $a1, $a0, 0x3BB0
    ctx->pc = 0x668fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15280));
    // 0x668fc0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x668fc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668fc4: 0x1810  mfhi        $v1
    ctx->pc = 0x668fc4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x668fc8: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x668fc8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x668fcc: 0x2010  mfhi        $a0
    ctx->pc = 0x668fccu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x668fd0: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x668fd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x668fd4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x668FD4u;
    {
        const bool branch_taken_0x668fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x668FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668FD4u;
        // 0x668fd8: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668fd4) {
            ctx->pc = 0x669018u;
            goto label_669018;
        }
    }
    ctx->pc = 0x668FDCu;
    // 0x668fdc: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x668fdcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x668fe0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x668fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x668fe4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668FE4u;
    {
        const bool branch_taken_0x668fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x668fe4) {
            ctx->pc = 0x668FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668FE4u;
            // 0x668fe8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x668FECu;
            goto label_668fec;
        }
    }
    ctx->pc = 0x668FECu;
label_668fec:
    // 0x668fec: 0x1812  mflo        $v1
    ctx->pc = 0x668fecu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x668ff0: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x668FF0u;
    {
        const bool branch_taken_0x668ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x668FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668FF0u;
        // 0x668ff4: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668ff0) {
            ctx->pc = 0x669018u;
            goto label_669018;
        }
    }
    ctx->pc = 0x668FF8u;
    // 0x668ff8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x668ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x668ffc: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x668FFCu;
    {
        const bool branch_taken_0x668ffc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x668ffc) {
            ctx->pc = 0x669000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668FFCu;
            // 0x669000: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669004u;
            goto label_669004;
        }
    }
    ctx->pc = 0x669004u;
label_669004:
    // 0x669004: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669008: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66900c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66900cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669010: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669010u;
    {
        const bool branch_taken_0x669010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669010u;
        // 0x669014: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669010) {
            ctx->pc = 0x669020u;
            goto label_669020;
        }
    }
    ctx->pc = 0x669018u;
label_669018:
    // 0x669018: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66901c: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x66901cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669020:
    // 0x669020: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x669020u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669024: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669024u;
    {
        const bool branch_taken_0x669024 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669024) {
            ctx->pc = 0x669028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669024u;
            // 0x669028: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66902Cu;
            goto label_66902c;
        }
    }
    ctx->pc = 0x66902Cu;
label_66902c:
    // 0x66902c: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x66902cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x669030: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x669030u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669034: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x669034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669038: 0x2012  mflo        $a0
    ctx->pc = 0x669038u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x66903c: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x66903cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669040: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x669040u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x669044: 0x1810  mfhi        $v1
    ctx->pc = 0x669044u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x669048: 0x6b001b  divu        $zero, $v1, $t3
    ctx->pc = 0x669048u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x66904c: 0x6010  mfhi        $t4
    ctx->pc = 0x66904cu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x669050: 0x2d820003  sltiu       $v0, $t4, 0x3
    ctx->pc = 0x669050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669054: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x669054u;
    {
        const bool branch_taken_0x669054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669054u;
        // 0x669058: 0x246a0001  addiu       $t2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669054) {
            ctx->pc = 0x6690A0u;
            goto label_6690a0;
        }
    }
    ctx->pc = 0x66905Cu;
    // 0x66905c: 0xcb001b  divu        $zero, $a2, $t3
    ctx->pc = 0x66905cu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x669060: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669064: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669064u;
    {
        const bool branch_taken_0x669064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669064) {
            ctx->pc = 0x669068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669064u;
            // 0x669068: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66906Cu;
            goto label_66906c;
        }
    }
    ctx->pc = 0x66906Cu;
label_66906c:
    // 0x66906c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66906cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x669070: 0x2012  mflo        $a0
    ctx->pc = 0x669070u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x669074: 0x5083000b  beql        $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x669074u;
    {
        const bool branch_taken_0x669074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x669074) {
            ctx->pc = 0x669078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669074u;
            // 0x669078: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6690A4u;
            goto label_6690a4;
        }
    }
    ctx->pc = 0x66907Cu;
    // 0x66907c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x66907cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x669080: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669080u;
    {
        const bool branch_taken_0x669080 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669080) {
            ctx->pc = 0x669084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669080u;
            // 0x669084: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669088u;
            goto label_669088;
        }
    }
    ctx->pc = 0x669088u;
label_669088:
    // 0x669088: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66908c: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x66908cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x669090: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669094: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669098: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669098u;
    {
        const bool branch_taken_0x669098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66909Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669098u;
        // 0x66909c: 0x8c6b0000  lw          $t3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669098) {
            ctx->pc = 0x6690A8u;
            goto label_6690a8;
        }
    }
    ctx->pc = 0x6690A0u;
label_6690a0:
    // 0x6690a0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6690a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_6690a4:
    // 0x6690a4: 0x244b7b68  addiu       $t3, $v0, 0x7B68
    ctx->pc = 0x6690a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_6690a8:
    // 0x6690a8: 0xd1001b  divu        $zero, $a2, $s1
    ctx->pc = 0x6690a8u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x6690ac: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6690ACu;
    {
        const bool branch_taken_0x6690ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6690ac) {
            ctx->pc = 0x6690B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6690ACu;
            // 0x6690b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6690B4u;
            goto label_6690b4;
        }
    }
    ctx->pc = 0x6690B4u;
label_6690b4:
    // 0x6690b4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6690b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6690b8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6690b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6690bc: 0x1012  mflo        $v0
    ctx->pc = 0x6690bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6690c0: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x6690C0u;
    {
        const bool branch_taken_0x6690c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6690C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6690C0u;
        // 0x6690c4: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6690c0) {
            ctx->pc = 0x669414u;
            goto label_669414;
        }
    }
    ctx->pc = 0x6690C8u;
label_6690c8:
    // 0x6690c8: 0x17d501aa  bne         $fp, $s5, . + 4 + (0x1AA << 2)
    ctx->pc = 0x6690C8u;
    {
        const bool branch_taken_0x6690c8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 21));
        ctx->pc = 0x6690CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6690C8u;
        // 0x6690cc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6690c8) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x6690D0u;
    // 0x6690d0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x6690d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6690d4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6690d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6690d8: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x6690d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x6690dc: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6690DCu;
    {
        const bool branch_taken_0x6690dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6690dc) {
            ctx->pc = 0x6690E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6690DCu;
            // 0x6690e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6690E4u;
            goto label_6690e4;
        }
    }
    ctx->pc = 0x6690E4u;
label_6690e4:
    // 0x6690e4: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x6690e4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6690e8: 0x24853bf0  addiu       $a1, $a0, 0x3BF0
    ctx->pc = 0x6690e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15344));
    // 0x6690ec: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6690ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6690f0: 0x1810  mfhi        $v1
    ctx->pc = 0x6690f0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6690f4: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x6690f4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6690f8: 0x2010  mfhi        $a0
    ctx->pc = 0x6690f8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6690fc: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x6690fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669100: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669100u;
    {
        const bool branch_taken_0x669100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669100u;
        // 0x669104: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669100) {
            ctx->pc = 0x669144u;
            goto label_669144;
        }
    }
    ctx->pc = 0x669108u;
    // 0x669108: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x669108u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x66910c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66910cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669110: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669110u;
    {
        const bool branch_taken_0x669110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669110) {
            ctx->pc = 0x669114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669110u;
            // 0x669114: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669118u;
            goto label_669118;
        }
    }
    ctx->pc = 0x669118u;
label_669118:
    // 0x669118: 0x1812  mflo        $v1
    ctx->pc = 0x669118u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x66911c: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x66911Cu;
    {
        const bool branch_taken_0x66911c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x669120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66911Cu;
        // 0x669120: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66911c) {
            ctx->pc = 0x669144u;
            goto label_669144;
        }
    }
    ctx->pc = 0x669124u;
    // 0x669124: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x669124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x669128: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669128u;
    {
        const bool branch_taken_0x669128 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669128) {
            ctx->pc = 0x66912Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669128u;
            // 0x66912c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669130u;
            goto label_669130;
        }
    }
    ctx->pc = 0x669130u;
label_669130:
    // 0x669130: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669134: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669138: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66913c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66913Cu;
    {
        const bool branch_taken_0x66913c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66913Cu;
        // 0x669140: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66913c) {
            ctx->pc = 0x66914Cu;
            goto label_66914c;
        }
    }
    ctx->pc = 0x669144u;
label_669144:
    // 0x669144: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669148: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669148u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_66914c:
    // 0x66914c: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x66914cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669150: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669150u;
    {
        const bool branch_taken_0x669150 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669150) {
            ctx->pc = 0x669154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669150u;
            // 0x669154: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669158u;
            goto label_669158;
        }
    }
    ctx->pc = 0x669158u;
label_669158:
    // 0x669158: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x669158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x66915c: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x66915cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669160: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x669160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669164: 0x2012  mflo        $a0
    ctx->pc = 0x669164u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x669168: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x669168u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x66916c: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x66916cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x669170: 0x1810  mfhi        $v1
    ctx->pc = 0x669170u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x669174: 0x6b001b  divu        $zero, $v1, $t3
    ctx->pc = 0x669174u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669178: 0x6010  mfhi        $t4
    ctx->pc = 0x669178u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x66917c: 0x2d820003  sltiu       $v0, $t4, 0x3
    ctx->pc = 0x66917cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669180: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x669180u;
    {
        const bool branch_taken_0x669180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669180u;
        // 0x669184: 0x246a0001  addiu       $t2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669180) {
            ctx->pc = 0x6691C8u;
            goto label_6691c8;
        }
    }
    ctx->pc = 0x669188u;
    // 0x669188: 0xcb001b  divu        $zero, $a2, $t3
    ctx->pc = 0x669188u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x66918c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66918cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669190: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669190u;
    {
        const bool branch_taken_0x669190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669190) {
            ctx->pc = 0x669194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669190u;
            // 0x669194: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669198u;
            goto label_669198;
        }
    }
    ctx->pc = 0x669198u;
label_669198:
    // 0x669198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x669198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66919c: 0x2012  mflo        $a0
    ctx->pc = 0x66919cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6691a0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6691A0u;
    {
        const bool branch_taken_0x6691a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6691A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6691A0u;
        // 0x6691a4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6691a0) {
            ctx->pc = 0x6691C8u;
            goto label_6691c8;
        }
    }
    ctx->pc = 0x6691A8u;
    // 0x6691a8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6691A8u;
    {
        const bool branch_taken_0x6691a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6691a8) {
            ctx->pc = 0x6691ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6691A8u;
            // 0x6691ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6691B0u;
            goto label_6691b0;
        }
    }
    ctx->pc = 0x6691B0u;
label_6691b0:
    // 0x6691b0: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x6691b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x6691b4: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x6691b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x6691b8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6691b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6691bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6691bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6691c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6691C0u;
    {
        const bool branch_taken_0x6691c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6691C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6691C0u;
        // 0x6691c4: 0x8c6b0000  lw          $t3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6691c0) {
            ctx->pc = 0x6691D0u;
            goto label_6691d0;
        }
    }
    ctx->pc = 0x6691C8u;
label_6691c8:
    // 0x6691c8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6691c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6691cc: 0x244b7b68  addiu       $t3, $v0, 0x7B68
    ctx->pc = 0x6691ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_6691d0:
    // 0x6691d0: 0xd1001b  divu        $zero, $a2, $s1
    ctx->pc = 0x6691d0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x6691d4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6691D4u;
    {
        const bool branch_taken_0x6691d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6691d4) {
            ctx->pc = 0x6691D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6691D4u;
            // 0x6691d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6691DCu;
            goto label_6691dc;
        }
    }
    ctx->pc = 0x6691DCu;
label_6691dc:
    // 0x6691dc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x6691dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6691e0: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x6691e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6691e4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6691e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6691e8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6691e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6691ec: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x6691ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x6691f0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6691f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6691f4: 0x1812  mflo        $v1
    ctx->pc = 0x6691f4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6691f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6691f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6691fc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6691FCu;
    SET_GPR_U32(ctx, 31, 0x669204u);
    ctx->pc = 0x669200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6691FCu;
    // 0x669200: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6691FCu, 0x669204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669204u;
label_669204:
    // 0x669204: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x669204u;
    {
        const bool branch_taken_0x669204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669204u;
        // 0x669208: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669204) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x66920Cu;
label_66920c:
    // 0x66920c: 0x17c00040  bnez        $fp, . + 4 + (0x40 << 2)
    ctx->pc = 0x66920Cu;
    {
        const bool branch_taken_0x66920c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x669210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66920Cu;
        // 0x669210: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66920c) {
            ctx->pc = 0x669310u;
            goto label_669310;
        }
    }
    ctx->pc = 0x669214u;
    // 0x669214: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669218: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x669218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x66921c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66921Cu;
    {
        const bool branch_taken_0x66921c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66921c) {
            ctx->pc = 0x669220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66921Cu;
            // 0x669220: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669224u;
            goto label_669224;
        }
    }
    ctx->pc = 0x669224u;
label_669224:
    // 0x669224: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669224u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669228: 0x24453c38  addiu       $a1, $v0, 0x3C38
    ctx->pc = 0x669228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15416));
    // 0x66922c: 0x1812  mflo        $v1
    ctx->pc = 0x66922cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669230: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669230u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669234: 0x4010  mfhi        $t0
    ctx->pc = 0x669234u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x669238: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x669238u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66923c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x66923Cu;
    {
        const bool branch_taken_0x66923c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66923Cu;
        // 0x669240: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66923c) {
            ctx->pc = 0x669280u;
            goto label_669280;
        }
    }
    ctx->pc = 0x669244u;
    // 0x669244: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x669244u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669248: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66924c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66924Cu;
    {
        const bool branch_taken_0x66924c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66924c) {
            ctx->pc = 0x669250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66924Cu;
            // 0x669250: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669254u;
            goto label_669254;
        }
    }
    ctx->pc = 0x669254u;
label_669254:
    // 0x669254: 0x1812  mflo        $v1
    ctx->pc = 0x669254u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669258: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x669258u;
    {
        const bool branch_taken_0x669258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x66925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669258u;
        // 0x66925c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669258) {
            ctx->pc = 0x669280u;
            goto label_669280;
        }
    }
    ctx->pc = 0x669260u;
    // 0x669260: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x669260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x669264: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669264u;
    {
        const bool branch_taken_0x669264 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669264) {
            ctx->pc = 0x669268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669264u;
            // 0x669268: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66926Cu;
            goto label_66926c;
        }
    }
    ctx->pc = 0x66926Cu;
label_66926c:
    // 0x66926c: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66926cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669270: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669274: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669278: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669278u;
    {
        const bool branch_taken_0x669278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669278u;
        // 0x66927c: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669278) {
            ctx->pc = 0x669288u;
            goto label_669288;
        }
    }
    ctx->pc = 0x669280u;
label_669280:
    // 0x669280: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669284: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669284u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669288:
    // 0x669288: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x669288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x66928c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66928cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669290: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669290u;
    {
        const bool branch_taken_0x669290 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669290) {
            ctx->pc = 0x669294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669290u;
            // 0x669294: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669298u;
            goto label_669298;
        }
    }
    ctx->pc = 0x669298u;
label_669298:
    // 0x669298: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669298u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66929c: 0x1012  mflo        $v0
    ctx->pc = 0x66929cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6692a0: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x6692a0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6692a4: 0x5010  mfhi        $t2
    ctx->pc = 0x6692a4u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x6692a8: 0x2d430003  sltiu       $v1, $t2, 0x3
    ctx->pc = 0x6692a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6692ac: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6692ACu;
    {
        const bool branch_taken_0x6692ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6692B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6692ACu;
        // 0x6692b0: 0x24490001  addiu       $t1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6692ac) {
            ctx->pc = 0x6692F4u;
            goto label_6692f4;
        }
    }
    ctx->pc = 0x6692B4u;
    // 0x6692b4: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x6692b4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6692b8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6692b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6692bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6692BCu;
    {
        const bool branch_taken_0x6692bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6692bc) {
            ctx->pc = 0x6692C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6692BCu;
            // 0x6692c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6692C4u;
            goto label_6692c4;
        }
    }
    ctx->pc = 0x6692C4u;
label_6692c4:
    // 0x6692c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6692c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6692c8: 0x2012  mflo        $a0
    ctx->pc = 0x6692c8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6692cc: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6692CCu;
    {
        const bool branch_taken_0x6692cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6692D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6692CCu;
        // 0x6692d0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6692cc) {
            ctx->pc = 0x6692F4u;
            goto label_6692f4;
        }
    }
    ctx->pc = 0x6692D4u;
    // 0x6692d4: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x6692d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x6692d8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6692D8u;
    {
        const bool branch_taken_0x6692d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6692d8) {
            ctx->pc = 0x6692DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6692D8u;
            // 0x6692dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6692E0u;
            goto label_6692e0;
        }
    }
    ctx->pc = 0x6692E0u;
label_6692e0:
    // 0x6692e0: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x6692e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x6692e4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6692e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6692e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6692e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6692ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6692ECu;
    {
        const bool branch_taken_0x6692ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6692F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6692ECu;
        // 0x6692f0: 0x8c6a0000  lw          $t2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6692ec) {
            ctx->pc = 0x6692FCu;
            goto label_6692fc;
        }
    }
    ctx->pc = 0x6692F4u;
label_6692f4:
    // 0x6692f4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6692f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6692f8: 0x244a7b68  addiu       $t2, $v0, 0x7B68
    ctx->pc = 0x6692f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_6692fc:
    // 0x6692fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6692fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669300: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669300u;
    SET_GPR_U32(ctx, 31, 0x669308u);
    ctx->pc = 0x669304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669300u;
    // 0x669304: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669300u, 0x669308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669308u;
label_669308:
    // 0x669308: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x669308u;
    {
        const bool branch_taken_0x669308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669308u;
        // 0x66930c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669308) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x669310u;
label_669310:
    // 0x669310: 0x17d50118  bne         $fp, $s5, . + 4 + (0x118 << 2)
    ctx->pc = 0x669310u;
    {
        const bool branch_taken_0x669310 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 21));
        ctx->pc = 0x669314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669310u;
        // 0x669314: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669310) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x669318u;
    // 0x669318: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x669318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66931c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66931cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669320: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x669320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x669324: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669324u;
    {
        const bool branch_taken_0x669324 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669324) {
            ctx->pc = 0x669328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669324u;
            // 0x669328: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66932Cu;
            goto label_66932c;
        }
    }
    ctx->pc = 0x66932Cu;
label_66932c:
    // 0x66932c: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x66932cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669330: 0x24453c58  addiu       $a1, $v0, 0x3C58
    ctx->pc = 0x669330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15448));
    // 0x669334: 0x1812  mflo        $v1
    ctx->pc = 0x669334u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669338: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669338u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x66933c: 0x4010  mfhi        $t0
    ctx->pc = 0x66933cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x669340: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x669340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669344: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669344u;
    {
        const bool branch_taken_0x669344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669344u;
        // 0x669348: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669344) {
            ctx->pc = 0x669388u;
            goto label_669388;
        }
    }
    ctx->pc = 0x66934Cu;
    // 0x66934c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x66934cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669350: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669354: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669354u;
    {
        const bool branch_taken_0x669354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669354) {
            ctx->pc = 0x669358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669354u;
            // 0x669358: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66935Cu;
            goto label_66935c;
        }
    }
    ctx->pc = 0x66935Cu;
label_66935c:
    // 0x66935c: 0x1812  mflo        $v1
    ctx->pc = 0x66935cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669360: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x669360u;
    {
        const bool branch_taken_0x669360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x669364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669360u;
        // 0x669364: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669360) {
            ctx->pc = 0x669388u;
            goto label_669388;
        }
    }
    ctx->pc = 0x669368u;
    // 0x669368: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x669368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x66936c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66936Cu;
    {
        const bool branch_taken_0x66936c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66936c) {
            ctx->pc = 0x669370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66936Cu;
            // 0x669370: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669374u;
            goto label_669374;
        }
    }
    ctx->pc = 0x669374u;
label_669374:
    // 0x669374: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669378: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66937c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66937cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669380: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669380u;
    {
        const bool branch_taken_0x669380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669380u;
        // 0x669384: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669380) {
            ctx->pc = 0x669390u;
            goto label_669390;
        }
    }
    ctx->pc = 0x669388u;
label_669388:
    // 0x669388: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66938c: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x66938cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669390:
    // 0x669390: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x669390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x669394: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669398: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669398u;
    {
        const bool branch_taken_0x669398 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669398) {
            ctx->pc = 0x66939Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669398u;
            // 0x66939c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6693A0u;
            goto label_6693a0;
        }
    }
    ctx->pc = 0x6693A0u;
label_6693a0:
    // 0x6693a0: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x6693a0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6693a4: 0x1012  mflo        $v0
    ctx->pc = 0x6693a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6693a8: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x6693a8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6693ac: 0x5010  mfhi        $t2
    ctx->pc = 0x6693acu;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x6693b0: 0x2d430003  sltiu       $v1, $t2, 0x3
    ctx->pc = 0x6693b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6693b4: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6693B4u;
    {
        const bool branch_taken_0x6693b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6693B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6693B4u;
        // 0x6693b8: 0x24490001  addiu       $t1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6693b4) {
            ctx->pc = 0x6693FCu;
            goto label_6693fc;
        }
    }
    ctx->pc = 0x6693BCu;
    // 0x6693bc: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x6693bcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6693c0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6693c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6693c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6693C4u;
    {
        const bool branch_taken_0x6693c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6693c4) {
            ctx->pc = 0x6693C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6693C4u;
            // 0x6693c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6693CCu;
            goto label_6693cc;
        }
    }
    ctx->pc = 0x6693CCu;
label_6693cc:
    // 0x6693cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6693ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6693d0: 0x2012  mflo        $a0
    ctx->pc = 0x6693d0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6693d4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6693D4u;
    {
        const bool branch_taken_0x6693d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6693D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6693D4u;
        // 0x6693d8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6693d4) {
            ctx->pc = 0x6693FCu;
            goto label_6693fc;
        }
    }
    ctx->pc = 0x6693DCu;
    // 0x6693dc: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x6693dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x6693e0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6693E0u;
    {
        const bool branch_taken_0x6693e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6693e0) {
            ctx->pc = 0x6693E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6693E0u;
            // 0x6693e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6693E8u;
            goto label_6693e8;
        }
    }
    ctx->pc = 0x6693E8u;
label_6693e8:
    // 0x6693e8: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x6693e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x6693ec: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6693ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6693f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6693f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6693f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6693F4u;
    {
        const bool branch_taken_0x6693f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6693F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6693F4u;
        // 0x6693f8: 0x8c6a0000  lw          $t2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6693f4) {
            ctx->pc = 0x669404u;
            goto label_669404;
        }
    }
    ctx->pc = 0x6693FCu;
label_6693fc:
    // 0x6693fc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6693fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669400: 0x244a7b68  addiu       $t2, $v0, 0x7B68
    ctx->pc = 0x669400u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669404:
    // 0x669404: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x669404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x669408: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66940c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x66940cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669410: 0x27ab00c0  addiu       $t3, $sp, 0xC0
    ctx->pc = 0x669410u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_669414:
    // 0x669414: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669414u;
    SET_GPR_U32(ctx, 31, 0x66941Cu);
    ctx->pc = 0x669418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669414u;
    // 0x669418: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669414u, 0x66941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66941Cu;
label_66941c:
    // 0x66941c: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x66941Cu;
    {
        const bool branch_taken_0x66941c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66941Cu;
        // 0x669420: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66941c) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x669424u;
label_669424:
    // 0x669424: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x669424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x669428: 0x146200d2  bne         $v1, $v0, . + 4 + (0xD2 << 2)
    ctx->pc = 0x669428u;
    {
        const bool branch_taken_0x669428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669428u;
        // 0x66942c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669428) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x669430u;
    // 0x669430: 0x8fa401c4  lw          $a0, 0x1C4($sp)
    ctx->pc = 0x669430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x669434: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x669434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x669438: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x669438u;
    {
        const bool branch_taken_0x669438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x66943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669438u;
        // 0x66943c: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669438) {
            ctx->pc = 0x669448u;
            goto label_669448;
        }
    }
    ctx->pc = 0x669440u;
    // 0x669440: 0x14820070  bne         $a0, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x669440u;
    {
        const bool branch_taken_0x669440 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x669444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669440u;
        // 0x669444: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669440) {
            ctx->pc = 0x669604u;
            goto label_669604;
        }
    }
    ctx->pc = 0x669448u;
label_669448:
    // 0x669448: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x669448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66944c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66944cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669450: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x669450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x669454: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669454u;
    {
        const bool branch_taken_0x669454 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669454) {
            ctx->pc = 0x669458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669454u;
            // 0x669458: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66945Cu;
            goto label_66945c;
        }
    }
    ctx->pc = 0x66945Cu;
label_66945c:
    // 0x66945c: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x66945cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669460: 0x24853c90  addiu       $a1, $a0, 0x3C90
    ctx->pc = 0x669460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15504));
    // 0x669464: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x669464u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669468: 0x1810  mfhi        $v1
    ctx->pc = 0x669468u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x66946c: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x66946cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669470: 0x2010  mfhi        $a0
    ctx->pc = 0x669470u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x669474: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x669474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669478: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669478u;
    {
        const bool branch_taken_0x669478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669478u;
        // 0x66947c: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669478) {
            ctx->pc = 0x6694BCu;
            goto label_6694bc;
        }
    }
    ctx->pc = 0x669480u;
    // 0x669480: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x669480u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669484: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669488: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669488u;
    {
        const bool branch_taken_0x669488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669488) {
            ctx->pc = 0x66948Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669488u;
            // 0x66948c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669490u;
            goto label_669490;
        }
    }
    ctx->pc = 0x669490u;
label_669490:
    // 0x669490: 0x1812  mflo        $v1
    ctx->pc = 0x669490u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669494: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x669494u;
    {
        const bool branch_taken_0x669494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x669498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669494u;
        // 0x669498: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669494) {
            ctx->pc = 0x6694BCu;
            goto label_6694bc;
        }
    }
    ctx->pc = 0x66949Cu;
    // 0x66949c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x66949cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6694a0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6694A0u;
    {
        const bool branch_taken_0x6694a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6694a0) {
            ctx->pc = 0x6694A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6694A0u;
            // 0x6694a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6694A8u;
            goto label_6694a8;
        }
    }
    ctx->pc = 0x6694A8u;
label_6694a8:
    // 0x6694a8: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x6694a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x6694ac: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6694acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6694b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6694b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6694b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6694B4u;
    {
        const bool branch_taken_0x6694b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6694B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6694B4u;
        // 0x6694b8: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6694b4) {
            ctx->pc = 0x6694C4u;
            goto label_6694c4;
        }
    }
    ctx->pc = 0x6694BCu;
label_6694bc:
    // 0x6694bc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6694bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6694c0: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x6694c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_6694c4:
    // 0x6694c4: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x6694c4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x6694c8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6694C8u;
    {
        const bool branch_taken_0x6694c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6694c8) {
            ctx->pc = 0x6694CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6694C8u;
            // 0x6694cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6694D0u;
            goto label_6694d0;
        }
    }
    ctx->pc = 0x6694D0u;
label_6694d0:
    // 0x6694d0: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x6694d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x6694d4: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x6694d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6694d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6694d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6694dc: 0x2012  mflo        $a0
    ctx->pc = 0x6694dcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6694e0: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x6694e0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6694e4: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x6694e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6694e8: 0x1810  mfhi        $v1
    ctx->pc = 0x6694e8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6694ec: 0x6b001b  divu        $zero, $v1, $t3
    ctx->pc = 0x6694ecu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6694f0: 0x6010  mfhi        $t4
    ctx->pc = 0x6694f0u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x6694f4: 0x2d820003  sltiu       $v0, $t4, 0x3
    ctx->pc = 0x6694f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6694f8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6694F8u;
    {
        const bool branch_taken_0x6694f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6694FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6694F8u;
        // 0x6694fc: 0x246a0001  addiu       $t2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6694f8) {
            ctx->pc = 0x669540u;
            goto label_669540;
        }
    }
    ctx->pc = 0x669500u;
    // 0x669500: 0xcb001b  divu        $zero, $a2, $t3
    ctx->pc = 0x669500u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x669504: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669508: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669508u;
    {
        const bool branch_taken_0x669508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669508) {
            ctx->pc = 0x66950Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669508u;
            // 0x66950c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669510u;
            goto label_669510;
        }
    }
    ctx->pc = 0x669510u;
label_669510:
    // 0x669510: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x669510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x669514: 0x2012  mflo        $a0
    ctx->pc = 0x669514u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x669518: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x669518u;
    {
        const bool branch_taken_0x669518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x66951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669518u;
        // 0x66951c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669518) {
            ctx->pc = 0x669540u;
            goto label_669540;
        }
    }
    ctx->pc = 0x669520u;
    // 0x669520: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669520u;
    {
        const bool branch_taken_0x669520 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669520) {
            ctx->pc = 0x669524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669520u;
            // 0x669524: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669528u;
            goto label_669528;
        }
    }
    ctx->pc = 0x669528u;
label_669528:
    // 0x669528: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66952c: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x66952cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x669530: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669534: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669538: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669538u;
    {
        const bool branch_taken_0x669538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669538u;
        // 0x66953c: 0x8c6b0000  lw          $t3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669538) {
            ctx->pc = 0x669548u;
            goto label_669548;
        }
    }
    ctx->pc = 0x669540u;
label_669540:
    // 0x669540: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669544: 0x244b7b68  addiu       $t3, $v0, 0x7B68
    ctx->pc = 0x669544u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669548:
    // 0x669548: 0xd1001b  divu        $zero, $a2, $s1
    ctx->pc = 0x669548u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x66954c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66954Cu;
    {
        const bool branch_taken_0x66954c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66954c) {
            ctx->pc = 0x669550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66954Cu;
            // 0x669550: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669554u;
            goto label_669554;
        }
    }
    ctx->pc = 0x669554u;
label_669554:
    // 0x669554: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x669554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x669558: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66955c: 0x1812  mflo        $v1
    ctx->pc = 0x66955cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669560: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669560u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669564: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x669564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x669568: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x669568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x66956c: 0x1010  mfhi        $v0
    ctx->pc = 0x66956cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x669570: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x669570u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669574: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x669574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x669578: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x669578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x66957c: 0x6010  mfhi        $t4
    ctx->pc = 0x66957cu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x669580: 0x2d820003  sltiu       $v0, $t4, 0x3
    ctx->pc = 0x669580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669584: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669584u;
    {
        const bool branch_taken_0x669584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669584u;
        // 0x669588: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669584) {
            ctx->pc = 0x6695C8u;
            goto label_6695c8;
        }
    }
    ctx->pc = 0x66958Cu;
    // 0x66958c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x66958cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669590: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669590u;
    {
        const bool branch_taken_0x669590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669590) {
            ctx->pc = 0x669594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669590u;
            // 0x669594: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669598u;
            goto label_669598;
        }
    }
    ctx->pc = 0x669598u;
label_669598:
    // 0x669598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x669598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66959c: 0x2012  mflo        $a0
    ctx->pc = 0x66959cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6695a0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6695A0u;
    {
        const bool branch_taken_0x6695a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6695A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6695A0u;
        // 0x6695a4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6695a0) {
            ctx->pc = 0x6695C8u;
            goto label_6695c8;
        }
    }
    ctx->pc = 0x6695A8u;
    // 0x6695a8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6695A8u;
    {
        const bool branch_taken_0x6695a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6695a8) {
            ctx->pc = 0x6695ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6695A8u;
            // 0x6695ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6695B0u;
            goto label_6695b0;
        }
    }
    ctx->pc = 0x6695B0u;
label_6695b0:
    // 0x6695b0: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x6695b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x6695b4: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x6695b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x6695b8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6695b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6695bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6695bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6695c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6695C0u;
    {
        const bool branch_taken_0x6695c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6695C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6695C0u;
        // 0x6695c4: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6695c0) {
            ctx->pc = 0x6695D0u;
            goto label_6695d0;
        }
    }
    ctx->pc = 0x6695C8u;
label_6695c8:
    // 0x6695c8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6695c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6695cc: 0x24437b68  addiu       $v1, $v0, 0x7B68
    ctx->pc = 0x6695ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_6695d0:
    // 0x6695d0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x6695d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6695d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6695d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6695d8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6695d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6695dc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6695dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6695e0: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x6695e0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6695e4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6695E4u;
    {
        const bool branch_taken_0x6695e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6695e4) {
            ctx->pc = 0x6695E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6695E4u;
            // 0x6695e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6695ECu;
            goto label_6695ec;
        }
    }
    ctx->pc = 0x6695ECu;
label_6695ec:
    // 0x6695ec: 0x1012  mflo        $v0
    ctx->pc = 0x6695ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6695f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6695f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6695f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6695F4u;
    SET_GPR_U32(ctx, 31, 0x6695FCu);
    ctx->pc = 0x6695F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6695F4u;
    // 0x6695f8: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6695F4u, 0x6695FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6695FCu;
label_6695fc:
    // 0x6695fc: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x6695FCu;
    {
        const bool branch_taken_0x6695fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6695FCu;
        // 0x669600: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6695fc) {
            ctx->pc = 0x669774u;
            goto label_669774;
        }
    }
    ctx->pc = 0x669604u;
label_669604:
    // 0x669604: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669608: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x669608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x66960c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66960Cu;
    {
        const bool branch_taken_0x66960c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66960c) {
            ctx->pc = 0x669610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66960Cu;
            // 0x669610: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669614u;
            goto label_669614;
        }
    }
    ctx->pc = 0x669614u;
label_669614:
    // 0x669614: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669614u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669618: 0x24453ce8  addiu       $a1, $v0, 0x3CE8
    ctx->pc = 0x669618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15592));
    // 0x66961c: 0x1812  mflo        $v1
    ctx->pc = 0x66961cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669620: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669620u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669624: 0x4010  mfhi        $t0
    ctx->pc = 0x669624u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x669628: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x669628u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66962c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x66962Cu;
    {
        const bool branch_taken_0x66962c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66962Cu;
        // 0x669630: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66962c) {
            ctx->pc = 0x669670u;
            goto label_669670;
        }
    }
    ctx->pc = 0x669634u;
    // 0x669634: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x669634u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669638: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66963c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66963Cu;
    {
        const bool branch_taken_0x66963c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66963c) {
            ctx->pc = 0x669640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66963Cu;
            // 0x669640: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669644u;
            goto label_669644;
        }
    }
    ctx->pc = 0x669644u;
label_669644:
    // 0x669644: 0x1812  mflo        $v1
    ctx->pc = 0x669644u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669648: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x669648u;
    {
        const bool branch_taken_0x669648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x66964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669648u;
        // 0x66964c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669648) {
            ctx->pc = 0x669670u;
            goto label_669670;
        }
    }
    ctx->pc = 0x669650u;
    // 0x669650: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x669650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x669654: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669654u;
    {
        const bool branch_taken_0x669654 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669654) {
            ctx->pc = 0x669658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669654u;
            // 0x669658: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66965Cu;
            goto label_66965c;
        }
    }
    ctx->pc = 0x66965Cu;
label_66965c:
    // 0x66965c: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66965cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669660: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669664: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669668: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669668u;
    {
        const bool branch_taken_0x669668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669668u;
        // 0x66966c: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669668) {
            ctx->pc = 0x669678u;
            goto label_669678;
        }
    }
    ctx->pc = 0x669670u;
label_669670:
    // 0x669670: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669674: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669678:
    // 0x669678: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x669678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x66967c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66967cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669680: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669680u;
    {
        const bool branch_taken_0x669680 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669680) {
            ctx->pc = 0x669684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669680u;
            // 0x669684: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669688u;
            goto label_669688;
        }
    }
    ctx->pc = 0x669688u;
label_669688:
    // 0x669688: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669688u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66968c: 0x1012  mflo        $v0
    ctx->pc = 0x66968cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x669690: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x669690u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669694: 0x5010  mfhi        $t2
    ctx->pc = 0x669694u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x669698: 0x2d430003  sltiu       $v1, $t2, 0x3
    ctx->pc = 0x669698u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66969c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x66969Cu;
    {
        const bool branch_taken_0x66969c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6696A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66969Cu;
        // 0x6696a0: 0x24490001  addiu       $t1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66969c) {
            ctx->pc = 0x6696E4u;
            goto label_6696e4;
        }
    }
    ctx->pc = 0x6696A4u;
    // 0x6696a4: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x6696a4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6696a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6696a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6696ac: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6696ACu;
    {
        const bool branch_taken_0x6696ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6696ac) {
            ctx->pc = 0x6696B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6696ACu;
            // 0x6696b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6696B4u;
            goto label_6696b4;
        }
    }
    ctx->pc = 0x6696B4u;
label_6696b4:
    // 0x6696b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6696b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6696b8: 0x2012  mflo        $a0
    ctx->pc = 0x6696b8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6696bc: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6696BCu;
    {
        const bool branch_taken_0x6696bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6696C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6696BCu;
        // 0x6696c0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6696bc) {
            ctx->pc = 0x6696E4u;
            goto label_6696e4;
        }
    }
    ctx->pc = 0x6696C4u;
    // 0x6696c4: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x6696c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x6696c8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6696C8u;
    {
        const bool branch_taken_0x6696c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6696c8) {
            ctx->pc = 0x6696CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6696C8u;
            // 0x6696cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6696D0u;
            goto label_6696d0;
        }
    }
    ctx->pc = 0x6696D0u;
label_6696d0:
    // 0x6696d0: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x6696d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x6696d4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6696d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6696d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6696d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6696dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6696DCu;
    {
        const bool branch_taken_0x6696dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6696E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6696DCu;
        // 0x6696e0: 0x8c6a0000  lw          $t2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6696dc) {
            ctx->pc = 0x6696ECu;
            goto label_6696ec;
        }
    }
    ctx->pc = 0x6696E4u;
label_6696e4:
    // 0x6696e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6696e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6696e8: 0x244a7b68  addiu       $t2, $v0, 0x7B68
    ctx->pc = 0x6696e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_6696ec:
    // 0x6696ec: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x6696ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6696f0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6696f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6696f4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6696F4u;
    {
        const bool branch_taken_0x6696f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6696f4) {
            ctx->pc = 0x6696F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6696F4u;
            // 0x6696f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6696FCu;
            goto label_6696fc;
        }
    }
    ctx->pc = 0x6696FCu;
label_6696fc:
    // 0x6696fc: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x6696fcu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669700: 0x1012  mflo        $v0
    ctx->pc = 0x669700u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x669704: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x669704u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669708: 0x6010  mfhi        $t4
    ctx->pc = 0x669708u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x66970c: 0x2d830003  sltiu       $v1, $t4, 0x3
    ctx->pc = 0x66970cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669710: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x669710u;
    {
        const bool branch_taken_0x669710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x669714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669710u;
        // 0x669714: 0x244b0001  addiu       $t3, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669710) {
            ctx->pc = 0x669758u;
            goto label_669758;
        }
    }
    ctx->pc = 0x669718u;
    // 0x669718: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x669718u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66971c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66971cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669720: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669720u;
    {
        const bool branch_taken_0x669720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669720) {
            ctx->pc = 0x669724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669720u;
            // 0x669724: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669728u;
            goto label_669728;
        }
    }
    ctx->pc = 0x669728u;
label_669728:
    // 0x669728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x669728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66972c: 0x2012  mflo        $a0
    ctx->pc = 0x66972cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x669730: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x669730u;
    {
        const bool branch_taken_0x669730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x669734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669730u;
        // 0x669734: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669730) {
            ctx->pc = 0x669758u;
            goto label_669758;
        }
    }
    ctx->pc = 0x669738u;
    // 0x669738: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669738u;
    {
        const bool branch_taken_0x669738 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669738) {
            ctx->pc = 0x66973Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669738u;
            // 0x66973c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669740u;
            goto label_669740;
        }
    }
    ctx->pc = 0x669740u;
label_669740:
    // 0x669740: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669744: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x669744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x669748: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66974c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66974cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669750: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669750u;
    {
        const bool branch_taken_0x669750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669750u;
        // 0x669754: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669750) {
            ctx->pc = 0x669760u;
            goto label_669760;
        }
    }
    ctx->pc = 0x669758u;
label_669758:
    // 0x669758: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66975c: 0x24427b68  addiu       $v0, $v0, 0x7B68
    ctx->pc = 0x66975cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669760:
    // 0x669760: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x669760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x669764: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669768: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669768u;
    SET_GPR_U32(ctx, 31, 0x669770u);
    ctx->pc = 0x66976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669768u;
    // 0x66976c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669768u, 0x669770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669770u;
label_669770:
    // 0x669770: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x669770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_669774:
    // 0x669774: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669778: 0x24a53d10  addiu       $a1, $a1, 0x3D10
    ctx->pc = 0x669778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15632));
    // 0x66977c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x66977cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669780: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669780u;
    SET_GPR_U32(ctx, 31, 0x669788u);
    ctx->pc = 0x669784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669780u;
    // 0x669784: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669780u, 0x669788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669788u;
label_669788:
    // 0x669788: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x669788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x66978c: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x66978Cu;
    {
        const bool branch_taken_0x66978c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x669790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66978Cu;
        // 0x669790: 0x8fa401dc  lw          $a0, 0x1DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66978c) {
            ctx->pc = 0x669840u;
            goto label_669840;
        }
    }
    ctx->pc = 0x669794u;
    // 0x669794: 0x8fa301d4  lw          $v1, 0x1D4($sp)
    ctx->pc = 0x669794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x669798: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x669798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66979c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x66979Cu;
    {
        const bool branch_taken_0x66979c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6697A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66979Cu;
        // 0x6697a0: 0x8fa401d4  lw          $a0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66979c) {
            ctx->pc = 0x6697C8u;
            goto label_6697c8;
        }
    }
    ctx->pc = 0x6697A4u;
    // 0x6697a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6697a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6697a8: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x6697a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6697ac: 0x24a53d28  addiu       $a1, $a1, 0x3D28
    ctx->pc = 0x6697acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15656));
    // 0x6697b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6697b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6697b4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6697b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6697b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6697B8u;
    SET_GPR_U32(ctx, 31, 0x6697C0u);
    ctx->pc = 0x6697BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6697B8u;
    // 0x6697bc: 0x27a70120  addiu       $a3, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6697B8u, 0x6697C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6697C0u;
label_6697c0:
    // 0x6697c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6697C0u;
    {
        const bool branch_taken_0x6697c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6697C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6697C0u;
        // 0x6697c4: 0x8fa301d4  lw          $v1, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6697c0) {
            ctx->pc = 0x6697FCu;
            goto label_6697fc;
        }
    }
    ctx->pc = 0x6697C8u;
label_6697c8:
    // 0x6697c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6697c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6697cc: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6697CCu;
    {
        const bool branch_taken_0x6697cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6697D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6697CCu;
        // 0x6697d0: 0x8fa301d4  lw          $v1, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6697cc) {
            ctx->pc = 0x6697FCu;
            goto label_6697fc;
        }
    }
    ctx->pc = 0x6697D4u;
    // 0x6697d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6697d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6697d8: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x6697d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6697dc: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x6697dcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6697e0: 0x24a53d38  addiu       $a1, $a1, 0x3D38
    ctx->pc = 0x6697e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15672));
    // 0x6697e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6697e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6697e8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6697e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6697ec: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x6697ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x6697f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6697F0u;
    SET_GPR_U32(ctx, 31, 0x6697F8u);
    ctx->pc = 0x6697F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6697F0u;
    // 0x6697f4: 0x27a9013b  addiu       $t1, $sp, 0x13B (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 315));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6697F0u, 0x6697F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6697F8u;
label_6697f8:
    // 0x6697f8: 0x8fa301d4  lw          $v1, 0x1D4($sp)
    ctx->pc = 0x6697f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
label_6697fc:
    // 0x6697fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6697fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x669800: 0x1462031d  bne         $v1, $v0, . + 4 + (0x31D << 2)
    ctx->pc = 0x669800u;
    {
        const bool branch_taken_0x669800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x669804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669800u;
        // 0x669804: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669800) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669808u;
    // 0x669808: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x669808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x66980c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x66980cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669810: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x669810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x669814: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x669814u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x669818: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x669818u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x66981c: 0x24a53d50  addiu       $a1, $a1, 0x3D50
    ctx->pc = 0x66981cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15696));
    // 0x669820: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x669820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x669824: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x669824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669828: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x669828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x66982c: 0x27a9013b  addiu       $t1, $sp, 0x13B
    ctx->pc = 0x66982cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 315));
    // 0x669830: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669830u;
    SET_GPR_U32(ctx, 31, 0x669838u);
    ctx->pc = 0x669834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669830u;
    // 0x669834: 0x27ab0156  addiu       $t3, $sp, 0x156 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 342));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669830u, 0x669838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669838u;
label_669838:
    // 0x669838: 0x1000030f  b           . + 4 + (0x30F << 2)
    ctx->pc = 0x669838u;
    {
        const bool branch_taken_0x669838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669838u;
        // 0x66983c: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669838) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669840u;
label_669840:
    // 0x669840: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x669840u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x669844: 0x148a0109  bne         $a0, $t2, . + 4 + (0x109 << 2)
    ctx->pc = 0x669844u;
    {
        const bool branch_taken_0x669844 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 10));
        ctx->pc = 0x669848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669844u;
        // 0x669848: 0x8fa301dc  lw          $v1, 0x1DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669844) {
            ctx->pc = 0x669C6Cu;
            goto label_669c6c;
        }
    }
    ctx->pc = 0x66984Cu;
    // 0x66984c: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x66984cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x669850: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x669850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x669854: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x669854u;
    {
        const bool branch_taken_0x669854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x669858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669854u;
        // 0x669858: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669854) {
            ctx->pc = 0x669864u;
            goto label_669864;
        }
    }
    ctx->pc = 0x66985Cu;
    // 0x66985c: 0x1462008c  bne         $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x66985Cu;
    {
        const bool branch_taken_0x66985c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x669860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66985Cu;
        // 0x669860: 0x8fa201d4  lw          $v0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66985c) {
            ctx->pc = 0x669A90u;
            goto label_669a90;
        }
    }
    ctx->pc = 0x669864u;
label_669864:
    // 0x669864: 0x8fa401d4  lw          $a0, 0x1D4($sp)
    ctx->pc = 0x669864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x669868: 0x1480002a  bnez        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x669868u;
    {
        const bool branch_taken_0x669868 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x66986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669868u;
        // 0x66986c: 0x8fa201d4  lw          $v0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669868) {
            ctx->pc = 0x669914u;
            goto label_669914;
        }
    }
    ctx->pc = 0x669870u;
    // 0x669870: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x669870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x669874: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669878: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x669878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x66987c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66987Cu;
    {
        const bool branch_taken_0x66987c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66987c) {
            ctx->pc = 0x669880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66987Cu;
            // 0x669880: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669884u;
            goto label_669884;
        }
    }
    ctx->pc = 0x669884u;
label_669884:
    // 0x669884: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x669884u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669888: 0x24853d78  addiu       $a1, $a0, 0x3D78
    ctx->pc = 0x669888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15736));
    // 0x66988c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x66988cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669890: 0x1810  mfhi        $v1
    ctx->pc = 0x669890u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x669894: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669894u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669898: 0x2010  mfhi        $a0
    ctx->pc = 0x669898u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x66989c: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x66989cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6698a0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6698A0u;
    {
        const bool branch_taken_0x6698a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6698A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6698A0u;
        // 0x6698a4: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6698a0) {
            ctx->pc = 0x6698E4u;
            goto label_6698e4;
        }
    }
    ctx->pc = 0x6698A8u;
    // 0x6698a8: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x6698a8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x6698ac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6698acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6698b0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6698B0u;
    {
        const bool branch_taken_0x6698b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6698b0) {
            ctx->pc = 0x6698B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6698B0u;
            // 0x6698b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6698B8u;
            goto label_6698b8;
        }
    }
    ctx->pc = 0x6698B8u;
label_6698b8:
    // 0x6698b8: 0x1812  mflo        $v1
    ctx->pc = 0x6698b8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6698bc: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x6698BCu;
    {
        const bool branch_taken_0x6698bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x6698C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6698BCu;
        // 0x6698c0: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6698bc) {
            ctx->pc = 0x6698E4u;
            goto label_6698e4;
        }
    }
    ctx->pc = 0x6698C4u;
    // 0x6698c4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6698c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6698c8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6698C8u;
    {
        const bool branch_taken_0x6698c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6698c8) {
            ctx->pc = 0x6698CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6698C8u;
            // 0x6698cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6698D0u;
            goto label_6698d0;
        }
    }
    ctx->pc = 0x6698D0u;
label_6698d0:
    // 0x6698d0: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x6698d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x6698d4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6698d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6698d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6698d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6698dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6698DCu;
    {
        const bool branch_taken_0x6698dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6698E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6698DCu;
        // 0x6698e0: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6698dc) {
            ctx->pc = 0x6698ECu;
            goto label_6698ec;
        }
    }
    ctx->pc = 0x6698E4u;
label_6698e4:
    // 0x6698e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6698e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6698e8: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x6698e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_6698ec:
    // 0x6698ec: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x6698ecu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x6698f0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6698f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6698f4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6698F4u;
    {
        const bool branch_taken_0x6698f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6698f4) {
            ctx->pc = 0x6698F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6698F4u;
            // 0x6698f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6698FCu;
            goto label_6698fc;
        }
    }
    ctx->pc = 0x6698FCu;
label_6698fc:
    // 0x6698fc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6698fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669900: 0x4812  mflo        $t1
    ctx->pc = 0x669900u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x669904: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669904u;
    SET_GPR_U32(ctx, 31, 0x66990Cu);
    ctx->pc = 0x669908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669904u;
    // 0x669908: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669904u, 0x66990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66990Cu;
label_66990c:
    // 0x66990c: 0x100002da  b           . + 4 + (0x2DA << 2)
    ctx->pc = 0x66990Cu;
    {
        const bool branch_taken_0x66990c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66990Cu;
        // 0x669910: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66990c) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669914u;
label_669914:
    // 0x669914: 0x144a002c  bne         $v0, $t2, . + 4 + (0x2C << 2)
    ctx->pc = 0x669914u;
    {
        const bool branch_taken_0x669914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x669918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669914u;
        // 0x669918: 0x8fa301d4  lw          $v1, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669914) {
            ctx->pc = 0x6699C8u;
            goto label_6699c8;
        }
    }
    ctx->pc = 0x66991Cu;
    // 0x66991c: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x66991cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x669920: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669924: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x669924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x669928: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669928u;
    {
        const bool branch_taken_0x669928 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669928) {
            ctx->pc = 0x66992Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669928u;
            // 0x66992c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669930u;
            goto label_669930;
        }
    }
    ctx->pc = 0x669930u;
label_669930:
    // 0x669930: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x669930u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669934: 0x24853d98  addiu       $a1, $a0, 0x3D98
    ctx->pc = 0x669934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15768));
    // 0x669938: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x669938u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66993c: 0x1810  mfhi        $v1
    ctx->pc = 0x66993cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x669940: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669940u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669944: 0x2010  mfhi        $a0
    ctx->pc = 0x669944u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x669948: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x669948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66994c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x66994Cu;
    {
        const bool branch_taken_0x66994c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66994Cu;
        // 0x669950: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66994c) {
            ctx->pc = 0x669990u;
            goto label_669990;
        }
    }
    ctx->pc = 0x669954u;
    // 0x669954: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x669954u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669958: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66995c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66995Cu;
    {
        const bool branch_taken_0x66995c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66995c) {
            ctx->pc = 0x669960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66995Cu;
            // 0x669960: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669964u;
            goto label_669964;
        }
    }
    ctx->pc = 0x669964u;
label_669964:
    // 0x669964: 0x1812  mflo        $v1
    ctx->pc = 0x669964u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669968: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x669968u;
    {
        const bool branch_taken_0x669968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x66996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669968u;
        // 0x66996c: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669968) {
            ctx->pc = 0x669990u;
            goto label_669990;
        }
    }
    ctx->pc = 0x669970u;
    // 0x669970: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x669970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x669974: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669974u;
    {
        const bool branch_taken_0x669974 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669974) {
            ctx->pc = 0x669978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669974u;
            // 0x669978: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66997Cu;
            goto label_66997c;
        }
    }
    ctx->pc = 0x66997Cu;
label_66997c:
    // 0x66997c: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66997cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669980: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669984: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669988: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669988u;
    {
        const bool branch_taken_0x669988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669988u;
        // 0x66998c: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669988) {
            ctx->pc = 0x669998u;
            goto label_669998;
        }
    }
    ctx->pc = 0x669990u;
label_669990:
    // 0x669990: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669994: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669994u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669998:
    // 0x669998: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x669998u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x66999c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66999Cu;
    {
        const bool branch_taken_0x66999c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66999c) {
            ctx->pc = 0x6699A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66999Cu;
            // 0x6699a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6699A4u;
            goto label_6699a4;
        }
    }
    ctx->pc = 0x6699A4u;
label_6699a4:
    // 0x6699a4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6699a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6699a8: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x6699a8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6699ac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6699acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6699b0: 0x27aa0120  addiu       $t2, $sp, 0x120
    ctx->pc = 0x6699b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x6699b4: 0x4812  mflo        $t1
    ctx->pc = 0x6699b4u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x6699b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6699B8u;
    SET_GPR_U32(ctx, 31, 0x6699C0u);
    ctx->pc = 0x6699BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6699B8u;
    // 0x6699bc: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6699B8u, 0x6699C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6699C0u;
label_6699c0:
    // 0x6699c0: 0x100002ad  b           . + 4 + (0x2AD << 2)
    ctx->pc = 0x6699C0u;
    {
        const bool branch_taken_0x6699c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6699C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6699C0u;
        // 0x6699c4: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6699c0) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x6699C8u;
label_6699c8:
    // 0x6699c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6699c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6699cc: 0x146202aa  bne         $v1, $v0, . + 4 + (0x2AA << 2)
    ctx->pc = 0x6699CCu;
    {
        const bool branch_taken_0x6699cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6699D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6699CCu;
        // 0x6699d0: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6699cc) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x6699D4u;
    // 0x6699d4: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x6699d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6699d8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6699d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6699dc: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x6699dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x6699e0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6699E0u;
    {
        const bool branch_taken_0x6699e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6699e0) {
            ctx->pc = 0x6699E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6699E0u;
            // 0x6699e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6699E8u;
            goto label_6699e8;
        }
    }
    ctx->pc = 0x6699E8u;
label_6699e8:
    // 0x6699e8: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x6699e8u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6699ec: 0x24853dc8  addiu       $a1, $a0, 0x3DC8
    ctx->pc = 0x6699ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15816));
    // 0x6699f0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6699f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6699f4: 0x1810  mfhi        $v1
    ctx->pc = 0x6699f4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6699f8: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x6699f8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6699fc: 0x2010  mfhi        $a0
    ctx->pc = 0x6699fcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x669a00: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x669a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669a04: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669A04u;
    {
        const bool branch_taken_0x669a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669A04u;
        // 0x669a08: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669a04) {
            ctx->pc = 0x669A48u;
            goto label_669a48;
        }
    }
    ctx->pc = 0x669A0Cu;
    // 0x669a0c: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x669a0cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669a10: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669a14: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669A14u;
    {
        const bool branch_taken_0x669a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669a14) {
            ctx->pc = 0x669A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669A14u;
            // 0x669a18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669A1Cu;
            goto label_669a1c;
        }
    }
    ctx->pc = 0x669A1Cu;
label_669a1c:
    // 0x669a1c: 0x1812  mflo        $v1
    ctx->pc = 0x669a1cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669a20: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x669A20u;
    {
        const bool branch_taken_0x669a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x669A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669A20u;
        // 0x669a24: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669a20) {
            ctx->pc = 0x669A48u;
            goto label_669a48;
        }
    }
    ctx->pc = 0x669A28u;
    // 0x669a28: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x669a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x669a2c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669A2Cu;
    {
        const bool branch_taken_0x669a2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669a2c) {
            ctx->pc = 0x669A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669A2Cu;
            // 0x669a30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669A34u;
            goto label_669a34;
        }
    }
    ctx->pc = 0x669A34u;
label_669a34:
    // 0x669a34: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669a38: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669a3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669a40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669A40u;
    {
        const bool branch_taken_0x669a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669A40u;
        // 0x669a44: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669a40) {
            ctx->pc = 0x669A50u;
            goto label_669a50;
        }
    }
    ctx->pc = 0x669A48u;
label_669a48:
    // 0x669a48: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669a4c: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669a50:
    // 0x669a50: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x669a50u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669a54: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669A54u;
    {
        const bool branch_taken_0x669a54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669a54) {
            ctx->pc = 0x669A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669A54u;
            // 0x669a58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669A5Cu;
            goto label_669a5c;
        }
    }
    ctx->pc = 0x669A5Cu;
label_669a5c:
    // 0x669a5c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x669a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x669a60: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669a64: 0x27a2013b  addiu       $v0, $sp, 0x13B
    ctx->pc = 0x669a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 315));
    // 0x669a68: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x669a68u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x669a6c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x669a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x669a70: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x669a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669a74: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x669a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x669a78: 0x27aa0120  addiu       $t2, $sp, 0x120
    ctx->pc = 0x669a78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x669a7c: 0x4812  mflo        $t1
    ctx->pc = 0x669a7cu;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x669a80: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669A80u;
    SET_GPR_U32(ctx, 31, 0x669A88u);
    ctx->pc = 0x669A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669A80u;
    // 0x669a84: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669A80u, 0x669A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669A88u;
label_669a88:
    // 0x669a88: 0x1000027b  b           . + 4 + (0x27B << 2)
    ctx->pc = 0x669A88u;
    {
        const bool branch_taken_0x669a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669A88u;
        // 0x669a8c: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669a88) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669A90u;
label_669a90:
    // 0x669a90: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x669A90u;
    {
        const bool branch_taken_0x669a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x669A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669A90u;
        // 0x669a94: 0x8fa201d4  lw          $v0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669a90) {
            ctx->pc = 0x669B24u;
            goto label_669b24;
        }
    }
    ctx->pc = 0x669A98u;
    // 0x669a98: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x669a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x669a9c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669aa0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x669aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x669aa4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669AA4u;
    {
        const bool branch_taken_0x669aa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669aa4) {
            ctx->pc = 0x669AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669AA4u;
            // 0x669aa8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669AACu;
            goto label_669aac;
        }
    }
    ctx->pc = 0x669AACu;
label_669aac:
    // 0x669aac: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669aacu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669ab0: 0x24453e00  addiu       $a1, $v0, 0x3E00
    ctx->pc = 0x669ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15872));
    // 0x669ab4: 0x1812  mflo        $v1
    ctx->pc = 0x669ab4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669ab8: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669ab8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669abc: 0x4010  mfhi        $t0
    ctx->pc = 0x669abcu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x669ac0: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x669ac0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669ac4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669AC4u;
    {
        const bool branch_taken_0x669ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669AC4u;
        // 0x669ac8: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669ac4) {
            ctx->pc = 0x669B08u;
            goto label_669b08;
        }
    }
    ctx->pc = 0x669ACCu;
    // 0x669acc: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x669accu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669ad0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669ad4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669AD4u;
    {
        const bool branch_taken_0x669ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669ad4) {
            ctx->pc = 0x669AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669AD4u;
            // 0x669ad8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669ADCu;
            goto label_669adc;
        }
    }
    ctx->pc = 0x669ADCu;
label_669adc:
    // 0x669adc: 0x1812  mflo        $v1
    ctx->pc = 0x669adcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669ae0: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x669AE0u;
    {
        const bool branch_taken_0x669ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x669AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669AE0u;
        // 0x669ae4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669ae0) {
            ctx->pc = 0x669B08u;
            goto label_669b08;
        }
    }
    ctx->pc = 0x669AE8u;
    // 0x669ae8: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x669ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x669aec: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669AECu;
    {
        const bool branch_taken_0x669aec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669aec) {
            ctx->pc = 0x669AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669AECu;
            // 0x669af0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669AF4u;
            goto label_669af4;
        }
    }
    ctx->pc = 0x669AF4u;
label_669af4:
    // 0x669af4: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669af8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669afc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669b00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669B00u;
    {
        const bool branch_taken_0x669b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669B00u;
        // 0x669b04: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669b00) {
            ctx->pc = 0x669B10u;
            goto label_669b10;
        }
    }
    ctx->pc = 0x669B08u;
label_669b08:
    // 0x669b08: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669b0c: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669b10:
    // 0x669b10: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669b14: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669B14u;
    SET_GPR_U32(ctx, 31, 0x669B1Cu);
    ctx->pc = 0x669B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669B14u;
    // 0x669b18: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669B14u, 0x669B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669B1Cu;
label_669b1c:
    // 0x669b1c: 0x10000256  b           . + 4 + (0x256 << 2)
    ctx->pc = 0x669B1Cu;
    {
        const bool branch_taken_0x669b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669B1Cu;
        // 0x669b20: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669b1c) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669B24u;
label_669b24:
    // 0x669b24: 0x144a0026  bne         $v0, $t2, . + 4 + (0x26 << 2)
    ctx->pc = 0x669B24u;
    {
        const bool branch_taken_0x669b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x669B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669B24u;
        // 0x669b28: 0x8fa301d4  lw          $v1, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669b24) {
            ctx->pc = 0x669BC0u;
            goto label_669bc0;
        }
    }
    ctx->pc = 0x669B2Cu;
    // 0x669b2c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x669b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x669b30: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669b30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669b34: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x669b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x669b38: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669B38u;
    {
        const bool branch_taken_0x669b38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669b38) {
            ctx->pc = 0x669B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669B38u;
            // 0x669b3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669B40u;
            goto label_669b40;
        }
    }
    ctx->pc = 0x669B40u;
label_669b40:
    // 0x669b40: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669b40u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669b44: 0x24453e18  addiu       $a1, $v0, 0x3E18
    ctx->pc = 0x669b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15896));
    // 0x669b48: 0x1812  mflo        $v1
    ctx->pc = 0x669b48u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669b4c: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669b4cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669b50: 0x4010  mfhi        $t0
    ctx->pc = 0x669b50u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x669b54: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x669b54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669b58: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669B58u;
    {
        const bool branch_taken_0x669b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669B58u;
        // 0x669b5c: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669b58) {
            ctx->pc = 0x669B9Cu;
            goto label_669b9c;
        }
    }
    ctx->pc = 0x669B60u;
    // 0x669b60: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x669b60u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669b64: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669b68: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669B68u;
    {
        const bool branch_taken_0x669b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669b68) {
            ctx->pc = 0x669B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669B68u;
            // 0x669b6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669B70u;
            goto label_669b70;
        }
    }
    ctx->pc = 0x669B70u;
label_669b70:
    // 0x669b70: 0x1812  mflo        $v1
    ctx->pc = 0x669b70u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669b74: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x669B74u;
    {
        const bool branch_taken_0x669b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x669B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669B74u;
        // 0x669b78: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669b74) {
            ctx->pc = 0x669B9Cu;
            goto label_669b9c;
        }
    }
    ctx->pc = 0x669B7Cu;
    // 0x669b7c: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x669b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x669b80: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669B80u;
    {
        const bool branch_taken_0x669b80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669b80) {
            ctx->pc = 0x669B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669B80u;
            // 0x669b84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669B88u;
            goto label_669b88;
        }
    }
    ctx->pc = 0x669B88u;
label_669b88:
    // 0x669b88: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669b8c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669b90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669b94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669B94u;
    {
        const bool branch_taken_0x669b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669B94u;
        // 0x669b98: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669b94) {
            ctx->pc = 0x669BA4u;
            goto label_669ba4;
        }
    }
    ctx->pc = 0x669B9Cu;
label_669b9c:
    // 0x669b9c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669ba0: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669ba0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669ba4:
    // 0x669ba4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669ba8: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x669ba8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x669bac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x669bacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669bb0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669BB0u;
    SET_GPR_U32(ctx, 31, 0x669BB8u);
    ctx->pc = 0x669BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669BB0u;
    // 0x669bb4: 0x27a90120  addiu       $t1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669BB0u, 0x669BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669BB8u;
label_669bb8:
    // 0x669bb8: 0x1000022f  b           . + 4 + (0x22F << 2)
    ctx->pc = 0x669BB8u;
    {
        const bool branch_taken_0x669bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669BB8u;
        // 0x669bbc: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669bb8) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669BC0u;
label_669bc0:
    // 0x669bc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x669bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x669bc4: 0x1462022c  bne         $v1, $v0, . + 4 + (0x22C << 2)
    ctx->pc = 0x669BC4u;
    {
        const bool branch_taken_0x669bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x669BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669BC4u;
        // 0x669bc8: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669bc4) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669BCCu;
    // 0x669bcc: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x669bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x669bd0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669bd4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x669bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x669bd8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669BD8u;
    {
        const bool branch_taken_0x669bd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669bd8) {
            ctx->pc = 0x669BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669BD8u;
            // 0x669bdc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669BE0u;
            goto label_669be0;
        }
    }
    ctx->pc = 0x669BE0u;
label_669be0:
    // 0x669be0: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669be0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669be4: 0x24453e40  addiu       $a1, $v0, 0x3E40
    ctx->pc = 0x669be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x669be8: 0x1812  mflo        $v1
    ctx->pc = 0x669be8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669bec: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669becu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669bf0: 0x4010  mfhi        $t0
    ctx->pc = 0x669bf0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x669bf4: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x669bf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669bf8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669BF8u;
    {
        const bool branch_taken_0x669bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669BF8u;
        // 0x669bfc: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669bf8) {
            ctx->pc = 0x669C3Cu;
            goto label_669c3c;
        }
    }
    ctx->pc = 0x669C00u;
    // 0x669c00: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x669c00u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669c04: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669c08: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669C08u;
    {
        const bool branch_taken_0x669c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669c08) {
            ctx->pc = 0x669C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669C08u;
            // 0x669c0c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669C10u;
            goto label_669c10;
        }
    }
    ctx->pc = 0x669C10u;
label_669c10:
    // 0x669c10: 0x1812  mflo        $v1
    ctx->pc = 0x669c10u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669c14: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x669C14u;
    {
        const bool branch_taken_0x669c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x669C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669C14u;
        // 0x669c18: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669c14) {
            ctx->pc = 0x669C3Cu;
            goto label_669c3c;
        }
    }
    ctx->pc = 0x669C1Cu;
    // 0x669c1c: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x669c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x669c20: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669C20u;
    {
        const bool branch_taken_0x669c20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669c20) {
            ctx->pc = 0x669C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669C20u;
            // 0x669c24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669C28u;
            goto label_669c28;
        }
    }
    ctx->pc = 0x669C28u;
label_669c28:
    // 0x669c28: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669c2c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669c30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669c34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669C34u;
    {
        const bool branch_taken_0x669c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669C34u;
        // 0x669c38: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669c34) {
            ctx->pc = 0x669C44u;
            goto label_669c44;
        }
    }
    ctx->pc = 0x669C3Cu;
label_669c3c:
    // 0x669c3c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669c40: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669c40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669c44:
    // 0x669c44: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x669c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x669c48: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669c4c: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x669c4cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x669c50: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x669c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669c54: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x669c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x669c58: 0x27a90120  addiu       $t1, $sp, 0x120
    ctx->pc = 0x669c58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x669c5c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669C5Cu;
    SET_GPR_U32(ctx, 31, 0x669C64u);
    ctx->pc = 0x669C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669C5Cu;
    // 0x669c60: 0x27ab013b  addiu       $t3, $sp, 0x13B (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 315));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669C5Cu, 0x669C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669C64u;
label_669c64:
    // 0x669c64: 0x10000204  b           . + 4 + (0x204 << 2)
    ctx->pc = 0x669C64u;
    {
        const bool branch_taken_0x669c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669C64u;
        // 0x669c68: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669c64) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669C6Cu;
label_669c6c:
    // 0x669c6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x669c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x669c70: 0x5462012a  bnel        $v1, $v0, . + 4 + (0x12A << 2)
    ctx->pc = 0x669C70u;
    {
        const bool branch_taken_0x669c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x669c70) {
            ctx->pc = 0x669C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669C70u;
            // 0x669c74: 0x8fa301dc  lw          $v1, 0x1DC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A11Cu;
            goto label_66a11c;
        }
    }
    ctx->pc = 0x669C78u;
    // 0x669c78: 0x8fa401c4  lw          $a0, 0x1C4($sp)
    ctx->pc = 0x669c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x669c7c: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x669c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x669c80: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x669C80u;
    {
        const bool branch_taken_0x669c80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x669C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669C80u;
        // 0x669c84: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669c80) {
            ctx->pc = 0x669C90u;
            goto label_669c90;
        }
    }
    ctx->pc = 0x669C88u;
    // 0x669c88: 0x1482009d  bne         $a0, $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x669C88u;
    {
        const bool branch_taken_0x669c88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x669C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669C88u;
        // 0x669c8c: 0x8fa201d4  lw          $v0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669c88) {
            ctx->pc = 0x669F00u;
            goto label_669f00;
        }
    }
    ctx->pc = 0x669C90u;
label_669c90:
    // 0x669c90: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x669c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x669c94: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x669C94u;
    {
        const bool branch_taken_0x669c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x669C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669C94u;
        // 0x669c98: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669c94) {
            ctx->pc = 0x669DBCu;
            goto label_669dbc;
        }
    }
    ctx->pc = 0x669C9Cu;
    // 0x669c9c: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x669c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x669ca0: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x669ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x669ca4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669CA4u;
    {
        const bool branch_taken_0x669ca4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669ca4) {
            ctx->pc = 0x669CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669CA4u;
            // 0x669ca8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669CACu;
            goto label_669cac;
        }
    }
    ctx->pc = 0x669CACu;
label_669cac:
    // 0x669cac: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x669cacu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669cb0: 0x24853e70  addiu       $a1, $a0, 0x3E70
    ctx->pc = 0x669cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15984));
    // 0x669cb4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x669cb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669cb8: 0x1810  mfhi        $v1
    ctx->pc = 0x669cb8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x669cbc: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669cbcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669cc0: 0x2010  mfhi        $a0
    ctx->pc = 0x669cc0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x669cc4: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x669cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669cc8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669CC8u;
    {
        const bool branch_taken_0x669cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669CC8u;
        // 0x669ccc: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669cc8) {
            ctx->pc = 0x669D0Cu;
            goto label_669d0c;
        }
    }
    ctx->pc = 0x669CD0u;
    // 0x669cd0: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x669cd0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669cd4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669cd8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669CD8u;
    {
        const bool branch_taken_0x669cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669cd8) {
            ctx->pc = 0x669CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669CD8u;
            // 0x669cdc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669CE0u;
            goto label_669ce0;
        }
    }
    ctx->pc = 0x669CE0u;
label_669ce0:
    // 0x669ce0: 0x1812  mflo        $v1
    ctx->pc = 0x669ce0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669ce4: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x669CE4u;
    {
        const bool branch_taken_0x669ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x669CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669CE4u;
        // 0x669ce8: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669ce4) {
            ctx->pc = 0x669D0Cu;
            goto label_669d0c;
        }
    }
    ctx->pc = 0x669CECu;
    // 0x669cec: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x669cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x669cf0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669CF0u;
    {
        const bool branch_taken_0x669cf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669cf0) {
            ctx->pc = 0x669CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669CF0u;
            // 0x669cf4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669CF8u;
            goto label_669cf8;
        }
    }
    ctx->pc = 0x669CF8u;
label_669cf8:
    // 0x669cf8: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669cfc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669d00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669d04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669D04u;
    {
        const bool branch_taken_0x669d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669D04u;
        // 0x669d08: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669d04) {
            ctx->pc = 0x669D14u;
            goto label_669d14;
        }
    }
    ctx->pc = 0x669D0Cu;
label_669d0c:
    // 0x669d0c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669d10: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669d10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669d14:
    // 0x669d14: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x669d14u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669d18: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669D18u;
    {
        const bool branch_taken_0x669d18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669d18) {
            ctx->pc = 0x669D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669D18u;
            // 0x669d1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669D20u;
            goto label_669d20;
        }
    }
    ctx->pc = 0x669D20u;
label_669d20:
    // 0x669d20: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x669d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x669d24: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x669d24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669d28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x669d28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669d2c: 0x2012  mflo        $a0
    ctx->pc = 0x669d2cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x669d30: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x669d30u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669d34: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x669d34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x669d38: 0x1810  mfhi        $v1
    ctx->pc = 0x669d38u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x669d3c: 0x6b001b  divu        $zero, $v1, $t3
    ctx->pc = 0x669d3cu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669d40: 0x6010  mfhi        $t4
    ctx->pc = 0x669d40u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x669d44: 0x2d820003  sltiu       $v0, $t4, 0x3
    ctx->pc = 0x669d44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669d48: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x669D48u;
    {
        const bool branch_taken_0x669d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669D48u;
        // 0x669d4c: 0x246a0001  addiu       $t2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669d48) {
            ctx->pc = 0x669D94u;
            goto label_669d94;
        }
    }
    ctx->pc = 0x669D50u;
    // 0x669d50: 0xcb001b  divu        $zero, $a2, $t3
    ctx->pc = 0x669d50u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x669d54: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669d58: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669D58u;
    {
        const bool branch_taken_0x669d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669d58) {
            ctx->pc = 0x669D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669D58u;
            // 0x669d5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669D60u;
            goto label_669d60;
        }
    }
    ctx->pc = 0x669D60u;
label_669d60:
    // 0x669d60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x669d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x669d64: 0x2012  mflo        $a0
    ctx->pc = 0x669d64u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x669d68: 0x5083000b  beql        $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x669D68u;
    {
        const bool branch_taken_0x669d68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x669d68) {
            ctx->pc = 0x669D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669D68u;
            // 0x669d6c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x669D98u;
            goto label_669d98;
        }
    }
    ctx->pc = 0x669D70u;
    // 0x669d70: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x669d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x669d74: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669D74u;
    {
        const bool branch_taken_0x669d74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669d74) {
            ctx->pc = 0x669D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669D74u;
            // 0x669d78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669D7Cu;
            goto label_669d7c;
        }
    }
    ctx->pc = 0x669D7Cu;
label_669d7c:
    // 0x669d7c: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669d80: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x669d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x669d84: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669d88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669d8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669D8Cu;
    {
        const bool branch_taken_0x669d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669D8Cu;
        // 0x669d90: 0x8c6b0000  lw          $t3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669d8c) {
            ctx->pc = 0x669D9Cu;
            goto label_669d9c;
        }
    }
    ctx->pc = 0x669D94u;
label_669d94:
    // 0x669d94: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_669d98:
    // 0x669d98: 0x244b7b68  addiu       $t3, $v0, 0x7B68
    ctx->pc = 0x669d98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669d9c:
    // 0x669d9c: 0xd1001b  divu        $zero, $a2, $s1
    ctx->pc = 0x669d9cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x669da0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669DA0u;
    {
        const bool branch_taken_0x669da0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669da0) {
            ctx->pc = 0x669DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669DA0u;
            // 0x669da4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669DA8u;
            goto label_669da8;
        }
    }
    ctx->pc = 0x669DA8u;
label_669da8:
    // 0x669da8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669dac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x669dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669db0: 0x1012  mflo        $v0
    ctx->pc = 0x669db0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x669db4: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x669DB4u;
    {
        const bool branch_taken_0x669db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669DB4u;
        // 0x669db8: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669db4) {
            ctx->pc = 0x66A10Cu;
            goto label_66a10c;
        }
    }
    ctx->pc = 0x669DBCu;
label_669dbc:
    // 0x669dbc: 0x144a01ae  bne         $v0, $t2, . + 4 + (0x1AE << 2)
    ctx->pc = 0x669DBCu;
    {
        const bool branch_taken_0x669dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x669DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669DBCu;
        // 0x669dc0: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669dbc) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669DC4u;
    // 0x669dc4: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x669dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x669dc8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669dcc: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x669dccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x669dd0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669DD0u;
    {
        const bool branch_taken_0x669dd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669dd0) {
            ctx->pc = 0x669DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669DD0u;
            // 0x669dd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669DD8u;
            goto label_669dd8;
        }
    }
    ctx->pc = 0x669DD8u;
label_669dd8:
    // 0x669dd8: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x669dd8u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669ddc: 0x24853eb0  addiu       $a1, $a0, 0x3EB0
    ctx->pc = 0x669ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16048));
    // 0x669de0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x669de0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669de4: 0x1810  mfhi        $v1
    ctx->pc = 0x669de4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x669de8: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669de8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669dec: 0x2010  mfhi        $a0
    ctx->pc = 0x669decu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x669df0: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x669df0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669df4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669DF4u;
    {
        const bool branch_taken_0x669df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669DF4u;
        // 0x669df8: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669df4) {
            ctx->pc = 0x669E38u;
            goto label_669e38;
        }
    }
    ctx->pc = 0x669DFCu;
    // 0x669dfc: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x669dfcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669e00: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669e04: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669E04u;
    {
        const bool branch_taken_0x669e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669e04) {
            ctx->pc = 0x669E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669E04u;
            // 0x669e08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669E0Cu;
            goto label_669e0c;
        }
    }
    ctx->pc = 0x669E0Cu;
label_669e0c:
    // 0x669e0c: 0x1812  mflo        $v1
    ctx->pc = 0x669e0cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669e10: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x669E10u;
    {
        const bool branch_taken_0x669e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x669E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669E10u;
        // 0x669e14: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669e10) {
            ctx->pc = 0x669E38u;
            goto label_669e38;
        }
    }
    ctx->pc = 0x669E18u;
    // 0x669e18: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x669e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x669e1c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669E1Cu;
    {
        const bool branch_taken_0x669e1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669e1c) {
            ctx->pc = 0x669E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669E1Cu;
            // 0x669e20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669E24u;
            goto label_669e24;
        }
    }
    ctx->pc = 0x669E24u;
label_669e24:
    // 0x669e24: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669e28: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669e2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669e30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669E30u;
    {
        const bool branch_taken_0x669e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669E30u;
        // 0x669e34: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669e30) {
            ctx->pc = 0x669E40u;
            goto label_669e40;
        }
    }
    ctx->pc = 0x669E38u;
label_669e38:
    // 0x669e38: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669e3c: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669e3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669e40:
    // 0x669e40: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x669e40u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x669e44: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669E44u;
    {
        const bool branch_taken_0x669e44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669e44) {
            ctx->pc = 0x669E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669E44u;
            // 0x669e48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669E4Cu;
            goto label_669e4c;
        }
    }
    ctx->pc = 0x669E4Cu;
label_669e4c:
    // 0x669e4c: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x669e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x669e50: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x669e50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669e54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x669e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669e58: 0x2012  mflo        $a0
    ctx->pc = 0x669e58u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x669e5c: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x669e5cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669e60: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x669e60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x669e64: 0x1810  mfhi        $v1
    ctx->pc = 0x669e64u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x669e68: 0x6b001b  divu        $zero, $v1, $t3
    ctx->pc = 0x669e68u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669e6c: 0x6010  mfhi        $t4
    ctx->pc = 0x669e6cu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x669e70: 0x2d820003  sltiu       $v0, $t4, 0x3
    ctx->pc = 0x669e70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669e74: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x669E74u;
    {
        const bool branch_taken_0x669e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669E74u;
        // 0x669e78: 0x246a0001  addiu       $t2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669e74) {
            ctx->pc = 0x669EBCu;
            goto label_669ebc;
        }
    }
    ctx->pc = 0x669E7Cu;
    // 0x669e7c: 0xcb001b  divu        $zero, $a2, $t3
    ctx->pc = 0x669e7cu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x669e80: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669e84: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669E84u;
    {
        const bool branch_taken_0x669e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669e84) {
            ctx->pc = 0x669E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669E84u;
            // 0x669e88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669E8Cu;
            goto label_669e8c;
        }
    }
    ctx->pc = 0x669E8Cu;
label_669e8c:
    // 0x669e8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x669e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x669e90: 0x2012  mflo        $a0
    ctx->pc = 0x669e90u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x669e94: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x669E94u;
    {
        const bool branch_taken_0x669e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x669E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669E94u;
        // 0x669e98: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669e94) {
            ctx->pc = 0x669EBCu;
            goto label_669ebc;
        }
    }
    ctx->pc = 0x669E9Cu;
    // 0x669e9c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669E9Cu;
    {
        const bool branch_taken_0x669e9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669e9c) {
            ctx->pc = 0x669EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669E9Cu;
            // 0x669ea0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669EA4u;
            goto label_669ea4;
        }
    }
    ctx->pc = 0x669EA4u;
label_669ea4:
    // 0x669ea4: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669ea8: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x669ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x669eac: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669eb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669eb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669EB4u;
    {
        const bool branch_taken_0x669eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669EB4u;
        // 0x669eb8: 0x8c6b0000  lw          $t3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669eb4) {
            ctx->pc = 0x669EC4u;
            goto label_669ec4;
        }
    }
    ctx->pc = 0x669EBCu;
label_669ebc:
    // 0x669ebc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669ec0: 0x244b7b68  addiu       $t3, $v0, 0x7B68
    ctx->pc = 0x669ec0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669ec4:
    // 0x669ec4: 0xd1001b  divu        $zero, $a2, $s1
    ctx->pc = 0x669ec4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x669ec8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669EC8u;
    {
        const bool branch_taken_0x669ec8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669ec8) {
            ctx->pc = 0x669ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669EC8u;
            // 0x669ecc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669ED0u;
            goto label_669ed0;
        }
    }
    ctx->pc = 0x669ED0u;
label_669ed0:
    // 0x669ed0: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x669ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x669ed4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669ed8: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x669ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x669edc: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x669edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x669ee0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x669ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x669ee4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x669ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669ee8: 0x1812  mflo        $v1
    ctx->pc = 0x669ee8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669eec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x669eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x669ef0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669EF0u;
    SET_GPR_U32(ctx, 31, 0x669EF8u);
    ctx->pc = 0x669EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669EF0u;
    // 0x669ef4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669EF0u, 0x669EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x669EF8u;
label_669ef8:
    // 0x669ef8: 0x1000015f  b           . + 4 + (0x15F << 2)
    ctx->pc = 0x669EF8u;
    {
        const bool branch_taken_0x669ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669EF8u;
        // 0x669efc: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669ef8) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x669F00u;
label_669f00:
    // 0x669f00: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x669F00u;
    {
        const bool branch_taken_0x669f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x669F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669F00u;
        // 0x669f04: 0x8fa201d4  lw          $v0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669f00) {
            ctx->pc = 0x66A008u;
            goto label_66a008;
        }
    }
    ctx->pc = 0x669F08u;
    // 0x669f08: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x669f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x669f0c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669f10: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x669f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x669f14: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669F14u;
    {
        const bool branch_taken_0x669f14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669f14) {
            ctx->pc = 0x669F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669F14u;
            // 0x669f18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669F1Cu;
            goto label_669f1c;
        }
    }
    ctx->pc = 0x669F1Cu;
label_669f1c:
    // 0x669f1c: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669f1cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669f20: 0x24453ef8  addiu       $a1, $v0, 0x3EF8
    ctx->pc = 0x669f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16120));
    // 0x669f24: 0x1812  mflo        $v1
    ctx->pc = 0x669f24u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669f28: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x669f28u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x669f2c: 0x4010  mfhi        $t0
    ctx->pc = 0x669f2cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x669f30: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x669f30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669f34: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x669F34u;
    {
        const bool branch_taken_0x669f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x669F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669F34u;
        // 0x669f38: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669f34) {
            ctx->pc = 0x669F78u;
            goto label_669f78;
        }
    }
    ctx->pc = 0x669F3Cu;
    // 0x669f3c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x669f3cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669f40: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669f44: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669F44u;
    {
        const bool branch_taken_0x669f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669f44) {
            ctx->pc = 0x669F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669F44u;
            // 0x669f48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669F4Cu;
            goto label_669f4c;
        }
    }
    ctx->pc = 0x669F4Cu;
label_669f4c:
    // 0x669f4c: 0x1812  mflo        $v1
    ctx->pc = 0x669f4cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x669f50: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x669F50u;
    {
        const bool branch_taken_0x669f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x669F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669F50u;
        // 0x669f54: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669f50) {
            ctx->pc = 0x669F78u;
            goto label_669f78;
        }
    }
    ctx->pc = 0x669F58u;
    // 0x669f58: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x669f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x669f5c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669F5Cu;
    {
        const bool branch_taken_0x669f5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669f5c) {
            ctx->pc = 0x669F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669F5Cu;
            // 0x669f60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669F64u;
            goto label_669f64;
        }
    }
    ctx->pc = 0x669F64u;
label_669f64:
    // 0x669f64: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669f68: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669f6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669f70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669F70u;
    {
        const bool branch_taken_0x669f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669F70u;
        // 0x669f74: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669f70) {
            ctx->pc = 0x669F80u;
            goto label_669f80;
        }
    }
    ctx->pc = 0x669F78u;
label_669f78:
    // 0x669f78: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669f7c: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x669f7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669f80:
    // 0x669f80: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x669f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x669f84: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x669f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669f88: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669F88u;
    {
        const bool branch_taken_0x669f88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669f88) {
            ctx->pc = 0x669F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669F88u;
            // 0x669f8c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669F90u;
            goto label_669f90;
        }
    }
    ctx->pc = 0x669F90u;
label_669f90:
    // 0x669f90: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x669f90u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669f94: 0x1012  mflo        $v0
    ctx->pc = 0x669f94u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x669f98: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x669f98u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x669f9c: 0x5010  mfhi        $t2
    ctx->pc = 0x669f9cu;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x669fa0: 0x2d430003  sltiu       $v1, $t2, 0x3
    ctx->pc = 0x669fa0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x669fa4: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x669FA4u;
    {
        const bool branch_taken_0x669fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x669FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669FA4u;
        // 0x669fa8: 0x24490001  addiu       $t1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669fa4) {
            ctx->pc = 0x669FECu;
            goto label_669fec;
        }
    }
    ctx->pc = 0x669FACu;
    // 0x669fac: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x669facu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x669fb0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x669fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669fb4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669FB4u;
    {
        const bool branch_taken_0x669fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x669fb4) {
            ctx->pc = 0x669FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669FB4u;
            // 0x669fb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669FBCu;
            goto label_669fbc;
        }
    }
    ctx->pc = 0x669FBCu;
label_669fbc:
    // 0x669fbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x669fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x669fc0: 0x2012  mflo        $a0
    ctx->pc = 0x669fc0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x669fc4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x669FC4u;
    {
        const bool branch_taken_0x669fc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x669FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669FC4u;
        // 0x669fc8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669fc4) {
            ctx->pc = 0x669FECu;
            goto label_669fec;
        }
    }
    ctx->pc = 0x669FCCu;
    // 0x669fcc: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x669fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x669fd0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x669FD0u;
    {
        const bool branch_taken_0x669fd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x669fd0) {
            ctx->pc = 0x669FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x669FD0u;
            // 0x669fd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x669FD8u;
            goto label_669fd8;
        }
    }
    ctx->pc = 0x669FD8u;
label_669fd8:
    // 0x669fd8: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x669fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x669fdc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x669fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x669fe0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x669fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x669fe4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x669FE4u;
    {
        const bool branch_taken_0x669fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x669FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x669FE4u;
        // 0x669fe8: 0x8c6a0000  lw          $t2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x669fe4) {
            ctx->pc = 0x669FF4u;
            goto label_669ff4;
        }
    }
    ctx->pc = 0x669FECu;
label_669fec:
    // 0x669fec: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x669fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x669ff0: 0x244a7b68  addiu       $t2, $v0, 0x7B68
    ctx->pc = 0x669ff0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_669ff4:
    // 0x669ff4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x669ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x669ff8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x669FF8u;
    SET_GPR_U32(ctx, 31, 0x66A000u);
    ctx->pc = 0x669FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x669FF8u;
    // 0x669ffc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x669FF8u, 0x66A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A000u;
label_66a000:
    // 0x66a000: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x66A000u;
    {
        const bool branch_taken_0x66a000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A000u;
        // 0x66a004: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a000) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x66A008u;
label_66a008:
    // 0x66a008: 0x144a011b  bne         $v0, $t2, . + 4 + (0x11B << 2)
    ctx->pc = 0x66A008u;
    {
        const bool branch_taken_0x66a008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x66A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A008u;
        // 0x66a00c: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a008) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x66A010u;
    // 0x66a010: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x66a010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x66a014: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66a014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a018: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x66a018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x66a01c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A01Cu;
    {
        const bool branch_taken_0x66a01c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a01c) {
            ctx->pc = 0x66A020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A01Cu;
            // 0x66a020: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A024u;
            goto label_66a024;
        }
    }
    ctx->pc = 0x66A024u;
label_66a024:
    // 0x66a024: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x66a024u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a028: 0x24453f18  addiu       $a1, $v0, 0x3F18
    ctx->pc = 0x66a028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16152));
    // 0x66a02c: 0x1812  mflo        $v1
    ctx->pc = 0x66a02cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x66a030: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x66a030u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x66a034: 0x4010  mfhi        $t0
    ctx->pc = 0x66a034u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x66a038: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x66a038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66a03c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x66A03Cu;
    {
        const bool branch_taken_0x66a03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A03Cu;
        // 0x66a040: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a03c) {
            ctx->pc = 0x66A080u;
            goto label_66a080;
        }
    }
    ctx->pc = 0x66A044u;
    // 0x66a044: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x66a044u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a048: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66a048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a04c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A04Cu;
    {
        const bool branch_taken_0x66a04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a04c) {
            ctx->pc = 0x66A050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A04Cu;
            // 0x66a050: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A054u;
            goto label_66a054;
        }
    }
    ctx->pc = 0x66A054u;
label_66a054:
    // 0x66a054: 0x1812  mflo        $v1
    ctx->pc = 0x66a054u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x66a058: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x66A058u;
    {
        const bool branch_taken_0x66a058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x66A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A058u;
        // 0x66a05c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a058) {
            ctx->pc = 0x66A080u;
            goto label_66a080;
        }
    }
    ctx->pc = 0x66A060u;
    // 0x66a060: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x66a060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x66a064: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A064u;
    {
        const bool branch_taken_0x66a064 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a064) {
            ctx->pc = 0x66A068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A064u;
            // 0x66a068: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A06Cu;
            goto label_66a06c;
        }
    }
    ctx->pc = 0x66A06Cu;
label_66a06c:
    // 0x66a06c: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66a06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66a070: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x66a070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a074: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66a074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66a078: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66A078u;
    {
        const bool branch_taken_0x66a078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A078u;
        // 0x66a07c: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a078) {
            ctx->pc = 0x66A088u;
            goto label_66a088;
        }
    }
    ctx->pc = 0x66A080u;
label_66a080:
    // 0x66a080: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x66a080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66a084: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x66a084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_66a088:
    // 0x66a088: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x66a088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x66a08c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66a08cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a090: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A090u;
    {
        const bool branch_taken_0x66a090 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a090) {
            ctx->pc = 0x66A094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A090u;
            // 0x66a094: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A098u;
            goto label_66a098;
        }
    }
    ctx->pc = 0x66A098u;
label_66a098:
    // 0x66a098: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x66a098u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a09c: 0x1012  mflo        $v0
    ctx->pc = 0x66a09cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x66a0a0: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x66a0a0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x66a0a4: 0x5010  mfhi        $t2
    ctx->pc = 0x66a0a4u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x66a0a8: 0x2d430003  sltiu       $v1, $t2, 0x3
    ctx->pc = 0x66a0a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66a0ac: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x66A0ACu;
    {
        const bool branch_taken_0x66a0ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A0ACu;
        // 0x66a0b0: 0x24490001  addiu       $t1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a0ac) {
            ctx->pc = 0x66A0F4u;
            goto label_66a0f4;
        }
    }
    ctx->pc = 0x66A0B4u;
    // 0x66a0b4: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x66a0b4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a0b8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66a0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a0bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A0BCu;
    {
        const bool branch_taken_0x66a0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a0bc) {
            ctx->pc = 0x66A0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A0BCu;
            // 0x66a0c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A0C4u;
            goto label_66a0c4;
        }
    }
    ctx->pc = 0x66A0C4u;
label_66a0c4:
    // 0x66a0c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66a0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a0c8: 0x2012  mflo        $a0
    ctx->pc = 0x66a0c8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x66a0cc: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x66A0CCu;
    {
        const bool branch_taken_0x66a0cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x66A0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A0CCu;
        // 0x66a0d0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a0cc) {
            ctx->pc = 0x66A0F4u;
            goto label_66a0f4;
        }
    }
    ctx->pc = 0x66A0D4u;
    // 0x66a0d4: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x66a0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x66a0d8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A0D8u;
    {
        const bool branch_taken_0x66a0d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a0d8) {
            ctx->pc = 0x66A0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A0D8u;
            // 0x66a0dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A0E0u;
            goto label_66a0e0;
        }
    }
    ctx->pc = 0x66A0E0u;
label_66a0e0:
    // 0x66a0e0: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66a0e4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x66a0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a0e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66a0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66a0ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66A0ECu;
    {
        const bool branch_taken_0x66a0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A0ECu;
        // 0x66a0f0: 0x8c6a0000  lw          $t2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a0ec) {
            ctx->pc = 0x66A0FCu;
            goto label_66a0fc;
        }
    }
    ctx->pc = 0x66A0F4u;
label_66a0f4:
    // 0x66a0f4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x66a0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66a0f8: 0x244a7b68  addiu       $t2, $v0, 0x7B68
    ctx->pc = 0x66a0f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_66a0fc:
    // 0x66a0fc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x66a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66a100: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x66a100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a104: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x66a104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a108: 0x27ab0120  addiu       $t3, $sp, 0x120
    ctx->pc = 0x66a108u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_66a10c:
    // 0x66a10c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x66A10Cu;
    SET_GPR_U32(ctx, 31, 0x66A114u);
    ctx->pc = 0x66A110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A10Cu;
    // 0x66a110: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x66A10Cu, 0x66A114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A114u;
label_66a114:
    // 0x66a114: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x66A114u;
    {
        const bool branch_taken_0x66a114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A114u;
        // 0x66a118: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a114) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x66A11Cu;
label_66a11c:
    // 0x66a11c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x66a11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x66a120: 0x146200d5  bne         $v1, $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x66A120u;
    {
        const bool branch_taken_0x66a120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A120u;
        // 0x66a124: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a120) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x66A128u;
    // 0x66a128: 0x8fa401c4  lw          $a0, 0x1C4($sp)
    ctx->pc = 0x66a128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x66a12c: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x66a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x66a130: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66A130u;
    {
        const bool branch_taken_0x66a130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x66A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A130u;
        // 0x66a134: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a130) {
            ctx->pc = 0x66A140u;
            goto label_66a140;
        }
    }
    ctx->pc = 0x66A138u;
    // 0x66a138: 0x14820070  bne         $a0, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x66A138u;
    {
        const bool branch_taken_0x66a138 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x66A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A138u;
        // 0x66a13c: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a138) {
            ctx->pc = 0x66A2FCu;
            goto label_66a2fc;
        }
    }
    ctx->pc = 0x66A140u;
label_66a140:
    // 0x66a140: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x66a140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x66a144: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66a144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a148: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x66a148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x66a14c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A14Cu;
    {
        const bool branch_taken_0x66a14c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a14c) {
            ctx->pc = 0x66A150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A14Cu;
            // 0x66a150: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A154u;
            goto label_66a154;
        }
    }
    ctx->pc = 0x66A154u;
label_66a154:
    // 0x66a154: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x66a154u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x66a158: 0x24853f50  addiu       $a1, $a0, 0x3F50
    ctx->pc = 0x66a158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16208));
    // 0x66a15c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x66a15cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a160: 0x1810  mfhi        $v1
    ctx->pc = 0x66a160u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x66a164: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x66a164u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x66a168: 0x2010  mfhi        $a0
    ctx->pc = 0x66a168u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x66a16c: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x66a16cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66a170: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x66A170u;
    {
        const bool branch_taken_0x66a170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A170u;
        // 0x66a174: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a170) {
            ctx->pc = 0x66A1B4u;
            goto label_66a1b4;
        }
    }
    ctx->pc = 0x66A178u;
    // 0x66a178: 0x126001b  divu        $zero, $t1, $a2
    ctx->pc = 0x66a178u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x66a17c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a180: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A180u;
    {
        const bool branch_taken_0x66a180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a180) {
            ctx->pc = 0x66A184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A180u;
            // 0x66a184: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A188u;
            goto label_66a188;
        }
    }
    ctx->pc = 0x66A188u;
label_66a188:
    // 0x66a188: 0x1812  mflo        $v1
    ctx->pc = 0x66a188u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x66a18c: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x66A18Cu;
    {
        const bool branch_taken_0x66a18c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x66A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A18Cu;
        // 0x66a190: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a18c) {
            ctx->pc = 0x66A1B4u;
            goto label_66a1b4;
        }
    }
    ctx->pc = 0x66A194u;
    // 0x66a194: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x66a194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x66a198: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A198u;
    {
        const bool branch_taken_0x66a198 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a198) {
            ctx->pc = 0x66A19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A198u;
            // 0x66a19c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A1A0u;
            goto label_66a1a0;
        }
    }
    ctx->pc = 0x66A1A0u;
label_66a1a0:
    // 0x66a1a0: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66a1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66a1a4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x66a1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a1a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66a1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66a1ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66A1ACu;
    {
        const bool branch_taken_0x66a1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A1ACu;
        // 0x66a1b0: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a1ac) {
            ctx->pc = 0x66A1BCu;
            goto label_66a1bc;
        }
    }
    ctx->pc = 0x66A1B4u;
label_66a1b4:
    // 0x66a1b4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x66a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66a1b8: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x66a1b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_66a1bc:
    // 0x66a1bc: 0x131001b  divu        $zero, $t1, $s1
    ctx->pc = 0x66a1bcu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x66a1c0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A1C0u;
    {
        const bool branch_taken_0x66a1c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a1c0) {
            ctx->pc = 0x66A1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A1C0u;
            // 0x66a1c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A1C8u;
            goto label_66a1c8;
        }
    }
    ctx->pc = 0x66A1C8u;
label_66a1c8:
    // 0x66a1c8: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x66a1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x66a1cc: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x66a1ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a1d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x66a1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a1d4: 0x2012  mflo        $a0
    ctx->pc = 0x66a1d4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x66a1d8: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x66a1d8u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x66a1dc: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x66a1dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x66a1e0: 0x1810  mfhi        $v1
    ctx->pc = 0x66a1e0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x66a1e4: 0x6b001b  divu        $zero, $v1, $t3
    ctx->pc = 0x66a1e4u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x66a1e8: 0x6010  mfhi        $t4
    ctx->pc = 0x66a1e8u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x66a1ec: 0x2d820003  sltiu       $v0, $t4, 0x3
    ctx->pc = 0x66a1ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66a1f0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x66A1F0u;
    {
        const bool branch_taken_0x66a1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A1F0u;
        // 0x66a1f4: 0x246a0001  addiu       $t2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a1f0) {
            ctx->pc = 0x66A238u;
            goto label_66a238;
        }
    }
    ctx->pc = 0x66A1F8u;
    // 0x66a1f8: 0xcb001b  divu        $zero, $a2, $t3
    ctx->pc = 0x66a1f8u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x66a1fc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a200: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A200u;
    {
        const bool branch_taken_0x66a200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a200) {
            ctx->pc = 0x66A204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A200u;
            // 0x66a204: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A208u;
            goto label_66a208;
        }
    }
    ctx->pc = 0x66A208u;
label_66a208:
    // 0x66a208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66a208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a20c: 0x2012  mflo        $a0
    ctx->pc = 0x66a20cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x66a210: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x66A210u;
    {
        const bool branch_taken_0x66a210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x66A214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A210u;
        // 0x66a214: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a210) {
            ctx->pc = 0x66A238u;
            goto label_66a238;
        }
    }
    ctx->pc = 0x66A218u;
    // 0x66a218: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A218u;
    {
        const bool branch_taken_0x66a218 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a218) {
            ctx->pc = 0x66A21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A218u;
            // 0x66a21c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A220u;
            goto label_66a220;
        }
    }
    ctx->pc = 0x66A220u;
label_66a220:
    // 0x66a220: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66a220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66a224: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x66a224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x66a228: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x66a228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a22c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66a22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66a230: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66A230u;
    {
        const bool branch_taken_0x66a230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A230u;
        // 0x66a234: 0x8c6b0000  lw          $t3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a230) {
            ctx->pc = 0x66A240u;
            goto label_66a240;
        }
    }
    ctx->pc = 0x66A238u;
label_66a238:
    // 0x66a238: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x66a238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66a23c: 0x244b7b68  addiu       $t3, $v0, 0x7B68
    ctx->pc = 0x66a23cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_66a240:
    // 0x66a240: 0xd1001b  divu        $zero, $a2, $s1
    ctx->pc = 0x66a240u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x66a244: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A244u;
    {
        const bool branch_taken_0x66a244 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a244) {
            ctx->pc = 0x66A248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A244u;
            // 0x66a248: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A24Cu;
            goto label_66a24c;
        }
    }
    ctx->pc = 0x66A24Cu;
label_66a24c:
    // 0x66a24c: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x66a24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x66a250: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66a250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a254: 0x1812  mflo        $v1
    ctx->pc = 0x66a254u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x66a258: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x66a258u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a25c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x66a25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x66a260: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x66a260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x66a264: 0x1010  mfhi        $v0
    ctx->pc = 0x66a264u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x66a268: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x66a268u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x66a26c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x66a26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66a270: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x66a270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x66a274: 0x6010  mfhi        $t4
    ctx->pc = 0x66a274u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x66a278: 0x2d820003  sltiu       $v0, $t4, 0x3
    ctx->pc = 0x66a278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66a27c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x66A27Cu;
    {
        const bool branch_taken_0x66a27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A27Cu;
        // 0x66a280: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a27c) {
            ctx->pc = 0x66A2C0u;
            goto label_66a2c0;
        }
    }
    ctx->pc = 0x66A284u;
    // 0x66a284: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x66a284u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a288: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A288u;
    {
        const bool branch_taken_0x66a288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a288) {
            ctx->pc = 0x66A28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A288u;
            // 0x66a28c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A290u;
            goto label_66a290;
        }
    }
    ctx->pc = 0x66A290u;
label_66a290:
    // 0x66a290: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66a290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a294: 0x2012  mflo        $a0
    ctx->pc = 0x66a294u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x66a298: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x66A298u;
    {
        const bool branch_taken_0x66a298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x66A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A298u;
        // 0x66a29c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a298) {
            ctx->pc = 0x66A2C0u;
            goto label_66a2c0;
        }
    }
    ctx->pc = 0x66A2A0u;
    // 0x66a2a0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A2A0u;
    {
        const bool branch_taken_0x66a2a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a2a0) {
            ctx->pc = 0x66A2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A2A0u;
            // 0x66a2a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A2A8u;
            goto label_66a2a8;
        }
    }
    ctx->pc = 0x66A2A8u;
label_66a2a8:
    // 0x66a2a8: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66a2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66a2ac: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x66a2acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x66a2b0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x66a2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a2b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66a2b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66A2B8u;
    {
        const bool branch_taken_0x66a2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A2B8u;
        // 0x66a2bc: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a2b8) {
            ctx->pc = 0x66A2C8u;
            goto label_66a2c8;
        }
    }
    ctx->pc = 0x66A2C0u;
label_66a2c0:
    // 0x66a2c0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x66a2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66a2c4: 0x24437b68  addiu       $v1, $v0, 0x7B68
    ctx->pc = 0x66a2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_66a2c8:
    // 0x66a2c8: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x66a2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x66a2cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x66a2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a2d0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x66a2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x66a2d4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x66a2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a2d8: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x66a2d8u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x66a2dc: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A2DCu;
    {
        const bool branch_taken_0x66a2dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a2dc) {
            ctx->pc = 0x66A2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A2DCu;
            // 0x66a2e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A2E4u;
            goto label_66a2e4;
        }
    }
    ctx->pc = 0x66A2E4u;
label_66a2e4:
    // 0x66a2e4: 0x1012  mflo        $v0
    ctx->pc = 0x66a2e4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x66a2e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x66a2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66a2ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x66A2ECu;
    SET_GPR_U32(ctx, 31, 0x66A2F4u);
    ctx->pc = 0x66A2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A2ECu;
    // 0x66a2f0: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x66A2ECu, 0x66A2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A2F4u;
label_66a2f4:
    // 0x66a2f4: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x66A2F4u;
    {
        const bool branch_taken_0x66a2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A2F4u;
        // 0x66a2f8: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a2f4) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x66A2FCu;
label_66a2fc:
    // 0x66a2fc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66a2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a300: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x66a300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x66a304: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A304u;
    {
        const bool branch_taken_0x66a304 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a304) {
            ctx->pc = 0x66A308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A304u;
            // 0x66a308: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A30Cu;
            goto label_66a30c;
        }
    }
    ctx->pc = 0x66A30Cu;
label_66a30c:
    // 0x66a30c: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x66a30cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a310: 0x24453fa8  addiu       $a1, $v0, 0x3FA8
    ctx->pc = 0x66a310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16296));
    // 0x66a314: 0x1812  mflo        $v1
    ctx->pc = 0x66a314u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x66a318: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x66a318u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x66a31c: 0x4010  mfhi        $t0
    ctx->pc = 0x66a31cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x66a320: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x66a320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66a324: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x66A324u;
    {
        const bool branch_taken_0x66a324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A324u;
        // 0x66a328: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a324) {
            ctx->pc = 0x66A368u;
            goto label_66a368;
        }
    }
    ctx->pc = 0x66A32Cu;
    // 0x66a32c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x66a32cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a330: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66a330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a334: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A334u;
    {
        const bool branch_taken_0x66a334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a334) {
            ctx->pc = 0x66A338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A334u;
            // 0x66a338: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A33Cu;
            goto label_66a33c;
        }
    }
    ctx->pc = 0x66A33Cu;
label_66a33c:
    // 0x66a33c: 0x1812  mflo        $v1
    ctx->pc = 0x66a33cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x66a340: 0x106a0009  beq         $v1, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x66A340u;
    {
        const bool branch_taken_0x66a340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x66A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A340u;
        // 0x66a344: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a340) {
            ctx->pc = 0x66A368u;
            goto label_66a368;
        }
    }
    ctx->pc = 0x66A348u;
    // 0x66a348: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x66a348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x66a34c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A34Cu;
    {
        const bool branch_taken_0x66a34c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a34c) {
            ctx->pc = 0x66A350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A34Cu;
            // 0x66a350: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A354u;
            goto label_66a354;
        }
    }
    ctx->pc = 0x66A354u;
label_66a354:
    // 0x66a354: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66a354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66a358: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x66a358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a35c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66a35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66a360: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66A360u;
    {
        const bool branch_taken_0x66a360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A360u;
        // 0x66a364: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a360) {
            ctx->pc = 0x66A370u;
            goto label_66a370;
        }
    }
    ctx->pc = 0x66A368u;
label_66a368:
    // 0x66a368: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x66a368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66a36c: 0x24487b68  addiu       $t0, $v0, 0x7B68
    ctx->pc = 0x66a36cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_66a370:
    // 0x66a370: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x66a370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x66a374: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66a374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a378: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A378u;
    {
        const bool branch_taken_0x66a378 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a378) {
            ctx->pc = 0x66A37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A378u;
            // 0x66a37c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A380u;
            goto label_66a380;
        }
    }
    ctx->pc = 0x66A380u;
label_66a380:
    // 0x66a380: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x66a380u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a384: 0x1012  mflo        $v0
    ctx->pc = 0x66a384u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x66a388: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x66a388u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x66a38c: 0x5010  mfhi        $t2
    ctx->pc = 0x66a38cu;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x66a390: 0x2d430003  sltiu       $v1, $t2, 0x3
    ctx->pc = 0x66a390u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66a394: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x66A394u;
    {
        const bool branch_taken_0x66a394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A394u;
        // 0x66a398: 0x24490001  addiu       $t1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a394) {
            ctx->pc = 0x66A3DCu;
            goto label_66a3dc;
        }
    }
    ctx->pc = 0x66A39Cu;
    // 0x66a39c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x66a39cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a3a0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a3a4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A3A4u;
    {
        const bool branch_taken_0x66a3a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a3a4) {
            ctx->pc = 0x66A3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A3A4u;
            // 0x66a3a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A3ACu;
            goto label_66a3ac;
        }
    }
    ctx->pc = 0x66A3ACu;
label_66a3ac:
    // 0x66a3ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66a3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a3b0: 0x2012  mflo        $a0
    ctx->pc = 0x66a3b0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x66a3b4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x66A3B4u;
    {
        const bool branch_taken_0x66a3b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x66A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A3B4u;
        // 0x66a3b8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a3b4) {
            ctx->pc = 0x66A3DCu;
            goto label_66a3dc;
        }
    }
    ctx->pc = 0x66A3BCu;
    // 0x66a3bc: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x66a3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x66a3c0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A3C0u;
    {
        const bool branch_taken_0x66a3c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a3c0) {
            ctx->pc = 0x66A3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A3C0u;
            // 0x66a3c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A3C8u;
            goto label_66a3c8;
        }
    }
    ctx->pc = 0x66A3C8u;
label_66a3c8:
    // 0x66a3c8: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66a3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66a3cc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x66a3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a3d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66a3d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66A3D4u;
    {
        const bool branch_taken_0x66a3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A3D4u;
        // 0x66a3d8: 0x8c6a0000  lw          $t2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a3d4) {
            ctx->pc = 0x66A3E4u;
            goto label_66a3e4;
        }
    }
    ctx->pc = 0x66A3DCu;
label_66a3dc:
    // 0x66a3dc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x66a3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66a3e0: 0x244a7b68  addiu       $t2, $v0, 0x7B68
    ctx->pc = 0x66a3e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_66a3e4:
    // 0x66a3e4: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x66a3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x66a3e8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x66a3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a3ec: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A3ECu;
    {
        const bool branch_taken_0x66a3ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a3ec) {
            ctx->pc = 0x66A3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A3ECu;
            // 0x66a3f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A3F4u;
            goto label_66a3f4;
        }
    }
    ctx->pc = 0x66A3F4u;
label_66a3f4:
    // 0x66a3f4: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x66a3f4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a3f8: 0x1012  mflo        $v0
    ctx->pc = 0x66a3f8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x66a3fc: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x66a3fcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x66a400: 0x6010  mfhi        $t4
    ctx->pc = 0x66a400u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x66a404: 0x2d830003  sltiu       $v1, $t4, 0x3
    ctx->pc = 0x66a404u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x66a408: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x66A408u;
    {
        const bool branch_taken_0x66a408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A408u;
        // 0x66a40c: 0x244b0001  addiu       $t3, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a408) {
            ctx->pc = 0x66A450u;
            goto label_66a450;
        }
    }
    ctx->pc = 0x66A410u;
    // 0x66a410: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x66a410u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x66a414: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x66a414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a418: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A418u;
    {
        const bool branch_taken_0x66a418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a418) {
            ctx->pc = 0x66A41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A418u;
            // 0x66a41c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A420u;
            goto label_66a420;
        }
    }
    ctx->pc = 0x66A420u;
label_66a420:
    // 0x66a420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66a420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a424: 0x2012  mflo        $a0
    ctx->pc = 0x66a424u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x66a428: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x66A428u;
    {
        const bool branch_taken_0x66a428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x66A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A428u;
        // 0x66a42c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a428) {
            ctx->pc = 0x66A450u;
            goto label_66a450;
        }
    }
    ctx->pc = 0x66A430u;
    // 0x66a430: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66A430u;
    {
        const bool branch_taken_0x66a430 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x66a430) {
            ctx->pc = 0x66A434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A430u;
            // 0x66a434: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A438u;
            goto label_66a438;
        }
    }
    ctx->pc = 0x66A438u;
label_66a438:
    // 0x66a438: 0x2442a498  addiu       $v0, $v0, -0x5B68
    ctx->pc = 0x66a438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943896));
    // 0x66a43c: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x66a43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x66a440: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x66a440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66a444: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66a444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66a448: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66A448u;
    {
        const bool branch_taken_0x66a448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A448u;
        // 0x66a44c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a448) {
            ctx->pc = 0x66A458u;
            goto label_66a458;
        }
    }
    ctx->pc = 0x66A450u;
label_66a450:
    // 0x66a450: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x66a450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66a454: 0x24427b68  addiu       $v0, $v0, 0x7B68
    ctx->pc = 0x66a454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
label_66a458:
    // 0x66a458: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x66a458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a45c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x66a45cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x66a460: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x66A460u;
    SET_GPR_U32(ctx, 31, 0x66A468u);
    ctx->pc = 0x66A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A460u;
    // 0x66a464: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x66A460u, 0x66A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A468u;
label_66a468:
    // 0x66a468: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66A468u;
    {
        const bool branch_taken_0x66a468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A468u;
        // 0x66a46c: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a468) {
            ctx->pc = 0x66A478u;
            goto label_66a478;
        }
    }
    ctx->pc = 0x66A470u;
label_66a470:
    // 0x66a470: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x66a470u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
label_66a474:
    // 0x66a474: 0x8fa201c8  lw          $v0, 0x1C8($sp)
    ctx->pc = 0x66a474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
label_66a478:
    // 0x66a478: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x66a478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x66a47c: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x66a47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x66a480: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x66a480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x66a484: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x66a484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x66a488: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x66a488u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x66a48c: 0x7bb50230  lq          $s5, 0x230($sp)
    ctx->pc = 0x66a48cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x66a490: 0x7bb60220  lq          $s6, 0x220($sp)
    ctx->pc = 0x66a490u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x66a494: 0x7bb70210  lq          $s7, 0x210($sp)
    ctx->pc = 0x66a494u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x66a498: 0x7bbe0200  lq          $fp, 0x200($sp)
    ctx->pc = 0x66a498u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x66a49c: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x66a49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x66a4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x66A4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A4A0u;
        // 0x66a4a4: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66A4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66A4A8u;
}
