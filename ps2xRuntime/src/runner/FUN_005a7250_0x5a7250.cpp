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

// Function: FUN_005a7250
// Address: 0x5a7250 - 0x5a74f8
void FUN_005a7250_0x5a7250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a7250_0x5a7250");
#endif

    switch (ctx->pc) {
        case 0x5a73b0u: goto label_5a73b0;
        case 0x5a749cu: goto label_5a749c;
        case 0x5a74c0u: goto label_5a74c0;
        default: break;
    }

    ctx->pc = 0x5a7250u;

    // 0x5a7250: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x5a7250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x5a7254: 0x3c034d46  lui         $v1, 0x4D46
    ctx->pc = 0x5a7254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19782 << 16));
    // 0x5a7258: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x5a7258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x5a725c: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x5a725cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
    // 0x5a7260: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x5a7260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x5a7264: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x5a7264u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x5a7268: 0x7fb401a0  sq          $s4, 0x1A0($sp)
    ctx->pc = 0x5a7268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 20));
    // 0x5a726c: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x5a726cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x5a7270: 0x8fa70144  lw          $a3, 0x144($sp)
    ctx->pc = 0x5a7270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x5a7274: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x5a7274u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a7278: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x5a7278u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5a727c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a727cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a7280: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5a7280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5a7284: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a7284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a7288: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x5a7288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
    // 0x5a728c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a728cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a7290: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x5a7290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x5a7294: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a7294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a7298: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x5a7298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x5a729c: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x5a729cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x5a72a0: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x5a72a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
    // 0x5a72a4: 0x340b9a8c  ori         $t3, $zero, 0x9A8C
    ctx->pc = 0x5a72a4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x5a72a8: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x5a72a8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x5a72ac: 0x356b84a0  ori         $t3, $t3, 0x84A0
    ctx->pc = 0x5a72acu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)33952);
    // 0x5a72b0: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x5a72b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x5a72b4: 0x356bbec8  ori         $t3, $t3, 0xBEC8
    ctx->pc = 0x5a72b4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)48840);
    // 0x5a72b8: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x5a72b8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x5a72bc: 0x356b726f  ori         $t3, $t3, 0x726F
    ctx->pc = 0x5a72bcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29295);
    // 0x5a72c0: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x5a72c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
    // 0x5a72c4: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x5a72c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x5a72c8: 0x7fb301b0  sq          $s3, 0x1B0($sp)
    ctx->pc = 0x5a72c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 19));
    // 0x5a72cc: 0x3c120002  lui         $s2, 0x2
    ctx->pc = 0x5a72ccu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
    // 0x5a72d0: 0x7fb50190  sq          $s5, 0x190($sp)
    ctx->pc = 0x5a72d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 21));
    // 0x5a72d4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x5a72d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5a72d8: 0x7fb60180  sq          $s6, 0x180($sp)
    ctx->pc = 0x5a72d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 22));
    // 0x5a72dc: 0x82a818  mult        $s5, $a0, $v0
    ctx->pc = 0x5a72dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x5a72e0: 0x7fb70170  sq          $s7, 0x170($sp)
    ctx->pc = 0x5a72e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 23));
    // 0x5a72e4: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x5a72e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5a72e8: 0x7fbe0160  sq          $fp, 0x160($sp)
    ctx->pc = 0x5a72e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 30));
    // 0x5a72ec: 0x36520009  ori         $s2, $s2, 0x9
    ctx->pc = 0x5a72ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)9);
    // 0x5a72f0: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x5a72f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x5a72f4: 0x241e000b  addiu       $fp, $zero, 0xB
    ctx->pc = 0x5a72f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5a72f8: 0xacf40004  sw          $s4, 0x4($a3)
    ctx->pc = 0x5a72f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 20));
    // 0x5a72fc: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x5a72fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x5a7300: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x5a7300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x5a7304: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x5a7304u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
    // 0x5a7308: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x5a7308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x5a730c: 0x34079a8c  ori         $a3, $zero, 0x9A8C
    ctx->pc = 0x5a730cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x5a7310: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x5a7310u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x5a7314: 0x34e784a0  ori         $a3, $a3, 0x84A0
    ctx->pc = 0x5a7314u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)33952);
    // 0x5a7318: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x5a7318u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x5a731c: 0x34e7a0b2  ori         $a3, $a3, 0xA0B2
    ctx->pc = 0x5a731cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)41138);
    // 0x5a7320: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x5a7320u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x5a7324: 0x34e75446  ori         $a3, $a3, 0x5446
    ctx->pc = 0x5a7324u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21574);
    // 0x5a7328: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x5a7328u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
    // 0x5a732c: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x5a732cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a7330: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x5a7330u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
    // 0x5a7334: 0x24ac0001  addiu       $t4, $a1, 0x1
    ctx->pc = 0x5a7334u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5a7338: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x5a7338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x5a733c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5a733cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7340: 0xac520020  sw          $s2, 0x20($v0)
    ctx->pc = 0x5a7340u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 18));
    // 0x5a7344: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5a7344u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7348: 0xafbe0040  sw          $fp, 0x40($sp)
    ctx->pc = 0x5a7348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 30));
    // 0x5a734c: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x5a734cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x5a7350: 0x8d082828  lw          $t0, 0x2828($t0)
    ctx->pc = 0x5a7350u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7354: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x5a7354u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x5a7358: 0xac5e0010  sw          $fp, 0x10($v0)
    ctx->pc = 0x5a7358u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 30));
    // 0x5a735c: 0x1151821  addu        $v1, $t0, $s5
    ctx->pc = 0x5a735cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 21)));
    // 0x5a7360: 0xac490018  sw          $t1, 0x18($v0)
    ctx->pc = 0x5a7360u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 9));
    // 0x5a7364: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x5a7364u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7368: 0x8c6a0010  lw          $t2, 0x10($v1)
    ctx->pc = 0x5a7368u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5a736c: 0xac910020  sw          $s1, 0x20($a0)
    ctx->pc = 0x5a736cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 17));
    // 0x5a7370: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5a7370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5a7374: 0xffa70070  sd          $a3, 0x70($sp)
    ctx->pc = 0x5a7374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 7));
    // 0x5a7378: 0xafa60140  sw          $a2, 0x140($sp)
    ctx->pc = 0x5a7378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 6));
    // 0x5a737c: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x5a737cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
    // 0x5a7380: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5a7380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7384: 0xafa30148  sw          $v1, 0x148($sp)
    ctx->pc = 0x5a7384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 3));
    // 0x5a7388: 0xac940010  sw          $s4, 0x10($a0)
    ctx->pc = 0x5a7388u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 20));
    // 0x5a738c: 0xafaa0080  sw          $t2, 0x80($sp)
    ctx->pc = 0x5a738cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    // 0x5a7390: 0xad310020  sw          $s1, 0x20($t1)
    ctx->pc = 0x5a7390u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 17));
    // 0x5a7394: 0xffab0098  sd          $t3, 0x98($sp)
    ctx->pc = 0x5a7394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 11));
    // 0x5a7398: 0xafb70090  sw          $s7, 0x90($sp)
    ctx->pc = 0x5a7398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 23));
    // 0x5a739c: 0x8fa70148  lw          $a3, 0x148($sp)
    ctx->pc = 0x5a739cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x5a73a0: 0xad340010  sw          $s4, 0x10($t1)
    ctx->pc = 0x5a73a0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 20));
    // 0x5a73a4: 0xafac00a8  sw          $t4, 0xA8($sp)
    ctx->pc = 0x5a73a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 12));
    // 0x5a73a8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x5A73A8u;
    SET_GPR_U32(ctx, 31, 0x5A73B0u);
    ctx->pc = 0x5A73ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A73A8u;
    // 0x5a73ac: 0x8d04000c  lw          $a0, 0xC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x5A73A8u, 0x5A73B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A73B0u;
