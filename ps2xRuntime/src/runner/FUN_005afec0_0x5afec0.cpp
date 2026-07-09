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

// Function: FUN_005afec0
// Address: 0x5afec0 - 0x5b0718
void FUN_005afec0_0x5afec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005afec0_0x5afec0");
#endif

    switch (ctx->pc) {
        case 0x5aff24u: goto label_5aff24;
        case 0x5aff5cu: goto label_5aff5c;
        case 0x5affb0u: goto label_5affb0;
        case 0x5b007cu: goto label_5b007c;
        case 0x5b00c8u: goto label_5b00c8;
        case 0x5b00ecu: goto label_5b00ec;
        case 0x5b00fcu: goto label_5b00fc;
        case 0x5b02f0u: goto label_5b02f0;
        case 0x5b03a8u: goto label_5b03a8;
        case 0x5b06acu: goto label_5b06ac;
        default: break;
    }

    ctx->pc = 0x5afec0u;

    // 0x5afec0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x5afec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x5afec4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x5afec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x5afec8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5afec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5afecc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5afeccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afed0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5afed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5afed4: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x5afed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afed8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x5afed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x5afedc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5afedcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5afee0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x5afee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x5afee4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5afee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afee8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x5afee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x5afeec: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x5afeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x5afef0: 0x2416ff7f  addiu       $s6, $zero, -0x81
    ctx->pc = 0x5afef0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x5afef4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x5afef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x5afef8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5afef8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afefc: 0xe7b80130  swc1        $f24, 0x130($sp)
    ctx->pc = 0x5afefcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x5aff00: 0x241e0008  addiu       $fp, $zero, 0x8
    ctx->pc = 0x5aff00u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5aff04: 0xe7b70128  swc1        $f23, 0x128($sp)
    ctx->pc = 0x5aff04u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x5aff08: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x5aff08u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x5aff0c: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x5aff0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x5aff10: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5aff10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5aff14: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5aff14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5aff18: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x5aff18u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x5aff1c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5AFF1Cu;
    SET_GPR_U32(ctx, 31, 0x5AFF24u);
    ctx->pc = 0x5AFF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFF1Cu;
    // 0x5aff20: 0xe7b40110  swc1        $f20, 0x110($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5AFF1Cu, 0x5AFF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFF24u;
label_5aff24:
    // 0x5aff24: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x5aff24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5aff28: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5aff28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5aff2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5aff2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aff30: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5aff30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5aff34: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5aff34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5aff38: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5aff38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5aff3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5aff3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aff40: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5aff40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5aff44: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x5aff44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5aff48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5aff48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5aff4c: 0xe7b60024  swc1        $f22, 0x24($sp)
    ctx->pc = 0x5aff4cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5aff50: 0xe7b60020  swc1        $f22, 0x20($sp)
    ctx->pc = 0x5aff50u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5aff54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5AFF54u;
    SET_GPR_U32(ctx, 31, 0x5AFF5Cu);
    ctx->pc = 0x5AFF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFF54u;
    // 0x5aff58: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5AFF54u, 0x5AFF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFF5Cu;
label_5aff5c:
    // 0x5aff5c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5aff5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5aff60: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x5aff60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x5aff64: 0x26220028  addiu       $v0, $s1, 0x28
    ctx->pc = 0x5aff64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x5aff68: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x5aff68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x5aff6c: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x5aff6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5aff70: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5aff70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5aff74: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x5aff74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x5aff78: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x5aff78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x5aff7c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5aff7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5aff80: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x5aff80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x5aff84: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5aff84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5aff88: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5aff88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5aff8c: 0xa3a0000a  sb          $zero, 0xA($sp)
    ctx->pc = 0x5aff8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x5aff90: 0xa3a0000c  sb          $zero, 0xC($sp)
    ctx->pc = 0x5aff90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5aff94: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x5aff94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x5aff98: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x5aff98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x5aff9c: 0xa3a0000d  sb          $zero, 0xD($sp)
    ctx->pc = 0x5aff9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x5affa0: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x5affa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x5affa4: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x5affa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5affa8: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x5AFFA8u;
    {
        const bool branch_taken_0x5affa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AFFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFFA8u;
        // 0x5affac: 0xa3a0000e  sb          $zero, 0xE($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5affa8) {
            ctx->pc = 0x5B02C0u;
            goto label_5b02c0;
        }
    }
    ctx->pc = 0x5AFFB0u;
label_5affb0:
    // 0x5affb0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AFFB0u;
    {
        const bool branch_taken_0x5affb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AFFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFFB0u;
        // 0x5affb4: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5affb0) {
            ctx->pc = 0x5AFFC8u;
            goto label_5affc8;
        }
    }
    ctx->pc = 0x5AFFB8u;
    // 0x5affb8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AFFB8u;
    {
        const bool branch_taken_0x5affb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFFB8u;
        // 0x5affbc: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5affb8) {
            ctx->pc = 0x5AFFC8u;
            goto label_5affc8;
        }
    }
    ctx->pc = 0x5AFFC0u;
    // 0x5affc0: 0x54620055  bnel        $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x5AFFC0u;
    {
        const bool branch_taken_0x5affc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5affc0) {
            ctx->pc = 0x5AFFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AFFC0u;
            // 0x5affc4: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0118u;
            goto label_5b0118;
        }
    }
    ctx->pc = 0x5AFFC8u;
