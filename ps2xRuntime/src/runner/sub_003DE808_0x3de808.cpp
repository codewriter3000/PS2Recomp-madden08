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

// Function: sub_003DE808
// Address: 0x3de808 - 0x3dec30
void sub_003DE808_0x3de808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DE808_0x3de808");
#endif

    switch (ctx->pc) {
        case 0x3de8a0u: goto label_3de8a0;
        case 0x3de908u: goto label_3de908;
        case 0x3de928u: goto label_3de928;
        case 0x3de988u: goto label_3de988;
        case 0x3de9b8u: goto label_3de9b8;
        case 0x3de9f8u: goto label_3de9f8;
        case 0x3dea4cu: goto label_3dea4c;
        case 0x3dea78u: goto label_3dea78;
        case 0x3deaa0u: goto label_3deaa0;
        case 0x3deac8u: goto label_3deac8;
        case 0x3deaf0u: goto label_3deaf0;
        case 0x3deb18u: goto label_3deb18;
        case 0x3deb4cu: goto label_3deb4c;
        case 0x3deb60u: goto label_3deb60;
        case 0x3deb80u: goto label_3deb80;
        default: break;
    }

    ctx->pc = 0x3de808u;

    // 0x3de808: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x3de808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x3de80c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3de80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3de810: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3de810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3de814: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3de814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3de818: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3de818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de81c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3de81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3de820: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3de820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de824: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3de824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3de828: 0x27b200d8  addiu       $s2, $sp, 0xD8
    ctx->pc = 0x3de828u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x3de82c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3de82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3de830: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3de830u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de834: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3de834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3de838: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x3de838u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de83c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3de83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3de840: 0x24550ab8  addiu       $s5, $v0, 0xAB8
    ctx->pc = 0x3de840u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 2744));
    // 0x3de844: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3de844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3de848: 0x2402007e  addiu       $v0, $zero, 0x7E
    ctx->pc = 0x3de848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x3de84c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3de84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3de850: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x3de850u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3de854: 0xffa700d8  sd          $a3, 0xD8($sp)
    ctx->pc = 0x3de854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 7));
    // 0x3de858: 0xffa800e0  sd          $t0, 0xE0($sp)
    ctx->pc = 0x3de858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 8));
    // 0x3de85c: 0xffa900e8  sd          $t1, 0xE8($sp)
    ctx->pc = 0x3de85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 9));
    // 0x3de860: 0xffaa00f0  sd          $t2, 0xF0($sp)
    ctx->pc = 0x3de860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 10));
    // 0x3de864: 0xffab00f8  sd          $t3, 0xF8($sp)
    ctx->pc = 0x3de864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 11));
    // 0x3de868: 0xe7ac00c8  swc1        $f12, 0xC8($sp)
    ctx->pc = 0x3de868u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x3de86c: 0xe7ae00cc  swc1        $f14, 0xCC($sp)
    ctx->pc = 0x3de86cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x3de870: 0xe7b000d0  swc1        $f16, 0xD0($sp)
    ctx->pc = 0x3de870u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x3de874: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3DE874u;
    {
        const bool branch_taken_0x3de874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DE878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE874u;
        // 0x3de878: 0xe7b200d4  swc1        $f18, 0xD4($sp) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de874) {
            ctx->pc = 0x3DE8F4u;
            goto label_3de8f4;
        }
    }
    ctx->pc = 0x3DE87Cu;
    // 0x3de87c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3de87cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de880: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3de880u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3de884: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3DE884u;
    {
        const bool branch_taken_0x3de884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE884u;
        // 0x3de888: 0x3c170089  lui         $s7, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de884) {
            ctx->pc = 0x3DE8B8u;
            goto label_3de8b8;
        }
    }
    ctx->pc = 0x3DE88Cu;
    // 0x3de88c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x3de88cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3de890: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x3DE890u;
    {
        const bool branch_taken_0x3de890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3de890) {
            ctx->pc = 0x3DE894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE890u;
            // 0x3de894: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE96Cu;
            goto label_3de96c;
        }
    }
    ctx->pc = 0x3DE898u;
    // 0x3de898: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3de898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3de89c: 0x0  nop
    ctx->pc = 0x3de89cu;
    // NOP
