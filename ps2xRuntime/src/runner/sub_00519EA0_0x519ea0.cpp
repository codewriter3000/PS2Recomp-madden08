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

// Function: sub_00519EA0
// Address: 0x519ea0 - 0x51a588
void sub_00519EA0_0x519ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00519EA0_0x519ea0");
#endif

    switch (ctx->pc) {
        case 0x519efcu: goto label_519efc;
        case 0x519f04u: goto label_519f04;
        case 0x519f10u: goto label_519f10;
        case 0x519f88u: goto label_519f88;
        case 0x519f98u: goto label_519f98;
        case 0x519fa8u: goto label_519fa8;
        case 0x519fd8u: goto label_519fd8;
        case 0x51a05cu: goto label_51a05c;
        case 0x51a068u: goto label_51a068;
        case 0x51a108u: goto label_51a108;
        case 0x51a190u: goto label_51a190;
        case 0x51a1a4u: goto label_51a1a4;
        case 0x51a20cu: goto label_51a20c;
        case 0x51a270u: goto label_51a270;
        case 0x51a2bcu: goto label_51a2bc;
        case 0x51a300u: goto label_51a300;
        case 0x51a360u: goto label_51a360;
        case 0x51a368u: goto label_51a368;
        case 0x51a378u: goto label_51a378;
        case 0x51a3acu: goto label_51a3ac;
        case 0x51a3ccu: goto label_51a3cc;
        case 0x51a420u: goto label_51a420;
        case 0x51a438u: goto label_51a438;
        case 0x51a440u: goto label_51a440;
        case 0x51a470u: goto label_51a470;
        case 0x51a490u: goto label_51a490;
        case 0x51a4b0u: goto label_51a4b0;
        case 0x51a4c8u: goto label_51a4c8;
        case 0x51a4e8u: goto label_51a4e8;
        case 0x51a504u: goto label_51a504;
        case 0x51a550u: goto label_51a550;
        default: break;
    }

    ctx->pc = 0x519ea0u;

label_519ea0:
    // 0x519ea0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x519ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x519ea4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x519ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x519ea8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x519ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x519eac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x519eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519eb0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x519eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x519eb4: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x519eb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x519eb8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x519eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x519ebc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x519ebcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519ec0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x519ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x519ec4: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x519ec4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x519ec8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x519ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x519ecc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x519eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x519ed0: 0x265501b0  addiu       $s5, $s2, 0x1B0
    ctx->pc = 0x519ed0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x519ed4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x519ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x519ed8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x519ed8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519edc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x519edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519ee0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x519ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519ee4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x519ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519ee8: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x519ee8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x519eec: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x519eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519ef0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x519ef0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x519ef4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x519EF4u;
    SET_GPR_U32(ctx, 31, 0x519EFCu);
    ctx->pc = 0x519EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519EF4u;
    // 0x519ef8: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x519EF4u, 0x519EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519EFCu;
label_519efc:
    // 0x519efc: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x519EFCu;
    SET_GPR_U32(ctx, 31, 0x519F04u);
    ctx->pc = 0x519F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519EFCu;
    // 0x519f00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x519EFCu, 0x519F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519F04u;
label_519f04:
    // 0x519f04: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x519f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x519f08: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x519F08u;
    SET_GPR_U32(ctx, 31, 0x519F10u);
    ctx->pc = 0x519F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519F08u;
    // 0x519f0c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x519F08u, 0x519F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519F10u;
label_519f10:
    // 0x519f10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x519f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519f14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519f18: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x519F18u;
    {
        const bool branch_taken_0x519f18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x519F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F18u;
        // 0x519f1c: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f18) {
            ctx->pc = 0x519F5Cu;
            goto label_519f5c;
        }
    }
    ctx->pc = 0x519F20u;
    // 0x519f20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x519F20u;
    {
        const bool branch_taken_0x519f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F20u;
        // 0x519f24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f20) {
            ctx->pc = 0x519F38u;
            goto label_519f38;
        }
    }
    ctx->pc = 0x519F28u;
    // 0x519f28: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x519F28u;
    {
        const bool branch_taken_0x519f28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x519F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F28u;
        // 0x519f2c: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f28) {
            ctx->pc = 0x519F50u;
            goto label_519f50;
        }
    }
    ctx->pc = 0x519F30u;
    // 0x519f30: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x519F30u;
    {
        const bool branch_taken_0x519f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F30u;
        // 0x519f34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f30) {
            ctx->pc = 0x51A054u;
            goto label_51a054;
        }
    }
    ctx->pc = 0x519F38u;
