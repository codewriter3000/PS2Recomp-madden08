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

// Function: FUN_006507c8
// Address: 0x6507c8 - 0x650a58
void FUN_006507c8_0x6507c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006507c8_0x6507c8");
#endif

    switch (ctx->pc) {
        case 0x650860u: goto label_650860;
        case 0x650918u: goto label_650918;
        case 0x650980u: goto label_650980;
        case 0x6509d8u: goto label_6509d8;
        default: break;
    }

    ctx->pc = 0x6507c8u;

    // 0x6507c8: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x6507c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x6507cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6507ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6507d0: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x6507d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
    // 0x6507d4: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x6507d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
    // 0x6507d8: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x6507d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
    // 0x6507dc: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x6507dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
    // 0x6507e0: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x6507e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
    // 0x6507e4: 0x7fb50230  sq          $s5, 0x230($sp)
    ctx->pc = 0x6507e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 21));
    // 0x6507e8: 0x7fb60220  sq          $s6, 0x220($sp)
    ctx->pc = 0x6507e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 22));
    // 0x6507ec: 0x7fb70210  sq          $s7, 0x210($sp)
    ctx->pc = 0x6507ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 23));
    // 0x6507f0: 0x7fbe0200  sq          $fp, 0x200($sp)
    ctx->pc = 0x6507f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 30));
    // 0x6507f4: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x6507f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x6507f8: 0x1080008a  beqz        $a0, . + 4 + (0x8A << 2)
    ctx->pc = 0x6507F8u;
    {
        const bool branch_taken_0x6507f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6507FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6507F8u;
        // 0x6507fc: 0xafa50170  sw          $a1, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6507f8) {
            ctx->pc = 0x650A24u;
            goto label_650a24;
        }
    }
    ctx->pc = 0x650800u;
    // 0x650800: 0x10a00088  beqz        $a1, . + 4 + (0x88 << 2)
    ctx->pc = 0x650800u;
    {
        const bool branch_taken_0x650800 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x650804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650800u;
        // 0x650804: 0x27a20060  addiu       $v0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650800) {
            ctx->pc = 0x650A24u;
            goto label_650a24;
        }
    }
    ctx->pc = 0x650808u;
    // 0x650808: 0xafa4017c  sw          $a0, 0x17C($sp)
    ctx->pc = 0x650808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 4));
    // 0x65080c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x65080cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x650810: 0xafa60174  sw          $a2, 0x174($sp)
    ctx->pc = 0x650810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 6));
    // 0x650814: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x650814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x650818: 0x27b9009c  addiu       $t9, $sp, 0x9C
    ctx->pc = 0x650818u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x65081c: 0xafa40180  sw          $a0, 0x180($sp)
    ctx->pc = 0x65081cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 4));
    // 0x650820: 0x27af0098  addiu       $t7, $sp, 0x98
    ctx->pc = 0x650820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x650824: 0x27ae0094  addiu       $t6, $sp, 0x94
    ctx->pc = 0x650824u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x650828: 0x27ad0090  addiu       $t5, $sp, 0x90
    ctx->pc = 0x650828u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x65082c: 0x27ac008c  addiu       $t4, $sp, 0x8C
    ctx->pc = 0x65082cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x650830: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x650830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x650834: 0x27be0084  addiu       $fp, $sp, 0x84
    ctx->pc = 0x650834u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x650838: 0x27b70080  addiu       $s7, $sp, 0x80
    ctx->pc = 0x650838u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x65083c: 0x27b6007c  addiu       $s6, $sp, 0x7C
    ctx->pc = 0x65083cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x650840: 0x27b50078  addiu       $s5, $sp, 0x78
    ctx->pc = 0x650840u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x650844: 0x27b40074  addiu       $s4, $sp, 0x74
    ctx->pc = 0x650844u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x650848: 0x27b30070  addiu       $s3, $sp, 0x70
    ctx->pc = 0x650848u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65084c: 0x27b2006c  addiu       $s2, $sp, 0x6C
    ctx->pc = 0x65084cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x650850: 0x27b10068  addiu       $s1, $sp, 0x68
    ctx->pc = 0x650850u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x650854: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x650854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x650858: 0x8fa7017c  lw          $a3, 0x17C($sp)
    ctx->pc = 0x650858u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x65085c: 0x0  nop
    ctx->pc = 0x65085cu;
    // NOP