label_3de8a0:
    // 0x3de8a0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3de8a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de8a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE8A4u;
    {
        const bool branch_taken_0x3de8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE8A4u;
        // 0x3de8a8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de8a4) {
            ctx->pc = 0x3DE8B8u;
            goto label_3de8b8;
        }
    }
    ctx->pc = 0x3DE8ACu;
    // 0x3de8ac: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x3de8acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3de8b0: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3DE8B0u;
    {
        const bool branch_taken_0x3de8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de8b0) {
            ctx->pc = 0x3DE8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE8B0u;
            // 0x3de8b4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE8A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de8a0;
        }
    }
    ctx->pc = 0x3DE8B8u;
label_3de8b8:
    // 0x3de8b8: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x3de8b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3de8bc: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x3DE8BCu;
    {
        const bool branch_taken_0x3de8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3de8bc) {
            ctx->pc = 0x3DE8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE8BCu;
            // 0x3de8c0: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE96Cu;
            goto label_3de96c;
        }
    }
    ctx->pc = 0x3DE8C4u;
    // 0x3de8c4: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x3de8c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x3de8c8: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x3DE8C8u;
    {
        const bool branch_taken_0x3de8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de8c8) {
            ctx->pc = 0x3DE8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE8C8u;
            // 0x3de8cc: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE96Cu;
            goto label_3de96c;
        }
    }
    ctx->pc = 0x3DE8D0u;
    // 0x3de8d0: 0x9202ffff  lbu         $v0, -0x1($s0)
    ctx->pc = 0x3de8d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967295)));
    // 0x3de8d4: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3de8d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3de8d8: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x3DE8D8u;
    {
        const bool branch_taken_0x3de8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3de8d8) {
            ctx->pc = 0x3DE8DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE8D8u;
            // 0x3de8dc: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE96Cu;
            goto label_3de96c;
        }
    }
    ctx->pc = 0x3DE8E0u;
    // 0x3de8e0: 0x92e2df80  lbu         $v0, -0x2080($s7)
    ctx->pc = 0x3de8e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4294958976)));
    // 0x3de8e4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3de8e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x3de8e8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x3de8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3de8ec: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3DE8ECu;
    {
        const bool branch_taken_0x3de8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE8ECu;
        // 0x3de8f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de8ec) {
            ctx->pc = 0x3DE968u;
            goto label_3de968;
        }
    }
    ctx->pc = 0x3DE8F4u;
label_3de8f4:
    // 0x3de8f4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x3de8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3de8f8: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3DE8F8u;
    {
        const bool branch_taken_0x3de8f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE8F8u;
        // 0x3de8fc: 0x3c170089  lui         $s7, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de8f8) {
            ctx->pc = 0x3DE968u;
            goto label_3de968;
        }
    }
    ctx->pc = 0x3DE900u;
    // 0x3de900: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE900u;
    {
        const bool branch_taken_0x3de900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE900u;
        // 0x3de904: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de900) {
            ctx->pc = 0x3DE910u;
            goto label_3de910;
        }
    }
    ctx->pc = 0x3DE908u;
label_3de908:
    // 0x3de908: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3de908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x3de90c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3de90cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_3de910:
    // 0x3de910: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DE910u;
    {
        const bool branch_taken_0x3de910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE910u;
        // 0x3de914: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de910) {
            ctx->pc = 0x3DE92Cu;
            goto label_3de92c;
        }
    }
    ctx->pc = 0x3DE918u;
    // 0x3de918: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3DE918u;
    {
        const bool branch_taken_0x3de918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de918) {
            ctx->pc = 0x3DE91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE918u;
            // 0x3de91c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de908;
        }
    }
    ctx->pc = 0x3DE920u;
    // 0x3de920: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE920u;
    {
        const bool branch_taken_0x3de920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE920u;
        // 0x3de924: 0x234102a  slt         $v0, $s1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de920) {
            ctx->pc = 0x3DE930u;
            goto label_3de930;
        }
    }
    ctx->pc = 0x3DE928u;