label_519f38:
    // 0x519f38: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x519F38u;
    {
        const bool branch_taken_0x519f38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x519F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F38u;
        // 0x519f3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f38) {
            ctx->pc = 0x519F74u;
            goto label_519f74;
        }
    }
    ctx->pc = 0x519F40u;
    // 0x519f40: 0x12220017  beq         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x519F40u;
    {
        const bool branch_taken_0x519f40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x519F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F40u;
        // 0x519f44: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f40) {
            ctx->pc = 0x519FA0u;
            goto label_519fa0;
        }
    }
    ctx->pc = 0x519F48u;
    // 0x519f48: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x519F48u;
    {
        const bool branch_taken_0x519f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F48u;
        // 0x519f4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f48) {
            ctx->pc = 0x51A054u;
            goto label_51a054;
        }
    }
    ctx->pc = 0x519F50u;
label_519f50:
    // 0x519f50: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x519f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519f54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x519F54u;
    {
        const bool branch_taken_0x519f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F54u;
        // 0x519f58: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f54) {
            ctx->pc = 0x519F64u;
            goto label_519f64;
        }
    }
    ctx->pc = 0x519F5Cu;
label_519f5c:
    // 0x519f5c: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x519f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519f60: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x519f60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_519f64:
    // 0x519f64: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x519f64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x519f68: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x519f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519f6c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x519F6Cu;
    {
        const bool branch_taken_0x519f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F6Cu;
        // 0x519f70: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f6c) {
            ctx->pc = 0x51A04Cu;
            goto label_51a04c;
        }
    }
    ctx->pc = 0x519F74u;
label_519f74:
    // 0x519f74: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x519f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x519f78: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519f7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x519f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519f80: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x519F80u;
    SET_GPR_U32(ctx, 31, 0x519F88u);
    ctx->pc = 0x519F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519F80u;
    // 0x519f84: 0x24140008  addiu       $s4, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x519F80u, 0x519F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519F88u;
label_519f88:
    // 0x519f88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x519f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519f8c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x519f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519f90: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x519F90u;
    SET_GPR_U32(ctx, 31, 0x519F98u);
    ctx->pc = 0x519F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519F90u;
    // 0x519f94: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x519F90u, 0x519F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519F98u;
label_519f98:
    // 0x519f98: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x519F98u;
    {
        const bool branch_taken_0x519f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519F98u;
        // 0x519f9c: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519f98) {
            ctx->pc = 0x51A050u;
            goto label_51a050;
        }
    }
    ctx->pc = 0x519FA0u;
label_519fa0:
    // 0x519fa0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x519FA0u;
    SET_GPR_U32(ctx, 31, 0x519FA8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x519FA0u, 0x519FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519FA8u;
label_519fa8:
    // 0x519fa8: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x519fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x519fac: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x519facu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x519fb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x519fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x519fb4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x519FB4u;
    {
        const bool branch_taken_0x519fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519FB4u;
        // 0x519fb8: 0xc64001b4  lwc1        $f0, 0x1B4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519fb4) {
            ctx->pc = 0x519FC8u;
            goto label_519fc8;
        }
    }
    ctx->pc = 0x519FBCu;
    // 0x519fbc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x519fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x519fc0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x519fc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x519fc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x519fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_519fc8:
    // 0x519fc8: 0x0  nop
    ctx->pc = 0x519fc8u;
    // NOP
    // 0x519fcc: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x519fccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x519fd0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x519FD0u;
    SET_GPR_U32(ctx, 31, 0x519FD8u);
    ctx->pc = 0x519FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519FD0u;
    // 0x519fd4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x519FD0u, 0x519FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519FD8u;
