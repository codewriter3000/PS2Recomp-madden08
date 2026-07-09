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

// Function: sub_00648390
// Address: 0x648390 - 0x648700
void sub_00648390_0x648390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00648390_0x648390");
#endif

    switch (ctx->pc) {
        case 0x648490u: goto label_648490;
        case 0x64857cu: goto label_64857c;
        case 0x64859cu: goto label_64859c;
        case 0x648690u: goto label_648690;
        default: break;
    }

    ctx->pc = 0x648390u;

    // 0x648390: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x648390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x648394: 0x7fb50220  sq          $s5, 0x220($sp)
    ctx->pc = 0x648394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 21));
    // 0x648398: 0x7fb60210  sq          $s6, 0x210($sp)
    ctx->pc = 0x648398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 22));
    // 0x64839c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x64839cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6483a0: 0x7fb70200  sq          $s7, 0x200($sp)
    ctx->pc = 0x6483a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 23));
    // 0x6483a4: 0x27b60130  addiu       $s6, $sp, 0x130
    ctx->pc = 0x6483a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x6483a8: 0x7fbe01f0  sq          $fp, 0x1F0($sp)
    ctx->pc = 0x6483a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 30));
    // 0x6483ac: 0x27b70170  addiu       $s7, $sp, 0x170
    ctx->pc = 0x6483acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x6483b0: 0x7fb00270  sq          $s0, 0x270($sp)
    ctx->pc = 0x6483b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 16));
    // 0x6483b4: 0x27be016c  addiu       $fp, $sp, 0x16C
    ctx->pc = 0x6483b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x6483b8: 0x7fb10260  sq          $s1, 0x260($sp)
    ctx->pc = 0x6483b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 17));
    // 0x6483bc: 0x7fb20250  sq          $s2, 0x250($sp)
    ctx->pc = 0x6483bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 18));
    // 0x6483c0: 0x7fb30240  sq          $s3, 0x240($sp)
    ctx->pc = 0x6483c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 19));
    // 0x6483c4: 0x7fb40230  sq          $s4, 0x230($sp)
    ctx->pc = 0x6483c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 20));
    // 0x6483c8: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x6483c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x6483cc: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x6483ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6483d0: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x6483d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6483d4: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x6483d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6483d8: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x6483d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6483dc: 0xb3a20127  sdl         $v0, 0x127($sp)
    ctx->pc = 0x6483dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6483e0: 0xb7a20120  sdr         $v0, 0x120($sp)
    ctx->pc = 0x6483e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6483e4: 0xb3a3012f  sdl         $v1, 0x12F($sp)
    ctx->pc = 0x6483e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 303); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6483e8: 0xb7a30128  sdr         $v1, 0x128($sp)
    ctx->pc = 0x6483e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 296); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6483ec: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x6483ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x6483f0: 0x27a30180  addiu       $v1, $sp, 0x180
    ctx->pc = 0x6483f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x6483f4: 0xafa2018c  sw          $v0, 0x18C($sp)
    ctx->pc = 0x6483f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
    // 0x6483f8: 0x27a90184  addiu       $t1, $sp, 0x184
    ctx->pc = 0x6483f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x6483fc: 0xafa301a8  sw          $v1, 0x1A8($sp)
    ctx->pc = 0x6483fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 3));
    // 0x648400: 0x27aa0188  addiu       $t2, $sp, 0x188
    ctx->pc = 0x648400u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x648404: 0x27a20134  addiu       $v0, $sp, 0x134
    ctx->pc = 0x648404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x648408: 0x27a30138  addiu       $v1, $sp, 0x138
    ctx->pc = 0x648408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x64840c: 0xafa901ac  sw          $t1, 0x1AC($sp)
    ctx->pc = 0x64840cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 9));
    // 0x648410: 0xafaa01b4  sw          $t2, 0x1B4($sp)
    ctx->pc = 0x648410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 10));
    // 0x648414: 0x27a9013c  addiu       $t1, $sp, 0x13C
    ctx->pc = 0x648414u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x648418: 0xafa201b0  sw          $v0, 0x1B0($sp)
    ctx->pc = 0x648418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2));
    // 0x64841c: 0x27aa0140  addiu       $t2, $sp, 0x140
    ctx->pc = 0x64841cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x648420: 0xafa301b8  sw          $v1, 0x1B8($sp)
    ctx->pc = 0x648420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 3));
    // 0x648424: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x648424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x648428: 0x27a30148  addiu       $v1, $sp, 0x148
    ctx->pc = 0x648428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x64842c: 0xafa901bc  sw          $t1, 0x1BC($sp)
    ctx->pc = 0x64842cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 9));
    // 0x648430: 0xafaa01c0  sw          $t2, 0x1C0($sp)
    ctx->pc = 0x648430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 10));
    // 0x648434: 0x27a9014c  addiu       $t1, $sp, 0x14C
    ctx->pc = 0x648434u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x648438: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x648438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    // 0x64843c: 0x27aa0150  addiu       $t2, $sp, 0x150
    ctx->pc = 0x64843cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x648440: 0xafa301c8  sw          $v1, 0x1C8($sp)
    ctx->pc = 0x648440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 3));
    // 0x648444: 0x27a20154  addiu       $v0, $sp, 0x154
    ctx->pc = 0x648444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x648448: 0x27a30158  addiu       $v1, $sp, 0x158
    ctx->pc = 0x648448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x64844c: 0xafa901cc  sw          $t1, 0x1CC($sp)
    ctx->pc = 0x64844cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 9));
    // 0x648450: 0xafaa01d0  sw          $t2, 0x1D0($sp)
    ctx->pc = 0x648450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 10));
    // 0x648454: 0x27a9015c  addiu       $t1, $sp, 0x15C
    ctx->pc = 0x648454u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x648458: 0xafa201d4  sw          $v0, 0x1D4($sp)
    ctx->pc = 0x648458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 2));
    // 0x64845c: 0x27aa0160  addiu       $t2, $sp, 0x160
    ctx->pc = 0x64845cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x648460: 0xafa301d8  sw          $v1, 0x1D8($sp)
    ctx->pc = 0x648460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 3));
    // 0x648464: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x648464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x648468: 0x27a30168  addiu       $v1, $sp, 0x168
    ctx->pc = 0x648468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x64846c: 0xafa60190  sw          $a2, 0x190($sp)
    ctx->pc = 0x64846cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 6));
    // 0x648470: 0xafa70194  sw          $a3, 0x194($sp)
    ctx->pc = 0x648470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 7));
    // 0x648474: 0xafa80198  sw          $t0, 0x198($sp)
    ctx->pc = 0x648474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 8));
    // 0x648478: 0xafa901dc  sw          $t1, 0x1DC($sp)
    ctx->pc = 0x648478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 9));
    // 0x64847c: 0xafaa019c  sw          $t2, 0x19C($sp)
    ctx->pc = 0x64847cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 10));
    // 0x648480: 0xafa201a0  sw          $v0, 0x1A0($sp)
    ctx->pc = 0x648480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    // 0x648484: 0xafa301a4  sw          $v1, 0x1A4($sp)
    ctx->pc = 0x648484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 3));
    // 0x648488: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x648488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x64848c: 0x0  nop
    ctx->pc = 0x64848cu;
    // NOP