label_3de928:
    // 0x3de928: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3de928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3de92c:
    // 0x3de92c: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x3de92cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_3de930:
    // 0x3de930: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DE930u;
    {
        const bool branch_taken_0x3de930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de930) {
            ctx->pc = 0x3DE948u;
            goto label_3de948;
        }
    }
    ctx->pc = 0x3DE938u;
    // 0x3de938: 0x9202ffff  lbu         $v0, -0x1($s0)
    ctx->pc = 0x3de938u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967295)));
    // 0x3de93c: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3de93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3de940: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3DE940u;
    {
        const bool branch_taken_0x3de940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3de940) {
            ctx->pc = 0x3DE944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE940u;
            // 0x3de944: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de928;
        }
    }
    ctx->pc = 0x3DE948u;
label_3de948:
    // 0x3de948: 0x12040006  beq         $s0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DE948u;
    {
        const bool branch_taken_0x3de948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x3DE94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE948u;
        // 0x3de94c: 0x234102a  slt         $v0, $s1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de948) {
            ctx->pc = 0x3DE964u;
            goto label_3de964;
        }
    }
    ctx->pc = 0x3DE950u;
    // 0x3de950: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DE950u;
    {
        const bool branch_taken_0x3de950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE950u;
        // 0x3de954: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de950) {
            ctx->pc = 0x3DE968u;
            goto label_3de968;
        }
    }
    ctx->pc = 0x3DE958u;
    // 0x3de958: 0x9203ffff  lbu         $v1, -0x1($s0)
    ctx->pc = 0x3de958u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967295)));
    // 0x3de95c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE95Cu;
    {
        const bool branch_taken_0x3de95c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3de95c) {
            ctx->pc = 0x3DE960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE95Cu;
            // 0x3de960: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE96Cu;
            goto label_3de96c;
        }
    }
    ctx->pc = 0x3DE964u;
label_3de964:
    // 0x3de964: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3de964u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3de968:
    // 0x3de968: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x3de968u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_3de96c:
    // 0x3de96c: 0x10600096  beqz        $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x3DE96Cu;
    {
        const bool branch_taken_0x3de96c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE96Cu;
        // 0x3de970: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de96c) {
            ctx->pc = 0x3DEBC8u;
            goto label_3debc8;
        }
    }
    ctx->pc = 0x3DE974u;
    // 0x3de974: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x3de974u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3de978: 0x54400094  bnel        $v0, $zero, . + 4 + (0x94 << 2)
    ctx->pc = 0x3DE978u;
    {
        const bool branch_taken_0x3de978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3de978) {
            ctx->pc = 0x3DE97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE978u;
            // 0x3de97c: 0x82e3df80  lb          $v1, -0x2080($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 23), 4294958976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEBCCu;
            goto label_3debcc;
        }
    }
    ctx->pc = 0x3DE980u;
    // 0x3de980: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3de980u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3de984: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x3de984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
label_3de988:
    // 0x3de988: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3DE988u;
    {
        const bool branch_taken_0x3de988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE988u;
        // 0x3de98c: 0x92e2df80  lbu         $v0, -0x2080($s7) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4294958976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de988) {
            ctx->pc = 0x3DE9D4u;
            goto label_3de9d4;
        }
    }
    ctx->pc = 0x3DE990u;
    // 0x3de990: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3de990u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x3de994: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x3de994u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3de998: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x3de998u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3de99c: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x3DE99Cu;
    {
        const bool branch_taken_0x3de99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE99Cu;
        // 0x3de9a0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de99c) {
            ctx->pc = 0x3DEBB0u;
            goto label_3debb0;
        }
    }
    ctx->pc = 0x3DE9A4u;
    // 0x3de9a4: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x3de9a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x3de9a8: 0x50400082  beql        $v0, $zero, . + 4 + (0x82 << 2)
    ctx->pc = 0x3DE9A8u;
    {
        const bool branch_taken_0x3de9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de9a8) {
            ctx->pc = 0x3DE9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE9A8u;
            // 0x3de9ac: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEBB4u;
            goto label_3debb4;
        }
    }
    ctx->pc = 0x3DE9B0u;
    // 0x3de9b0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3de9b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3de9b4: 0x0  nop
    ctx->pc = 0x3de9b4u;
    // NOP