label_650860:
    // 0x650860: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x650860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650864: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x650864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650868: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x650868u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65086c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x65086cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x650870: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x650870u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650874: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x650874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x650878: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x650878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65087c: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x65087cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x650880: 0x25ef0044  addiu       $t7, $t7, 0x44
    ctx->pc = 0x650880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 68));
    // 0x650884: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x650884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x650888: 0xafb90040  sw          $t9, 0x40($sp)
    ctx->pc = 0x650888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 25));
    // 0x65088c: 0x24457eb8  addiu       $a1, $v0, 0x7EB8
    ctx->pc = 0x65088cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32440));
    // 0x650890: 0x27390044  addiu       $t9, $t9, 0x44
    ctx->pc = 0x650890u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 68));
    // 0x650894: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x650894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x650898: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x650898u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65089c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65089cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6508a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6508a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6508a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6508a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6508a8: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x6508a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x6508ac: 0xafa20174  sw          $v0, 0x174($sp)
    ctx->pc = 0x6508acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
    // 0x6508b0: 0x26b50044  addiu       $s5, $s5, 0x44
    ctx->pc = 0x6508b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 68));
    // 0x6508b4: 0x8fa2017c  lw          $v0, 0x17C($sp)
    ctx->pc = 0x6508b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x6508b8: 0x26940044  addiu       $s4, $s4, 0x44
    ctx->pc = 0x6508b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
    // 0x6508bc: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x6508bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x6508c0: 0x26730044  addiu       $s3, $s3, 0x44
    ctx->pc = 0x6508c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 68));
    // 0x6508c4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x6508c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x6508c8: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x6508c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x6508cc: 0xafa2017c  sw          $v0, 0x17C($sp)
    ctx->pc = 0x6508ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
    // 0x6508d0: 0x26520044  addiu       $s2, $s2, 0x44
    ctx->pc = 0x6508d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
    // 0x6508d4: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x6508d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6508d8: 0x26310044  addiu       $s1, $s1, 0x44
    ctx->pc = 0x6508d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x6508dc: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x6508dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x6508e0: 0x26100044  addiu       $s0, $s0, 0x44
    ctx->pc = 0x6508e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x6508e4: 0xafb70008  sw          $s7, 0x8($sp)
    ctx->pc = 0x6508e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
    // 0x6508e8: 0x26d60044  addiu       $s6, $s6, 0x44
    ctx->pc = 0x6508e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 68));
    // 0x6508ec: 0xafbe0010  sw          $fp, 0x10($sp)
    ctx->pc = 0x6508ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 30));
    // 0x6508f0: 0x26f70044  addiu       $s7, $s7, 0x44
    ctx->pc = 0x6508f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 68));
    // 0x6508f4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x6508f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x6508f8: 0x27de0044  addiu       $fp, $fp, 0x44
    ctx->pc = 0x6508f8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 68));
    // 0x6508fc: 0x7fa30190  sq          $v1, 0x190($sp)
    ctx->pc = 0x6508fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 3));
    // 0x650900: 0x7fac01a0  sq          $t4, 0x1A0($sp)
    ctx->pc = 0x650900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 12));
    // 0x650904: 0x7fad01b0  sq          $t5, 0x1B0($sp)
    ctx->pc = 0x650904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 13));
    // 0x650908: 0x7fae01c0  sq          $t6, 0x1C0($sp)
    ctx->pc = 0x650908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 14));
    // 0x65090c: 0x7faf01d0  sq          $t7, 0x1D0($sp)
    ctx->pc = 0x65090cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 15));
    // 0x650910: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x650910u;
    SET_GPR_U32(ctx, 31, 0x650918u);
    ctx->pc = 0x650914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650910u;
    // 0x650914: 0x7fb901e0  sq          $t9, 0x1E0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x650910u, 0x650918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650918u;
