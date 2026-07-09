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

// Function: FUN_005af470
// Address: 0x5af470 - 0x5afcc8
void FUN_005af470_0x5af470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005af470_0x5af470");
#endif

    switch (ctx->pc) {
        case 0x5af4d4u: goto label_5af4d4;
        case 0x5af50cu: goto label_5af50c;
        case 0x5af560u: goto label_5af560;
        case 0x5af62cu: goto label_5af62c;
        case 0x5af678u: goto label_5af678;
        case 0x5af69cu: goto label_5af69c;
        case 0x5af6acu: goto label_5af6ac;
        case 0x5af8a0u: goto label_5af8a0;
        case 0x5af958u: goto label_5af958;
        case 0x5afc5cu: goto label_5afc5c;
        default: break;
    }

    ctx->pc = 0x5af470u;

    // 0x5af470: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x5af470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x5af474: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x5af474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x5af478: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5af478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5af47c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5af47cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af480: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5af480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5af484: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x5af484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af488: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x5af488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x5af48c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5af48cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5af490: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x5af490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x5af494: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5af494u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af498: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x5af498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x5af49c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x5af49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x5af4a0: 0x2416ff7f  addiu       $s6, $zero, -0x81
    ctx->pc = 0x5af4a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x5af4a4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x5af4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x5af4a8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5af4a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af4ac: 0xe7b80130  swc1        $f24, 0x130($sp)
    ctx->pc = 0x5af4acu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x5af4b0: 0x241e0008  addiu       $fp, $zero, 0x8
    ctx->pc = 0x5af4b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5af4b4: 0xe7b70128  swc1        $f23, 0x128($sp)
    ctx->pc = 0x5af4b4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x5af4b8: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x5af4b8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x5af4bc: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x5af4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x5af4c0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5af4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5af4c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5af4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5af4c8: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x5af4c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x5af4cc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5AF4CCu;
    SET_GPR_U32(ctx, 31, 0x5AF4D4u);
    ctx->pc = 0x5AF4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF4CCu;
    // 0x5af4d0: 0xe7b40110  swc1        $f20, 0x110($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5AF4CCu, 0x5AF4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF4D4u;
label_5af4d4:
    // 0x5af4d4: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x5af4d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5af4d8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5af4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5af4dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5af4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af4e0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5af4e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5af4e4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5af4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5af4e8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5af4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5af4ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5af4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5af4f0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5af4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5af4f4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x5af4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5af4f8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5af4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5af4fc: 0xe7b60024  swc1        $f22, 0x24($sp)
    ctx->pc = 0x5af4fcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5af500: 0xe7b60020  swc1        $f22, 0x20($sp)
    ctx->pc = 0x5af500u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5af504: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5AF504u;
    SET_GPR_U32(ctx, 31, 0x5AF50Cu);
    ctx->pc = 0x5AF508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF504u;
    // 0x5af508: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5AF504u, 0x5AF50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF50Cu;
label_5af50c:
    // 0x5af50c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5af50cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5af510: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x5af510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x5af514: 0x26220028  addiu       $v0, $s1, 0x28
    ctx->pc = 0x5af514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x5af518: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x5af518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x5af51c: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x5af51cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5af520: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5af520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5af524: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x5af524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x5af528: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x5af528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x5af52c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5af52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5af530: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x5af530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x5af534: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5af534u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af538: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5af538u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af53c: 0xa3a0000a  sb          $zero, 0xA($sp)
    ctx->pc = 0x5af53cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af540: 0xa3a0000c  sb          $zero, 0xC($sp)
    ctx->pc = 0x5af540u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af544: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x5af544u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af548: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x5af548u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af54c: 0xa3a0000d  sb          $zero, 0xD($sp)
    ctx->pc = 0x5af54cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af550: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x5af550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x5af554: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x5af554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5af558: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x5AF558u;
    {
        const bool branch_taken_0x5af558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF558u;
        // 0x5af55c: 0xa3a0000e  sb          $zero, 0xE($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af558) {
            ctx->pc = 0x5AF870u;
            goto label_5af870;
        }
    }
    ctx->pc = 0x5AF560u;
label_5af560:
    // 0x5af560: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AF560u;
    {
        const bool branch_taken_0x5af560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF560u;
        // 0x5af564: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af560) {
            ctx->pc = 0x5AF578u;
            goto label_5af578;
        }
    }
    ctx->pc = 0x5AF568u;
    // 0x5af568: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AF568u;
    {
        const bool branch_taken_0x5af568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF568u;
        // 0x5af56c: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af568) {
            ctx->pc = 0x5AF578u;
            goto label_5af578;
        }
    }
    ctx->pc = 0x5AF570u;
    // 0x5af570: 0x54620055  bnel        $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x5AF570u;
    {
        const bool branch_taken_0x5af570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5af570) {
            ctx->pc = 0x5AF574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF570u;
            // 0x5af574: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF6C8u;
            goto label_5af6c8;
        }
    }
    ctx->pc = 0x5AF578u;