label_5affc8:
    // 0x5affc8: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5affc8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5affcc: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x5affccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x5affd0: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x5affd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x5affd4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5affd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5affd8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5affd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5affdc: 0x30830007  andi        $v1, $a0, 0x7
    ctx->pc = 0x5affdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x5affe0: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x5affe0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5affe4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5affe4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5affe8: 0x0  nop
    ctx->pc = 0x5affe8u;
    // NOP
    // 0x5affec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5affecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5afff0: 0x420c2  srl         $a0, $a0, 3
    ctx->pc = 0x5afff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x5afff4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x5afff4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5afff8: 0x0  nop
    ctx->pc = 0x5afff8u;
    // NOP
    // 0x5afffc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5afffcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5b0000: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x5b0000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x5b0004: 0x458024  and         $s0, $v0, $a1
    ctx->pc = 0x5b0004u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5b0008: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b0008u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b000c: 0x1260002b  beqz        $s3, . + 4 + (0x2B << 2)
    ctx->pc = 0x5B000Cu;
    {
        const bool branch_taken_0x5b000c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B000Cu;
        // 0x5b0010: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b000c) {
            ctx->pc = 0x5B00BCu;
            goto label_5b00bc;
        }
    }
    ctx->pc = 0x5B0014u;
    // 0x5b0014: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5b0014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5b0018: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b0018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5b001c: 0x0  nop
    ctx->pc = 0x5b001cu;
    // NOP
    // 0x5b0020: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x5b0020u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0024: 0x0  nop
    ctx->pc = 0x5b0024u;
    // NOP
    // 0x5b0028: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x5B0028u;
    {
        const bool branch_taken_0x5b0028 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0028u;
        // 0x5b002c: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0028) {
            ctx->pc = 0x5B00BCu;
            goto label_5b00bc;
        }
    }
    ctx->pc = 0x5B0030u;
    // 0x5b0030: 0x3c013f7a  lui         $at, 0x3F7A
    ctx->pc = 0x5b0030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16250 << 16));
    // 0x5b0034: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x5b0034u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x5b0038: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b0038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b003c: 0x0  nop
    ctx->pc = 0x5b003cu;
    // NOP
    // 0x5b0040: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b0040u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0044: 0x0  nop
    ctx->pc = 0x5b0044u;
    // NOP
    // 0x5b0048: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5B0048u;
    {
        const bool branch_taken_0x5b0048 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b0048) {
            ctx->pc = 0x5B004Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0048u;
            // 0x5b004c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B006Cu;
            goto label_5b006c;
        }
    }
    ctx->pc = 0x5B0050u;
    // 0x5b0050: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5b0050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b0054: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b0054u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b0058: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b0058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b005c: 0x0  nop
    ctx->pc = 0x5b005cu;
    // NOP
    // 0x5b0060: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5B0060u;
    {
        const bool branch_taken_0x5b0060 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0060u;
        // 0x5b0064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0060) {
            ctx->pc = 0x5B00C0u;
            goto label_5b00c0;
        }
    }
    ctx->pc = 0x5B0068u;
    // 0x5b0068: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b0068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b006c:
    // 0x5b006c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b006cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b0070: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x5b0070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5b0074: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5B0074u;
    SET_GPR_U32(ctx, 31, 0x5B007Cu);
    ctx->pc = 0x5B0078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B0074u;
    // 0x5b0078: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5B0074u, 0x5B007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B007Cu;
label_5b007c:
    // 0x5b007c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5b007cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5b0080: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5B0080u;
    {
        const bool branch_taken_0x5b0080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0080u;
        // 0x5b0084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0080) {
            ctx->pc = 0x5B00C0u;
            goto label_5b00c0;
        }
    }
    ctx->pc = 0x5B0088u;
    // 0x5b0088: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b0088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b008c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0090: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5b0090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5b0094: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x5b0094u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0098: 0x0  nop
    ctx->pc = 0x5b0098u;
    // NOP
    // 0x5b009c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B009Cu;
    {
        const bool branch_taken_0x5b009c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B009Cu;
        // 0x5b00a0: 0xafb00060  sw          $s0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b009c) {
            ctx->pc = 0x5B00A8u;
            goto label_5b00a8;
        }
    }
    ctx->pc = 0x5B00A4u;
    // 0x5b00a4: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5b00a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
label_5b00a8:
    // 0x5b00a8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b00a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b00ac: 0x46180036  c.le.s      $f0, $f24
    ctx->pc = 0x5b00acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b00b0: 0x0  nop
    ctx->pc = 0x5b00b0u;
    // NOP
    // 0x5b00b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B00B4u;
    {
        const bool branch_taken_0x5b00b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b00b4) {
            ctx->pc = 0x5B00B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B00B4u;
            // 0x5b00b8: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B00BCu;
            goto label_5b00bc;
        }
    }
    ctx->pc = 0x5B00BCu;
label_5b00bc:
    // 0x5b00bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b00bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b00c0:
    // 0x5b00c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B00C0u;
    SET_GPR_U32(ctx, 31, 0x5B00C8u);
    ctx->pc = 0x5B00C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B00C0u;
    // 0x5b00c4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B00C0u, 0x5B00C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B00C8u;
label_5b00c8:
    // 0x5b00c8: 0x3c030032  lui         $v1, 0x32
    ctx->pc = 0x5b00c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50 << 16));
    // 0x5b00cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5b00ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b00d0: 0x34637d28  ori         $v1, $v1, 0x7D28
    ctx->pc = 0x5b00d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32040);
    // 0x5b00d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5b00d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5b00d8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b00d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b00dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b00dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b00e0: 0x83b80b  movn        $s7, $a0, $v1
    ctx->pc = 0x5b00e0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 4));
    // 0x5b00e4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5B00E4u;
    SET_GPR_U32(ctx, 31, 0x5B00ECu);
    ctx->pc = 0x5B00E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B00E4u;
    // 0x5b00e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5B00E4u, 0x5B00ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B00ECu;
label_5b00ec:
    // 0x5b00ec: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5b00ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5b00f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5b00f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b00f4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5B00F4u;
    SET_GPR_U32(ctx, 31, 0x5B00FCu);
    ctx->pc = 0x5B00F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B00F4u;
    // 0x5b00f8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5B00F4u, 0x5B00FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B00FCu;
label_5b00fc:
    // 0x5b00fc: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b00fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b0100: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x5b0100u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0104: 0x0  nop
    ctx->pc = 0x5b0104u;
    // NOP
    // 0x5b0108: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B0108u;
    {
        const bool branch_taken_0x5b0108 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b0108) {
            ctx->pc = 0x5B010Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0108u;
            // 0x5b010c: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
            ctx->f[22] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0110u;
            goto label_5b0110;
        }
    }
    ctx->pc = 0x5B0110u;
