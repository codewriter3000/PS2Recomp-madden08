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

// Function: sub_0049FDB8
// Address: 0x49fdb8 - 0x4a0218
void sub_0049FDB8_0x49fdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049FDB8_0x49fdb8");
#endif

    switch (ctx->pc) {
        case 0x49fe28u: goto label_49fe28;
        case 0x49fe30u: goto label_49fe30;
        case 0x49fe3cu: goto label_49fe3c;
        case 0x49fe5cu: goto label_49fe5c;
        case 0x49fea8u: goto label_49fea8;
        case 0x49ff20u: goto label_49ff20;
        case 0x49ffa4u: goto label_49ffa4;
        case 0x4a0008u: goto label_4a0008;
        case 0x4a0110u: goto label_4a0110;
        case 0x4a0144u: goto label_4a0144;
        case 0x4a01b0u: goto label_4a01b0;
        case 0x4a01c4u: goto label_4a01c4;
        case 0x4a01dcu: goto label_4a01dc;
        default: break;
    }

    ctx->pc = 0x49fdb8u;

    // 0x49fdb8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x49fdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x49fdbc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x49fdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x49fdc0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x49fdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x49fdc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x49fdc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fdc8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x49fdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x49fdcc: 0x26710208  addiu       $s1, $s3, 0x208
    ctx->pc = 0x49fdccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 520));
    // 0x49fdd0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x49fdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x49fdd4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x49fdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x49fdd8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x49fdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x49fddc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x49fddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x49fde0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x49fde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x49fde4: 0x26720218  addiu       $s2, $s3, 0x218
    ctx->pc = 0x49fde4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 536));
    // 0x49fde8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x49fde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x49fdec: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x49fdecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x49fdf0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x49fdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x49fdf4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x49fdf4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fdf8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x49fdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x49fdfc: 0x2416004a  addiu       $s6, $zero, 0x4A
    ctx->pc = 0x49fdfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x49fe00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49fe00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49fe04: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x49fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x49fe08: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x49fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x49fe0c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x49fe0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x49fe10: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x49fe10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x49fe14: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x49fe14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x49fe18: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x49FE18u;
    {
        const bool branch_taken_0x49fe18 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FE18u;
        // 0x49fe1c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fe18) {
            ctx->pc = 0x49FE28u;
            goto label_49fe28;
        }
    }
    ctx->pc = 0x49FE20u;
    // 0x49fe20: 0xc12828a  jal         func_4A0A28
    ctx->pc = 0x49FE20u;
    SET_GPR_U32(ctx, 31, 0x49FE28u);
    ctx->pc = 0x49FE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FE20u;
    // 0x49fe24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0A28u, 0x49FE20u, 0x49FE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FE28u;
label_49fe28:
    // 0x49fe28: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x49FE28u;
    SET_GPR_U32(ctx, 31, 0x49FE30u);
    ctx->pc = 0x49FE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FE28u;
    // 0x49fe2c: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x49FE28u, 0x49FE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FE30u;
label_49fe30:
    // 0x49fe30: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x49fe30u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49fe34: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x49FE34u;
    SET_GPR_U32(ctx, 31, 0x49FE3Cu);
    ctx->pc = 0x49FE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FE34u;
    // 0x49fe38: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x49FE34u, 0x49FE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FE3Cu;
label_49fe3c:
    // 0x49fe3c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x49FE3Cu;
    {
        const bool branch_taken_0x49fe3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49fe3c) {
            ctx->pc = 0x49FE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49FE3Cu;
            // 0x49fe40: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49FE54u;
            goto label_49fe54;
        }
    }
    ctx->pc = 0x49FE44u;
    // 0x49fe44: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x49fe44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x49fe48: 0x56e20015  bnel        $s7, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x49FE48u;
    {
        const bool branch_taken_0x49fe48 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x49fe48) {
            ctx->pc = 0x49FE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49FE48u;
            // 0x49fe4c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49FEA0u;
            goto label_49fea0;
        }
    }
    ctx->pc = 0x49FE50u;
    // 0x49fe50: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x49fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