label_5af578:
    // 0x5af578: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5af578u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5af57c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x5af57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x5af580: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x5af580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x5af584: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5af584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5af588: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5af588u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5af58c: 0x30830007  andi        $v1, $a0, 0x7
    ctx->pc = 0x5af58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x5af590: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x5af590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5af594: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5af594u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5af598: 0x0  nop
    ctx->pc = 0x5af598u;
    // NOP
    // 0x5af59c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5af59cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5af5a0: 0x420c2  srl         $a0, $a0, 3
    ctx->pc = 0x5af5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x5af5a4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x5af5a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5af5a8: 0x0  nop
    ctx->pc = 0x5af5a8u;
    // NOP
    // 0x5af5ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5af5acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5af5b0: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x5af5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x5af5b4: 0x458024  and         $s0, $v0, $a1
    ctx->pc = 0x5af5b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5af5b8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5af5b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5af5bc: 0x1260002b  beqz        $s3, . + 4 + (0x2B << 2)
    ctx->pc = 0x5AF5BCu;
    {
        const bool branch_taken_0x5af5bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF5BCu;
        // 0x5af5c0: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af5bc) {
            ctx->pc = 0x5AF66Cu;
            goto label_5af66c;
        }
    }
    ctx->pc = 0x5AF5C4u;
    // 0x5af5c4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5af5c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5af5c8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5af5c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5af5cc: 0x0  nop
    ctx->pc = 0x5af5ccu;
    // NOP
    // 0x5af5d0: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x5af5d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af5d4: 0x0  nop
    ctx->pc = 0x5af5d4u;
    // NOP
    // 0x5af5d8: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x5AF5D8u;
    {
        const bool branch_taken_0x5af5d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF5D8u;
        // 0x5af5dc: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af5d8) {
            ctx->pc = 0x5AF66Cu;
            goto label_5af66c;
        }
    }
    ctx->pc = 0x5AF5E0u;
    // 0x5af5e0: 0x3c013f7a  lui         $at, 0x3F7A
    ctx->pc = 0x5af5e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16250 << 16));
    // 0x5af5e4: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x5af5e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x5af5e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5af5e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5af5ec: 0x0  nop
    ctx->pc = 0x5af5ecu;
    // NOP
    // 0x5af5f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5af5f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af5f4: 0x0  nop
    ctx->pc = 0x5af5f4u;
    // NOP
    // 0x5af5f8: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5AF5F8u;
    {
        const bool branch_taken_0x5af5f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5af5f8) {
            ctx->pc = 0x5AF5FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF5F8u;
            // 0x5af5fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF61Cu;
            goto label_5af61c;
        }
    }
    ctx->pc = 0x5AF600u;
    // 0x5af600: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5af600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5af604: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5af604u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5af608: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5af608u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af60c: 0x0  nop
    ctx->pc = 0x5af60cu;
    // NOP
    // 0x5af610: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5AF610u;
    {
        const bool branch_taken_0x5af610 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AF614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF610u;
        // 0x5af614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af610) {
            ctx->pc = 0x5AF670u;
            goto label_5af670;
        }
    }
    ctx->pc = 0x5AF618u;
    // 0x5af618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5af618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5af61c:
    // 0x5af61c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5af61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af620: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x5af620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5af624: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5AF624u;
    SET_GPR_U32(ctx, 31, 0x5AF62Cu);
    ctx->pc = 0x5AF628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF624u;
    // 0x5af628: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5AF624u, 0x5AF62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF62Cu;
label_5af62c:
    // 0x5af62c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5af62cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5af630: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5AF630u;
    {
        const bool branch_taken_0x5af630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AF634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF630u;
        // 0x5af634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af630) {
            ctx->pc = 0x5AF670u;
            goto label_5af670;
        }
    }
    ctx->pc = 0x5AF638u;
    // 0x5af638: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5af638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5af63c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5af63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5af640: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5af640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5af644: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x5af644u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af648: 0x0  nop
    ctx->pc = 0x5af648u;
    // NOP
    // 0x5af64c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5AF64Cu;
    {
        const bool branch_taken_0x5af64c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AF650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF64Cu;
        // 0x5af650: 0xafb00060  sw          $s0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af64c) {
            ctx->pc = 0x5AF658u;
            goto label_5af658;
        }
    }
    ctx->pc = 0x5AF654u;
    // 0x5af654: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5af654u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
label_5af658:
    // 0x5af658: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5af658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5af65c: 0x46180036  c.le.s      $f0, $f24
    ctx->pc = 0x5af65cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af660: 0x0  nop
    ctx->pc = 0x5af660u;
    // NOP
    // 0x5af664: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5AF664u;
    {
        const bool branch_taken_0x5af664 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5af664) {
            ctx->pc = 0x5AF668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF664u;
            // 0x5af668: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF66Cu;
            goto label_5af66c;
        }
    }
    ctx->pc = 0x5AF66Cu;
label_5af66c:
    // 0x5af66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5af66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5af670:
    // 0x5af670: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5AF670u;
    SET_GPR_U32(ctx, 31, 0x5AF678u);
    ctx->pc = 0x5AF674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF670u;
    // 0x5af674: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5AF670u, 0x5AF678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF678u;
label_5af678:
    // 0x5af678: 0x3c030032  lui         $v1, 0x32
    ctx->pc = 0x5af678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50 << 16));
    // 0x5af67c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5af67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5af680: 0x34637d28  ori         $v1, $v1, 0x7D28
    ctx->pc = 0x5af680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32040);
    // 0x5af684: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5af684u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5af688: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5af688u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5af68c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5af68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af690: 0x83b80b  movn        $s7, $a0, $v1
    ctx->pc = 0x5af690u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 4));
    // 0x5af694: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5AF694u;
    SET_GPR_U32(ctx, 31, 0x5AF69Cu);
    ctx->pc = 0x5AF698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF694u;
    // 0x5af698: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5AF694u, 0x5AF69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF69Cu;
label_5af69c:
    // 0x5af69c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5af69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5af6a0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5af6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af6a4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5AF6A4u;
    SET_GPR_U32(ctx, 31, 0x5AF6ACu);
    ctx->pc = 0x5AF6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF6A4u;
    // 0x5af6a8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5AF6A4u, 0x5AF6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF6ACu;
label_5af6ac:
    // 0x5af6ac: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5af6acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5af6b0: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x5af6b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af6b4: 0x0  nop
    ctx->pc = 0x5af6b4u;
    // NOP
    // 0x5af6b8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5AF6B8u;
    {
        const bool branch_taken_0x5af6b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5af6b8) {
            ctx->pc = 0x5AF6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF6B8u;
            // 0x5af6bc: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
            ctx->f[22] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF6C0u;
            goto label_5af6c0;
        }
    }
    ctx->pc = 0x5AF6C0u;