label_5b0110:
    // 0x5b0110: 0xa3a0000c  sb          $zero, 0xC($sp)
    ctx->pc = 0x5b0110u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0114: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5b0114u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b0118:
    // 0x5b0118: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5b0118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5b011c: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x5b011cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x5b0120: 0x54430062  bnel        $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x5B0120u;
    {
        const bool branch_taken_0x5b0120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b0120) {
            ctx->pc = 0x5B0124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0120u;
            // 0x5b0124: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B02ACu;
            goto label_5b02ac;
        }
    }
    ctx->pc = 0x5B0128u;
    // 0x5b0128: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x5b0128u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5b012c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5b012cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0130: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5b0130u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0134: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5b0134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5b0138: 0x3882000d  xori        $v0, $a0, 0xD
    ctx->pc = 0x5b0138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)13);
    // 0x5b013c: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5B013Cu;
    {
        const bool branch_taken_0x5b013c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B0140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B013Cu;
        // 0x5b0140: 0xa2980b  movn        $s3, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b013c) {
            ctx->pc = 0x5B016Cu;
            goto label_5b016c;
        }
    }
    ctx->pc = 0x5B0144u;
    // 0x5b0144: 0x109e0009  beq         $a0, $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B0144u;
    {
        const bool branch_taken_0x5b0144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        ctx->pc = 0x5B0148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0144u;
        // 0x5b0148: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0144) {
            ctx->pc = 0x5B016Cu;
            goto label_5b016c;
        }
    }
    ctx->pc = 0x5B014Cu;
    // 0x5b014c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B014Cu;
    {
        const bool branch_taken_0x5b014c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B0150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B014Cu;
        // 0x5b0150: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b014c) {
            ctx->pc = 0x5B016Cu;
            goto label_5b016c;
        }
    }
    ctx->pc = 0x5B0154u;
    // 0x5b0154: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B0154u;
    {
        const bool branch_taken_0x5b0154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B0158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0154u;
        // 0x5b0158: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0154) {
            ctx->pc = 0x5B016Cu;
            goto label_5b016c;
        }
    }
    ctx->pc = 0x5B015Cu;
    // 0x5b015c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B015Cu;
    {
        const bool branch_taken_0x5b015c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B015Cu;
        // 0x5b0160: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b015c) {
            ctx->pc = 0x5B016Cu;
            goto label_5b016c;
        }
    }
    ctx->pc = 0x5B0164u;
    // 0x5b0164: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5B0164u;
    {
        const bool branch_taken_0x5b0164 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0164u;
        // 0x5b0168: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0164) {
            ctx->pc = 0x5B01A4u;
            goto label_5b01a4;
        }
    }
    ctx->pc = 0x5B016Cu;
label_5b016c:
    // 0x5b016c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b016cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b0170: 0xa3b20003  sb          $s2, 0x3($sp)
    ctx->pc = 0x5b0170u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x5b0174: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x5b0174u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0178: 0xa3b20004  sb          $s2, 0x4($sp)
    ctx->pc = 0x5b0178u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 18));
    // 0x5b017c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5B017Cu;
    {
        const bool branch_taken_0x5b017c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B017Cu;
        // 0x5b0180: 0xa3a0000a  sb          $zero, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b017c) {
            ctx->pc = 0x5B018Cu;
            goto label_5b018c;
        }
    }
    ctx->pc = 0x5B0184u;
    // 0x5b0184: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B0184u;
    {
        const bool branch_taken_0x5b0184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0184u;
        // 0x5b0188: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0184) {
            ctx->pc = 0x5B0190u;
            goto label_5b0190;
        }
    }
    ctx->pc = 0x5B018Cu;
label_5b018c:
    // 0x5b018c: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5b018cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
label_5b0190:
    // 0x5b0190: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x5b0190u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5b0194: 0x505e001a  beql        $v0, $fp, . + 4 + (0x1A << 2)
    ctx->pc = 0x5B0194u;
    {
        const bool branch_taken_0x5b0194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x5b0194) {
            ctx->pc = 0x5B0198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0194u;
            // 0x5b0198: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0200u;
            goto label_5b0200;
        }
    }
    ctx->pc = 0x5B019Cu;
    // 0x5b019c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5B019Cu;
    {
        const bool branch_taken_0x5b019c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B019Cu;
        // 0x5b01a0: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b019c) {
            ctx->pc = 0x5B01FCu;
            goto label_5b01fc;
        }
    }
    ctx->pc = 0x5B01A4u;
label_5b01a4:
    // 0x5b01a4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B01A4u;
    {
        const bool branch_taken_0x5b01a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B01A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B01A4u;
        // 0x5b01a8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b01a4) {
            ctx->pc = 0x5B01B4u;
            goto label_5b01b4;
        }
    }
    ctx->pc = 0x5B01ACu;
    // 0x5b01ac: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5B01ACu;
    {
        const bool branch_taken_0x5b01ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B01ACu;
        // 0x5b01b0: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b01ac) {
            ctx->pc = 0x5B0214u;
            goto label_5b0214;
        }
    }
    ctx->pc = 0x5B01B4u;
label_5b01b4:
    // 0x5b01b4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5b01b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b01b8: 0xa3a5000a  sb          $a1, 0xA($sp)
    ctx->pc = 0x5b01b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x5b01bc: 0x46170834  c.lt.s      $f1, $f23
    ctx->pc = 0x5b01bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b01c0: 0xa3a50003  sb          $a1, 0x3($sp)
    ctx->pc = 0x5b01c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x5b01c4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B01C4u;
    {
        const bool branch_taken_0x5b01c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B01C4u;
        // 0x5b01c8: 0xa3a50004  sb          $a1, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b01c4) {
            ctx->pc = 0x5B01D8u;
            goto label_5b01d8;
        }
    }
    ctx->pc = 0x5B01CCu;
    // 0x5b01cc: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5b01ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b01d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B01D0u;
    {
        const bool branch_taken_0x5b01d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B01D0u;
        // 0x5b01d4: 0xa3a0000a  sb          $zero, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b01d0) {
            ctx->pc = 0x5B01F8u;
            goto label_5b01f8;
        }
    }
    ctx->pc = 0x5B01D8u;