label_648490:
    // 0x648490: 0x3c0a008c  lui         $t2, 0x8C
    ctx->pc = 0x648490u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)140 << 16));
    // 0x648494: 0x8fa301b8  lw          $v1, 0x1B8($sp)
    ctx->pc = 0x648494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x648498: 0x25455de0  addiu       $a1, $t2, 0x5DE0
    ctx->pc = 0x648498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 24032));
    // 0x64849c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x64849cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6484a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6484a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6484a4: 0x8fa201bc  lw          $v0, 0x1BC($sp)
    ctx->pc = 0x6484a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x6484a8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6484a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6484ac: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x6484acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x6484b0: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x6484b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6484b4: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x6484b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x6484b8: 0x8fa301c0  lw          $v1, 0x1C0($sp)
    ctx->pc = 0x6484b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x6484bc: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x6484bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x6484c0: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x6484c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x6484c4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x6484c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x6484c8: 0x8fa301c8  lw          $v1, 0x1C8($sp)
    ctx->pc = 0x6484c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x6484cc: 0x8fa201cc  lw          $v0, 0x1CC($sp)
    ctx->pc = 0x6484ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x6484d0: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x6484d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x6484d4: 0x8fa901b4  lw          $t1, 0x1B4($sp)
    ctx->pc = 0x6484d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x6484d8: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x6484d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x6484dc: 0x8fa301d0  lw          $v1, 0x1D0($sp)
    ctx->pc = 0x6484dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x6484e0: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x6484e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x6484e4: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x6484e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x6484e8: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x6484e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x6484ec: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6484ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6484f0: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x6484f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
    // 0x6484f4: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x6484f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
    // 0x6484f8: 0xafb50018  sw          $s5, 0x18($sp)
    ctx->pc = 0x6484f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 21));
    // 0x6484fc: 0xafb50028  sw          $s5, 0x28($sp)
    ctx->pc = 0x6484fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 21));
    // 0x648500: 0xafb50038  sw          $s5, 0x38($sp)
    ctx->pc = 0x648500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 21));
    // 0x648504: 0xafb50048  sw          $s5, 0x48($sp)
    ctx->pc = 0x648504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 21));
    // 0x648508: 0xafb50058  sw          $s5, 0x58($sp)
    ctx->pc = 0x648508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 21));
    // 0x64850c: 0xafb50068  sw          $s5, 0x68($sp)
    ctx->pc = 0x64850cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 21));
    // 0x648510: 0xafb50078  sw          $s5, 0x78($sp)
    ctx->pc = 0x648510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 21));
    // 0x648514: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x648514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x648518: 0xafb50098  sw          $s5, 0x98($sp)
    ctx->pc = 0x648518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 21));
    // 0x64851c: 0x8fa6018c  lw          $a2, 0x18C($sp)
    ctx->pc = 0x64851cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x648520: 0x8fa801a8  lw          $t0, 0x1A8($sp)
    ctx->pc = 0x648520u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x648524: 0x8faa01ac  lw          $t2, 0x1AC($sp)
    ctx->pc = 0x648524u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x648528: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x648528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x64852c: 0x8fa301d8  lw          $v1, 0x1D8($sp)
    ctx->pc = 0x64852cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x648530: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x648530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x648534: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x648534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x648538: 0x8fa3019c  lw          $v1, 0x19C($sp)
    ctx->pc = 0x648538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x64853c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x64853cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x648540: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x648540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x648544: 0x8fa301a4  lw          $v1, 0x1A4($sp)
    ctx->pc = 0x648544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x648548: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x648548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x64854c: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x64854cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x648550: 0xafb500a8  sw          $s5, 0xA8($sp)
    ctx->pc = 0x648550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 21));
    // 0x648554: 0xafb500b8  sw          $s5, 0xB8($sp)
    ctx->pc = 0x648554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 21));
    // 0x648558: 0xafb500c8  sw          $s5, 0xC8($sp)
    ctx->pc = 0x648558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 21));
    // 0x64855c: 0xafb500d8  sw          $s5, 0xD8($sp)
    ctx->pc = 0x64855cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 21));
    // 0x648560: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x648560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x648564: 0xafb500e8  sw          $s5, 0xE8($sp)
    ctx->pc = 0x648564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 21));
    // 0x648568: 0xafb500f8  sw          $s5, 0xF8($sp)
    ctx->pc = 0x648568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 21));
    // 0x64856c: 0xafbe0100  sw          $fp, 0x100($sp)
    ctx->pc = 0x64856cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 30));
    // 0x648570: 0xafb50108  sw          $s5, 0x108($sp)
    ctx->pc = 0x648570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 21));
    // 0x648574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648574u;
    SET_GPR_U32(ctx, 31, 0x64857Cu);
    ctx->pc = 0x648578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648574u;
    // 0x648578: 0xafb70110  sw          $s7, 0x110($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648574u, 0x64857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64857Cu;