label_3de9b8:
    // 0x3de9b8: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x3de9b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3de9bc: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x3DE9BCu;
    {
        const bool branch_taken_0x3de9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE9BCu;
        // 0x3de9c0: 0x28420021  slti        $v0, $v0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de9bc) {
            ctx->pc = 0x3DEBB0u;
            goto label_3debb0;
        }
    }
    ctx->pc = 0x3DE9C4u;
    // 0x3de9c4: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3DE9C4u;
    {
        const bool branch_taken_0x3de9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3de9c4) {
            ctx->pc = 0x3DE9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE9C4u;
            // 0x3de9c8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE9B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de9b8;
        }
    }
    ctx->pc = 0x3DE9CCu;
    // 0x3de9cc: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x3DE9CCu;
    {
        const bool branch_taken_0x3de9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE9CCu;
        // 0x3de9d0: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de9cc) {
            ctx->pc = 0x3DEBB4u;
            goto label_3debb4;
        }
    }
    ctx->pc = 0x3DE9D4u;
label_3de9d4:
    // 0x3de9d4: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x3de9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x3de9d8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DE9D8u;
    {
        const bool branch_taken_0x3de9d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE9D8u;
        // 0x3de9dc: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de9d8) {
            ctx->pc = 0x3DEA00u;
            goto label_3dea00;
        }
    }
    ctx->pc = 0x3DE9E0u;
    // 0x3de9e0: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3de9e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3de9e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3de9e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de9e8: 0x8e47fff8  lw          $a3, -0x8($s2)
    ctx->pc = 0x3de9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x3de9ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3de9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de9f0: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3DE9F0u;
    SET_GPR_U32(ctx, 31, 0x3DE9F8u);
    ctx->pc = 0x3DE9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE9F0u;
    // 0x3de9f4: 0x26c60ae0  addiu       $a2, $s6, 0xAE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 2784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3DE9F0u, 0x3DE9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE9F8u;
label_3de9f8:
    // 0x3de9f8: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x3DE9F8u;
    {
        const bool branch_taken_0x3de9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE9F8u;
        // 0x3de9fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de9f8) {
            ctx->pc = 0x3DEBA8u;
            goto label_3deba8;
        }
    }
    ctx->pc = 0x3DEA00u;
label_3dea00:
    // 0x3dea00: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DEA00u;
    {
        const bool branch_taken_0x3dea00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3dea00) {
            ctx->pc = 0x3DEA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEA00u;
            // 0x3dea04: 0x82620000  lb          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEA18u;
            goto label_3dea18;
        }
    }
    ctx->pc = 0x3DEA08u;
    // 0x3dea08: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x3dea08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dea0c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3dea0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x3dea10: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x3DEA10u;
    {
        const bool branch_taken_0x3dea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEA10u;
        // 0x3dea14: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dea10) {
            ctx->pc = 0x3DEBB0u;
            goto label_3debb0;
        }
    }
    ctx->pc = 0x3DEA18u;
label_3dea18:
    // 0x3dea18: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x3DEA18u;
    {
        const bool branch_taken_0x3dea18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEA18u;
        // 0x3dea1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dea18) {
            ctx->pc = 0x3DEBB0u;
            goto label_3debb0;
        }
    }
    ctx->pc = 0x3DEA20u;
    // 0x3dea20: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x3dea20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3dea24: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3dea24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3dea28: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x3dea28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x3dea2c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DEA2Cu;
    {
        const bool branch_taken_0x3dea2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEA2Cu;
        // 0x3dea30: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dea2c) {
            ctx->pc = 0x3DEA54u;
            goto label_3dea54;
        }
    }
    ctx->pc = 0x3DEA34u;
    // 0x3dea34: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3dea34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3dea38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3dea38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dea3c: 0x8e47fff8  lw          $a3, -0x8($s2)
    ctx->pc = 0x3dea3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x3dea40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dea40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dea44: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3DEA44u;
    SET_GPR_U32(ctx, 31, 0x3DEA4Cu);
    ctx->pc = 0x3DEA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEA44u;
    // 0x3dea48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3DEA44u, 0x3DEA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEA4Cu;