label_650918:
    // 0x650918: 0x8fa40180  lw          $a0, 0x180($sp)
    ctx->pc = 0x650918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x65091c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x65091cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650920: 0x7bae01c0  lq          $t6, 0x1C0($sp)
    ctx->pc = 0x650920u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x650924: 0x7bad01b0  lq          $t5, 0x1B0($sp)
    ctx->pc = 0x650924u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x650928: 0x24840044  addiu       $a0, $a0, 0x44
    ctx->pc = 0x650928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    // 0x65092c: 0x7bac01a0  lq          $t4, 0x1A0($sp)
    ctx->pc = 0x65092cu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x650930: 0x25ce0044  addiu       $t6, $t6, 0x44
    ctx->pc = 0x650930u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 68));
    // 0x650934: 0x7ba30190  lq          $v1, 0x190($sp)
    ctx->pc = 0x650934u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x650938: 0x25ad0044  addiu       $t5, $t5, 0x44
    ctx->pc = 0x650938u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 68));
    // 0x65093c: 0x8fa70174  lw          $a3, 0x174($sp)
    ctx->pc = 0x65093cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x650940: 0x258c0044  addiu       $t4, $t4, 0x44
    ctx->pc = 0x650940u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 68));
    // 0x650944: 0xafa40180  sw          $a0, 0x180($sp)
    ctx->pc = 0x650944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 4));
    // 0x650948: 0x24630044  addiu       $v1, $v1, 0x44
    ctx->pc = 0x650948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
    // 0x65094c: 0x2ce20004  sltiu       $v0, $a3, 0x4
    ctx->pc = 0x65094cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x650950: 0x7baf01d0  lq          $t7, 0x1D0($sp)
    ctx->pc = 0x650950u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x650954: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x650954u;
    {
        const bool branch_taken_0x650954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650954u;
        // 0x650958: 0x7bb901e0  lq          $t9, 0x1E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650954) {
            ctx->pc = 0x650964u;
            goto label_650964;
        }
    }
    ctx->pc = 0x65095Cu;
    // 0x65095c: 0x10c0ffc0  beqz        $a2, . + 4 + (-0x40 << 2)
    ctx->pc = 0x65095Cu;
    {
        const bool branch_taken_0x65095c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x650960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65095Cu;
        // 0x650960: 0x8fa7017c  lw          $a3, 0x17C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65095c) {
            ctx->pc = 0x650860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650860;
        }
    }
    ctx->pc = 0x650964u;