label_519fd8:
    // 0x519fd8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x519fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x519fdc: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x519fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519fe0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x519fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x519fe4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x519fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x519fe8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x519fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x519fec: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x519fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x519ff0: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x519ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x519ff4: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x519ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x519ff8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x519ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x519ffc: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x519ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51a000: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x51a000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51a004: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51a004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51a008: 0x0  nop
    ctx->pc = 0x51a008u;
    // NOP
    // 0x51a00c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x51A00Cu;
    {
        const bool branch_taken_0x51a00c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A00Cu;
        // 0x51a010: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a00c) {
            ctx->pc = 0x51A030u;
            goto label_51a030;
        }
    }
    ctx->pc = 0x51A014u;
    // 0x51a014: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x51a014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51a018: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51a018u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51a01c: 0x0  nop
    ctx->pc = 0x51a01cu;
    // NOP
    // 0x51a020: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x51A020u;
    {
        const bool branch_taken_0x51a020 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A020u;
        // 0x51a024: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a020) {
            ctx->pc = 0x51A048u;
            goto label_51a048;
        }
    }
    ctx->pc = 0x51A028u;
    // 0x51a028: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x51A028u;
    {
        const bool branch_taken_0x51a028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A028u;
        // 0x51a02c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a028) {
            ctx->pc = 0x51A048u;
            goto label_51a048;
        }
    }
    ctx->pc = 0x51A030u;
label_51a030:
    // 0x51a030: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x51a030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51a034: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51a034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51a038: 0x0  nop
    ctx->pc = 0x51a038u;
    // NOP
    // 0x51a03c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x51A03Cu;
    {
        const bool branch_taken_0x51a03c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A03Cu;
        // 0x51a040: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a03c) {
            ctx->pc = 0x51A048u;
            goto label_51a048;
        }
    }
    ctx->pc = 0x51A044u;
    // 0x51a044: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x51a044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_51a048:
    // 0x51a048: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x51a048u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_51a04c:
    // 0x51a04c: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x51a04cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
label_51a050:
    // 0x51a050: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51a050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_51a054:
    // 0x51a054: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51A054u;
    SET_GPR_U32(ctx, 31, 0x51A05Cu);
    ctx->pc = 0x51A058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A054u;
    // 0x51a058: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51A054u, 0x51A05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A05Cu;
label_51a05c:
    // 0x51a05c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x51a05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51a060: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51A060u;
    SET_GPR_U32(ctx, 31, 0x51A068u);
    ctx->pc = 0x51A064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A060u;
    // 0x51a064: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51A060u, 0x51A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A068u;
label_51a068:
    // 0x51a068: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x51a068u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x51a06c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x51a06cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a070: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x51a070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51a074: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x51a074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x51a078: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x51a078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51a07c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x51a07cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51a080: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x51a080u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51a084: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x51a084u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51a088: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x51a088u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51a08c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x51a08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51a090: 0x3e00008  jr          $ra
    ctx->pc = 0x51A090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A090u;
        // 0x51a094: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A098u;
    // 0x51a098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51a098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51a09c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x51a09cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a0a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51a0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51a0a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a0a8: 0x24700150  addiu       $s0, $v1, 0x150
    ctx->pc = 0x51a0a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
    // 0x51a0ac: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x51a0acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x51a0b0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x51a0b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x51a0b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51a0b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51a0b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51a0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a0bc: 0x8c66031c  lw          $a2, 0x31C($v1)
    ctx->pc = 0x51a0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x51a0c0: 0x24870160  addiu       $a3, $a0, 0x160
    ctx->pc = 0x51a0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
    // 0x51a0c4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51a0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51a0c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51a0c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51a0cc: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x51a0ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x51a0d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x51a0d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a0d4: 0x0  nop
    ctx->pc = 0x51a0d4u;
    // NOP
    // 0x51a0d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x51a0d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x51a0dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51a0dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51a0e0: 0xe4600150  swc1        $f0, 0x150($v1)
    ctx->pc = 0x51a0e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 336), bits); }
    // 0x51a0e4: 0x80c20002  lb          $v0, 0x2($a2)
    ctx->pc = 0x51a0e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x51a0e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x51a0e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a0ec: 0x0  nop
    ctx->pc = 0x51a0ecu;
    // NOP
    // 0x51a0f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x51a0f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x51a0f4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x51a0f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51a0f8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x51a0f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x51a0fc: 0x8c62031c  lw          $v0, 0x31C($v1)
    ctx->pc = 0x51a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x51a100: 0xc1467a8  jal         func_519EA0
    ctx->pc = 0x51A100u;
    SET_GPR_U32(ctx, 31, 0x51A108u);
    ctx->pc = 0x51A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A100u;
    // 0x51a104: 0x90460003  lbu         $a2, 0x3($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x519EA0u;
    goto label_519ea0;
    ctx->pc = 0x51A108u;