label_49fe54:
    // 0x49fe54: 0xc1ea96c  jal         func_7AA5B0
    ctx->pc = 0x49FE54u;
    SET_GPR_U32(ctx, 31, 0x49FE5Cu);
    ctx->pc = 0x49FE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FE54u;
    // 0x49fe58: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5B0u, 0x49FE54u, 0x49FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FE5Cu;
label_49fe5c:
    // 0x49fe5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49fe5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49fe60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49fe60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49fe64: 0x0  nop
    ctx->pc = 0x49fe64u;
    // NOP
    // 0x49fe68: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49fe68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49fe6c: 0x0  nop
    ctx->pc = 0x49fe6cu;
    // NOP
    // 0x49fe70: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x49FE70u;
    {
        const bool branch_taken_0x49fe70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FE70u;
        // 0x49fe74: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fe70) {
            ctx->pc = 0x49FE9Cu;
            goto label_49fe9c;
        }
    }
    ctx->pc = 0x49FE78u;
    // 0x49fe78: 0xc6600208  lwc1        $f0, 0x208($s3)
    ctx->pc = 0x49fe78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49fe7c: 0xe6600218  swc1        $f0, 0x218($s3)
    ctx->pc = 0x49fe7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 536), bits); }
    // 0x49fe80: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x49fe80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x49fe84: 0xa243000c  sb          $v1, 0xC($s2)
    ctx->pc = 0x49fe84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x49fe88: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x49fe88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x49fe8c: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x49fe8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    // 0x49fe90: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x49fe90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x49fe94: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x49FE94u;
    {
        const bool branch_taken_0x49fe94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FE94u;
        // 0x49fe98: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fe94) {
            ctx->pc = 0x4A01E4u;
            goto label_4a01e4;
        }
    }
    ctx->pc = 0x49FE9Cu;
label_49fe9c:
    // 0x49fe9c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x49fe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_49fea0:
    // 0x49fea0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49FEA0u;
    SET_GPR_U32(ctx, 31, 0x49FEA8u);
    ctx->pc = 0x49FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FEA0u;
    // 0x49fea4: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49FEA0u, 0x49FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FEA8u;
label_49fea8:
    // 0x49fea8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x49fea8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49feac: 0x3c02002e  lui         $v0, 0x2E
    ctx->pc = 0x49feacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
    // 0x49feb0: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x49feb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x49feb4: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x49feb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x49feb8: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x49FEB8u;
    {
        const bool branch_taken_0x49feb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49feb8) {
            ctx->pc = 0x4A00FCu;
            goto label_4a00fc;
        }
    }
    ctx->pc = 0x49FEC0u;
    // 0x49fec0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x49fec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49fec4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x49fec4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49fec8: 0x0  nop
    ctx->pc = 0x49fec8u;
    // NOP
    // 0x49fecc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49feccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49fed0: 0x0  nop
    ctx->pc = 0x49fed0u;
    // NOP
    // 0x49fed4: 0x45000089  bc1f        . + 4 + (0x89 << 2)
    ctx->pc = 0x49FED4u;
    {
        const bool branch_taken_0x49fed4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FED4u;
        // 0x49fed8: 0x3c020056  lui         $v0, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fed4) {
            ctx->pc = 0x4A00FCu;
            goto label_4a00fc;
        }
    }
    ctx->pc = 0x49FEDCu;
    // 0x49fedc: 0x3442c16b  ori         $v0, $v0, 0xC16B
    ctx->pc = 0x49fedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49515);
    // 0x49fee0: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x49fee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x49fee4: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x49FEE4u;
    {
        const bool branch_taken_0x49fee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49fee4) {
            ctx->pc = 0x49FEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49FEE4u;
            // 0x49fee8: 0x3c020071  lui         $v0, 0x71 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)113 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49FF8Cu;
            goto label_49ff8c;
        }
    }
    ctx->pc = 0x49FEECu;
    // 0x49feec: 0x16a0000a  bnez        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x49FEECu;
    {
        const bool branch_taken_0x49feec = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x49FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FEECu;
        // 0x49fef0: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49feec) {
            ctx->pc = 0x49FF18u;
            goto label_49ff18;
        }
    }
    ctx->pc = 0x49FEF4u;
    // 0x49fef4: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x49fef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x49fef8: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x49fef8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x49fefc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49fefcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49ff00: 0xc66201f4  lwc1        $f2, 0x1F4($s3)
    ctx->pc = 0x49ff00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x49ff04: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x49ff04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49ff08: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x49ff08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ff0c: 0x0  nop
    ctx->pc = 0x49ff0cu;
    // NOP
    // 0x49ff10: 0x4500007a  bc1f        . + 4 + (0x7A << 2)
    ctx->pc = 0x49FF10u;
    {
        const bool branch_taken_0x49ff10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x49ff10) {
            ctx->pc = 0x4A00FCu;
            goto label_4a00fc;
        }
    }
    ctx->pc = 0x49FF18u;