label_5b01d8:
    // 0x5b01d8: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x5b01d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x5b01dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b01dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b01e0: 0x0  nop
    ctx->pc = 0x5b01e0u;
    // NOP
    // 0x5b01e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b01e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b01e8: 0x0  nop
    ctx->pc = 0x5b01e8u;
    // NOP
    // 0x5b01ec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B01ECu;
    {
        const bool branch_taken_0x5b01ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b01ec) {
            ctx->pc = 0x5B01F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B01ECu;
            // 0x5b01f0: 0xa3a0000a  sb          $zero, 0xA($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B01F4u;
            goto label_5b01f4;
        }
    }
    ctx->pc = 0x5B01F4u;
label_5b01f4:
    // 0x5b01f4: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5b01f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
label_5b01f8:
    // 0x5b01f8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5b01f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
label_5b01fc:
    // 0x5b01fc: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5b01fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
label_5b0200:
    // 0x5b0200: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5b0200u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0204: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5b0204u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0208: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5b0208u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b020c: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5b020cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0210: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b0210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b0214:
    // 0x5b0214: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b0214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b0218: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b0218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b021c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b021cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b0220: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b0220u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0224: 0x0  nop
    ctx->pc = 0x5b0224u;
    // NOP
    // 0x5b0228: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B0228u;
    {
        const bool branch_taken_0x5b0228 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0228u;
        // 0x5b022c: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0228) {
            ctx->pc = 0x5B023Cu;
            goto label_5b023c;
        }
    }
    ctx->pc = 0x5B0230u;
    // 0x5b0230: 0xa3b2000c  sb          $s2, 0xC($sp)
    ctx->pc = 0x5b0230u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 18));
    // 0x5b0234: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5b0234u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0238: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b0238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b023c:
    // 0x5b023c: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x5b023cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0240: 0x0  nop
    ctx->pc = 0x5b0240u;
    // NOP
    // 0x5b0244: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B0244u;
    {
        const bool branch_taken_0x5b0244 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b0244) {
            ctx->pc = 0x5B0248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0244u;
            // 0x5b0248: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B024Cu;
            goto label_5b024c;
        }
    }
    ctx->pc = 0x5B024Cu;
label_5b024c:
    // 0x5b024c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b024cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b0250: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x5b0250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0254: 0x0  nop
    ctx->pc = 0x5b0254u;
    // NOP
    // 0x5b0258: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B0258u;
    {
        const bool branch_taken_0x5b0258 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b0258) {
            ctx->pc = 0x5B025Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0258u;
            // 0x5b025c: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0260u;
            goto label_5b0260;
        }
    }
    ctx->pc = 0x5B0260u;
label_5b0260:
    // 0x5b0260: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5b0260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b0264: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5b0264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5b0268: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b0268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b026c: 0x0  nop
    ctx->pc = 0x5b026cu;
    // NOP
    // 0x5b0270: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b0270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0274: 0x0  nop
    ctx->pc = 0x5b0274u;
    // NOP
    // 0x5b0278: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B0278u;
    {
        const bool branch_taken_0x5b0278 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b0278) {
            ctx->pc = 0x5B028Cu;
            goto label_5b028c;
        }
    }
    ctx->pc = 0x5B0280u;
    // 0x5b0280: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5b0280u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0284: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5b0284u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0288: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5b0288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b028c:
    // 0x5b028c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5b028cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5b0290: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b0290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b0294: 0x0  nop
    ctx->pc = 0x5b0294u;
    // NOP
    // 0x5b0298: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b0298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b029c: 0x0  nop
    ctx->pc = 0x5b029cu;
    // NOP
    // 0x5b02a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B02A0u;
    {
        const bool branch_taken_0x5b02a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b02a0) {
            ctx->pc = 0x5B02A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B02A0u;
            // 0x5b02a4: 0xa3a0000f  sb          $zero, 0xF($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B02A8u;
            goto label_5b02a8;
        }
    }
    ctx->pc = 0x5B02A8u;