label_51a108:
    // 0x51a108: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x51a108u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x51a10c: 0xa600000a  sh          $zero, 0xA($s0)
    ctx->pc = 0x51a10cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x51a110: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51a110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a114: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51a114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a11c: 0x3e00008  jr          $ra
    ctx->pc = 0x51A11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A11Cu;
        // 0x51a120: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A124u;
    // 0x51a124: 0x0  nop
    ctx->pc = 0x51a124u;
    // NOP
    // 0x51a128: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51a128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51a12c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51a12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51a130: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51a130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51a134: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51a134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a138: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51a138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51a13c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x51a13cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x51a140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a144: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x51a144u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a148: 0x9623000a  lhu         $v1, 0xA($s1)
    ctx->pc = 0x51a148u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x51a14c: 0x10720028  beq         $v1, $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x51A14Cu;
    {
        const bool branch_taken_0x51a14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x51A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A14Cu;
        // 0x51a150: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a14c) {
            ctx->pc = 0x51A1F0u;
            goto label_51a1f0;
        }
    }
    ctx->pc = 0x51A154u;
    // 0x51a154: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51A154u;
    {
        const bool branch_taken_0x51a154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A154u;
        // 0x51a158: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a154) {
            ctx->pc = 0x51A16Cu;
            goto label_51a16c;
        }
    }
    ctx->pc = 0x51A15Cu;
    // 0x51a15c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x51A15Cu;
    {
        const bool branch_taken_0x51a15c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A15Cu;
        // 0x51a160: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a15c) {
            ctx->pc = 0x51A17Cu;
            goto label_51a17c;
        }
    }
    ctx->pc = 0x51A164u;
    // 0x51a164: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x51A164u;
    {
        const bool branch_taken_0x51a164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A164u;
        // 0x51a168: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a164) {
            ctx->pc = 0x51A288u;
            goto label_51a288;
        }
    }
    ctx->pc = 0x51A16Cu;
label_51a16c:
    // 0x51a16c: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x51A16Cu;
    {
        const bool branch_taken_0x51a16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A16Cu;
        // 0x51a170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a16c) {
            ctx->pc = 0x51A238u;
            goto label_51a238;
        }
    }
    ctx->pc = 0x51A174u;
    // 0x51a174: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x51A174u;
    {
        const bool branch_taken_0x51a174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A174u;
        // 0x51a178: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a174) {
            ctx->pc = 0x51A288u;
            goto label_51a288;
        }
    }
    ctx->pc = 0x51A17Cu;
label_51a17c:
    // 0x51a17c: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x51a17cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51a180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a184: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51a184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a188: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51A188u;
    SET_GPR_U32(ctx, 31, 0x51A190u);
    ctx->pc = 0x51A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A188u;
    // 0x51a18c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51A188u, 0x51A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A190u;
label_51a190:
    // 0x51a190: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x51A190u;
    {
        const bool branch_taken_0x51a190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A190u;
        // 0x51a194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a190) {
            ctx->pc = 0x51A284u;
            goto label_51a284;
        }
    }
    ctx->pc = 0x51A198u;
    // 0x51a198: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x51a198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51a19c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x51A19Cu;
    SET_GPR_U32(ctx, 31, 0x51A1A4u);
    ctx->pc = 0x51A1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A19Cu;
    // 0x51a1a0: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x51A19Cu, 0x51A1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A1A4u;