label_5a73b0:
    // 0x5a73b0: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x5A73B0u;
    {
        const bool branch_taken_0x5a73b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A73B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A73B0u;
        // 0x5a73b4: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a73b0) {
            ctx->pc = 0x5A74A0u;
            goto label_5a74a0;
        }
    }
    ctx->pc = 0x5A73B8u;
    // 0x5a73b8: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x5a73b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
    // 0x5a73bc: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x5a73bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x5a73c0: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5a73c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5a73c4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5a73c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5a73c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5a73c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5a73cc: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x5a73ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5a73d0: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x5a73d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
    // 0x5a73d4: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x5a73d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x5a73d8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x5a73d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x5a73dc: 0x27a80110  addiu       $t0, $sp, 0x110
    ctx->pc = 0x5a73dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x5a73e0: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x5a73e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x5a73e4: 0x3409a8a6  ori         $t1, $zero, 0xA8A6
    ctx->pc = 0x5a73e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x5a73e8: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x5a73e8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x5a73ec: 0x352984a0  ori         $t1, $t1, 0x84A0
    ctx->pc = 0x5a73ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)33952);
    // 0x5a73f0: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x5a73f0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x5a73f4: 0x35299a8c  ori         $t1, $t1, 0x9A8C
    ctx->pc = 0x5a73f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39564);
    // 0x5a73f8: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x5a73f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x5a73fc: 0x35294250  ori         $t1, $t1, 0x4250
    ctx->pc = 0x5a73fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16976);
    // 0x5a7400: 0xacb40004  sw          $s4, 0x4($a1)
    ctx->pc = 0x5a7400u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 20));
    // 0x5a7404: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x5a7404u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a7408: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x5a7408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x5a740c: 0x340ba8a6  ori         $t3, $zero, 0xA8A6
    ctx->pc = 0x5a740cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x5a7410: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x5a7410u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x5a7414: 0x356b84a0  ori         $t3, $t3, 0x84A0
    ctx->pc = 0x5a7414u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)33952);
    // 0x5a7418: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x5a7418u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x5a741c: 0x356bbec8  ori         $t3, $t3, 0xBEC8
    ctx->pc = 0x5a741cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)48840);
    // 0x5a7420: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x5a7420u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x5a7424: 0x356b726f  ori         $t3, $t3, 0x726F
    ctx->pc = 0x5a7424u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29295);
    // 0x5a7428: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5a7428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5a742c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x5a742cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7430: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x5a7430u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
    // 0x5a7434: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5a7434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7438: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a7438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a743c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a743cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7440: 0x8fa70140  lw          $a3, 0x140($sp)
    ctx->pc = 0x5a7440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5a7444: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x5a7444u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
    // 0x5a7448: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x5a7448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x5a744c: 0x24ec0001  addiu       $t4, $a3, 0x1
    ctx->pc = 0x5a744cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5a7450: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x5a7450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x5a7454: 0x8fa70148  lw          $a3, 0x148($sp)
    ctx->pc = 0x5a7454u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x5a7458: 0xac720020  sw          $s2, 0x20($v1)
    ctx->pc = 0x5a7458u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 18));
    // 0x5a745c: 0xafbe00c0  sw          $fp, 0xC0($sp)
    ctx->pc = 0x5a745cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 30));
    // 0x5a7460: 0xac7e0010  sw          $fp, 0x10($v1)
    ctx->pc = 0x5a7460u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 30));
    // 0x5a7464: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x5a7464u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x5a7468: 0xac680018  sw          $t0, 0x18($v1)
    ctx->pc = 0x5a7468u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 8));
    // 0x5a746c: 0xac910020  sw          $s1, 0x20($a0)
    ctx->pc = 0x5a746cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 17));
    // 0x5a7470: 0xffa900f0  sd          $t1, 0xF0($sp)
    ctx->pc = 0x5a7470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 9));
    // 0x5a7474: 0xafb700e8  sw          $s7, 0xE8($sp)
    ctx->pc = 0x5a7474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 23));
    // 0x5a7478: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x5a7478u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x5a747c: 0xafad0100  sw          $t5, 0x100($sp)
    ctx->pc = 0x5a747cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 13));
    // 0x5a7480: 0xad110020  sw          $s1, 0x20($t0)
    ctx->pc = 0x5a7480u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 17));
    // 0x5a7484: 0xafb70110  sw          $s7, 0x110($sp)
    ctx->pc = 0x5a7484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 23));
    // 0x5a7488: 0xffab0118  sd          $t3, 0x118($sp)
    ctx->pc = 0x5a7488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 11));
    // 0x5a748c: 0xad140010  sw          $s4, 0x10($t0)
    ctx->pc = 0x5a748cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 20));
    // 0x5a7490: 0xafac0128  sw          $t4, 0x128($sp)
    ctx->pc = 0x5a7490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 12));
    // 0x5a7494: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x5A7494u;
    SET_GPR_U32(ctx, 31, 0x5A749Cu);
    ctx->pc = 0x5A7498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7494u;
    // 0x5a7498: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x5A7494u, 0x5A749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A749Cu;