label_5b02a8:
    // 0x5b02a8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5b02a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b02ac:
    // 0x5b02ac: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5b02acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5b02b0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5B02B0u;
    {
        const bool branch_taken_0x5b02b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B02B0u;
        // 0x5b02b4: 0x26a20028  addiu       $v0, $s5, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b02b0) {
            ctx->pc = 0x5B02F0u;
            goto label_5b02f0;
        }
    }
    ctx->pc = 0x5B02B8u;
    // 0x5b02b8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x5b02b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5b02bc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5b02bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5b02c0:
    // 0x5b02c0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B02C0u;
    {
        const bool branch_taken_0x5b02c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B02C0u;
        // 0x5b02c4: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b02c0) {
            ctx->pc = 0x5B02F4u;
            goto label_5b02f4;
        }
    }
    ctx->pc = 0x5B02C8u;
    // 0x5b02c8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5b02c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5b02cc: 0x561824  and         $v1, $v0, $s6
    ctx->pc = 0x5b02ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x5b02d0: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x5b02d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x5b02d4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5B02D4u;
    {
        const bool branch_taken_0x5b02d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B02D4u;
        // 0x5b02d8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b02d4) {
            ctx->pc = 0x5B0344u;
            goto label_5b0344;
        }
    }
    ctx->pc = 0x5B02DCu;
    // 0x5b02dc: 0x1462ff34  bne         $v1, $v0, . + 4 + (-0xCC << 2)
    ctx->pc = 0x5B02DCu;
    {
        const bool branch_taken_0x5b02dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B02E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B02DCu;
        // 0x5b02e0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b02dc) {
            ctx->pc = 0x5AFFB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5affb0;
        }
    }
    ctx->pc = 0x5B02E4u;
    // 0x5b02e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b02e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b02e8: 0xa3b20011  sb          $s2, 0x11($sp)
    ctx->pc = 0x5b02e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 18));
    // 0x5b02ec: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x5b02ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_5b02f0:
    // 0x5b02f0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x5b02f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_5b02f4:
    // 0x5b02f4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B02F4u;
    {
        const bool branch_taken_0x5b02f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b02f4) {
            ctx->pc = 0x5B02F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B02F4u;
            // 0x5b02f8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B030Cu;
            goto label_5b030c;
        }
    }
    ctx->pc = 0x5B02FCu;
    // 0x5b02fc: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x5b02fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x5b0300: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5B0300u;
    {
        const bool branch_taken_0x5b0300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b0300) {
            ctx->pc = 0x5B0304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0300u;
            // 0x5b0304: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0358u;
            goto label_5b0358;
        }
    }
    ctx->pc = 0x5B0308u;
    // 0x5b0308: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x5b0308u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_5b030c:
    // 0x5b030c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5b030cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0310: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5b0310u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0314: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5b0314u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0318: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5b0318u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b031c: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5b031cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0320: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5b0320u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0324: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5b0324u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0328: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5b0328u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b032c: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5b032cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0330: 0xa3a0000a  sb          $zero, 0xA($sp)
    ctx->pc = 0x5b0330u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0334: 0xa3a0000b  sb          $zero, 0xB($sp)
    ctx->pc = 0x5b0334u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0338: 0xa3a0000c  sb          $zero, 0xC($sp)
    ctx->pc = 0x5b0338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b033c: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x5B033Cu;
    {
        const bool branch_taken_0x5b033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B033Cu;
        // 0x5b0340: 0xa3a0000f  sb          $zero, 0xF($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b033c) {
            ctx->pc = 0x5B0690u;
            goto label_5b0690;
        }
    }
    ctx->pc = 0x5B0344u;
label_5b0344:
    // 0x5b0344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b0344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0348: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b0348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b034c: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x5b034cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x5b0350: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x5B0350u;
    {
        const bool branch_taken_0x5b0350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0350u;
        // 0x5b0354: 0xa3a20010  sb          $v0, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0350) {
            ctx->pc = 0x5B02F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b02f0;
        }
    }
    ctx->pc = 0x5B0358u;
label_5b0358:
    // 0x5b0358: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B0358u;
    {
        const bool branch_taken_0x5b0358 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0358u;
        // 0x5b035c: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0358) {
            ctx->pc = 0x5B037Cu;
            goto label_5b037c;
        }
    }
    ctx->pc = 0x5B0360u;
    // 0x5b0360: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5b0360u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0364: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5b0364u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0368: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5b0368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b036c: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5b036cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0370: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5b0370u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0374: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0374u;
    {
        const bool branch_taken_0x5b0374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0374u;
        // 0x5b0378: 0xa3a0000a  sb          $zero, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0374) {
            ctx->pc = 0x5B0384u;
            goto label_5b0384;
        }
    }
    ctx->pc = 0x5B037Cu;
label_5b037c:
    // 0x5b037c: 0x52e00001  beql        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B037Cu;
    {
        const bool branch_taken_0x5b037c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b037c) {
            ctx->pc = 0x5B0380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B037Cu;
            // 0x5b0380: 0xa3a0000f  sb          $zero, 0xF($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0384u;
            goto label_5b0384;
        }
    }
    ctx->pc = 0x5B0384u;
label_5b0384:
    // 0x5b0384: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x5b0384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x5b0388: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B0388u;
    {
        const bool branch_taken_0x5b0388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b0388) {
            ctx->pc = 0x5B038Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0388u;
            // 0x5b038c: 0xa3a0000b  sb          $zero, 0xB($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0390u;
            goto label_5b0390;
        }
    }
    ctx->pc = 0x5B0390u;
label_5b0390:
    // 0x5b0390: 0x12600030  beqz        $s3, . + 4 + (0x30 << 2)
    ctx->pc = 0x5B0390u;
    {
        const bool branch_taken_0x5b0390 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0390u;
        // 0x5b0394: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0390) {
            ctx->pc = 0x5B0454u;
            goto label_5b0454;
        }
    }
    ctx->pc = 0x5B0398u;
    // 0x5b0398: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5B0398u;
    {
        const bool branch_taken_0x5b0398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0398u;
        // 0x5b039c: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0398) {
            ctx->pc = 0x5B0454u;
            goto label_5b0454;
        }
    }
    ctx->pc = 0x5B03A0u;
    // 0x5b03a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B03A0u;
    SET_GPR_U32(ctx, 31, 0x5B03A8u);
    ctx->pc = 0x5B03A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B03A0u;
    // 0x5b03a4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B03A0u, 0x5B03A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B03A8u;
label_5b03a8:
    // 0x5b03a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5b03a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b03ac: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x5b03acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x5b03b0: 0x34421c70  ori         $v0, $v0, 0x1C70
    ctx->pc = 0x5b03b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7280);
    // 0x5b03b4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5b03b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5b03b8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5B03B8u;
    {
        const bool branch_taken_0x5b03b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B03B8u;
        // 0x5b03bc: 0x3c020032  lui         $v0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b03b8) {
            ctx->pc = 0x5B0428u;
            goto label_5b0428;
        }
    }
    ctx->pc = 0x5B03C0u;
    // 0x5b03c0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5b03c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b03c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b03c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b03c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b03c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b03cc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b03ccu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b03d0: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5b03d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b03d4: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5b03d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b03d8: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5b03d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b03dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b03dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b03e0: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5b03e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b03e4: 0xa3a0000b  sb          $zero, 0xB($sp)
    ctx->pc = 0x5b03e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b03e8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5B03E8u;
    {
        const bool branch_taken_0x5b03e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B03ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B03E8u;
        // 0x5b03ec: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b03e8) {
            ctx->pc = 0x5B0404u;
            goto label_5b0404;
        }
    }
    ctx->pc = 0x5B03F0u;
    // 0x5b03f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b03f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b03f4: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5b03f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b03f8: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x5b03f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b03fc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5B03FCu;
    {
        const bool branch_taken_0x5b03fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B03FCu;
        // 0x5b0400: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b03fc) {
            ctx->pc = 0x5B0454u;
            goto label_5b0454;
        }
    }
    ctx->pc = 0x5B0404u;
