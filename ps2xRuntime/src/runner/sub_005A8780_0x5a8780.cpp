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

// Function: sub_005A8780
// Address: 0x5a8780 - 0x5a8948
void sub_005A8780_0x5a8780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A8780_0x5a8780");
#endif

    switch (ctx->pc) {
        case 0x5a8824u: goto label_5a8824;
        case 0x5a8838u: goto label_5a8838;
        case 0x5a884cu: goto label_5a884c;
        case 0x5a8858u: goto label_5a8858;
        case 0x5a88c0u: goto label_5a88c0;
        case 0x5a88d8u: goto label_5a88d8;
        case 0x5a88f0u: goto label_5a88f0;
        case 0x5a88fcu: goto label_5a88fc;
        case 0x5a8918u: goto label_5a8918;
        default: break;
    }

    ctx->pc = 0x5a8780u;

    // 0x5a8780: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x5a8780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
    // 0x5a8784: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x5a8784u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x5a8788: 0x7fb10290  sq          $s1, 0x290($sp)
    ctx->pc = 0x5a8788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 17));
    // 0x5a878c: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x5a878cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x5a8790: 0x7fb30270  sq          $s3, 0x270($sp)
    ctx->pc = 0x5a8790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 19));
    // 0x5a8794: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5a8794u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a8798: 0x69e03  sra         $s3, $a2, 24
    ctx->pc = 0x5a8798u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 6), 24));
    // 0x5a879c: 0x7fb50250  sq          $s5, 0x250($sp)
    ctx->pc = 0x5a879cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 21));
    // 0x5a87a0: 0x35082044  ori         $t0, $t0, 0x2044
    ctx->pc = 0x5a87a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)8260);
    // 0x5a87a4: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x5a87a4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a87a8: 0x2284018  mult        $t0, $s1, $t0
    ctx->pc = 0x5a87a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x5a87ac: 0x24060078  addiu       $a2, $zero, 0x78
    ctx->pc = 0x5a87acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5a87b0: 0x2a63018  mult        $a2, $s5, $a2
    ctx->pc = 0x5a87b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5a87b4: 0x24070168  addiu       $a3, $zero, 0x168
    ctx->pc = 0x5a87b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5a87b8: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x5a87b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a87bc: 0x2273818  mult        $a3, $s1, $a3
    ctx->pc = 0x5a87bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5a87c0: 0x2652818  mult        $a1, $s3, $a1
    ctx->pc = 0x5a87c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a87c4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a87c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a87c8: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a87c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a87cc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5a87ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5a87d0: 0x25030004  addiu       $v1, $t0, 0x4
    ctx->pc = 0x5a87d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x5a87d4: 0x2442d34c  addiu       $v0, $v0, -0x2CB4
    ctx->pc = 0x5a87d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955852));
    // 0x5a87d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x5a87d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a87dc: 0x7fb002a0  sq          $s0, 0x2A0($sp)
    ctx->pc = 0x5a87dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 16));
    // 0x5a87e0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x5a87e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5a87e4: 0x7fb20280  sq          $s2, 0x280($sp)
    ctx->pc = 0x5a87e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 18));
    // 0x5a87e8: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x5a87e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x5a87ec: 0x7fb60240  sq          $s6, 0x240($sp)
    ctx->pc = 0x5a87ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 22));
    // 0x5a87f0: 0x24a50028  addiu       $a1, $a1, 0x28
    ctx->pc = 0x5a87f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x5a87f4: 0x7fb70230  sq          $s7, 0x230($sp)
    ctx->pc = 0x5a87f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 23));
    // 0x5a87f8: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x5a87f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x5a87fc: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x5a87fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x5a8800: 0xe59021  addu        $s2, $a3, $a1
    ctx->pc = 0x5a8800u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x5a8804: 0x7fb40260  sq          $s4, 0x260($sp)
    ctx->pc = 0x5a8804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 20));
    // 0x5a8808: 0x2477003c  addiu       $s7, $v1, 0x3C
    ctx->pc = 0x5a8808u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x5a880c: 0x8c94000c  lw          $s4, 0xC($a0)
    ctx->pc = 0x5a880cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5a8810: 0x2476002c  addiu       $s6, $v1, 0x2C
    ctx->pc = 0x5a8810u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x5a8814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a8814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8818: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5a8818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a881c: 0xc16a4d2  jal         func_5A9348
    ctx->pc = 0x5A881Cu;
    SET_GPR_U32(ctx, 31, 0x5A8824u);
    ctx->pc = 0x5A8820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A881Cu;
    // 0x5a8820: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9348u, 0x5A881Cu, 0x5A8824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8824u;