label_5af6c0:
    // 0x5af6c0: 0xa3a0000c  sb          $zero, 0xC($sp)
    ctx->pc = 0x5af6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af6c4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5af6c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5af6c8:
    // 0x5af6c8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5af6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5af6cc: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x5af6ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x5af6d0: 0x54430062  bnel        $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x5AF6D0u;
    {
        const bool branch_taken_0x5af6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5af6d0) {
            ctx->pc = 0x5AF6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF6D0u;
            // 0x5af6d4: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF85Cu;
            goto label_5af85c;
        }
    }
    ctx->pc = 0x5AF6D8u;
    // 0x5af6d8: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x5af6d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5af6dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5af6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5af6e0: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5af6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af6e4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5af6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5af6e8: 0x3882000d  xori        $v0, $a0, 0xD
    ctx->pc = 0x5af6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)13);
    // 0x5af6ec: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5AF6ECu;
    {
        const bool branch_taken_0x5af6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5AF6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF6ECu;
        // 0x5af6f0: 0xa2980b  movn        $s3, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af6ec) {
            ctx->pc = 0x5AF71Cu;
            goto label_5af71c;
        }
    }
    ctx->pc = 0x5AF6F4u;
    // 0x5af6f4: 0x109e0009  beq         $a0, $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x5AF6F4u;
    {
        const bool branch_taken_0x5af6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        ctx->pc = 0x5AF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF6F4u;
        // 0x5af6f8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af6f4) {
            ctx->pc = 0x5AF71Cu;
            goto label_5af71c;
        }
    }
    ctx->pc = 0x5AF6FCu;
    // 0x5af6fc: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5AF6FCu;
    {
        const bool branch_taken_0x5af6fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF6FCu;
        // 0x5af700: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af6fc) {
            ctx->pc = 0x5AF71Cu;
            goto label_5af71c;
        }
    }
    ctx->pc = 0x5AF704u;
    // 0x5af704: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AF704u;
    {
        const bool branch_taken_0x5af704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF704u;
        // 0x5af708: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af704) {
            ctx->pc = 0x5AF71Cu;
            goto label_5af71c;
        }
    }
    ctx->pc = 0x5AF70Cu;
    // 0x5af70c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AF70Cu;
    {
        const bool branch_taken_0x5af70c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF70Cu;
        // 0x5af710: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af70c) {
            ctx->pc = 0x5AF71Cu;
            goto label_5af71c;
        }
    }
    ctx->pc = 0x5AF714u;
    // 0x5af714: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5AF714u;
    {
        const bool branch_taken_0x5af714 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AF718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF714u;
        // 0x5af718: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af714) {
            ctx->pc = 0x5AF754u;
            goto label_5af754;
        }
    }
    ctx->pc = 0x5AF71Cu;
label_5af71c:
    // 0x5af71c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5af71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5af720: 0xa3b20003  sb          $s2, 0x3($sp)
    ctx->pc = 0x5af720u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x5af724: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x5af724u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af728: 0xa3b20004  sb          $s2, 0x4($sp)
    ctx->pc = 0x5af728u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 18));
    // 0x5af72c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5AF72Cu;
    {
        const bool branch_taken_0x5af72c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AF730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF72Cu;
        // 0x5af730: 0xa3a0000a  sb          $zero, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af72c) {
            ctx->pc = 0x5AF73Cu;
            goto label_5af73c;
        }
    }
    ctx->pc = 0x5AF734u;
    // 0x5af734: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AF734u;
    {
        const bool branch_taken_0x5af734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF734u;
        // 0x5af738: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af734) {
            ctx->pc = 0x5AF740u;
            goto label_5af740;
        }
    }
    ctx->pc = 0x5AF73Cu;
label_5af73c:
    // 0x5af73c: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5af73cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
label_5af740:
    // 0x5af740: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x5af740u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5af744: 0x505e001a  beql        $v0, $fp, . + 4 + (0x1A << 2)
    ctx->pc = 0x5AF744u;
    {
        const bool branch_taken_0x5af744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x5af744) {
            ctx->pc = 0x5AF748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF744u;
            // 0x5af748: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF7B0u;
            goto label_5af7b0;
        }
    }
    ctx->pc = 0x5AF74Cu;
    // 0x5af74c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5AF74Cu;
    {
        const bool branch_taken_0x5af74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF74Cu;
        // 0x5af750: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af74c) {
            ctx->pc = 0x5AF7ACu;
            goto label_5af7ac;
        }
    }
    ctx->pc = 0x5AF754u;
label_5af754:
    // 0x5af754: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AF754u;
    {
        const bool branch_taken_0x5af754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF754u;
        // 0x5af758: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af754) {
            ctx->pc = 0x5AF764u;
            goto label_5af764;
        }
    }
    ctx->pc = 0x5AF75Cu;
    // 0x5af75c: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5AF75Cu;
    {
        const bool branch_taken_0x5af75c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AF760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF75Cu;
        // 0x5af760: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af75c) {
            ctx->pc = 0x5AF7C4u;
            goto label_5af7c4;
        }
    }
    ctx->pc = 0x5AF764u;
label_5af764:
    // 0x5af764: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5af764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5af768: 0xa3a5000a  sb          $a1, 0xA($sp)
    ctx->pc = 0x5af768u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x5af76c: 0x46170834  c.lt.s      $f1, $f23
    ctx->pc = 0x5af76cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af770: 0xa3a50003  sb          $a1, 0x3($sp)
    ctx->pc = 0x5af770u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x5af774: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5AF774u;
    {
        const bool branch_taken_0x5af774 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AF778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF774u;
        // 0x5af778: 0xa3a50004  sb          $a1, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af774) {
            ctx->pc = 0x5AF788u;
            goto label_5af788;
        }
    }
    ctx->pc = 0x5AF77Cu;
    // 0x5af77c: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5af77cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af780: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5AF780u;
    {
        const bool branch_taken_0x5af780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF780u;
        // 0x5af784: 0xa3a0000a  sb          $zero, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af780) {
            ctx->pc = 0x5AF7A8u;
            goto label_5af7a8;
        }
    }
    ctx->pc = 0x5AF788u;