label_51a1a4:
    // 0x51a1a4: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x51a1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x51a1a8: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x51a1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x51a1ac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x51a1acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51a1b0: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x51A1B0u;
    {
        const bool branch_taken_0x51a1b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A1B0u;
        // 0x51a1b4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a1b0) {
            ctx->pc = 0x51A200u;
            goto label_51a200;
        }
    }
    ctx->pc = 0x51A1B8u;
    // 0x51a1b8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x51a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a1bc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x51a1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x51a1c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a1c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a1c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51a1c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a1c8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x51a1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51a1cc: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x51a1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x51a1d0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x51a1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x51a1d4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x51a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a1d8: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x51a1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x51a1dc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x51a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a1e0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51a1e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51a1e4: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x51a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x51a1e8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x51A1E8u;
    {
        const bool branch_taken_0x51a1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A1E8u;
        // 0x51a1ec: 0xa632000a  sh          $s2, 0xA($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a1e8) {
            ctx->pc = 0x51A280u;
            goto label_51a280;
        }
    }
    ctx->pc = 0x51A1F0u;
label_51a1f0:
    // 0x51a1f0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x51a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a1f4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x51a1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x51a1f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51A1F8u;
    {
        const bool branch_taken_0x51a1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A1F8u;
        // 0x51a1fc: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a1f8) {
            ctx->pc = 0x51A214u;
            goto label_51a214;
        }
    }
    ctx->pc = 0x51A200u;
label_51a200:
    // 0x51a200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51a200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a204: 0xc14678a  jal         func_519E28
    ctx->pc = 0x51A204u;
    SET_GPR_U32(ctx, 31, 0x51A20Cu);
    ctx->pc = 0x51A208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A204u;
    // 0x51a208: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x519E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x519E28u, 0x51A204u, 0x51A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A20Cu;
label_51a20c:
    // 0x51a20c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x51A20Cu;
    {
        const bool branch_taken_0x51a20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A20Cu;
        // 0x51a210: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a20c) {
            ctx->pc = 0x51A284u;
            goto label_51a284;
        }
    }
    ctx->pc = 0x51A214u;
label_51a214:
    // 0x51a214: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a218: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51a218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a21c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x51a21cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x51a220: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x51a220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a224: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x51a224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x51a228: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x51a228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a22c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51a22cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51a230: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x51A230u;
    {
        const bool branch_taken_0x51a230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A230u;
        // 0x51a234: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a230) {
            ctx->pc = 0x51A280u;
            goto label_51a280;
        }
    }
    ctx->pc = 0x51A238u;
label_51a238:
    // 0x51a238: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x51a238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a23c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51a23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51a240: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x51A240u;
    {
        const bool branch_taken_0x51a240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A240u;
        // 0x51a244: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a240) {
            ctx->pc = 0x51A280u;
            goto label_51a280;
        }
    }
    ctx->pc = 0x51A248u;
    // 0x51a248: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51a248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51a24c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51a24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51a250: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51a250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51a254: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51a254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51a258: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51a258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51a25c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a25cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a260: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a264: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51a264u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a268: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A268u;
    SET_GPR_U32(ctx, 31, 0x51A270u);
    ctx->pc = 0x51A26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A268u;
    // 0x51a26c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A268u, 0x51A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A270u;
label_51a270:
    // 0x51a270: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51a270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51a274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a278: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51A278u;
    {
        const bool branch_taken_0x51a278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A278u;
        // 0x51a27c: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a278) {
            ctx->pc = 0x51A284u;
            goto label_51a284;
        }
    }
    ctx->pc = 0x51A280u;
label_51a280:
    // 0x51a280: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51a280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51a284:
    // 0x51a284: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51a284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_51a288:
    // 0x51a288: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51a288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51a28c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51a28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a294: 0x3e00008  jr          $ra
    ctx->pc = 0x51A294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A294u;
        // 0x51a298: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A29Cu;
    // 0x51a29c: 0x0  nop
    ctx->pc = 0x51a29cu;
    // NOP
    // 0x51a2a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x51a2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51a2a4: 0x0  nop
    ctx->pc = 0x51a2a4u;
    // NOP
    // 0x51a2a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x51a2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51a2ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x51a2acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a2b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a2b4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x51A2B4u;
    SET_GPR_U32(ctx, 31, 0x51A2BCu);
    ctx->pc = 0x51A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A2B4u;
    // 0x51a2b8: 0xac400150  sw          $zero, 0x150($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x51A2B4u, 0x51A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A2BCu;
