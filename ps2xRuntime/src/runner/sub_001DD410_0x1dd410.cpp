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

// Function: sub_001DD410
// Address: 0x1dd410 - 0x1dd788
void sub_001DD410_0x1dd410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD410_0x1dd410");
#endif

    switch (ctx->pc) {
        case 0x1dd44cu: goto label_1dd44c;
        case 0x1dd754u: goto label_1dd754;
        default: break;
    }

    ctx->pc = 0x1dd410u;

    // 0x1dd410: 0x27bdfc80  addiu       $sp, $sp, -0x380
    ctx->pc = 0x1dd410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966400));
    // 0x1dd414: 0x7fb00370  sq          $s0, 0x370($sp)
    ctx->pc = 0x1dd414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 16));
    // 0x1dd418: 0x7fb20350  sq          $s2, 0x350($sp)
    ctx->pc = 0x1dd418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 18));
    // 0x1dd41c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1dd41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd420: 0x7fb40330  sq          $s4, 0x330($sp)
    ctx->pc = 0x1dd420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 20));
    // 0x1dd424: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1dd424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd428: 0x7fb10360  sq          $s1, 0x360($sp)
    ctx->pc = 0x1dd428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 17));
    // 0x1dd42c: 0x7fb30340  sq          $s3, 0x340($sp)
    ctx->pc = 0x1dd42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 19));
    // 0x1dd430: 0x7fb50320  sq          $s5, 0x320($sp)
    ctx->pc = 0x1dd430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 21));
    // 0x1dd434: 0x7fb60310  sq          $s6, 0x310($sp)
    ctx->pc = 0x1dd434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 22));
    // 0x1dd438: 0x7fb70300  sq          $s7, 0x300($sp)
    ctx->pc = 0x1dd438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 23));
    // 0x1dd43c: 0x7fbe02f0  sq          $fp, 0x2F0($sp)
    ctx->pc = 0x1dd43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 30));
    // 0x1dd440: 0xffbf02e0  sd          $ra, 0x2E0($sp)
    ctx->pc = 0x1dd440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 736), GPR_U64(ctx, 31));
    // 0x1dd444: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1DD444u;
    SET_GPR_U32(ctx, 31, 0x1DD44Cu);
    ctx->pc = 0x1DD448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD444u;
    // 0x1dd448: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1DD444u, 0x1DD44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD44Cu;