label_64857c:
    // 0x64857c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64857cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648580: 0x14600046  bnez        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x648580u;
    {
        const bool branch_taken_0x648580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x648584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648580u;
        // 0x648584: 0x8fa40184  lw          $a0, 0x184($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648580) {
            ctx->pc = 0x64869Cu;
            goto label_64869c;
        }
    }
    ctx->pc = 0x648588u;
    // 0x648588: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x648588u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64858c: 0x8fa50190  lw          $a1, 0x190($sp)
    ctx->pc = 0x64858cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x648590: 0x8fa60194  lw          $a2, 0x194($sp)
    ctx->pc = 0x648590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x648594: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x648594u;
    SET_GPR_U32(ctx, 31, 0x64859Cu);
    ctx->pc = 0x648598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648594u;
    // 0x648598: 0x8fa70198  lw          $a3, 0x198($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x648594u, 0x64859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64859Cu;
label_64859c:
    // 0x64859c: 0x8faf0148  lw          $t7, 0x148($sp)
    ctx->pc = 0x64859cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x6485a0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6485a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6485a4: 0x8fae014c  lw          $t6, 0x14C($sp)
    ctx->pc = 0x6485a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x6485a8: 0x3c09008c  lui         $t1, 0x8C
    ctx->pc = 0x6485a8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)140 << 16));
    // 0x6485ac: 0x8fad0150  lw          $t5, 0x150($sp)
    ctx->pc = 0x6485acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6485b0: 0x25255f80  addiu       $a1, $t1, 0x5F80
    ctx->pc = 0x6485b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 24448));
    // 0x6485b4: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x6485b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x6485b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6485b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6485bc: 0x8faa0158  lw          $t2, 0x158($sp)
    ctx->pc = 0x6485bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x6485c0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6485c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6485c4: 0x8fac015c  lw          $t4, 0x15C($sp)
    ctx->pc = 0x6485c4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x6485c8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6485c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6485cc: 0x8fb40134  lw          $s4, 0x134($sp)
    ctx->pc = 0x6485ccu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x6485d0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6485d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6485d4: 0x8fb30138  lw          $s3, 0x138($sp)
    ctx->pc = 0x6485d4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x6485d8: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x6485d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6485dc: 0x8fb2013c  lw          $s2, 0x13C($sp)
    ctx->pc = 0x6485dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x6485e0: 0x8fb10140  lw          $s1, 0x140($sp)
    ctx->pc = 0x6485e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6485e4: 0x8fb00144  lw          $s0, 0x144($sp)
    ctx->pc = 0x6485e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x6485e8: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x6485e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x6485ec: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x6485ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x6485f0: 0xafad0070  sw          $t5, 0x70($sp)
    ctx->pc = 0x6485f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 13));
    // 0x6485f4: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x6485f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x6485f8: 0xafaa0090  sw          $t2, 0x90($sp)
    ctx->pc = 0x6485f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 10));
    // 0x6485fc: 0xafac00a0  sw          $t4, 0xA0($sp)
    ctx->pc = 0x6485fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 12));
    // 0x648600: 0xafa20188  sw          $v0, 0x188($sp)
    ctx->pc = 0x648600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    // 0x648604: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x648604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x648608: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x648608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x64860c: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x64860cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    // 0x648610: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x648610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x648614: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x648614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    // 0x648618: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x648618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
    // 0x64861c: 0xafb50018  sw          $s5, 0x18($sp)
    ctx->pc = 0x64861cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 21));
    // 0x648620: 0xafb50028  sw          $s5, 0x28($sp)
    ctx->pc = 0x648620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 21));
    // 0x648624: 0xafb50038  sw          $s5, 0x38($sp)
    ctx->pc = 0x648624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 21));
    // 0x648628: 0xafb50048  sw          $s5, 0x48($sp)
    ctx->pc = 0x648628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 21));
    // 0x64862c: 0xafb50058  sw          $s5, 0x58($sp)
    ctx->pc = 0x64862cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 21));
    // 0x648630: 0xafb50068  sw          $s5, 0x68($sp)
    ctx->pc = 0x648630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 21));
    // 0x648634: 0xafb50078  sw          $s5, 0x78($sp)
    ctx->pc = 0x648634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 21));
    // 0x648638: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x648638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x64863c: 0xafb50098  sw          $s5, 0x98($sp)
    ctx->pc = 0x64863cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 21));
    // 0x648640: 0xafb500a8  sw          $s5, 0xA8($sp)
    ctx->pc = 0x648640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 21));
    // 0x648644: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x648644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x648648: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x648648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x64864c: 0x8fac0168  lw          $t4, 0x168($sp)
    ctx->pc = 0x64864cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x648650: 0x8fad016c  lw          $t5, 0x16C($sp)
    ctx->pc = 0x648650u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x648654: 0x8fae0170  lw          $t6, 0x170($sp)
    ctx->pc = 0x648654u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x648658: 0x8faf0180  lw          $t7, 0x180($sp)
    ctx->pc = 0x648658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x64865c: 0x8faa0130  lw          $t2, 0x130($sp)
    ctx->pc = 0x64865cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x648660: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x648660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x648664: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x648664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x648668: 0xafac00d0  sw          $t4, 0xD0($sp)
    ctx->pc = 0x648668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 12));
    // 0x64866c: 0xafad00e0  sw          $t5, 0xE0($sp)
    ctx->pc = 0x64866cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 13));
    // 0x648670: 0xafae00f0  sw          $t6, 0xF0($sp)
    ctx->pc = 0x648670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
    // 0x648674: 0xafaf0100  sw          $t7, 0x100($sp)
    ctx->pc = 0x648674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 15));
    // 0x648678: 0xafb500b8  sw          $s5, 0xB8($sp)
    ctx->pc = 0x648678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 21));
    // 0x64867c: 0xafb500c8  sw          $s5, 0xC8($sp)
    ctx->pc = 0x64867cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 21));
    // 0x648680: 0xafb500d8  sw          $s5, 0xD8($sp)
    ctx->pc = 0x648680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 21));
    // 0x648684: 0xafb500e8  sw          $s5, 0xE8($sp)
    ctx->pc = 0x648684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 21));
    // 0x648688: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648688u;
    SET_GPR_U32(ctx, 31, 0x648690u);
    ctx->pc = 0x64868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648688u;
    // 0x64868c: 0xafb500f8  sw          $s5, 0xF8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648688u, 0x648690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648690u;