label_49ff18:
    // 0x49ff18: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x49FF18u;
    SET_GPR_U32(ctx, 31, 0x49FF20u);
    ctx->pc = 0x49FF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FF18u;
    // 0x49ff1c: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x49FF18u, 0x49FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FF20u;
label_49ff20:
    // 0x49ff20: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49FF20u;
    {
        const bool branch_taken_0x49ff20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x49FF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FF20u;
        // 0x49ff24: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ff20) {
            ctx->pc = 0x49FF30u;
            goto label_49ff30;
        }
    }
    ctx->pc = 0x49FF28u;
    // 0x49ff28: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x49FF28u;
    {
        const bool branch_taken_0x49ff28 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FF28u;
        // 0x49ff2c: 0x24160049  addiu       $s6, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ff28) {
            ctx->pc = 0x49FF44u;
            goto label_49ff44;
        }
    }
    ctx->pc = 0x49FF30u;
label_49ff30:
    // 0x49ff30: 0x3c013cd1  lui         $at, 0x3CD1
    ctx->pc = 0x49ff30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15569 << 16));
    // 0x49ff34: 0x3421136a  ori         $at, $at, 0x136A
    ctx->pc = 0x49ff34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4970);
    // 0x49ff38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49ff38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49ff3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49FF3Cu;
    {
        const bool branch_taken_0x49ff3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FF3Cu;
        // 0x49ff40: 0x241600dc  addiu       $s6, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ff3c) {
            ctx->pc = 0x49FF50u;
            goto label_49ff50;
        }
    }
    ctx->pc = 0x49FF44u;
label_49ff44:
    // 0x49ff44: 0x3c013d68  lui         $at, 0x3D68
    ctx->pc = 0x49ff44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15720 << 16));
    // 0x49ff48: 0x34214e75  ori         $at, $at, 0x4E75
    ctx->pc = 0x49ff48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20085);
    // 0x49ff4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49ff4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_49ff50:
    // 0x49ff50: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x49ff50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x49ff54: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x49ff54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x49ff58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49ff58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49ff5c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x49ff5cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49ff60: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x49ff60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x49ff64: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x49ff64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x49ff68: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x49ff68u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x49ff6c: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x49ff6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ff70: 0x0  nop
    ctx->pc = 0x49ff70u;
    // NOP
    // 0x49ff74: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49FF74u;
    {
        const bool branch_taken_0x49ff74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49ff74) {
            ctx->pc = 0x49FF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49FF74u;
            // 0x49ff78: 0x46001846  mov.s       $f1, $f3 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x49FF7Cu;
            goto label_49ff7c;
        }
    }
    ctx->pc = 0x49FF7Cu;
label_49ff7c:
    // 0x49ff7c: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x49ff7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x49ff80: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x49ff80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x49ff84: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x49FF84u;
    {
        const bool branch_taken_0x49ff84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FF84u;
        // 0x49ff88: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ff84) {
            ctx->pc = 0x4A00E8u;
            goto label_4a00e8;
        }
    }
    ctx->pc = 0x49FF8Cu;
label_49ff8c:
    // 0x49ff8c: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x49ff8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x49ff90: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x49ff90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x49ff94: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x49FF94u;
    {
        const bool branch_taken_0x49ff94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49ff94) {
            ctx->pc = 0x4A00A0u;
            goto label_4a00a0;
        }
    }
    ctx->pc = 0x49FF9Cu;
    // 0x49ff9c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x49FF9Cu;
    SET_GPR_U32(ctx, 31, 0x49FFA4u);
    ctx->pc = 0x49FFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FF9Cu;
    // 0x49ffa0: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x49FF9Cu, 0x49FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FFA4u;