label_1dd44c:
    // 0x1dd44c: 0x2c8c0  sll         $t9, $v0, 3
    ctx->pc = 0x1dd44cu;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1dd450: 0x8e1e0014  lw          $fp, 0x14($s0)
    ctx->pc = 0x1dd450u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1dd454: 0x322c823  subu        $t9, $t9, $v0
    ctx->pc = 0x1dd454u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x1dd458: 0x8e180010  lw          $t8, 0x10($s0)
    ctx->pc = 0x1dd458u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1dd45c: 0x8e170018  lw          $s7, 0x18($s0)
    ctx->pc = 0x1dd45cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1dd460: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1dd460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd464: 0x8e16001c  lw          $s6, 0x1C($s0)
    ctx->pc = 0x1dd464u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1dd468: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1dd468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd46c: 0x8e150020  lw          $s5, 0x20($s0)
    ctx->pc = 0x1dd46cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1dd470: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x1dd470u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x1dd474: 0x8e130024  lw          $s3, 0x24($s0)
    ctx->pc = 0x1dd474u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1dd478: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dd478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dd47c: 0x8e110028  lw          $s1, 0x28($s0)
    ctx->pc = 0x1dd47cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1dd480: 0x24a58b30  addiu       $a1, $a1, -0x74D0
    ctx->pc = 0x1dd480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937392));
    // 0x1dd484: 0x8e0f002c  lw          $t7, 0x2C($s0)
    ctx->pc = 0x1dd484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1dd488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dd488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd48c: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x1dd48cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1dd490: 0x8e0d0034  lw          $t5, 0x34($s0)
    ctx->pc = 0x1dd490u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1dd494: 0x8e0c0038  lw          $t4, 0x38($s0)
    ctx->pc = 0x1dd494u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x1dd498: 0x8e0b003c  lw          $t3, 0x3C($s0)
    ctx->pc = 0x1dd498u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1dd49c: 0x8e090040  lw          $t1, 0x40($s0)
    ctx->pc = 0x1dd49cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1dd4a0: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x1dd4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1dd4a4: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x1dd4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x1dd4a8: 0x8e08004c  lw          $t0, 0x4C($s0)
    ctx->pc = 0x1dd4a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1dd4ac: 0x8e0a0050  lw          $t2, 0x50($s0)
    ctx->pc = 0x1dd4acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1dd4b0: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x1dd4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x1dd4b4: 0xafb60018  sw          $s6, 0x18($sp)
    ctx->pc = 0x1dd4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 22));
    // 0x1dd4b8: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x1dd4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x1dd4bc: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x1dd4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    // 0x1dd4c0: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x1dd4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x1dd4c4: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x1dd4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x1dd4c8: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x1dd4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x1dd4cc: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1dd4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1dd4d0: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x1dd4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x1dd4d4: 0xafab0058  sw          $t3, 0x58($sp)
    ctx->pc = 0x1dd4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 11));
    // 0x1dd4d8: 0xafa90060  sw          $t1, 0x60($sp)
    ctx->pc = 0x1dd4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
    // 0x1dd4dc: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x1dd4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x1dd4e0: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x1dd4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x1dd4e4: 0xafa80078  sw          $t0, 0x78($sp)
    ctx->pc = 0x1dd4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 8));
    // 0x1dd4e8: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x1dd4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x1dd4ec: 0xafb80000  sw          $t8, 0x0($sp)
    ctx->pc = 0x1dd4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 24));
    // 0x1dd4f0: 0xafaa0080  sw          $t2, 0x80($sp)
    ctx->pc = 0x1dd4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    // 0x1dd4f4: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x1dd4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1dd4f8: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x1dd4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1dd4fc: 0x8e08005c  lw          $t0, 0x5C($s0)
    ctx->pc = 0x1dd4fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1dd500: 0x8e090060  lw          $t1, 0x60($s0)
    ctx->pc = 0x1dd500u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1dd504: 0x8e0a0064  lw          $t2, 0x64($s0)
    ctx->pc = 0x1dd504u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x1dd508: 0x8e0b0068  lw          $t3, 0x68($s0)
    ctx->pc = 0x1dd508u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1dd50c: 0x8e0c006c  lw          $t4, 0x6C($s0)
    ctx->pc = 0x1dd50cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x1dd510: 0x8e0d0070  lw          $t5, 0x70($s0)
    ctx->pc = 0x1dd510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1dd514: 0x8e0e0074  lw          $t6, 0x74($s0)
    ctx->pc = 0x1dd514u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1dd518: 0x8e0f0078  lw          $t7, 0x78($s0)
    ctx->pc = 0x1dd518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x1dd51c: 0x8e11007c  lw          $s1, 0x7C($s0)
    ctx->pc = 0x1dd51cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x1dd520: 0x8e120080  lw          $s2, 0x80($s0)
    ctx->pc = 0x1dd520u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1dd524: 0x8e130084  lw          $s3, 0x84($s0)
    ctx->pc = 0x1dd524u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x1dd528: 0x8e140088  lw          $s4, 0x88($s0)
    ctx->pc = 0x1dd528u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x1dd52c: 0x8e15008c  lw          $s5, 0x8C($s0)
    ctx->pc = 0x1dd52cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x1dd530: 0x8e160090  lw          $s6, 0x90($s0)
    ctx->pc = 0x1dd530u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1dd534: 0x8e170094  lw          $s7, 0x94($s0)
    ctx->pc = 0x1dd534u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x1dd538: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1dd538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1dd53c: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x1dd53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x1dd540: 0xafa80098  sw          $t0, 0x98($sp)
    ctx->pc = 0x1dd540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 8));
    // 0x1dd544: 0xafa900a0  sw          $t1, 0xA0($sp)
    ctx->pc = 0x1dd544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 9));
    // 0x1dd548: 0xafaa00a8  sw          $t2, 0xA8($sp)
    ctx->pc = 0x1dd548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 10));
    // 0x1dd54c: 0xafab00b0  sw          $t3, 0xB0($sp)
    ctx->pc = 0x1dd54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 11));
    // 0x1dd550: 0xafac00b8  sw          $t4, 0xB8($sp)
    ctx->pc = 0x1dd550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 12));
    // 0x1dd554: 0xafad00c0  sw          $t5, 0xC0($sp)
    ctx->pc = 0x1dd554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 13));
    // 0x1dd558: 0xafae00c8  sw          $t6, 0xC8($sp)
    ctx->pc = 0x1dd558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 14));
    // 0x1dd55c: 0xafaf00d0  sw          $t7, 0xD0($sp)
    ctx->pc = 0x1dd55cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
    // 0x1dd560: 0xafb100d8  sw          $s1, 0xD8($sp)
    ctx->pc = 0x1dd560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 17));
    // 0x1dd564: 0xafb200e0  sw          $s2, 0xE0($sp)
    ctx->pc = 0x1dd564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 18));
    // 0x1dd568: 0xafb300e8  sw          $s3, 0xE8($sp)
    ctx->pc = 0x1dd568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 19));
    // 0x1dd56c: 0xafb400f0  sw          $s4, 0xF0($sp)
    ctx->pc = 0x1dd56cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 20));
    // 0x1dd570: 0xafb500f8  sw          $s5, 0xF8($sp)
    ctx->pc = 0x1dd570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 21));
    // 0x1dd574: 0xafb60100  sw          $s6, 0x100($sp)
    ctx->pc = 0x1dd574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 22));
    // 0x1dd578: 0xafb70108  sw          $s7, 0x108($sp)
    ctx->pc = 0x1dd578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 23));
    // 0x1dd57c: 0x8e020098  lw          $v0, 0x98($s0)
    ctx->pc = 0x1dd57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x1dd580: 0x8e03009c  lw          $v1, 0x9C($s0)
    ctx->pc = 0x1dd580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x1dd584: 0x8e0800a0  lw          $t0, 0xA0($s0)
    ctx->pc = 0x1dd584u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x1dd588: 0x8e0900a4  lw          $t1, 0xA4($s0)
    ctx->pc = 0x1dd588u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x1dd58c: 0x8e0a00a8  lw          $t2, 0xA8($s0)
    ctx->pc = 0x1dd58cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x1dd590: 0x8e0b00ac  lw          $t3, 0xAC($s0)
    ctx->pc = 0x1dd590u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    // 0x1dd594: 0x8e0c00b0  lw          $t4, 0xB0($s0)
    ctx->pc = 0x1dd594u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x1dd598: 0x8e0d00b4  lw          $t5, 0xB4($s0)
    ctx->pc = 0x1dd598u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x1dd59c: 0x8e0e00b8  lw          $t6, 0xB8($s0)
    ctx->pc = 0x1dd59cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x1dd5a0: 0x8e0f00bc  lw          $t7, 0xBC($s0)
    ctx->pc = 0x1dd5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x1dd5a4: 0x8e1100c0  lw          $s1, 0xC0($s0)
    ctx->pc = 0x1dd5a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1dd5a8: 0x8e1200c4  lw          $s2, 0xC4($s0)
    ctx->pc = 0x1dd5a8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x1dd5ac: 0x8e1300c8  lw          $s3, 0xC8($s0)
    ctx->pc = 0x1dd5acu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x1dd5b0: 0x8e1400cc  lw          $s4, 0xCC($s0)
    ctx->pc = 0x1dd5b0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
    // 0x1dd5b4: 0x8e1500d0  lw          $s5, 0xD0($s0)
    ctx->pc = 0x1dd5b4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x1dd5b8: 0x8e1600d4  lw          $s6, 0xD4($s0)
    ctx->pc = 0x1dd5b8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    // 0x1dd5bc: 0x8e1700d8  lw          $s7, 0xD8($s0)
    ctx->pc = 0x1dd5bcu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x1dd5c0: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x1dd5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x1dd5c4: 0xafa30118  sw          $v1, 0x118($sp)
    ctx->pc = 0x1dd5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 3));
    // 0x1dd5c8: 0xafa80120  sw          $t0, 0x120($sp)
    ctx->pc = 0x1dd5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 8));
    // 0x1dd5cc: 0xafa90128  sw          $t1, 0x128($sp)
    ctx->pc = 0x1dd5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 9));
    // 0x1dd5d0: 0xafaa0130  sw          $t2, 0x130($sp)
    ctx->pc = 0x1dd5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 10));
    // 0x1dd5d4: 0xafab0138  sw          $t3, 0x138($sp)
    ctx->pc = 0x1dd5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 11));
    // 0x1dd5d8: 0xafac0140  sw          $t4, 0x140($sp)
    ctx->pc = 0x1dd5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 12));
    // 0x1dd5dc: 0xafad0148  sw          $t5, 0x148($sp)
    ctx->pc = 0x1dd5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 13));
    // 0x1dd5e0: 0xafae0150  sw          $t6, 0x150($sp)
    ctx->pc = 0x1dd5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 14));
    // 0x1dd5e4: 0xafaf0158  sw          $t7, 0x158($sp)
    ctx->pc = 0x1dd5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 15));
    // 0x1dd5e8: 0xafb10160  sw          $s1, 0x160($sp)
    ctx->pc = 0x1dd5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 17));
    // 0x1dd5ec: 0xafb20168  sw          $s2, 0x168($sp)
    ctx->pc = 0x1dd5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 18));
    // 0x1dd5f0: 0xafb30170  sw          $s3, 0x170($sp)
    ctx->pc = 0x1dd5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 19));
    // 0x1dd5f4: 0xafb40178  sw          $s4, 0x178($sp)
    ctx->pc = 0x1dd5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 20));
    // 0x1dd5f8: 0xafb50180  sw          $s5, 0x180($sp)
    ctx->pc = 0x1dd5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 21));
    // 0x1dd5fc: 0xafb60188  sw          $s6, 0x188($sp)
    ctx->pc = 0x1dd5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 22));
    // 0x1dd600: 0xafb70190  sw          $s7, 0x190($sp)
    ctx->pc = 0x1dd600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 23));
    // 0x1dd604: 0x8e0200dc  lw          $v0, 0xDC($s0)
    ctx->pc = 0x1dd604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x1dd608: 0x8e0300e0  lw          $v1, 0xE0($s0)
    ctx->pc = 0x1dd608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x1dd60c: 0x8e0800e4  lw          $t0, 0xE4($s0)
    ctx->pc = 0x1dd60cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x1dd610: 0x8e0900e8  lw          $t1, 0xE8($s0)
    ctx->pc = 0x1dd610u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x1dd614: 0x8e0a00ec  lw          $t2, 0xEC($s0)
    ctx->pc = 0x1dd614u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x1dd618: 0x8e0b00f0  lw          $t3, 0xF0($s0)
    ctx->pc = 0x1dd618u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x1dd61c: 0x8e0c00f4  lw          $t4, 0xF4($s0)
    ctx->pc = 0x1dd61cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
    // 0x1dd620: 0x8e0d00f8  lw          $t5, 0xF8($s0)
    ctx->pc = 0x1dd620u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x1dd624: 0x8e0e00fc  lw          $t6, 0xFC($s0)
    ctx->pc = 0x1dd624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x1dd628: 0x8e0f0100  lw          $t7, 0x100($s0)
    ctx->pc = 0x1dd628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1dd62c: 0x8e110104  lw          $s1, 0x104($s0)
    ctx->pc = 0x1dd62cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x1dd630: 0x8e120108  lw          $s2, 0x108($s0)
    ctx->pc = 0x1dd630u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x1dd634: 0x8e13010c  lw          $s3, 0x10C($s0)
    ctx->pc = 0x1dd634u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 268)));
    // 0x1dd638: 0x8e140110  lw          $s4, 0x110($s0)
    ctx->pc = 0x1dd638u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x1dd63c: 0x8e150114  lw          $s5, 0x114($s0)
    ctx->pc = 0x1dd63cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 276)));
    // 0x1dd640: 0x8e160118  lw          $s6, 0x118($s0)
    ctx->pc = 0x1dd640u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 280)));
    // 0x1dd644: 0x8e17011c  lw          $s7, 0x11C($s0)
    ctx->pc = 0x1dd644u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1dd648: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x1dd648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
    // 0x1dd64c: 0xafa301a0  sw          $v1, 0x1A0($sp)
    ctx->pc = 0x1dd64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
    // 0x1dd650: 0xafa801a8  sw          $t0, 0x1A8($sp)
    ctx->pc = 0x1dd650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 8));
    // 0x1dd654: 0xafa901b0  sw          $t1, 0x1B0($sp)
    ctx->pc = 0x1dd654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 9));
    // 0x1dd658: 0xafaa01b8  sw          $t2, 0x1B8($sp)
    ctx->pc = 0x1dd658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 10));
    // 0x1dd65c: 0xafab01c0  sw          $t3, 0x1C0($sp)
    ctx->pc = 0x1dd65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 11));
    // 0x1dd660: 0xafac01c8  sw          $t4, 0x1C8($sp)
    ctx->pc = 0x1dd660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 12));
    // 0x1dd664: 0xafad01d0  sw          $t5, 0x1D0($sp)
    ctx->pc = 0x1dd664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 13));
    // 0x1dd668: 0xafae01d8  sw          $t6, 0x1D8($sp)
    ctx->pc = 0x1dd668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 14));
    // 0x1dd66c: 0xafaf01e0  sw          $t7, 0x1E0($sp)
    ctx->pc = 0x1dd66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 15));
    // 0x1dd670: 0xafb101e8  sw          $s1, 0x1E8($sp)
    ctx->pc = 0x1dd670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 17));
    // 0x1dd674: 0xafb201f0  sw          $s2, 0x1F0($sp)
    ctx->pc = 0x1dd674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 18));
    // 0x1dd678: 0xafb301f8  sw          $s3, 0x1F8($sp)
    ctx->pc = 0x1dd678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 19));
    // 0x1dd67c: 0xafb40200  sw          $s4, 0x200($sp)
    ctx->pc = 0x1dd67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 20));
    // 0x1dd680: 0xafb50208  sw          $s5, 0x208($sp)
    ctx->pc = 0x1dd680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 21));
    // 0x1dd684: 0xafb60210  sw          $s6, 0x210($sp)
    ctx->pc = 0x1dd684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 22));
    // 0x1dd688: 0xafb70218  sw          $s7, 0x218($sp)
    ctx->pc = 0x1dd688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 23));
    // 0x1dd68c: 0x8e020120  lw          $v0, 0x120($s0)
    ctx->pc = 0x1dd68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x1dd690: 0x8e030124  lw          $v1, 0x124($s0)
    ctx->pc = 0x1dd690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
    // 0x1dd694: 0x8e0c0138  lw          $t4, 0x138($s0)
    ctx->pc = 0x1dd694u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
    // 0x1dd698: 0x8e0d013c  lw          $t5, 0x13C($s0)
    ctx->pc = 0x1dd698u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x1dd69c: 0x8e0e0140  lw          $t6, 0x140($s0)
    ctx->pc = 0x1dd69cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x1dd6a0: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x1dd6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1dd6a4: 0x8e080128  lw          $t0, 0x128($s0)
    ctx->pc = 0x1dd6a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x1dd6a8: 0x8e09012c  lw          $t1, 0x12C($s0)
    ctx->pc = 0x1dd6a8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1dd6ac: 0x8e0a0130  lw          $t2, 0x130($s0)
    ctx->pc = 0x1dd6acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x1dd6b0: 0x8e0b0134  lw          $t3, 0x134($s0)
    ctx->pc = 0x1dd6b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1dd6b4: 0x8e110148  lw          $s1, 0x148($s0)
    ctx->pc = 0x1dd6b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x1dd6b8: 0x8e12014c  lw          $s2, 0x14C($s0)
    ctx->pc = 0x1dd6b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x1dd6bc: 0x8e130150  lw          $s3, 0x150($s0)
    ctx->pc = 0x1dd6bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x1dd6c0: 0x8e140154  lw          $s4, 0x154($s0)
    ctx->pc = 0x1dd6c0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x1dd6c4: 0x8e150158  lw          $s5, 0x158($s0)
    ctx->pc = 0x1dd6c4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x1dd6c8: 0xafa20220  sw          $v0, 0x220($sp)
    ctx->pc = 0x1dd6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 2));
    // 0x1dd6cc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1dd6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1dd6d0: 0xafa80230  sw          $t0, 0x230($sp)
    ctx->pc = 0x1dd6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 8));
    // 0x1dd6d4: 0xafa202a0  sw          $v0, 0x2A0($sp)
    ctx->pc = 0x1dd6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 2));
    // 0x1dd6d8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1dd6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1dd6dc: 0xafa90238  sw          $t1, 0x238($sp)
    ctx->pc = 0x1dd6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 9));
    // 0x1dd6e0: 0xafa202a8  sw          $v0, 0x2A8($sp)
    ctx->pc = 0x1dd6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 680), GPR_U32(ctx, 2));
    // 0x1dd6e4: 0xafaa0240  sw          $t2, 0x240($sp)
    ctx->pc = 0x1dd6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 10));
    // 0x1dd6e8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1dd6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1dd6ec: 0xafab0248  sw          $t3, 0x248($sp)
    ctx->pc = 0x1dd6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 11));
    // 0x1dd6f0: 0xafb10270  sw          $s1, 0x270($sp)
    ctx->pc = 0x1dd6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 17));
    // 0x1dd6f4: 0xafb20278  sw          $s2, 0x278($sp)
    ctx->pc = 0x1dd6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 632), GPR_U32(ctx, 18));
    // 0x1dd6f8: 0xafb30280  sw          $s3, 0x280($sp)
    ctx->pc = 0x1dd6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 19));
    // 0x1dd6fc: 0xafb40288  sw          $s4, 0x288($sp)
    ctx->pc = 0x1dd6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 648), GPR_U32(ctx, 20));
    // 0x1dd700: 0xafb50290  sw          $s5, 0x290($sp)
    ctx->pc = 0x1dd700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 21));
    // 0x1dd704: 0xafbe0298  sw          $fp, 0x298($sp)
    ctx->pc = 0x1dd704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 30));
    // 0x1dd708: 0xafa30228  sw          $v1, 0x228($sp)
    ctx->pc = 0x1dd708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 3));
    // 0x1dd70c: 0xafac0250  sw          $t4, 0x250($sp)
    ctx->pc = 0x1dd70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 12));
    // 0x1dd710: 0xafad0258  sw          $t5, 0x258($sp)
    ctx->pc = 0x1dd710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 13));
    // 0x1dd714: 0xafae0260  sw          $t6, 0x260($sp)
    ctx->pc = 0x1dd714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 14));
    // 0x1dd718: 0xafaf0268  sw          $t7, 0x268($sp)
    ctx->pc = 0x1dd718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 15));
    // 0x1dd71c: 0xafa202b0  sw          $v0, 0x2B0($sp)
    ctx->pc = 0x1dd71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 688), GPR_U32(ctx, 2));
    // 0x1dd720: 0x8e0b000c  lw          $t3, 0xC($s0)
    ctx->pc = 0x1dd720u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1dd724: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1dd724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1dd728: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1dd728u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dd72c: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x1dd72cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1dd730: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x1dd730u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1dd734: 0xafa202b8  sw          $v0, 0x2B8($sp)
    ctx->pc = 0x1dd734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 696), GPR_U32(ctx, 2));
    // 0x1dd738: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1dd738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1dd73c: 0xafb902c0  sw          $t9, 0x2C0($sp)
    ctx->pc = 0x1dd73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 25));
    // 0x1dd740: 0xafa202c8  sw          $v0, 0x2C8($sp)
    ctx->pc = 0x1dd740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 2));
    // 0x1dd744: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1dd744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1dd748: 0xafa202d8  sw          $v0, 0x2D8($sp)
    ctx->pc = 0x1dd748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 728), GPR_U32(ctx, 2));
    // 0x1dd74c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DD74Cu;
    SET_GPR_U32(ctx, 31, 0x1DD754u);
    ctx->pc = 0x1DD750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD74Cu;
    // 0x1dd750: 0xafa202d0  sw          $v0, 0x2D0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DD74Cu, 0x1DD754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD754u;