label_3dea4c:
    // 0x3dea4c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x3DEA4Cu;
    {
        const bool branch_taken_0x3dea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEA4Cu;
        // 0x3dea50: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dea4c) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEA54u;
label_3dea54:
    // 0x3dea54: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3dea54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3dea58: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DEA58u;
    {
        const bool branch_taken_0x3dea58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEA58u;
        // 0x3dea5c: 0x24020074  addiu       $v0, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dea58) {
            ctx->pc = 0x3DEA80u;
            goto label_3dea80;
        }
    }
    ctx->pc = 0x3DEA60u;
    // 0x3dea60: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3dea60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3dea64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3dea64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dea68: 0x8e47fff8  lw          $a3, -0x8($s2)
    ctx->pc = 0x3dea68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x3dea6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dea6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dea70: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3DEA70u;
    SET_GPR_U32(ctx, 31, 0x3DEA78u);
    ctx->pc = 0x3DEA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEA70u;
    // 0x3dea74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3DEA70u, 0x3DEA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEA78u;
label_3dea78:
    // 0x3dea78: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x3DEA78u;
    {
        const bool branch_taken_0x3dea78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEA78u;
        // 0x3dea7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dea78) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEA80u;
label_3dea80:
    // 0x3dea80: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DEA80u;
    {
        const bool branch_taken_0x3dea80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEA80u;
        // 0x3dea84: 0x24020061  addiu       $v0, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dea80) {
            ctx->pc = 0x3DEAA8u;
            goto label_3deaa8;
        }
    }
    ctx->pc = 0x3DEA88u;
    // 0x3dea88: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3dea88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3dea8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3dea8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dea90: 0x8e47fff8  lw          $a3, -0x8($s2)
    ctx->pc = 0x3dea90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x3dea94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dea94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dea98: 0xc0f7518  jal         func_3DD460
    ctx->pc = 0x3DEA98u;
    SET_GPR_U32(ctx, 31, 0x3DEAA0u);
    ctx->pc = 0x3DEA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEA98u;
    // 0x3dea9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD460u, 0x3DEA98u, 0x3DEAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEAA0u;
label_3deaa0:
    // 0x3deaa0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x3DEAA0u;
    {
        const bool branch_taken_0x3deaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEAA0u;
        // 0x3deaa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deaa0) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEAA8u;
label_3deaa8:
    // 0x3deaa8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DEAA8u;
    {
        const bool branch_taken_0x3deaa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEAA8u;
        // 0x3deaac: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deaa8) {
            ctx->pc = 0x3DEAD0u;
            goto label_3dead0;
        }
    }
    ctx->pc = 0x3DEAB0u;
    // 0x3deab0: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3deab0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3deab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3deab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deab8: 0x8e47fff8  lw          $a3, -0x8($s2)
    ctx->pc = 0x3deab8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x3deabc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3deabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deac0: 0xc0f74a2  jal         func_3DD288
    ctx->pc = 0x3DEAC0u;
    SET_GPR_U32(ctx, 31, 0x3DEAC8u);
    ctx->pc = 0x3DEAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEAC0u;
    // 0x3deac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD288u, 0x3DEAC0u, 0x3DEAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEAC8u;
label_3deac8:
    // 0x3deac8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x3DEAC8u;
    {
        const bool branch_taken_0x3deac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEAC8u;
        // 0x3deacc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deac8) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEAD0u;
label_3dead0:
    // 0x3dead0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DEAD0u;
    {
        const bool branch_taken_0x3dead0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DEAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEAD0u;
        // 0x3dead4: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dead0) {
            ctx->pc = 0x3DEAF8u;
            goto label_3deaf8;
        }
    }
    ctx->pc = 0x3DEAD8u;
    // 0x3dead8: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3dead8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3deadc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3deadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deae0: 0x8e47fff8  lw          $a3, -0x8($s2)
    ctx->pc = 0x3deae0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x3deae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3deae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deae8: 0xc0f7454  jal         func_3DD150
    ctx->pc = 0x3DEAE8u;
    SET_GPR_U32(ctx, 31, 0x3DEAF0u);
    ctx->pc = 0x3DEAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEAE8u;
    // 0x3deaec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD150u, 0x3DEAE8u, 0x3DEAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEAF0u;