label_49ffa4:
    // 0x49ffa4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49FFA4u;
    {
        const bool branch_taken_0x49ffa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x49ffa4) {
            ctx->pc = 0x49FFB4u;
            goto label_49ffb4;
        }
    }
    ctx->pc = 0x49FFACu;
    // 0x49ffac: 0x12a00040  beqz        $s5, . + 4 + (0x40 << 2)
    ctx->pc = 0x49FFACu;
    {
        const bool branch_taken_0x49ffac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FFACu;
        // 0x49ffb0: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ffac) {
            ctx->pc = 0x4A00B0u;
            goto label_4a00b0;
        }
    }
    ctx->pc = 0x49FFB4u;
label_49ffb4:
    // 0x49ffb4: 0x56a0000d  bnel        $s5, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x49FFB4u;
    {
        const bool branch_taken_0x49ffb4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x49ffb4) {
            ctx->pc = 0x49FFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49FFB4u;
            // 0x49ffb8: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49FFECu;
            goto label_49ffec;
        }
    }
    ctx->pc = 0x49FFBCu;
    // 0x49ffbc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49ffbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49ffc0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x49ffc0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49ffc4: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x49ffc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x49ffc8: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x49ffc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x49ffcc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49ffccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49ffd0: 0xc66201f4  lwc1        $f2, 0x1F4($s3)
    ctx->pc = 0x49ffd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x49ffd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x49ffd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49ffd8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x49ffd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ffdc: 0x0  nop
    ctx->pc = 0x49ffdcu;
    // NOP
    // 0x49ffe0: 0x45000046  bc1f        . + 4 + (0x46 << 2)
    ctx->pc = 0x49FFE0u;
    {
        const bool branch_taken_0x49ffe0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x49ffe0) {
            ctx->pc = 0x4A00FCu;
            goto label_4a00fc;
        }
    }
    ctx->pc = 0x49FFE8u;
    // 0x49ffe8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x49ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_49ffec:
    // 0x49ffec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x49ffecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fff0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49fff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49fff4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x49fff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x49fff8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x49fff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49fffc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49fffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0000: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x4A0000u;
    SET_GPR_U32(ctx, 31, 0x4A0008u);
    ctx->pc = 0x4A0004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0000u;
    // 0x4a0004: 0x241600cf  addiu       $s6, $zero, 0xCF (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x4A0000u, 0x4A0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0008u;
label_4a0008:
    // 0x4a0008: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4a0008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4a000c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4a000cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a0010: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x4a0010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x4a0014: 0x3c013cd1  lui         $at, 0x3CD1
    ctx->pc = 0x4a0014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15569 << 16));
    // 0x4a0018: 0x3421136a  ori         $at, $at, 0x136A
    ctx->pc = 0x4a0018u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4970);
    // 0x4a001c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a001cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a0020: 0x2823021  addu        $a2, $s4, $v0
    ctx->pc = 0x4a0020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4a0024: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x4a0024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x4a0028: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4a0028u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4a002c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4a002cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4a0030: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x4a0030u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x4a0034: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4a0034u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4a0038: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4a0038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a003c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4a003cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4a0040: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x4a0040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4a0044: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x4a0044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4a0048: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x4a0048u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x4a004c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4a004cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4a0050: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4a0050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4a0054: 0x0  nop
    ctx->pc = 0x4a0054u;
    // NOP
    // 0x4a0058: 0x0  nop
    ctx->pc = 0x4a0058u;
    // NOP
    // 0x4a005c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4a005cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4a0060: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4a0060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4a0064: 0x62823  negu        $a1, $a2
    ctx->pc = 0x4a0064u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x4a0068: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4a0068u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4a006c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x4a006cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a0070: 0x0  nop
    ctx->pc = 0x4a0070u;
    // NOP
    // 0x4a0074: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4A0074u;
    {
        const bool branch_taken_0x4a0074 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A0078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0074u;
        // 0x4a0078: 0xa3300b  movn        $a2, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0074) {
            ctx->pc = 0x4A0080u;
            goto label_4a0080;
        }
    }
    ctx->pc = 0x4A007Cu;
    // 0x4a007c: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x4a007cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_4a0080:
    // 0x4a0080: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4a0080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4a0084: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4a0084u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a0088: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x4a0088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4a008c: 0xa242000c  sb          $v0, 0xC($s2)
    ctx->pc = 0x4a008cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a0090: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x4a0090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4a0094: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x4a0094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4a0098: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4A0098u;
    {
        const bool branch_taken_0x4a0098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0098u;
        // 0x4a009c: 0x671824  and         $v1, $v1, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0098) {
            ctx->pc = 0x4A00F0u;
            goto label_4a00f0;
        }
    }
    ctx->pc = 0x4A00A0u;