label_648690:
    // 0x648690: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x648690u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648694: 0x1060ff7e  beqz        $v1, . + 4 + (-0x82 << 2)
    ctx->pc = 0x648694u;
    {
        const bool branch_taken_0x648694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x648698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648694u;
        // 0x648698: 0x8fa201b0  lw          $v0, 0x1B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648694) {
            ctx->pc = 0x648490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_648490;
        }
    }
    ctx->pc = 0x64869Cu;
label_64869c:
    // 0x64869c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x64869Cu;
    {
        const bool branch_taken_0x64869c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6486A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64869Cu;
        // 0x6486a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64869c) {
            ctx->pc = 0x6486C0u;
            goto label_6486c0;
        }
    }
    ctx->pc = 0x6486A4u;
    // 0x6486a4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6486a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6486a8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6486A8u;
    {
        const bool branch_taken_0x6486a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6486ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6486A8u;
        // 0x6486ac: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6486a8) {
            ctx->pc = 0x6486C0u;
            goto label_6486c0;
        }
    }
    ctx->pc = 0x6486B0u;
    // 0x6486b0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6486B0u;
    {
        const bool branch_taken_0x6486b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6486B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6486B0u;
        // 0x6486b4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6486b0) {
            ctx->pc = 0x6486C0u;
            goto label_6486c0;
        }
    }
    ctx->pc = 0x6486B8u;
    // 0x6486b8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6486B8u;
    {
        const bool branch_taken_0x6486b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6486B8u;
        // 0x6486bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6486b8) {
            ctx->pc = 0x6486C8u;
            goto label_6486c8;
        }
    }
    ctx->pc = 0x6486C0u;