label_5af788:
    // 0x5af788: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x5af788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x5af78c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5af78cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5af790: 0x0  nop
    ctx->pc = 0x5af790u;
    // NOP
    // 0x5af794: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5af794u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af798: 0x0  nop
    ctx->pc = 0x5af798u;
    // NOP
    // 0x5af79c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5AF79Cu;
    {
        const bool branch_taken_0x5af79c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5af79c) {
            ctx->pc = 0x5AF7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF79Cu;
            // 0x5af7a0: 0xa3a0000a  sb          $zero, 0xA($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF7A4u;
            goto label_5af7a4;
        }
    }
    ctx->pc = 0x5AF7A4u;
label_5af7a4:
    // 0x5af7a4: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5af7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
label_5af7a8:
    // 0x5af7a8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5af7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
label_5af7ac:
    // 0x5af7ac: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5af7acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
label_5af7b0:
    // 0x5af7b0: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5af7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af7b4: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5af7b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af7b8: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5af7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af7bc: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5af7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af7c0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5af7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5af7c4:
    // 0x5af7c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5af7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5af7c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5af7c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5af7cc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5af7ccu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5af7d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5af7d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af7d4: 0x0  nop
    ctx->pc = 0x5af7d4u;
    // NOP
    // 0x5af7d8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5AF7D8u;
    {
        const bool branch_taken_0x5af7d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AF7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF7D8u;
        // 0x5af7dc: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af7d8) {
            ctx->pc = 0x5AF7ECu;
            goto label_5af7ec;
        }
    }
    ctx->pc = 0x5AF7E0u;
    // 0x5af7e0: 0xa3b2000c  sb          $s2, 0xC($sp)
    ctx->pc = 0x5af7e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 18));
    // 0x5af7e4: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5af7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af7e8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5af7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5af7ec:
    // 0x5af7ec: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x5af7ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af7f0: 0x0  nop
    ctx->pc = 0x5af7f0u;
    // NOP
    // 0x5af7f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5AF7F4u;
    {
        const bool branch_taken_0x5af7f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5af7f4) {
            ctx->pc = 0x5AF7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF7F4u;
            // 0x5af7f8: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF7FCu;
            goto label_5af7fc;
        }
    }
    ctx->pc = 0x5AF7FCu;
label_5af7fc:
    // 0x5af7fc: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5af7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5af800: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x5af800u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af804: 0x0  nop
    ctx->pc = 0x5af804u;
    // NOP
    // 0x5af808: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5AF808u;
    {
        const bool branch_taken_0x5af808 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5af808) {
            ctx->pc = 0x5AF80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF808u;
            // 0x5af80c: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF810u;
            goto label_5af810;
        }
    }
    ctx->pc = 0x5AF810u;
label_5af810:
    // 0x5af810: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5af810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5af814: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5af814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5af818: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5af818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5af81c: 0x0  nop
    ctx->pc = 0x5af81cu;
    // NOP
    // 0x5af820: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5af820u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af824: 0x0  nop
    ctx->pc = 0x5af824u;
    // NOP
    // 0x5af828: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5AF828u;
    {
        const bool branch_taken_0x5af828 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5af828) {
            ctx->pc = 0x5AF83Cu;
            goto label_5af83c;
        }
    }
    ctx->pc = 0x5AF830u;
    // 0x5af830: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5af830u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af834: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5af834u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af838: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5af838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5af83c:
    // 0x5af83c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5af83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5af840: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5af840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5af844: 0x0  nop
    ctx->pc = 0x5af844u;
    // NOP
    // 0x5af848: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5af848u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af84c: 0x0  nop
    ctx->pc = 0x5af84cu;
    // NOP
    // 0x5af850: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5AF850u;
    {
        const bool branch_taken_0x5af850 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5af850) {
            ctx->pc = 0x5AF854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF850u;
            // 0x5af854: 0xa3a0000f  sb          $zero, 0xF($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF858u;
            goto label_5af858;
        }
    }
    ctx->pc = 0x5AF858u;
label_5af858:
    // 0x5af858: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5af858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5af85c:
    // 0x5af85c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5af85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5af860: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5AF860u;
    {
        const bool branch_taken_0x5af860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF860u;
        // 0x5af864: 0x26a20028  addiu       $v0, $s5, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af860) {
            ctx->pc = 0x5AF8A0u;
            goto label_5af8a0;
        }
    }
    ctx->pc = 0x5AF868u;
    // 0x5af868: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x5af868u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5af86c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5af86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5af870:
    // 0x5af870: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5AF870u;
    {
        const bool branch_taken_0x5af870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF870u;
        // 0x5af874: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af870) {
            ctx->pc = 0x5AF8A4u;
            goto label_5af8a4;
        }
    }
    ctx->pc = 0x5AF878u;
    // 0x5af878: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5af878u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5af87c: 0x561824  and         $v1, $v0, $s6
    ctx->pc = 0x5af87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x5af880: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x5af880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x5af884: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5AF884u;
    {
        const bool branch_taken_0x5af884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF884u;
        // 0x5af888: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af884) {
            ctx->pc = 0x5AF8F4u;
            goto label_5af8f4;
        }
    }
    ctx->pc = 0x5AF88Cu;
    // 0x5af88c: 0x1462ff34  bne         $v1, $v0, . + 4 + (-0xCC << 2)
    ctx->pc = 0x5AF88Cu;
    {
        const bool branch_taken_0x5af88c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AF890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF88Cu;
        // 0x5af890: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af88c) {
            ctx->pc = 0x5AF560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5af560;
        }
    }
    ctx->pc = 0x5AF894u;
    // 0x5af894: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5af894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5af898: 0xa3b20011  sb          $s2, 0x11($sp)
    ctx->pc = 0x5af898u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 18));
    // 0x5af89c: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x5af89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_5af8a0:
    // 0x5af8a0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x5af8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_5af8a4:
    // 0x5af8a4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AF8A4u;
    {
        const bool branch_taken_0x5af8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5af8a4) {
            ctx->pc = 0x5AF8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF8A4u;
            // 0x5af8a8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF8BCu;
            goto label_5af8bc;
        }
    }
    ctx->pc = 0x5AF8ACu;
    // 0x5af8ac: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x5af8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x5af8b0: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5AF8B0u;
    {
        const bool branch_taken_0x5af8b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5af8b0) {
            ctx->pc = 0x5AF8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF8B0u;
            // 0x5af8b4: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF908u;
            goto label_5af908;
        }
    }
    ctx->pc = 0x5AF8B8u;
    // 0x5af8b8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x5af8b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_5af8bc:
    // 0x5af8bc: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5af8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8c0: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5af8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8c4: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5af8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8c8: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5af8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8cc: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5af8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8d0: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5af8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8d4: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5af8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8d8: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5af8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8dc: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5af8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8e0: 0xa3a0000a  sb          $zero, 0xA($sp)
    ctx->pc = 0x5af8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8e4: 0xa3a0000b  sb          $zero, 0xB($sp)
    ctx->pc = 0x5af8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8e8: 0xa3a0000c  sb          $zero, 0xC($sp)
    ctx->pc = 0x5af8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af8ec: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x5AF8ECu;
    {
        const bool branch_taken_0x5af8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF8ECu;
        // 0x5af8f0: 0xa3a0000f  sb          $zero, 0xF($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af8ec) {
            ctx->pc = 0x5AFC40u;
            goto label_5afc40;
        }
    }
    ctx->pc = 0x5AF8F4u;