label_5a8824:
    // 0x5a8824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a8824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8828: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A8828u;
    {
        const bool branch_taken_0x5a8828 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8828u;
        // 0x5a882c: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8828) {
            ctx->pc = 0x5A8838u;
            goto label_5a8838;
        }
    }
    ctx->pc = 0x5A8830u;
    // 0x5a8830: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A8830u;
    SET_GPR_U32(ctx, 31, 0x5A8838u);
    ctx->pc = 0x5A8834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8830u;
    // 0x5a8834: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A8830u, 0x5A8838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8838u;
label_5a8838:
    // 0x5a8838: 0x8ee51550  lw          $a1, 0x1550($s7)
    ctx->pc = 0x5a8838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 5456)));
    // 0x5a883c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a883cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8840: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a8840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8844: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x5A8844u;
    SET_GPR_U32(ctx, 31, 0x5A884Cu);
    ctx->pc = 0x5A8848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8844u;
    // 0x5a8848: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x5A8844u, 0x5A884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A884Cu;
label_5a884c:
    // 0x5a884c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x5a884cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x5a8850: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5A8850u;
    SET_GPR_U32(ctx, 31, 0x5A8858u);
    ctx->pc = 0x5A8854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8850u;
    // 0x5a8854: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5A8850u, 0x5A8858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8858u;
label_5a8858:
    // 0x5a8858: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x5a8858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x5a885c: 0x8fa301f4  lw          $v1, 0x1F4($sp)
    ctx->pc = 0x5a885cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x5a8860: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x5a8860u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x5a8864: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x5a8864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5a8868: 0x6ba20205  ldl         $v0, 0x205($sp)
    ctx->pc = 0x5a8868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 517); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a886c: 0x6fa201fe  ldr         $v0, 0x1FE($sp)
    ctx->pc = 0x5a886cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 510); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a8870: 0x6ba4020d  ldl         $a0, 0x20D($sp)
    ctx->pc = 0x5a8870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 525); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5a8874: 0x6fa40206  ldr         $a0, 0x206($sp)
    ctx->pc = 0x5a8874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 518); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5a8878: 0x6ba50215  ldl         $a1, 0x215($sp)
    ctx->pc = 0x5a8878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 533); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5a887c: 0x6fa5020e  ldr         $a1, 0x20E($sp)
    ctx->pc = 0x5a887cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 526); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5a8880: 0xb2420017  sdl         $v0, 0x17($s2)
    ctx->pc = 0x5a8880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a8884: 0xb6420010  sdr         $v0, 0x10($s2)
    ctx->pc = 0x5a8884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a8888: 0xb244001f  sdl         $a0, 0x1F($s2)
    ctx->pc = 0x5a8888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a888c: 0xb6440018  sdr         $a0, 0x18($s2)
    ctx->pc = 0x5a888cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a8890: 0xb2450027  sdl         $a1, 0x27($s2)
    ctx->pc = 0x5a8890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a8894: 0xb6450020  sdr         $a1, 0x20($s2)
    ctx->pc = 0x5a8894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a8898: 0x1660001f  bnez        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x5A8898u;
    {
        const bool branch_taken_0x5a8898 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8898u;
        // 0x5a889c: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8898) {
            ctx->pc = 0x5A8918u;
            goto label_5a8918;
        }
    }
    ctx->pc = 0x5A88A0u;
    // 0x5a88a0: 0x92c217f0  lbu         $v0, 0x17F0($s6)
    ctx->pc = 0x5a88a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 6128)));
    // 0x5a88a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A88A4u;
    {
        const bool branch_taken_0x5a88a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A88A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A88A4u;
        // 0x5a88a8: 0x112600  sll         $a0, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a88a4) {
            ctx->pc = 0x5A88C8u;
            goto label_5a88c8;
        }
    }
    ctx->pc = 0x5A88ACu;
    // 0x5a88ac: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A88ACu;
    {
        const bool branch_taken_0x5a88ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A88B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A88ACu;
        // 0x5a88b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a88ac) {
            ctx->pc = 0x5A88C8u;
            goto label_5a88c8;
        }
    }
    ctx->pc = 0x5A88B4u;
    // 0x5a88b4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x5a88b4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x5a88b8: 0xc169518  jal         func_5A5460
    ctx->pc = 0x5A88B8u;
    SET_GPR_U32(ctx, 31, 0x5A88C0u);
    ctx->pc = 0x5A88BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A88B8u;
    // 0x5a88bc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5460u, 0x5A88B8u, 0x5A88C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A88C0u;