label_5b0404:
    // 0x5b0404: 0x52e00014  beql        $s7, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5B0404u;
    {
        const bool branch_taken_0x5b0404 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b0404) {
            ctx->pc = 0x5B0408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0404u;
            // 0x5b0408: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0458u;
            goto label_5b0458;
        }
    }
    ctx->pc = 0x5B040Cu;
    // 0x5b040c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5b040cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0410: 0x0  nop
    ctx->pc = 0x5b0410u;
    // NOP
    // 0x5b0414: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5B0414u;
    {
        const bool branch_taken_0x5b0414 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B0418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0414u;
        // 0x5b0418: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0414) {
            ctx->pc = 0x5B0454u;
            goto label_5b0454;
        }
    }
    ctx->pc = 0x5B041Cu;
    // 0x5b041c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x5b041cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0420: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5B0420u;
    {
        const bool branch_taken_0x5b0420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0420u;
        // 0x5b0424: 0xa3a2000e  sb          $v0, 0xE($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0420) {
            ctx->pc = 0x5B0454u;
            goto label_5b0454;
        }
    }
    ctx->pc = 0x5B0428u;
label_5b0428:
    // 0x5b0428: 0x34427d27  ori         $v0, $v0, 0x7D27
    ctx->pc = 0x5b0428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32039);
    // 0x5b042c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5b042cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5b0430: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B0430u;
    {
        const bool branch_taken_0x5b0430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b0430) {
            ctx->pc = 0x5B0434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0430u;
            // 0x5b0434: 0xa3a0000b  sb          $zero, 0xB($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B044Cu;
            goto label_5b044c;
        }
    }
    ctx->pc = 0x5B0438u;
    // 0x5b0438: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5b0438u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b043c: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5b043cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0440: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5b0440u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0444: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0444u;
    {
        const bool branch_taken_0x5b0444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0444u;
        // 0x5b0448: 0xa3a00008  sb          $zero, 0x8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0444) {
            ctx->pc = 0x5B0454u;
            goto label_5b0454;
        }
    }
    ctx->pc = 0x5B044Cu;
label_5b044c:
    // 0x5b044c: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5b044cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0450: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5b0450u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
label_5b0454:
    // 0x5b0454: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5b0454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b0458:
    // 0x5b0458: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b0458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b045c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b045cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b0460: 0x0  nop
    ctx->pc = 0x5b0460u;
    // NOP
    // 0x5b0464: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b0464u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0468: 0x0  nop
    ctx->pc = 0x5b0468u;
    // NOP
    // 0x5b046c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5B046Cu;
    {
        const bool branch_taken_0x5b046c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B0470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B046Cu;
        // 0x5b0470: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b046c) {
            ctx->pc = 0x5B049Cu;
            goto label_5b049c;
        }
    }
    ctx->pc = 0x5B0474u;
    // 0x5b0474: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5b0474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5b0478: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b0478u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b047c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b047cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b0480: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b0480u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0484: 0x0  nop
    ctx->pc = 0x5b0484u;
    // NOP
    // 0x5b0488: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B0488u;
    {
        const bool branch_taken_0x5b0488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0488u;
        // 0x5b048c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0488) {
            ctx->pc = 0x5B049Cu;
            goto label_5b049c;
        }
    }
    ctx->pc = 0x5B0490u;
    // 0x5b0490: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5b0490u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0494: 0xa3a2000c  sb          $v0, 0xC($sp)
    ctx->pc = 0x5b0494u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b0498: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5b0498u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
label_5b049c:
    // 0x5b049c: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x5b049cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x5b04a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b04a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b04a4: 0x0  nop
    ctx->pc = 0x5b04a4u;
    // NOP
    // 0x5b04a8: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x5b04a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b04ac: 0x0  nop
    ctx->pc = 0x5b04acu;
    // NOP
    // 0x5b04b0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x5B04B0u;
    {
        const bool branch_taken_0x5b04b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b04b0) {
            ctx->pc = 0x5B04B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B04B0u;
            // 0x5b04b4: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B04C0u;
            goto label_5b04c0;
        }
    }
    ctx->pc = 0x5B04B8u;
    // 0x5b04b8: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5b04b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b04bc: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5b04bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
label_5b04c0:
    // 0x5b04c0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5b04c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b04c4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5b04c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5b04c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b04c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b04cc: 0x0  nop
    ctx->pc = 0x5b04ccu;
    // NOP
    // 0x5b04d0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5b04d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b04d4: 0x0  nop
    ctx->pc = 0x5b04d4u;
    // NOP
    // 0x5b04d8: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5B04D8u;
    {
        const bool branch_taken_0x5b04d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b04d8) {
            ctx->pc = 0x5B04DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B04D8u;
            // 0x5b04dc: 0xa3a00008  sb          $zero, 0x8($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B04ECu;
            goto label_5b04ec;
        }
    }
    ctx->pc = 0x5B04E0u;
    // 0x5b04e0: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5b04e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b04e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B04E4u;
    {
        const bool branch_taken_0x5b04e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B04E4u;
        // 0x5b04e8: 0xa3a00007  sb          $zero, 0x7($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b04e4) {
            ctx->pc = 0x5B04F0u;
            goto label_5b04f0;
        }
    }
    ctx->pc = 0x5B04ECu;
label_5b04ec:
    // 0x5b04ec: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5b04ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