label_5af8f4:
    // 0x5af8f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5af8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5af8f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5af8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5af8fc: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x5af8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x5af900: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x5AF900u;
    {
        const bool branch_taken_0x5af900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF900u;
        // 0x5af904: 0xa3a20010  sb          $v0, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af900) {
            ctx->pc = 0x5AF8A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5af8a0;
        }
    }
    ctx->pc = 0x5AF908u;
label_5af908:
    // 0x5af908: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x5AF908u;
    {
        const bool branch_taken_0x5af908 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF908u;
        // 0x5af90c: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af908) {
            ctx->pc = 0x5AF92Cu;
            goto label_5af92c;
        }
    }
    ctx->pc = 0x5AF910u;
    // 0x5af910: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5af910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af914: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5af914u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af918: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5af918u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af91c: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5af91cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af920: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5af920u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af924: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5AF924u;
    {
        const bool branch_taken_0x5af924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF924u;
        // 0x5af928: 0xa3a0000a  sb          $zero, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af924) {
            ctx->pc = 0x5AF934u;
            goto label_5af934;
        }
    }
    ctx->pc = 0x5AF92Cu;
label_5af92c:
    // 0x5af92c: 0x52e00001  beql        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5AF92Cu;
    {
        const bool branch_taken_0x5af92c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x5af92c) {
            ctx->pc = 0x5AF930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF92Cu;
            // 0x5af930: 0xa3a0000f  sb          $zero, 0xF($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF934u;
            goto label_5af934;
        }
    }
    ctx->pc = 0x5AF934u;
label_5af934:
    // 0x5af934: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x5af934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x5af938: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5AF938u;
    {
        const bool branch_taken_0x5af938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5af938) {
            ctx->pc = 0x5AF93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF938u;
            // 0x5af93c: 0xa3a0000b  sb          $zero, 0xB($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF940u;
            goto label_5af940;
        }
    }
    ctx->pc = 0x5AF940u;
label_5af940:
    // 0x5af940: 0x12600030  beqz        $s3, . + 4 + (0x30 << 2)
    ctx->pc = 0x5AF940u;
    {
        const bool branch_taken_0x5af940 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF940u;
        // 0x5af944: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af940) {
            ctx->pc = 0x5AFA04u;
            goto label_5afa04;
        }
    }
    ctx->pc = 0x5AF948u;
    // 0x5af948: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5AF948u;
    {
        const bool branch_taken_0x5af948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF948u;
        // 0x5af94c: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af948) {
            ctx->pc = 0x5AFA04u;
            goto label_5afa04;
        }
    }
    ctx->pc = 0x5AF950u;
    // 0x5af950: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5AF950u;
    SET_GPR_U32(ctx, 31, 0x5AF958u);
    ctx->pc = 0x5AF954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF950u;
    // 0x5af954: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5AF950u, 0x5AF958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF958u;
label_5af958:
    // 0x5af958: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5af958u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af95c: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x5af95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x5af960: 0x34421c70  ori         $v0, $v0, 0x1C70
    ctx->pc = 0x5af960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7280);
    // 0x5af964: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5af964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5af968: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5AF968u;
    {
        const bool branch_taken_0x5af968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AF96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF968u;
        // 0x5af96c: 0x3c020032  lui         $v0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af968) {
            ctx->pc = 0x5AF9D8u;
            goto label_5af9d8;
        }
    }
    ctx->pc = 0x5AF970u;
    // 0x5af970: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5af970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5af974: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5af974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5af978: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5af978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5af97c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5af97cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5af980: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5af980u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af984: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5af984u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af988: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5af988u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af98c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5af98cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af990: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5af990u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af994: 0xa3a0000b  sb          $zero, 0xB($sp)
    ctx->pc = 0x5af994u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af998: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5AF998u;
    {
        const bool branch_taken_0x5af998 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AF99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF998u;
        // 0x5af99c: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af998) {
            ctx->pc = 0x5AF9B4u;
            goto label_5af9b4;
        }
    }
    ctx->pc = 0x5AF9A0u;
    // 0x5af9a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5af9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5af9a4: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5af9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af9a8: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x5af9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x5af9ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5AF9ACu;
    {
        const bool branch_taken_0x5af9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF9ACu;
        // 0x5af9b0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af9ac) {
            ctx->pc = 0x5AFA04u;
            goto label_5afa04;
        }
    }
    ctx->pc = 0x5AF9B4u;