label_4a00a0:
    // 0x4a00a0: 0x56a0000d  bnel        $s5, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4A00A0u;
    {
        const bool branch_taken_0x4a00a0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a00a0) {
            ctx->pc = 0x4A00A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A00A0u;
            // 0x4a00a4: 0xc6200000  lwc1        $f0, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A00D8u;
            goto label_4a00d8;
        }
    }
    ctx->pc = 0x4A00A8u;
    // 0x4a00a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4a00a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4a00ac: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4a00acu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4a00b0:
    // 0x4a00b0: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x4a00b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x4a00b4: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4a00b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4a00b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4a00b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a00bc: 0xc66201f4  lwc1        $f2, 0x1F4($s3)
    ctx->pc = 0x4a00bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4a00c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4a00c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4a00c4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4a00c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a00c8: 0x0  nop
    ctx->pc = 0x4a00c8u;
    // NOP
    // 0x4a00cc: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4A00CCu;
    {
        const bool branch_taken_0x4a00cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a00cc) {
            ctx->pc = 0x4A00FCu;
            goto label_4a00fc;
        }
    }
    ctx->pc = 0x4A00D4u;
    // 0x4a00d4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4a00d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4a00d8:
    // 0x4a00d8: 0x2416004a  addiu       $s6, $zero, 0x4A
    ctx->pc = 0x4a00d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a00dc: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4a00dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a00e0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4a00e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4a00e4: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x4a00e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_4a00e8:
    // 0x4a00e8: 0xa242000c  sb          $v0, 0xC($s2)
    ctx->pc = 0x4a00e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a00ec: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x4a00ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_4a00f0:
    // 0x4a00f0: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x4a00f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x4a00f4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4a00f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a00f8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4a00f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_4a00fc:
    // 0x4a00fc: 0x57c0001a  bnel        $fp, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A00FCu;
    {
        const bool branch_taken_0x4a00fc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a00fc) {
            ctx->pc = 0x4A0100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A00FCu;
            // 0x4a0100: 0x241200a6  addiu       $s2, $zero, 0xA6 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0168u;
            goto label_4a0168;
        }
    }
    ctx->pc = 0x4A0104u;
    // 0x4a0104: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a0104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0108: 0xc12b142  jal         func_4AC508
    ctx->pc = 0x4A0108u;
    SET_GPR_U32(ctx, 31, 0x4A0110u);
    ctx->pc = 0x4A010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0108u;
    // 0x4a010c: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC508u, 0x4A0108u, 0x4A0110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0110u;
label_4a0110:
    // 0x4a0110: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x4a0110u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a0114: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x4a0114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a0118: 0x56c2000b  bnel        $s6, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A0118u;
    {
        const bool branch_taken_0x4a0118 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a0118) {
            ctx->pc = 0x4A011Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0118u;
            // 0x4a011c: 0x9222000c  lbu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0148u;
            goto label_4a0148;
        }
    }
    ctx->pc = 0x4A0120u;
    // 0x4a0120: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4a0120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4a0124: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4a0124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a0128: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A0128u;
    {
        const bool branch_taken_0x4a0128 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0128u;
        // 0x4a012c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0128) {
            ctx->pc = 0x4A0144u;
            goto label_4a0144;
        }
    }
    ctx->pc = 0x4A0130u;
    // 0x4a0130: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a0130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a0134: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a0134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0138: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4a0138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a013c: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x4A013Cu;
    SET_GPR_U32(ctx, 31, 0x4A0144u);
    ctx->pc = 0x4A0140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A013Cu;
    // 0x4a0140: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x4A013Cu, 0x4A0144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0144u;