label_51a2bc:
    // 0x51a2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a2c0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x51a2c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x51a2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x51A2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A2C4u;
        // 0x51a2c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A2CCu;
    // 0x51a2cc: 0x0  nop
    ctx->pc = 0x51a2ccu;
    // NOP
    // 0x51a2d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x51a2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x51a2d4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x51a2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x51a2d8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x51a2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x51a2dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51a2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a2e0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x51a2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x51a2e4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x51a2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x51a2e8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x51a2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x51a2ec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x51a2ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a2f0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x51a2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x51a2f4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x51a2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x51a2f8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x51A2F8u;
    SET_GPR_U32(ctx, 31, 0x51A300u);
    ctx->pc = 0x51A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A2F8u;
    // 0x51a2fc: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x51A2F8u, 0x51A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A300u;
label_51a300:
    // 0x51a300: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x51a300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x51a304: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x51a304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x51a308: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x51a308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x51a30c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x51a30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x51a310: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x51a310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x51a314: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x51a314u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x51a318: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x51a318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x51a31c: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x51a31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51a320: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x51a320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51a324: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x51a324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51a328: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x51a328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51a32c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51A32Cu;
    {
        const bool branch_taken_0x51a32c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A32Cu;
        // 0x51a330: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a32c) {
            ctx->pc = 0x51A348u;
            goto label_51a348;
        }
    }
    ctx->pc = 0x51A334u;
    // 0x51a334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a338: 0x10820057  beq         $a0, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x51A338u;
    {
        const bool branch_taken_0x51a338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x51A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A338u;
        // 0x51a33c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a338) {
            ctx->pc = 0x51A498u;
            goto label_51a498;
        }
    }
    ctx->pc = 0x51A340u;
    // 0x51a340: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x51A340u;
    {
        const bool branch_taken_0x51a340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A340u;
        // 0x51a344: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a340) {
            ctx->pc = 0x51A560u;
            goto label_51a560;
        }
    }
    ctx->pc = 0x51A348u;
label_51a348:
    // 0x51a348: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x51a348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51a34c: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x51a34cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x51a350: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51a350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a354: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51a354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a358: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51A358u;
    SET_GPR_U32(ctx, 31, 0x51A360u);
    ctx->pc = 0x51A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A358u;
    // 0x51a35c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51A358u, 0x51A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A360u;
label_51a360:
    // 0x51a360: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x51A360u;
    SET_GPR_U32(ctx, 31, 0x51A368u);
    ctx->pc = 0x51A364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A360u;
    // 0x51a364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x51A360u, 0x51A368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A368u;
label_51a368:
    // 0x51a368: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x51a368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51a36c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51a36cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51a370: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51A370u;
    SET_GPR_U32(ctx, 31, 0x51A378u);
    ctx->pc = 0x51A374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A370u;
    // 0x51a374: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51A370u, 0x51A378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A378u;
label_51a378:
    // 0x51a378: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x51a378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x51a37c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x51a37cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x51a380: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51a380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a384: 0x0  nop
    ctx->pc = 0x51a384u;
    // NOP
    // 0x51a388: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x51a388u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51a38c: 0x0  nop
    ctx->pc = 0x51a38cu;
    // NOP
    // 0x51a390: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x51A390u;
    {
        const bool branch_taken_0x51a390 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A390u;
        // 0x51a394: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a390) {
            ctx->pc = 0x51A3F8u;
            goto label_51a3f8;
        }
    }
    ctx->pc = 0x51A398u;
    // 0x51a398: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x51a398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51a39c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51a39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a3a0: 0xae3001c8  sw          $s0, 0x1C8($s1)
    ctx->pc = 0x51a3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 16));
    // 0x51a3a4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51A3A4u;
    SET_GPR_U32(ctx, 31, 0x51A3ACu);
    ctx->pc = 0x51A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A3A4u;
    // 0x51a3a8: 0xac500008  sw          $s0, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51A3A4u, 0x51A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A3ACu;
