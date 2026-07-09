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

// Function: sub_0046CF10
// Address: 0x46cf10 - 0x46d0e0
void sub_0046CF10_0x46cf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046CF10_0x46cf10");
#endif

    switch (ctx->pc) {
        case 0x46cf34u: goto label_46cf34;
        case 0x46cf3cu: goto label_46cf3c;
        case 0x46cfc4u: goto label_46cfc4;
        case 0x46d008u: goto label_46d008;
        case 0x46d010u: goto label_46d010;
        case 0x46d018u: goto label_46d018;
        case 0x46d04cu: goto label_46d04c;
        case 0x46d054u: goto label_46d054;
        case 0x46d05cu: goto label_46d05c;
        case 0x46d064u: goto label_46d064;
        case 0x46d07cu: goto label_46d07c;
        case 0x46d084u: goto label_46d084;
        case 0x46d098u: goto label_46d098;
        case 0x46d0a0u: goto label_46d0a0;
        case 0x46d0b4u: goto label_46d0b4;
        case 0x46d0bcu: goto label_46d0bc;
        default: break;
    }

    ctx->pc = 0x46cf10u;

    // 0x46cf10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x46cf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x46cf14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46cf14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cf18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46cf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x46cf1c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x46cf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x46cf20: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x46cf20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x46cf24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x46cf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x46cf28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x46cf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x46cf2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46CF2Cu;
    SET_GPR_U32(ctx, 31, 0x46CF34u);
    ctx->pc = 0x46CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CF2Cu;
    // 0x46cf30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46CF2Cu, 0x46CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CF34u;
label_46cf34:
    // 0x46cf34: 0xc11b12c  jal         func_46C4B0
    ctx->pc = 0x46CF34u;
    SET_GPR_U32(ctx, 31, 0x46CF3Cu);
    ctx->pc = 0x46CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CF34u;
    // 0x46cf38: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C4B0u, 0x46CF34u, 0x46CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CF3Cu;
label_46cf3c:
    // 0x46cf3c: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x46cf3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x46cf40: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x46cf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46cf44: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x46cf44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x46cf48: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x46cf48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46cf4c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x46CF4Cu;
    {
        const bool branch_taken_0x46cf4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CF4Cu;
        // 0x46cf50: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cf4c) {
            ctx->pc = 0x46CF74u;
            goto label_46cf74;
        }
    }
    ctx->pc = 0x46CF54u;
    // 0x46cf54: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x46cf54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46cf58: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x46cf58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x46cf5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46cf5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46cf60: 0x0  nop
    ctx->pc = 0x46cf60u;
    // NOP
    // 0x46cf64: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x46cf64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x46cf68: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x46cf68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x46cf6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x46CF6Cu;
    {
        const bool branch_taken_0x46cf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CF6Cu;
        // 0x46cf70: 0xc6010010  lwc1        $f1, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cf6c) {
            ctx->pc = 0x46CF8Cu;
            goto label_46cf8c;
        }
    }
    ctx->pc = 0x46CF74u;
label_46cf74:
    // 0x46cf74: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x46cf74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46cf78: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x46cf78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x46cf7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46cf7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46cf80: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x46cf80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x46cf84: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x46cf84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46cf88: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x46cf88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_46cf8c:
    // 0x46cf8c: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x46cf8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x46cf90: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x46cf90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x46cf94: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46cf94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46cf98: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x46cf98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x46cf9c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x46cf9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x46cfa0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46cfa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46cfa4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46cfa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46cfa8: 0x24843560  addiu       $a0, $a0, 0x3560
    ctx->pc = 0x46cfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    // 0x46cfac: 0x3c01437a  lui         $at, 0x437A
    ctx->pc = 0x46cfacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17274 << 16));
    // 0x46cfb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46cfb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46cfb4: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x46cfb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x46cfb8: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x46cfb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x46cfbc: 0xc11ae84  jal         func_46BA10
    ctx->pc = 0x46CFBCu;
    SET_GPR_U32(ctx, 31, 0x46CFC4u);
    ctx->pc = 0x46CFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CFBCu;
    // 0x46cfc0: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA10u, 0x46CFBCu, 0x46CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CFC4u;
label_46cfc4:
    // 0x46cfc4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x46cfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46cfc8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x46CFC8u;
    {
        const bool branch_taken_0x46cfc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x46CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CFC8u;
        // 0x46cfcc: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cfc8) {
            ctx->pc = 0x46CFECu;
            goto label_46cfec;
        }
    }
    ctx->pc = 0x46CFD0u;
    // 0x46cfd0: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x46cfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46cfd4: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x46cfd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x46cfd8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x46cfd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x46cfdc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46cfdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46cfe0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x46cfe0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x46cfe4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46CFE4u;
    {
        const bool branch_taken_0x46cfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CFE4u;
        // 0x46cfe8: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cfe4) {
            ctx->pc = 0x46CFF8u;
            goto label_46cff8;
        }
    }
    ctx->pc = 0x46CFECu;
label_46cfec:
    // 0x46cfec: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x46cfecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46cff0: 0x0  nop
    ctx->pc = 0x46cff0u;
    // NOP
    // 0x46cff4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x46cff4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_46cff8:
    // 0x46cff8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x46cff8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x46cffc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46cffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d000: 0xc11b1f8  jal         func_46C7E0
    ctx->pc = 0x46D000u;
    SET_GPR_U32(ctx, 31, 0x46D008u);
    ctx->pc = 0x46D004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D000u;
    // 0x46d004: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C7E0u, 0x46D000u, 0x46D008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D008u;