label_4a0144:
    // 0x4a0144: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x4a0144u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_4a0148:
    // 0x4a0148: 0xa242000c  sb          $v0, 0xC($s2)
    ctx->pc = 0x4a0148u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a014c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4a014cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a0150: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x4a0150u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x4a0154: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4a0154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a0158: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x4a0158u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x4a015c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4a015cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a0160: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4a0160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4a0164: 0x241200a6  addiu       $s2, $zero, 0xA6
    ctx->pc = 0x4a0164u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
label_4a0168:
    // 0x4a0168: 0x12f2001e  beq         $s7, $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A0168u;
    {
        const bool branch_taken_0x4a0168 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 18));
        ctx->pc = 0x4A016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0168u;
        // 0x4a016c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0168) {
            ctx->pc = 0x4A01E4u;
            goto label_4a01e4;
        }
    }
    ctx->pc = 0x4A0170u;
    // 0x4a0170: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4a0170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a0174: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4a0174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4a0178: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4a0178u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4a017c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a017cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a0180: 0x0  nop
    ctx->pc = 0x4a0180u;
    // NOP
    // 0x4a0184: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4a0184u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a0188: 0x0  nop
    ctx->pc = 0x4a0188u;
    // NOP
    // 0x4a018c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x4A018Cu;
    {
        const bool branch_taken_0x4a018c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A0190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A018Cu;
        // 0x4a0190: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a018c) {
            ctx->pc = 0x4A01E8u;
            goto label_4a01e8;
        }
    }
    ctx->pc = 0x4A0194u;
    // 0x4a0194: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4a0194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4a0198: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x4a0198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4a019c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4a019cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a01a0: 0x14640011  bne         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A01A0u;
    {
        const bool branch_taken_0x4a01a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4A01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A01A0u;
        // 0x4a01a4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a01a0) {
            ctx->pc = 0x4A01E8u;
            goto label_4a01e8;
        }
    }
    ctx->pc = 0x4A01A8u;
    // 0x4a01a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4A01A8u;
    SET_GPR_U32(ctx, 31, 0x4A01B0u);
    ctx->pc = 0x4A01ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A01A8u;
    // 0x4a01ac: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4A01A8u, 0x4A01B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A01B0u;
label_4a01b0:
    // 0x4a01b0: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A01B0u;
    {
        const bool branch_taken_0x4a01b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A01B0u;
        // 0x4a01b4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a01b0) {
            ctx->pc = 0x4A01E4u;
            goto label_4a01e4;
        }
    }
    ctx->pc = 0x4A01B8u;
    // 0x4a01b8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x4a01b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4a01bc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4A01BCu;
    SET_GPR_U32(ctx, 31, 0x4A01C4u);
    ctx->pc = 0x4A01C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A01BCu;
    // 0x4a01c0: 0x8e6501c8  lw          $a1, 0x1C8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4A01BCu, 0x4A01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A01C4u;
label_4a01c4:
    // 0x4a01c4: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4a01c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4a01c8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4a01c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4a01cc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A01CCu;
    {
        const bool branch_taken_0x4a01cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A01D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A01CCu;
        // 0x4a01d0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a01cc) {
            ctx->pc = 0x4A01E4u;
            goto label_4a01e4;
        }
    }
    ctx->pc = 0x4A01D4u;
    // 0x4a01d4: 0xc181888  jal         func_606220
    ctx->pc = 0x4A01D4u;
    SET_GPR_U32(ctx, 31, 0x4A01DCu);
    ctx->pc = 0x4A01D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A01D4u;
    // 0x4a01d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4A01D4u, 0x4A01DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A01DCu;
label_4a01dc:
    // 0x4a01dc: 0x242b00a  movz        $s6, $s2, $v0
    ctx->pc = 0x4a01dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 18));
    // 0x4a01e0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4a01e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4a01e4:
    // 0x4a01e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4a01e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4a01e8:
    // 0x4a01e8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4a01e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a01ec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4a01ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a01f0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4a01f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a01f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4a01f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a01f8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4a01f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a01fc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4a01fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a0200: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4a0200u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0204: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4a0204u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a020c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A020Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A020Cu;
        // 0x4a0210: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A020Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0214u;
    // 0x4a0214: 0x0  nop
    ctx->pc = 0x4a0214u;
    // NOP
}