label_5a749c:
    // 0x5a749c: 0x8fb60020  lw          $s6, 0x20($sp)
    ctx->pc = 0x5a749cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_5a74a0:
    // 0x5a74a0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A74A0u;
    {
        const bool branch_taken_0x5a74a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A74A0u;
        // 0x5a74a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a74a0) {
            ctx->pc = 0x5A74C4u;
            goto label_5a74c4;
        }
    }
    ctx->pc = 0x5A74A8u;
    // 0x5a74a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a74a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a74ac: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a74acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a74b0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5a74b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a74b4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x5a74b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x5a74b8: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x5A74B8u;
    SET_GPR_U32(ctx, 31, 0x5A74C0u);
    ctx->pc = 0x5A74BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A74B8u;
    // 0x5a74bc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x5A74B8u, 0x5A74C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A74C0u;
label_5a74c0:
    // 0x5a74c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a74c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5a74c4:
    // 0x5a74c4: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x5a74c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5a74c8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5a74c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a74cc: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x5a74ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5a74d0: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x5a74d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5a74d4: 0x7bb301b0  lq          $s3, 0x1B0($sp)
    ctx->pc = 0x5a74d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x5a74d8: 0x7bb401a0  lq          $s4, 0x1A0($sp)
    ctx->pc = 0x5a74d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5a74dc: 0x7bb50190  lq          $s5, 0x190($sp)
    ctx->pc = 0x5a74dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x5a74e0: 0x7bb60180  lq          $s6, 0x180($sp)
    ctx->pc = 0x5a74e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x5a74e4: 0x7bb70170  lq          $s7, 0x170($sp)
    ctx->pc = 0x5a74e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x5a74e8: 0x7bbe0160  lq          $fp, 0x160($sp)
    ctx->pc = 0x5a74e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x5a74ec: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x5a74ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x5a74f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A74F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A74F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A74F0u;
        // 0x5a74f4: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A74F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A74F8u;
}