label_51a3ac:
    // 0x51a3ac: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51a3b0: 0x24070026  addiu       $a3, $zero, 0x26
    ctx->pc = 0x51a3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x51a3b4: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51a3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51a3b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51a3b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a3bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a3bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a3c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a3c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a3c4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A3C4u;
    SET_GPR_U32(ctx, 31, 0x51A3CCu);
    ctx->pc = 0x51A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A3C4u;
    // 0x51a3c8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A3C4u, 0x51A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A3CCu;
label_51a3cc:
    // 0x51a3cc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x51a3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51a3d0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x51a3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51a3d4: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x51a3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51a3d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a3dc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x51a3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x51a3e0: 0xae220150  sw          $v0, 0x150($s1)
    ctx->pc = 0x51a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
    // 0x51a3e4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x51a3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x51a3e8: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x51a3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x51a3ec: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x51a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x51a3f0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x51A3F0u;
    {
        const bool branch_taken_0x51a3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A3F0u;
        // 0x51a3f4: 0xae200208  sw          $zero, 0x208($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a3f0) {
            ctx->pc = 0x51A558u;
            goto label_51a558;
        }
    }
    ctx->pc = 0x51A3F8u;
label_51a3f8:
    // 0x51a3f8: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x51a3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x51a3fc: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x51a3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x51a400: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x51a400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51a404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51a404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a408: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x51a408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51a40c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x51a40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x51a410: 0xc7ac0058  lwc1        $f12, 0x58($sp)
    ctx->pc = 0x51a410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51a414: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x51a414u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51a418: 0xc18bccc  jal         func_62F330
    ctx->pc = 0x51A418u;
    SET_GPR_U32(ctx, 31, 0x51A420u);
    ctx->pc = 0x51A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A418u;
    // 0x51a41c: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F330u, 0x51A418u, 0x51A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A420u;
label_51a420:
    // 0x51a420: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x51a420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51a424: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x51A424u;
    {
        const bool branch_taken_0x51a424 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A424u;
        // 0x51a428: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a424) {
            ctx->pc = 0x51A47Cu;
            goto label_51a47c;
        }
    }
    ctx->pc = 0x51A42Cu;
    // 0x51a42c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51a42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a430: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51A430u;
    SET_GPR_U32(ctx, 31, 0x51A438u);
    ctx->pc = 0x51A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A430u;
    // 0x51a434: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51A430u, 0x51A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A438u;
label_51a438:
    // 0x51a438: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x51A438u;
    SET_GPR_U32(ctx, 31, 0x51A440u);
    ctx->pc = 0x51A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A438u;
    // 0x51a43c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x51A438u, 0x51A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A440u;
label_51a440:
    // 0x51a440: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x51a440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x51a444: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51a444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51a448: 0x0  nop
    ctx->pc = 0x51a448u;
    // NOP
    // 0x51a44c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51a44cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51a450: 0x0  nop
    ctx->pc = 0x51a450u;
    // NOP
    // 0x51a454: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51A454u;
    {
        const bool branch_taken_0x51a454 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51a454) {
            ctx->pc = 0x51A458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51A454u;
            // 0x51a458: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51A45Cu;
            goto label_51a45c;
        }
    }
    ctx->pc = 0x51A45Cu;
label_51a45c:
    // 0x51a45c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x51a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51a460: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51A460u;
    {
        const bool branch_taken_0x51a460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A460u;
        // 0x51a464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a460) {
            ctx->pc = 0x51A480u;
            goto label_51a480;
        }
    }
    ctx->pc = 0x51A468u;
    // 0x51a468: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x51A468u;
    SET_GPR_U32(ctx, 31, 0x51A470u);
    ctx->pc = 0x51A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A468u;
    // 0x51a46c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x51A468u, 0x51A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A470u;
label_51a470:
    // 0x51a470: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51a470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a474: 0x14430039  bne         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x51A474u;
    {
        const bool branch_taken_0x51a474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A474u;
        // 0x51a478: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a474) {
            ctx->pc = 0x51A55Cu;
            goto label_51a55c;
        }
    }
    ctx->pc = 0x51A47Cu;
label_51a47c:
    // 0x51a47c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51a47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_51a480:
    // 0x51a480: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51a480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a484: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51a484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a488: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51A488u;
    SET_GPR_U32(ctx, 31, 0x51A490u);
    ctx->pc = 0x51A48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A488u;
    // 0x51a48c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51A488u, 0x51A490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A490u;