label_5af9b4:
    // 0x5af9b4: 0x52e00014  beql        $s7, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5AF9B4u;
    {
        const bool branch_taken_0x5af9b4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x5af9b4) {
            ctx->pc = 0x5AF9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF9B4u;
            // 0x5af9b8: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AFA08u;
            goto label_5afa08;
        }
    }
    ctx->pc = 0x5AF9BCu;
    // 0x5af9bc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5af9bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5af9c0: 0x0  nop
    ctx->pc = 0x5af9c0u;
    // NOP
    // 0x5af9c4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5AF9C4u;
    {
        const bool branch_taken_0x5af9c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF9C4u;
        // 0x5af9c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af9c4) {
            ctx->pc = 0x5AFA04u;
            goto label_5afa04;
        }
    }
    ctx->pc = 0x5AF9CCu;
    // 0x5af9cc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x5af9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af9d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5AF9D0u;
    {
        const bool branch_taken_0x5af9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF9D0u;
        // 0x5af9d4: 0xa3a2000e  sb          $v0, 0xE($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af9d0) {
            ctx->pc = 0x5AFA04u;
            goto label_5afa04;
        }
    }
    ctx->pc = 0x5AF9D8u;
label_5af9d8:
    // 0x5af9d8: 0x34427d27  ori         $v0, $v0, 0x7D27
    ctx->pc = 0x5af9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32039);
    // 0x5af9dc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5af9dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5af9e0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5AF9E0u;
    {
        const bool branch_taken_0x5af9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5af9e0) {
            ctx->pc = 0x5AF9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AF9E0u;
            // 0x5af9e4: 0xa3a0000b  sb          $zero, 0xB($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF9FCu;
            goto label_5af9fc;
        }
    }
    ctx->pc = 0x5AF9E8u;
    // 0x5af9e8: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5af9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af9ec: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5af9ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af9f0: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5af9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5af9f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5AF9F4u;
    {
        const bool branch_taken_0x5af9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF9F4u;
        // 0x5af9f8: 0xa3a00008  sb          $zero, 0x8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af9f4) {
            ctx->pc = 0x5AFA04u;
            goto label_5afa04;
        }
    }
    ctx->pc = 0x5AF9FCu;
label_5af9fc:
    // 0x5af9fc: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5af9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afa00: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5afa00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
label_5afa04:
    // 0x5afa04: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5afa04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5afa08:
    // 0x5afa08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5afa08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5afa0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5afa0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5afa10: 0x0  nop
    ctx->pc = 0x5afa10u;
    // NOP
    // 0x5afa14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5afa14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afa18: 0x0  nop
    ctx->pc = 0x5afa18u;
    // NOP
    // 0x5afa1c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5AFA1Cu;
    {
        const bool branch_taken_0x5afa1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AFA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFA1Cu;
        // 0x5afa20: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afa1c) {
            ctx->pc = 0x5AFA4Cu;
            goto label_5afa4c;
        }
    }
    ctx->pc = 0x5AFA24u;
    // 0x5afa24: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5afa24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5afa28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5afa28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5afa2c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5afa2cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5afa30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5afa30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afa34: 0x0  nop
    ctx->pc = 0x5afa34u;
    // NOP
    // 0x5afa38: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5AFA38u;
    {
        const bool branch_taken_0x5afa38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AFA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFA38u;
        // 0x5afa3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afa38) {
            ctx->pc = 0x5AFA4Cu;
            goto label_5afa4c;
        }
    }
    ctx->pc = 0x5AFA40u;
    // 0x5afa40: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5afa40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afa44: 0xa3a2000c  sb          $v0, 0xC($sp)
    ctx->pc = 0x5afa44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x5afa48: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5afa48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
label_5afa4c:
    // 0x5afa4c: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x5afa4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x5afa50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5afa50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5afa54: 0x0  nop
    ctx->pc = 0x5afa54u;
    // NOP
    // 0x5afa58: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x5afa58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afa5c: 0x0  nop
    ctx->pc = 0x5afa5cu;
    // NOP
    // 0x5afa60: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x5AFA60u;
    {
        const bool branch_taken_0x5afa60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5afa60) {
            ctx->pc = 0x5AFA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AFA60u;
            // 0x5afa64: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AFA70u;
            goto label_5afa70;
        }
    }
    ctx->pc = 0x5AFA68u;
    // 0x5afa68: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5afa68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afa6c: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5afa6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
label_5afa70:
    // 0x5afa70: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5afa70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5afa74: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5afa74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5afa78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5afa78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5afa7c: 0x0  nop
    ctx->pc = 0x5afa7cu;
    // NOP
    // 0x5afa80: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5afa80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afa84: 0x0  nop
    ctx->pc = 0x5afa84u;
    // NOP
    // 0x5afa88: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5AFA88u;
    {
        const bool branch_taken_0x5afa88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5afa88) {
            ctx->pc = 0x5AFA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AFA88u;
            // 0x5afa8c: 0xa3a00008  sb          $zero, 0x8($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AFA9Cu;
            goto label_5afa9c;
        }
    }
    ctx->pc = 0x5AFA90u;
    // 0x5afa90: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5afa90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afa94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AFA94u;
    {
        const bool branch_taken_0x5afa94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AFA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFA94u;
        // 0x5afa98: 0xa3a00007  sb          $zero, 0x7($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afa94) {
            ctx->pc = 0x5AFAA0u;
            goto label_5afaa0;
        }
    }
    ctx->pc = 0x5AFA9Cu;
label_5afa9c:
    // 0x5afa9c: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5afa9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