label_1dd754:
    // 0x1dd754: 0x7bb00370  lq          $s0, 0x370($sp)
    ctx->pc = 0x1dd754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x1dd758: 0x7bb10360  lq          $s1, 0x360($sp)
    ctx->pc = 0x1dd758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x1dd75c: 0x7bb20350  lq          $s2, 0x350($sp)
    ctx->pc = 0x1dd75cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x1dd760: 0x7bb30340  lq          $s3, 0x340($sp)
    ctx->pc = 0x1dd760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x1dd764: 0x7bb40330  lq          $s4, 0x330($sp)
    ctx->pc = 0x1dd764u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x1dd768: 0x7bb50320  lq          $s5, 0x320($sp)
    ctx->pc = 0x1dd768u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x1dd76c: 0x7bb60310  lq          $s6, 0x310($sp)
    ctx->pc = 0x1dd76cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x1dd770: 0x7bb70300  lq          $s7, 0x300($sp)
    ctx->pc = 0x1dd770u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x1dd774: 0x7bbe02f0  lq          $fp, 0x2F0($sp)
    ctx->pc = 0x1dd774u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x1dd778: 0xdfbf02e0  ld          $ra, 0x2E0($sp)
    ctx->pc = 0x1dd778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x1dd77c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD77Cu;
        // 0x1dd780: 0x27bd0380  addiu       $sp, $sp, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD784u;
    // 0x1dd784: 0x0  nop
    ctx->pc = 0x1dd784u;
    // NOP
}