label_3deaf0:
    // 0x3deaf0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x3DEAF0u;
    {
        const bool branch_taken_0x3deaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEAF0u;
        // 0x3deaf4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deaf0) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEAF8u;
label_3deaf8:
    // 0x3deaf8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DEAF8u;
    {
        const bool branch_taken_0x3deaf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEAF8u;
        // 0x3deafc: 0x24020069  addiu       $v0, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deaf8) {
            ctx->pc = 0x3DEB20u;
            goto label_3deb20;
        }
    }
    ctx->pc = 0x3DEB00u;
    // 0x3deb00: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3deb00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3deb04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3deb04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deb08: 0x8e47fff8  lw          $a3, -0x8($s2)
    ctx->pc = 0x3deb08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x3deb0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3deb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deb10: 0xc0f791c  jal         func_3DE470
    ctx->pc = 0x3DEB10u;
    SET_GPR_U32(ctx, 31, 0x3DEB18u);
    ctx->pc = 0x3DEB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEB10u;
    // 0x3deb14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE470u, 0x3DEB10u, 0x3DEB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEB18u;
label_3deb18:
    // 0x3deb18: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3DEB18u;
    {
        const bool branch_taken_0x3deb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEB18u;
        // 0x3deb1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deb18) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEB20u;
label_3deb20:
    // 0x3deb20: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DEB20u;
    {
        const bool branch_taken_0x3deb20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEB20u;
        // 0x3deb24: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deb20) {
            ctx->pc = 0x3DEB34u;
            goto label_3deb34;
        }
    }
    ctx->pc = 0x3DEB28u;
    // 0x3deb28: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3deb28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3deb2c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3DEB2Cu;
    {
        const bool branch_taken_0x3deb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEB2Cu;
        // 0x3deb30: 0x8e55fff8  lw          $s5, -0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deb2c) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEB34u;
label_3deb34:
    // 0x3deb34: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3DEB34u;
    {
        const bool branch_taken_0x3deb34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEB34u;
        // 0x3deb38: 0x24020072  addiu       $v0, $zero, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deb34) {
            ctx->pc = 0x3DEB68u;
            goto label_3deb68;
        }
    }
    ctx->pc = 0x3DEB3Cu;
    // 0x3deb3c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3deb3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3deb40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3deb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deb44: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DEB44u;
    SET_GPR_U32(ctx, 31, 0x3DEB4Cu);
    ctx->pc = 0x3DEB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEB44u;
    // 0x3deb48: 0x8e45fff8  lw          $a1, -0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DEB44u, 0x3DEB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEB4Cu;
label_3deb4c:
    // 0x3deb4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3deb4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deb50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3deb50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deb54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3deb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deb58: 0xc0f72e0  jal         func_3DCB80
    ctx->pc = 0x3DEB58u;
    SET_GPR_U32(ctx, 31, 0x3DEB60u);
    ctx->pc = 0x3DEB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEB58u;
    // 0x3deb5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB80u, 0x3DEB58u, 0x3DEB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEB60u;
label_3deb60:
    // 0x3deb60: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3DEB60u;
    {
        const bool branch_taken_0x3deb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEB60u;
        // 0x3deb64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deb60) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEB68u;
label_3deb68:
    // 0x3deb68: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3DEB68u;
    {
        const bool branch_taken_0x3deb68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3deb68) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEB70u;
    // 0x3deb70: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3deb70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3deb74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3DEB74u;
    {
        const bool branch_taken_0x3deb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEB74u;
        // 0x3deb78: 0x8e43fff8  lw          $v1, -0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deb74) {
            ctx->pc = 0x3DEB8Cu;
            goto label_3deb8c;
        }
    }
    ctx->pc = 0x3DEB7Cu;
    // 0x3deb7c: 0x0  nop
    ctx->pc = 0x3deb7cu;
    // NOP