label_5afaa0:
    // 0x5afaa0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x5afaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5afaa4: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x5afaa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5afaa8: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x5afaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5afaac: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x5afaacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afab0: 0x0  nop
    ctx->pc = 0x5afab0u;
    // NOP
    // 0x5afab4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5AFAB4u;
    {
        const bool branch_taken_0x5afab4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AFAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFAB4u;
        // 0x5afab8: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afab4) {
            ctx->pc = 0x5AFAD4u;
            goto label_5afad4;
        }
    }
    ctx->pc = 0x5AFABCu;
    // 0x5afabc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5afabcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5afac0: 0x0  nop
    ctx->pc = 0x5afac0u;
    // NOP
    // 0x5afac4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5afac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afac8: 0x0  nop
    ctx->pc = 0x5afac8u;
    // NOP
    // 0x5afacc: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x5AFACCu;
    {
        const bool branch_taken_0x5afacc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5afacc) {
            ctx->pc = 0x5AFAD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AFACCu;
            // 0x5afad0: 0xa3a00006  sb          $zero, 0x6($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AFB00u;
            goto label_5afb00;
        }
    }
    ctx->pc = 0x5AFAD4u;
label_5afad4:
    // 0x5afad4: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x5afad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afad8: 0x0  nop
    ctx->pc = 0x5afad8u;
    // NOP
    // 0x5afadc: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5AFADCu;
    {
        const bool branch_taken_0x5afadc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFADCu;
        // 0x5afae0: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afadc) {
            ctx->pc = 0x5AFB10u;
            goto label_5afb10;
        }
    }
    ctx->pc = 0x5AFAE4u;
    // 0x5afae4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5afae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5afae8: 0x0  nop
    ctx->pc = 0x5afae8u;
    // NOP
    // 0x5afaec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5afaecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afaf0: 0x0  nop
    ctx->pc = 0x5afaf0u;
    // NOP
    // 0x5afaf4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5AFAF4u;
    {
        const bool branch_taken_0x5afaf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFAF4u;
        // 0x5afaf8: 0x93a3000a  lbu         $v1, 0xA($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afaf4) {
            ctx->pc = 0x5AFB14u;
            goto label_5afb14;
        }
    }
    ctx->pc = 0x5AFAFCu;
    // 0x5afafc: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5afafcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
label_5afb00:
    // 0x5afb00: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5afb00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb04: 0xa3a0000a  sb          $zero, 0xA($sp)
    ctx->pc = 0x5afb04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5AFB08u;
    {
        const bool branch_taken_0x5afb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFB08u;
        // 0x5afb0c: 0xa3a0000b  sb          $zero, 0xB($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afb08) {
            ctx->pc = 0x5AFB34u;
            goto label_5afb34;
        }
    }
    ctx->pc = 0x5AFB10u;
label_5afb10:
    // 0x5afb10: 0x93a3000a  lbu         $v1, 0xA($sp)
    ctx->pc = 0x5afb10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 10)));
label_5afb14:
    // 0x5afb14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5afb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5afb18: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5afb18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb1c: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5afb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb20: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5afb20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb24: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5afb24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb28: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5AFB28u;
    {
        const bool branch_taken_0x5afb28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AFB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFB28u;
        // 0x5afb2c: 0xa3a00009  sb          $zero, 0x9($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afb28) {
            ctx->pc = 0x5AFB34u;
            goto label_5afb34;
        }
    }
    ctx->pc = 0x5AFB30u;
    // 0x5afb30: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5afb30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
label_5afb34:
    // 0x5afb34: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5afb34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5afb38: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5afb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5afb3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5afb3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5afb40: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5afb40u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5afb44: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5afb44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afb48: 0x0  nop
    ctx->pc = 0x5afb48u;
    // NOP
    // 0x5afb4c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5AFB4Cu;
    {
        const bool branch_taken_0x5afb4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFB4Cu;
        // 0x5afb50: 0xc7a20024  lwc1        $f2, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afb4c) {
            ctx->pc = 0x5AFB78u;
            goto label_5afb78;
        }
    }
    ctx->pc = 0x5AFB54u;
    // 0x5afb54: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5afb54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb58: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5afb58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb5c: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5afb5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb60: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5afb60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb64: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5afb64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb68: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5afb68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb6c: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5afb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb70: 0xa3a0000b  sb          $zero, 0xB($sp)
    ctx->pc = 0x5afb70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x5afb74: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x5afb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5afb78:
    // 0x5afb78: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5afb78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5afb7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5afb7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5afb80: 0x0  nop
    ctx->pc = 0x5afb80u;
    // NOP
    // 0x5afb84: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5afb84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afb88: 0x0  nop
    ctx->pc = 0x5afb88u;
    // NOP
    // 0x5afb8c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5AFB8Cu;
    {
        const bool branch_taken_0x5afb8c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AFB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFB8Cu;
        // 0x5afb90: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afb8c) {
            ctx->pc = 0x5AFBB0u;
            goto label_5afbb0;
        }
    }
    ctx->pc = 0x5AFB94u;
    // 0x5afb94: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5afb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5afb98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5afb98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5afb9c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5afb9cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5afba0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5afba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afba4: 0x0  nop
    ctx->pc = 0x5afba4u;
    // NOP
    // 0x5afba8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5AFBA8u;
    {
        const bool branch_taken_0x5afba8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AFBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFBA8u;
        // 0x5afbac: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afba8) {
            ctx->pc = 0x5AFBD0u;
            goto label_5afbd0;
        }
    }
    ctx->pc = 0x5AFBB0u;
label_5afbb0:
    // 0x5afbb0: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x5afbb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x5afbb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5afbb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5afbb8: 0x0  nop
    ctx->pc = 0x5afbb8u;
    // NOP
    // 0x5afbbc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5afbbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afbc0: 0x0  nop
    ctx->pc = 0x5afbc0u;
    // NOP
    // 0x5afbc4: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x5AFBC4u;
    {
        const bool branch_taken_0x5afbc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5afbc4) {
            ctx->pc = 0x5AFBC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AFBC4u;
            // 0x5afbc8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AFBF4u;
            goto label_5afbf4;
        }
    }
    ctx->pc = 0x5AFBCCu;
    // 0x5afbcc: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x5afbccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_5afbd0:
    // 0x5afbd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5afbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5afbd4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AFBD4u;
    {
        const bool branch_taken_0x5afbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5AFBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFBD4u;
        // 0x5afbd8: 0x93a2000b  lbu         $v0, 0xB($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afbd4) {
            ctx->pc = 0x5AFBE4u;
            goto label_5afbe4;
        }
    }
    ctx->pc = 0x5AFBDCu;
    // 0x5afbdc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AFBDCu;
    {
        const bool branch_taken_0x5afbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AFBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFBDCu;
        // 0x5afbe0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afbdc) {
            ctx->pc = 0x5AFBECu;
            goto label_5afbec;
        }
    }
    ctx->pc = 0x5AFBE4u;