label_5a88c0:
    // 0x5a88c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A88C0u;
    {
        const bool branch_taken_0x5a88c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A88C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A88C0u;
        // 0x5a88c4: 0x8e460004  lw          $a2, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a88c0) {
            ctx->pc = 0x5A88DCu;
            goto label_5a88dc;
        }
    }
    ctx->pc = 0x5A88C8u;
label_5a88c8:
    // 0x5a88c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a88c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a88cc: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x5a88ccu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x5a88d0: 0xc169518  jal         func_5A5460
    ctx->pc = 0x5A88D0u;
    SET_GPR_U32(ctx, 31, 0x5A88D8u);
    ctx->pc = 0x5A88D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A88D0u;
    // 0x5a88d4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5460u, 0x5A88D0u, 0x5A88D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A88D8u;
label_5a88d8:
    // 0x5a88d8: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x5a88d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_5a88dc:
    // 0x5a88dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a88dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a88e0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x5a88e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a88e4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5a88e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a88e8: 0xc169382  jal         func_5A4E08
    ctx->pc = 0x5A88E8u;
    SET_GPR_U32(ctx, 31, 0x5A88F0u);
    ctx->pc = 0x5A88ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A88E8u;
    // 0x5a88ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4E08u, 0x5A88E8u, 0x5A88F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A88F0u;
label_5a88f0:
    // 0x5a88f0: 0x8fa501e4  lw          $a1, 0x1E4($sp)
    ctx->pc = 0x5a88f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x5a88f4: 0xc1693a8  jal         func_5A4EA0
    ctx->pc = 0x5A88F4u;
    SET_GPR_U32(ctx, 31, 0x5A88FCu);
    ctx->pc = 0x5A88F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A88F4u;
    // 0x5a88f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EA0u, 0x5A88F4u, 0x5A88FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A88FCu;
label_5a88fc:
    // 0x5a88fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a88fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8900: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5a8900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8904: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5a8904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8908: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5a8908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a890c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5a890cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8910: 0xc1693b0  jal         func_5A4EC0
    ctx->pc = 0x5A8910u;
    SET_GPR_U32(ctx, 31, 0x5A8918u);
    ctx->pc = 0x5A8914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8910u;
    // 0x5a8914: 0x2409000b  addiu       $t1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EC0u, 0x5A8910u, 0x5A8918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8918u;
label_5a8918:
    // 0x5a8918: 0x7bb002a0  lq          $s0, 0x2A0($sp)
    ctx->pc = 0x5a8918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x5a891c: 0x7bb10290  lq          $s1, 0x290($sp)
    ctx->pc = 0x5a891cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x5a8920: 0x7bb20280  lq          $s2, 0x280($sp)
    ctx->pc = 0x5a8920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x5a8924: 0x7bb30270  lq          $s3, 0x270($sp)
    ctx->pc = 0x5a8924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x5a8928: 0x7bb40260  lq          $s4, 0x260($sp)
    ctx->pc = 0x5a8928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x5a892c: 0x7bb50250  lq          $s5, 0x250($sp)
    ctx->pc = 0x5a892cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x5a8930: 0x7bb60240  lq          $s6, 0x240($sp)
    ctx->pc = 0x5a8930u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x5a8934: 0x7bb70230  lq          $s7, 0x230($sp)
    ctx->pc = 0x5a8934u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5a8938: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x5a8938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5a893c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A893Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A893Cu;
        // 0x5a8940: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A893Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8944u;
    // 0x5a8944: 0x0  nop
    ctx->pc = 0x5a8944u;
    // NOP
}