label_46d008:
    // 0x46d008: 0xc11b170  jal         func_46C5C0
    ctx->pc = 0x46D008u;
    SET_GPR_U32(ctx, 31, 0x46D010u);
    ctx->pc = 0x46D00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D008u;
    // 0x46d00c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C5C0u, 0x46D008u, 0x46D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D010u;
label_46d010:
    // 0x46d010: 0xc11b1be  jal         func_46C6F8
    ctx->pc = 0x46D010u;
    SET_GPR_U32(ctx, 31, 0x46D018u);
    ctx->pc = 0x46D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D010u;
    // 0x46d014: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C6F8u, 0x46D010u, 0x46D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D018u;
label_46d018:
    // 0x46d018: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x46D018u;
    {
        const bool branch_taken_0x46d018 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D018u;
        // 0x46d01c: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d018) {
            ctx->pc = 0x46D030u;
            goto label_46d030;
        }
    }
    ctx->pc = 0x46D020u;
    // 0x46d020: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x46d020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46d024: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x46d024u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x46d028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x46D028u;
    {
        const bool branch_taken_0x46d028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D028u;
        // 0x46d02c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d028) {
            ctx->pc = 0x46D040u;
            goto label_46d040;
        }
    }
    ctx->pc = 0x46D030u;
label_46d030:
    // 0x46d030: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x46d030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46d034: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x46d034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46d038: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x46d038u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x46d03c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x46d03cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_46d040:
    // 0x46d040: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x46d040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d044: 0xc11b1f8  jal         func_46C7E0
    ctx->pc = 0x46D044u;
    SET_GPR_U32(ctx, 31, 0x46D04Cu);
    ctx->pc = 0x46D048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D044u;
    // 0x46d048: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C7E0u, 0x46D044u, 0x46D04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D04Cu;
label_46d04c:
    // 0x46d04c: 0xc11b170  jal         func_46C5C0
    ctx->pc = 0x46D04Cu;
    SET_GPR_U32(ctx, 31, 0x46D054u);
    ctx->pc = 0x46D050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D04Cu;
    // 0x46d050: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C5C0u, 0x46D04Cu, 0x46D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D054u;
label_46d054:
    // 0x46d054: 0xc11b1be  jal         func_46C6F8
    ctx->pc = 0x46D054u;
    SET_GPR_U32(ctx, 31, 0x46D05Cu);
    ctx->pc = 0x46D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D054u;
    // 0x46d058: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C6F8u, 0x46D054u, 0x46D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D05Cu;
label_46d05c:
    // 0x46d05c: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x46D05Cu;
    SET_GPR_U32(ctx, 31, 0x46D064u);
    ctx->pc = 0x46D060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D05Cu;
    // 0x46d060: 0x3c100047  lui         $s0, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)71 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x46D05Cu, 0x46D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D064u;
label_46d064:
    // 0x46d064: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46d064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d068: 0x2610c388  addiu       $s0, $s0, -0x3C78
    ctx->pc = 0x46d068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951816));
    // 0x46d06c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46d06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46d070: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x46d070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d074: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x46D074u;
    SET_GPR_U32(ctx, 31, 0x46D07Cu);
    ctx->pc = 0x46D078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D074u;
    // 0x46d078: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x46D074u, 0x46D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D07Cu;
label_46d07c:
    // 0x46d07c: 0xc1ba5a2  jal         func_6E9688
    ctx->pc = 0x46D07Cu;
    SET_GPR_U32(ctx, 31, 0x46D084u);
    ctx->pc = 0x6E9688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9688u, 0x46D07Cu, 0x46D084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D084u;
label_46d084:
    // 0x46d084: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x46d084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46d088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d08c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46d08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46d090: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x46D090u;
    SET_GPR_U32(ctx, 31, 0x46D098u);
    ctx->pc = 0x46D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D090u;
    // 0x46d094: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x46D090u, 0x46D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D098u;
label_46d098:
    // 0x46d098: 0xc1ba5a4  jal         func_6E9690
    ctx->pc = 0x46D098u;
    SET_GPR_U32(ctx, 31, 0x46D0A0u);
    ctx->pc = 0x6E9690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9690u, 0x46D098u, 0x46D0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D0A0u;
label_46d0a0:
    // 0x46d0a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x46d0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d0a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46d0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d0a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46d0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46d0ac: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x46D0ACu;
    SET_GPR_U32(ctx, 31, 0x46D0B4u);
    ctx->pc = 0x46D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D0ACu;
    // 0x46d0b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x46D0ACu, 0x46D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D0B4u;
label_46d0b4:
    // 0x46d0b4: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x46D0B4u;
    SET_GPR_U32(ctx, 31, 0x46D0BCu);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x46D0B4u, 0x46D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D0BCu;
label_46d0bc:
    // 0x46d0bc: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x46d0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x46d0c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46d0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46d0c4: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x46d0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x46d0c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x46d0c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46d0cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46d0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46d0d0: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x46d0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x46d0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x46D0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D0D4u;
        // 0x46d0d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D0DCu;
    // 0x46d0dc: 0x0  nop
    ctx->pc = 0x46d0dcu;
    // NOP
}