label_3deb80:
    // 0x3deb80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3deb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3deb84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3deb84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3deb88: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3deb88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3deb8c:
    // 0x3deb8c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3deb8cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3deb90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DEB90u;
    {
        const bool branch_taken_0x3deb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEB90u;
        // 0x3deb94: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deb90) {
            ctx->pc = 0x3DEBA0u;
            goto label_3deba0;
        }
    }
    ctx->pc = 0x3DEB98u;
    // 0x3deb98: 0x5e20fff9  bgtzl       $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3DEB98u;
    {
        const bool branch_taken_0x3deb98 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x3deb98) {
            ctx->pc = 0x3DEB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEB98u;
            // 0x3deb9c: 0xa2040000  sb          $a0, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEB80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3deb80;
        }
    }
    ctx->pc = 0x3DEBA0u;
label_3deba0:
    // 0x3deba0: 0x58a00004  blezl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DEBA0u;
    {
        const bool branch_taken_0x3deba0 = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x3deba0) {
            ctx->pc = 0x3DEBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEBA0u;
            // 0x3deba4: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEBB4u;
            goto label_3debb4;
        }
    }
    ctx->pc = 0x3DEBA8u;
label_3deba8:
    // 0x3deba8: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x3deba8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x3debac: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x3debacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_3debb0:
    // 0x3debb0: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x3debb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_3debb4:
    // 0x3debb4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DEBB4u;
    {
        const bool branch_taken_0x3debb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEBB4u;
        // 0x3debb8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3debb4) {
            ctx->pc = 0x3DEBC8u;
            goto label_3debc8;
        }
    }
    ctx->pc = 0x3DEBBCu;
    // 0x3debbc: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x3debbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3debc0: 0x1040ff71  beqz        $v0, . + 4 + (-0x8F << 2)
    ctx->pc = 0x3DEBC0u;
    {
        const bool branch_taken_0x3debc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEBC0u;
        // 0x3debc4: 0x2c620021  sltiu       $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3debc0) {
            ctx->pc = 0x3DE988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de988;
        }
    }
    ctx->pc = 0x3DEBC8u;
label_3debc8:
    // 0x3debc8: 0x82e3df80  lb          $v1, -0x2080($s7)
    ctx->pc = 0x3debc8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 23), 4294958976)));
label_3debcc:
    // 0x3debcc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3debccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3debd0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DEBD0u;
    {
        const bool branch_taken_0x3debd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEBD0u;
        // 0x3debd4: 0x92e4df80  lbu         $a0, -0x2080($s7) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4294958976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3debd0) {
            ctx->pc = 0x3DEBF4u;
            goto label_3debf4;
        }
    }
    ctx->pc = 0x3DEBD8u;
    // 0x3debd8: 0x12910006  beq         $s4, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DEBD8u;
    {
        const bool branch_taken_0x3debd8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 17));
        ctx->pc = 0x3DEBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEBD8u;
        // 0x3debdc: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3debd8) {
            ctx->pc = 0x3DEBF4u;
            goto label_3debf4;
        }
    }
    ctx->pc = 0x3DEBE0u;
    // 0x3debe0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DEBE0u;
    {
        const bool branch_taken_0x3debe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3debe0) {
            ctx->pc = 0x3DEBF4u;
            goto label_3debf4;
        }
    }
    ctx->pc = 0x3DEBE8u;
    // 0x3debe8: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x3debe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x3debec: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3debecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x3debf0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3debf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3debf4:
    // 0x3debf4: 0x5e200001  bgtzl       $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DEBF4u;
    {
        const bool branch_taken_0x3debf4 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x3debf4) {
            ctx->pc = 0x3DEBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEBF4u;
            // 0x3debf8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEBFCu;
            goto label_3debfc;
        }
    }
    ctx->pc = 0x3DEBFCu;
label_3debfc:
    // 0x3debfc: 0x2911023  subu        $v0, $s4, $s1
    ctx->pc = 0x3debfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x3dec00: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3dec00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3dec04: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3dec04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3dec08: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3dec08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3dec0c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3dec0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dec10: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3dec10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dec14: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3dec14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dec18: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3dec18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dec1c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3dec1cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dec20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dec20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dec24: 0x3e00008  jr          $ra
    ctx->pc = 0x3DEC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DEC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEC24u;
        // 0x3dec28: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DEC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DEC2Cu;
    // 0x3dec2c: 0x0  nop
    ctx->pc = 0x3dec2cu;
    // NOP
}