label_6486c0:
    // 0x6486c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6486c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6486c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6486c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6486c8:
    // 0x6486c8: 0x7bb00270  lq          $s0, 0x270($sp)
    ctx->pc = 0x6486c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x6486cc: 0x7bb10260  lq          $s1, 0x260($sp)
    ctx->pc = 0x6486ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6486d0: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x6486d0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x6486d4: 0x7bb20250  lq          $s2, 0x250($sp)
    ctx->pc = 0x6486d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6486d8: 0x7bb30240  lq          $s3, 0x240($sp)
    ctx->pc = 0x6486d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x6486dc: 0x7bb40230  lq          $s4, 0x230($sp)
    ctx->pc = 0x6486dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x6486e0: 0x7bb50220  lq          $s5, 0x220($sp)
    ctx->pc = 0x6486e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x6486e4: 0x7bb60210  lq          $s6, 0x210($sp)
    ctx->pc = 0x6486e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x6486e8: 0x7bb70200  lq          $s7, 0x200($sp)
    ctx->pc = 0x6486e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x6486ec: 0x7bbe01f0  lq          $fp, 0x1F0($sp)
    ctx->pc = 0x6486ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x6486f0: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x6486f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x6486f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6486F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6486F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6486F4u;
        // 0x6486f8: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6486F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6486FCu;
    // 0x6486fc: 0x0  nop
    ctx->pc = 0x6486fcu;
    // NOP
}