label_5afbe4:
    // 0x5afbe4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5AFBE4u;
    {
        const bool branch_taken_0x5afbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFBE4u;
        // 0x5afbe8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afbe4) {
            ctx->pc = 0x5AFBF4u;
            goto label_5afbf4;
        }
    }
    ctx->pc = 0x5AFBECu;
label_5afbec:
    // 0x5afbec: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5AFBECu;
    {
        const bool branch_taken_0x5afbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5afbec) {
            ctx->pc = 0x5AFBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AFBECu;
            // 0x5afbf0: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AFBF4u;
            goto label_5afbf4;
        }
    }
    ctx->pc = 0x5AFBF4u;
label_5afbf4:
    // 0x5afbf4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5afbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5afbf8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5afbf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5afbfc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5afbfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5afc00: 0x0  nop
    ctx->pc = 0x5afc00u;
    // NOP
    // 0x5afc04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5afc04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afc08: 0x0  nop
    ctx->pc = 0x5afc08u;
    // NOP
    // 0x5afc0c: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5AFC0Cu;
    {
        const bool branch_taken_0x5afc0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5afc0c) {
            ctx->pc = 0x5AFC10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AFC0Cu;
            // 0x5afc10: 0xa3a0000f  sb          $zero, 0xF($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AFC30u;
            goto label_5afc30;
        }
    }
    ctx->pc = 0x5AFC14u;
    // 0x5afc14: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5afc14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5afc18: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5afc18u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5afc1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5afc1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5afc20: 0x0  nop
    ctx->pc = 0x5afc20u;
    // NOP
    // 0x5afc24: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5AFC24u;
    {
        const bool branch_taken_0x5afc24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5AFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFC24u;
        // 0x5afc28: 0x93a3000f  lbu         $v1, 0xF($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afc24) {
            ctx->pc = 0x5AFC34u;
            goto label_5afc34;
        }
    }
    ctx->pc = 0x5AFC2Cu;
    // 0x5afc2c: 0xa3a0000f  sb          $zero, 0xF($sp)
    ctx->pc = 0x5afc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
label_5afc30:
    // 0x5afc30: 0x93a3000f  lbu         $v1, 0xF($sp)
    ctx->pc = 0x5afc30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 15)));
label_5afc34:
    // 0x5afc34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5afc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5afc38: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5AFC38u;
    {
        const bool branch_taken_0x5afc38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5afc38) {
            ctx->pc = 0x5AFC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AFC38u;
            // 0x5afc3c: 0xa3a0000e  sb          $zero, 0xE($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AFC40u;
            goto label_5afc40;
        }
    }
    ctx->pc = 0x5AFC40u;
label_5afc40:
    // 0x5afc40: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5afc40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5afc44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AFC44u;
    {
        const bool branch_taken_0x5afc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AFC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFC44u;
        // 0x5afc48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afc44) {
            ctx->pc = 0x5AFC58u;
            goto label_5afc58;
        }
    }
    ctx->pc = 0x5AFC4Cu;
    // 0x5afc4c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5AFC4Cu;
    {
        const bool branch_taken_0x5afc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFC4Cu;
        // 0x5afc50: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afc4c) {
            ctx->pc = 0x5AFC7Cu;
            goto label_5afc7c;
        }
    }
    ctx->pc = 0x5AFC54u;
    // 0x5afc54: 0x0  nop
    ctx->pc = 0x5afc54u;
    // NOP
label_5afc58:
    // 0x5afc58: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5afc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5afc5c:
    // 0x5afc5c: 0x2c820012  sltiu       $v0, $a0, 0x12
    ctx->pc = 0x5afc5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x5afc60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5AFC60u;
    {
        const bool branch_taken_0x5afc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AFC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFC60u;
        // 0x5afc64: 0x3a41021  addu        $v0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afc60) {
            ctx->pc = 0x5AFC7Cu;
            goto label_5afc7c;
        }
    }
    ctx->pc = 0x5AFC68u;
    // 0x5afc68: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5afc68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5afc6c: 0x0  nop
    ctx->pc = 0x5afc6cu;
    // NOP
    // 0x5afc70: 0x5060fffa  beql        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5AFC70u;
    {
        const bool branch_taken_0x5afc70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5afc70) {
            ctx->pc = 0x5AFC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AFC70u;
            // 0x5afc74: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AFC5Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5afc5c;
        }
    }
    ctx->pc = 0x5AFC78u;
    // 0x5afc78: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x5afc78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
label_5afc7c:
    // 0x5afc7c: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x5afc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x5afc80: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x5afc80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5afc84: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x5afc84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5afc88: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x5afc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5afc8c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x5afc8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5afc90: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x5afc90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5afc94: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x5afc94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5afc98: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x5afc98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5afc9c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x5afc9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5afca0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x5afca0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5afca4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x5afca4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5afca8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5afca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5afcac: 0xc7b80130  lwc1        $f24, 0x130($sp)
    ctx->pc = 0x5afcacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x5afcb0: 0xc7b70128  lwc1        $f23, 0x128($sp)
    ctx->pc = 0x5afcb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5afcb4: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x5afcb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5afcb8: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x5afcb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5afcbc: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x5afcbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5afcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x5AFCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFCC0u;
        // 0x5afcc4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AFCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AFCC8u;
}