label_5b04f0:
    // 0x5b04f0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x5b04f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b04f4: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x5b04f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b04f8: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x5b04f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b04fc: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x5b04fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0500: 0x0  nop
    ctx->pc = 0x5b0500u;
    // NOP
    // 0x5b0504: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5B0504u;
    {
        const bool branch_taken_0x5b0504 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B0508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0504u;
        // 0x5b0508: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0504) {
            ctx->pc = 0x5B0524u;
            goto label_5b0524;
        }
    }
    ctx->pc = 0x5B050Cu;
    // 0x5b050c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b050cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b0510: 0x0  nop
    ctx->pc = 0x5b0510u;
    // NOP
    // 0x5b0514: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b0514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0518: 0x0  nop
    ctx->pc = 0x5b0518u;
    // NOP
    // 0x5b051c: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x5B051Cu;
    {
        const bool branch_taken_0x5b051c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b051c) {
            ctx->pc = 0x5B0520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B051Cu;
            // 0x5b0520: 0xa3a00006  sb          $zero, 0x6($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0550u;
            goto label_5b0550;
        }
    }
    ctx->pc = 0x5B0524u;
label_5b0524:
    // 0x5b0524: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x5b0524u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0528: 0x0  nop
    ctx->pc = 0x5b0528u;
    // NOP
    // 0x5b052c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5B052Cu;
    {
        const bool branch_taken_0x5b052c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B052Cu;
        // 0x5b0530: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b052c) {
            ctx->pc = 0x5B0560u;
            goto label_5b0560;
        }
    }
    ctx->pc = 0x5B0534u;
    // 0x5b0534: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b0534u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b0538: 0x0  nop
    ctx->pc = 0x5b0538u;
    // NOP
    // 0x5b053c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b053cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0540: 0x0  nop
    ctx->pc = 0x5b0540u;
    // NOP
    // 0x5b0544: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5B0544u;
    {
        const bool branch_taken_0x5b0544 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0544u;
        // 0x5b0548: 0x93a3000a  lbu         $v1, 0xA($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0544) {
            ctx->pc = 0x5B0564u;
            goto label_5b0564;
        }
    }
    ctx->pc = 0x5B054Cu;
    // 0x5b054c: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5b054cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
label_5b0550:
    // 0x5b0550: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5b0550u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0554: 0xa3a0000a  sb          $zero, 0xA($sp)
    ctx->pc = 0x5b0554u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0558: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5B0558u;
    {
        const bool branch_taken_0x5b0558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0558u;
        // 0x5b055c: 0xa3a0000b  sb          $zero, 0xB($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0558) {
            ctx->pc = 0x5B0584u;
            goto label_5b0584;
        }
    }
    ctx->pc = 0x5B0560u;
label_5b0560:
    // 0x5b0560: 0x93a3000a  lbu         $v1, 0xA($sp)
    ctx->pc = 0x5b0560u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 10)));
label_5b0564:
    // 0x5b0564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b0564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0568: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5b0568u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b056c: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5b056cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0570: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5b0570u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0574: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5b0574u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0578: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B0578u;
    {
        const bool branch_taken_0x5b0578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0578u;
        // 0x5b057c: 0xa3a00009  sb          $zero, 0x9($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0578) {
            ctx->pc = 0x5B0584u;
            goto label_5b0584;
        }
    }
    ctx->pc = 0x5B0580u;
    // 0x5b0580: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x5b0580u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
label_5b0584:
    // 0x5b0584: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5b0584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b0588: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5b0588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5b058c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b058cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b0590: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b0590u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b0594: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b0594u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0598: 0x0  nop
    ctx->pc = 0x5b0598u;
    // NOP
    // 0x5b059c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5B059Cu;
    {
        const bool branch_taken_0x5b059c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B05A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B059Cu;
        // 0x5b05a0: 0xc7a20024  lwc1        $f2, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b059c) {
            ctx->pc = 0x5B05C8u;
            goto label_5b05c8;
        }
    }
    ctx->pc = 0x5B05A4u;
    // 0x5b05a4: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5b05a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b05a8: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5b05a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b05ac: 0xa3a00006  sb          $zero, 0x6($sp)
    ctx->pc = 0x5b05acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b05b0: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x5b05b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b05b4: 0xa3a00007  sb          $zero, 0x7($sp)
    ctx->pc = 0x5b05b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b05b8: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x5b05b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b05bc: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x5b05bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b05c0: 0xa3a0000b  sb          $zero, 0xB($sp)
    ctx->pc = 0x5b05c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b05c4: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x5b05c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5b05c8:
    // 0x5b05c8: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5b05c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5b05cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b05ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b05d0: 0x0  nop
    ctx->pc = 0x5b05d0u;
    // NOP
    // 0x5b05d4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5b05d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b05d8: 0x0  nop
    ctx->pc = 0x5b05d8u;
    // NOP
    // 0x5b05dc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5B05DCu;
    {
        const bool branch_taken_0x5b05dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B05DCu;
        // 0x5b05e0: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b05dc) {
            ctx->pc = 0x5B0600u;
            goto label_5b0600;
        }
    }
    ctx->pc = 0x5B05E4u;
    // 0x5b05e4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5b05e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5b05e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b05e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b05ec: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b05ecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b05f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b05f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b05f4: 0x0  nop
    ctx->pc = 0x5b05f4u;
    // NOP
    // 0x5b05f8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5B05F8u;
    {
        const bool branch_taken_0x5b05f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B05FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B05F8u;
        // 0x5b05fc: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b05f8) {
            ctx->pc = 0x5B0620u;
            goto label_5b0620;
        }
    }
    ctx->pc = 0x5B0600u;