label_650964:
    // 0x650964: 0x54c00030  bnel        $a2, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x650964u;
    {
        const bool branch_taken_0x650964 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x650964) {
            ctx->pc = 0x650968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x650964u;
            // 0x650968: 0x7bb00280  lq          $s0, 0x280($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x650A28u;
            goto label_650a28;
        }
    }
    ctx->pc = 0x65096Cu;
    // 0x65096c: 0x8fa50170  lw          $a1, 0x170($sp)
    ctx->pc = 0x65096cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x650970: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x650970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x650974: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x650974u;
    {
        const bool branch_taken_0x650974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650974u;
        // 0x650978: 0x8fa30178  lw          $v1, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650974) {
            ctx->pc = 0x6509D4u;
            goto label_6509d4;
        }
    }
    ctx->pc = 0x65097Cu;
    // 0x65097c: 0x27a20160  addiu       $v0, $sp, 0x160
    ctx->pc = 0x65097cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_650980:
    // 0x650980: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x650980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x650984: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x650984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x650988: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x650988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x65098c: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x65098cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x650990: 0x68640017  ldl         $a0, 0x17($v1)
    ctx->pc = 0x650990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x650994: 0x6c640010  ldr         $a0, 0x10($v1)
    ctx->pc = 0x650994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x650998: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x650998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x65099c: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x65099cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6509a0: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x6509a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6509a4: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x6509a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6509a8: 0xb0a9000f  sdl         $t1, 0xF($a1)
    ctx->pc = 0x6509a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6509ac: 0xb4a90008  sdr         $t1, 0x8($a1)
    ctx->pc = 0x6509acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6509b0: 0xb0a40017  sdl         $a0, 0x17($a1)
    ctx->pc = 0x6509b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6509b4: 0xb4a40010  sdr         $a0, 0x10($a1)
    ctx->pc = 0x6509b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6509b8: 0xb0a7001f  sdl         $a3, 0x1F($a1)
    ctx->pc = 0x6509b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6509bc: 0xb4a70018  sdr         $a3, 0x18($a1)
    ctx->pc = 0x6509bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6509c0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6509c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6509c4: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6509C4u;
    {
        const bool branch_taken_0x6509c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6509C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6509C4u;
        // 0x6509c8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6509c4) {
            ctx->pc = 0x650980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650980;
        }
    }
    ctx->pc = 0x6509CCu;
    // 0x6509cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6509CCu;
    {
        const bool branch_taken_0x6509cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6509cc) {
            ctx->pc = 0x650A04u;
            goto label_650a04;
        }
    }
    ctx->pc = 0x6509D4u;
label_6509d4:
    // 0x6509d4: 0x27a20160  addiu       $v0, $sp, 0x160
    ctx->pc = 0x6509d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_6509d8:
    // 0x6509d8: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x6509d8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6509dc: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x6509dcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6509e0: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x6509e0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6509e4: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x6509e4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6509e8: 0xfca80000  sd          $t0, 0x0($a1)
    ctx->pc = 0x6509e8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 8));
    // 0x6509ec: 0xfca90008  sd          $t1, 0x8($a1)
    ctx->pc = 0x6509ecu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 9));
    // 0x6509f0: 0xfca40010  sd          $a0, 0x10($a1)
    ctx->pc = 0x6509f0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 4));
    // 0x6509f4: 0xfca70018  sd          $a3, 0x18($a1)
    ctx->pc = 0x6509f4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 7));
    // 0x6509f8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6509f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6509fc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6509FCu;
    {
        const bool branch_taken_0x6509fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x650A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6509FCu;
        // 0x650a00: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6509fc) {
            ctx->pc = 0x6509D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6509d8;
        }
    }
    ctx->pc = 0x650A04u;
label_650a04:
    // 0x650a04: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x650a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x650a08: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x650a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x650a0c: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x650a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x650a10: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x650a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x650a14: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x650a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x650a18: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x650a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x650a1c: 0xb0a9000f  sdl         $t1, 0xF($a1)
    ctx->pc = 0x650a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x650a20: 0xb4a90008  sdr         $t1, 0x8($a1)
    ctx->pc = 0x650a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_650a24:
    // 0x650a24: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x650a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_650a28:
    // 0x650a28: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x650a28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650a2c: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x650a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x650a30: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x650a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x650a34: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x650a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x650a38: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x650a38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x650a3c: 0x7bb50230  lq          $s5, 0x230($sp)
    ctx->pc = 0x650a3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x650a40: 0x7bb60220  lq          $s6, 0x220($sp)
    ctx->pc = 0x650a40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x650a44: 0x7bb70210  lq          $s7, 0x210($sp)
    ctx->pc = 0x650a44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x650a48: 0x7bbe0200  lq          $fp, 0x200($sp)
    ctx->pc = 0x650a48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x650a4c: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x650a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x650a50: 0x3e00008  jr          $ra
    ctx->pc = 0x650A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x650A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650A50u;
        // 0x650a54: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x650A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x650A58u;
}