label_51a490:
    // 0x51a490: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x51A490u;
    {
        const bool branch_taken_0x51a490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A490u;
        // 0x51a494: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a490) {
            ctx->pc = 0x51A55Cu;
            goto label_51a55c;
        }
    }
    ctx->pc = 0x51A498u;
label_51a498:
    // 0x51a498: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51a498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51a49c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x51a49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x51a4a0: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x51A4A0u;
    {
        const bool branch_taken_0x51a4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51a4a0) {
            ctx->pc = 0x51A4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51A4A0u;
            // 0x51a4a4: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51A518u;
            goto label_51a518;
        }
    }
    ctx->pc = 0x51A4A8u;
    // 0x51a4a8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x51A4A8u;
    SET_GPR_U32(ctx, 31, 0x51A4B0u);
    ctx->pc = 0x51A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A4A8u;
    // 0x51a4ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x51A4A8u, 0x51A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A4B0u;
label_51a4b0:
    // 0x51a4b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51a4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a4b4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x51A4B4u;
    {
        const bool branch_taken_0x51a4b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A4B4u;
        // 0x51a4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a4b4) {
            ctx->pc = 0x51A504u;
            goto label_51a504;
        }
    }
    ctx->pc = 0x51A4BCu;
    // 0x51a4bc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x51a4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x51a4c0: 0xc147406  jal         func_51D018
    ctx->pc = 0x51A4C0u;
    SET_GPR_U32(ctx, 31, 0x51A4C8u);
    ctx->pc = 0x51A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A4C0u;
    // 0x51a4c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x51A4C0u, 0x51A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A4C8u;
label_51a4c8:
    // 0x51a4c8: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x51a4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51a4cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51a4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a4d0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x51a4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51a4d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51a4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a4d8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x51a4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51a4dc: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x51a4dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51a4e0: 0xc147514  jal         func_51D450
    ctx->pc = 0x51A4E0u;
    SET_GPR_U32(ctx, 31, 0x51A4E8u);
    ctx->pc = 0x51A4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A4E0u;
    // 0x51a4e4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x51A4E0u, 0x51A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A4E8u;
label_51a4e8:
    // 0x51a4e8: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x51a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x51a4ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51a4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a4f0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x51a4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x51a4f4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x51a4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51a4f8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x51a4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x51a4fc: 0xc148036  jal         func_5200D8
    ctx->pc = 0x51A4FCu;
    SET_GPR_U32(ctx, 31, 0x51A504u);
    ctx->pc = 0x51A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A4FCu;
    // 0x51a500: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x51A4FCu, 0x51A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A504u;
label_51a504:
    // 0x51a504: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51a504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51a508: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x51a508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51a50c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51a50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51a510: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51a510u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51a514: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x51a514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_51a518:
    // 0x51a518: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51a518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51a51c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51A51Cu;
    {
        const bool branch_taken_0x51a51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A51Cu;
        // 0x51a520: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a51c) {
            ctx->pc = 0x51A558u;
            goto label_51a558;
        }
    }
    ctx->pc = 0x51A524u;
    // 0x51a524: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51a524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51a528: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51a528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51a52c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51a52cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51a530: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x51a530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51a534: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51a534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51a538: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a53c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a540: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51a540u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a544: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51a544u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51a548: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A548u;
    SET_GPR_U32(ctx, 31, 0x51A550u);
    ctx->pc = 0x51A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A548u;
    // 0x51a54c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A548u, 0x51A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A550u;
label_51a550:
    // 0x51a550: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x51a550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x51a554: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x51a554u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_51a558:
    // 0x51a558: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x51a558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_51a55c:
    // 0x51a55c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x51a55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_51a560:
    // 0x51a560: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x51a560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x51a564: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x51a564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51a568: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x51a568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x51a56c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x51a56cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51a570: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x51a570u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51a574: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x51a574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51a578: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x51a578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51a57c: 0x3e00008  jr          $ra
    ctx->pc = 0x51A57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A57Cu;
        // 0x51a580: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A584u;
    // 0x51a584: 0x0  nop
    ctx->pc = 0x51a584u;
    // NOP
}