label_5b0600:
    // 0x5b0600: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x5b0600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x5b0604: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b0604u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b0608: 0x0  nop
    ctx->pc = 0x5b0608u;
    // NOP
    // 0x5b060c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5b060cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0610: 0x0  nop
    ctx->pc = 0x5b0610u;
    // NOP
    // 0x5b0614: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x5B0614u;
    {
        const bool branch_taken_0x5b0614 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b0614) {
            ctx->pc = 0x5B0618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0614u;
            // 0x5b0618: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0644u;
            goto label_5b0644;
        }
    }
    ctx->pc = 0x5B061Cu;
    // 0x5b061c: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x5b061cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_5b0620:
    // 0x5b0620: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b0620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0624: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0624u;
    {
        const bool branch_taken_0x5b0624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B0628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0624u;
        // 0x5b0628: 0x93a2000b  lbu         $v0, 0xB($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0624) {
            ctx->pc = 0x5B0634u;
            goto label_5b0634;
        }
    }
    ctx->pc = 0x5B062Cu;
    // 0x5b062c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B062Cu;
    {
        const bool branch_taken_0x5b062c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B0630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B062Cu;
        // 0x5b0630: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b062c) {
            ctx->pc = 0x5B063Cu;
            goto label_5b063c;
        }
    }
    ctx->pc = 0x5B0634u;
label_5b0634:
    // 0x5b0634: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0634u;
    {
        const bool branch_taken_0x5b0634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0634u;
        // 0x5b0638: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0634) {
            ctx->pc = 0x5B0644u;
            goto label_5b0644;
        }
    }
    ctx->pc = 0x5B063Cu;
label_5b063c:
    // 0x5b063c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B063Cu;
    {
        const bool branch_taken_0x5b063c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5b063c) {
            ctx->pc = 0x5B0640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B063Cu;
            // 0x5b0640: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0644u;
            goto label_5b0644;
        }
    }
    ctx->pc = 0x5B0644u;
label_5b0644:
    // 0x5b0644: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b0644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b0648: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5b0648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5b064c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b064cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b0650: 0x0  nop
    ctx->pc = 0x5b0650u;
    // NOP
    // 0x5b0654: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b0654u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0658: 0x0  nop
    ctx->pc = 0x5b0658u;
    // NOP
    // 0x5b065c: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5B065Cu;
    {
        const bool branch_taken_0x5b065c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b065c) {
            ctx->pc = 0x5B0660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B065Cu;
            // 0x5b0660: 0xa3a0000f  sb          $zero, 0xF($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0680u;
            goto label_5b0680;
        }
    }
    ctx->pc = 0x5B0664u;
    // 0x5b0664: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5b0664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b0668: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b0668u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b066c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b066cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0670: 0x0  nop
    ctx->pc = 0x5b0670u;
    // NOP
    // 0x5b0674: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0674u;
    {
        const bool branch_taken_0x5b0674 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B0678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0674u;
        // 0x5b0678: 0x93a3000f  lbu         $v1, 0xF($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0674) {
            ctx->pc = 0x5B0684u;
            goto label_5b0684;
        }
    }
    ctx->pc = 0x5B067Cu;
    // 0x5b067c: 0xa3a0000f  sb          $zero, 0xF($sp)
    ctx->pc = 0x5b067cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
label_5b0680:
    // 0x5b0680: 0x93a3000f  lbu         $v1, 0xF($sp)
    ctx->pc = 0x5b0680u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 15)));
label_5b0684:
    // 0x5b0684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b0684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0688: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B0688u;
    {
        const bool branch_taken_0x5b0688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b0688) {
            ctx->pc = 0x5B068Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0688u;
            // 0x5b068c: 0xa3a0000e  sb          $zero, 0xE($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0690u;
            goto label_5b0690;
        }
    }
    ctx->pc = 0x5B0690u;
label_5b0690:
    // 0x5b0690: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5b0690u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b0694: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B0694u;
    {
        const bool branch_taken_0x5b0694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0694u;
        // 0x5b0698: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0694) {
            ctx->pc = 0x5B06A8u;
            goto label_5b06a8;
        }
    }
    ctx->pc = 0x5B069Cu;
    // 0x5b069c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5B069Cu;
    {
        const bool branch_taken_0x5b069c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B06A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B069Cu;
        // 0x5b06a0: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b069c) {
            ctx->pc = 0x5B06CCu;
            goto label_5b06cc;
        }
    }
    ctx->pc = 0x5B06A4u;
    // 0x5b06a4: 0x0  nop
    ctx->pc = 0x5b06a4u;
    // NOP
label_5b06a8:
    // 0x5b06a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5b06a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5b06ac:
    // 0x5b06ac: 0x2c820012  sltiu       $v0, $a0, 0x12
    ctx->pc = 0x5b06acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x5b06b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B06B0u;
    {
        const bool branch_taken_0x5b06b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B06B0u;
        // 0x5b06b4: 0x3a41021  addu        $v0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b06b0) {
            ctx->pc = 0x5B06CCu;
            goto label_5b06cc;
        }
    }
    ctx->pc = 0x5B06B8u;
    // 0x5b06b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5b06b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b06bc: 0x0  nop
    ctx->pc = 0x5b06bcu;
    // NOP
    // 0x5b06c0: 0x5060fffa  beql        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5B06C0u;
    {
        const bool branch_taken_0x5b06c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b06c0) {
            ctx->pc = 0x5B06C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B06C0u;
            // 0x5b06c4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B06ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b06ac;
        }
    }
    ctx->pc = 0x5B06C8u;
    // 0x5b06c8: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x5b06c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
label_5b06cc:
    // 0x5b06cc: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x5b06ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x5b06d0: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x5b06d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5b06d4: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x5b06d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5b06d8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x5b06d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5b06dc: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x5b06dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5b06e0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x5b06e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5b06e4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x5b06e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5b06e8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x5b06e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5b06ec: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x5b06ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5b06f0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x5b06f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5b06f4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x5b06f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b06f8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5b06f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b06fc: 0xc7b80130  lwc1        $f24, 0x130($sp)
    ctx->pc = 0x5b06fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x5b0700: 0xc7b70128  lwc1        $f23, 0x128($sp)
    ctx->pc = 0x5b0700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5b0704: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x5b0704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5b0708: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x5b0708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b070c: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x5b070cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b0710: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0710u;
        // 0x5b0714: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0718u;
}
