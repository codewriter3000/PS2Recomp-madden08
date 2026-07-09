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

// Function: FUN_004dda28
// Address: 0x4dda28 - 0x4dde38
void FUN_004dda28_0x4dda28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004dda28_0x4dda28");
#endif

    switch (ctx->pc) {
        case 0x4dda84u: goto label_4dda84;
        case 0x4ddaa4u: goto label_4ddaa4;
        case 0x4ddaacu: goto label_4ddaac;
        case 0x4ddad8u: goto label_4ddad8;
        case 0x4ddae0u: goto label_4ddae0;
        case 0x4ddb24u: goto label_4ddb24;
        case 0x4ddb38u: goto label_4ddb38;
        case 0x4ddbe8u: goto label_4ddbe8;
        case 0x4ddbf4u: goto label_4ddbf4;
        case 0x4ddc00u: goto label_4ddc00;
        case 0x4ddc2cu: goto label_4ddc2c;
        case 0x4ddc40u: goto label_4ddc40;
        case 0x4ddc48u: goto label_4ddc48;
        case 0x4ddca4u: goto label_4ddca4;
        case 0x4ddcc0u: goto label_4ddcc0;
        case 0x4ddcd4u: goto label_4ddcd4;
        case 0x4ddd1cu: goto label_4ddd1c;
        case 0x4ddda8u: goto label_4ddda8;
        case 0x4dddb0u: goto label_4dddb0;
        case 0x4dddd8u: goto label_4dddd8;
        case 0x4dddf8u: goto label_4dddf8;
        default: break;
    }

    ctx->pc = 0x4dda28u;

    // 0x4dda28: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4dda28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4dda2c: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x4dda2cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x4dda30: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4dda30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4dda34: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4dda34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4dda38: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4dda38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dda3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dda3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dda40: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4dda40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4dda44: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4dda44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dda48: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4dda48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4dda4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4dda4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dda50: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4dda50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4dda54: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4dda54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dda58: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4dda58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4dda5c: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x4dda5cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4dda60: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x4dda60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4dda64: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4dda64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4dda68: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4dda68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4dda6c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4dda6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4dda70: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4dda70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4dda74: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x4dda74u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x4dda78: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x4dda78u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4dda7c: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x4DDA7Cu;
    SET_GPR_U32(ctx, 31, 0x4DDA84u);
    ctx->pc = 0x4DDA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDA7Cu;
    // 0x4dda80: 0xe7b50020  swc1        $f21, 0x20($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4DDA7Cu, 0x4DDA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDA84u;
label_4dda84:
    // 0x4dda84: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4dda84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4dda88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4dda88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dda8c: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4DDA8Cu;
    {
        const bool branch_taken_0x4dda8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDA8Cu;
        // 0x4dda90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dda8c) {
            ctx->pc = 0x4DDB08u;
            goto label_4ddb08;
        }
    }
    ctx->pc = 0x4DDA94u;
    // 0x4dda94: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x4dda94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4dda98: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4dda98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4dda9c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DDA9Cu;
    SET_GPR_U32(ctx, 31, 0x4DDAA4u);
    ctx->pc = 0x4DDAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDA9Cu;
    // 0x4ddaa0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DDA9Cu, 0x4DDAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDAA4u;
label_4ddaa4:
    // 0x4ddaa4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DDAA4u;
    SET_GPR_U32(ctx, 31, 0x4DDAACu);
    ctx->pc = 0x4DDAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDAA4u;
    // 0x4ddaa8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DDAA4u, 0x4DDAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDAACu;
label_4ddaac:
    // 0x4ddaac: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4ddaacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4ddab0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ddab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ddab4: 0x0  nop
    ctx->pc = 0x4ddab4u;
    // NOP
    // 0x4ddab8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4ddab8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ddabc: 0x0  nop
    ctx->pc = 0x4ddabcu;
    // NOP
    // 0x4ddac0: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x4DDAC0u;
    {
        const bool branch_taken_0x4ddac0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DDAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDAC0u;
        // 0x4ddac4: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddac0) {
            ctx->pc = 0x4DDB0Cu;
            goto label_4ddb0c;
        }
    }
    ctx->pc = 0x4DDAC8u;
    // 0x4ddac8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ddac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddacc: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x4ddaccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4ddad0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DDAD0u;
    SET_GPR_U32(ctx, 31, 0x4DDAD8u);
    ctx->pc = 0x4DDAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDAD0u;
    // 0x4ddad4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DDAD0u, 0x4DDAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDAD8u;
label_4ddad8:
    // 0x4ddad8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4DDAD8u;
    SET_GPR_U32(ctx, 31, 0x4DDAE0u);
    ctx->pc = 0x4DDADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDAD8u;
    // 0x4ddadc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4DDAD8u, 0x4DDAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDAE0u;
label_4ddae0:
    // 0x4ddae0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4ddae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4ddae4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ddae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ddae8: 0x92050b30  lbu         $a1, 0xB30($s0)
    ctx->pc = 0x4ddae8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4ddaec: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x4ddaecu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ddaf0: 0x28a20010  slti        $v0, $a1, 0x10
    ctx->pc = 0x4ddaf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x4ddaf4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DDAF4u;
    {
        const bool branch_taken_0x4ddaf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DDAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDAF4u;
        // 0x4ddaf8: 0x4615a529  min.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddaf4) {
            ctx->pc = 0x4DDB08u;
            goto label_4ddb08;
        }
    }
    ctx->pc = 0x4DDAFCu;
    // 0x4ddafc: 0x28a2000d  slti        $v0, $a1, 0xD
    ctx->pc = 0x4ddafcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x4ddb00: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4DDB00u;
    {
        const bool branch_taken_0x4ddb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ddb00) {
            ctx->pc = 0x4DDB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DDB00u;
            // 0x4ddb04: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DDB08u;
            goto label_4ddb08;
        }
    }
    ctx->pc = 0x4DDB08u;
label_4ddb08:
    // 0x4ddb08: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4ddb08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4ddb0c:
    // 0x4ddb0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ddb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddb10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4ddb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddb14: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4ddb14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4ddb18: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4ddb18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ddb1c: 0xc1375ce  jal         func_4DD738
    ctx->pc = 0x4DDB1Cu;
    SET_GPR_U32(ctx, 31, 0x4DDB24u);
    ctx->pc = 0x4DDB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDB1Cu;
    // 0x4ddb20: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DD738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DD738u, 0x4DDB1Cu, 0x4DDB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDB24u;
label_4ddb24:
    // 0x4ddb24: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4ddb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4ddb28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ddb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddb2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ddb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddb30: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DDB30u;
    SET_GPR_U32(ctx, 31, 0x4DDB38u);
    ctx->pc = 0x4DDB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDB30u;
    // 0x4ddb34: 0x90650001  lbu         $a1, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DDB30u, 0x4DDB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDB38u;
label_4ddb38:
    // 0x4ddb38: 0x56000057  bnel        $s0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x4DDB38u;
    {
        const bool branch_taken_0x4ddb38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ddb38) {
            ctx->pc = 0x4DDB3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DDB38u;
            // 0x4ddb3c: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DDC98u;
            goto label_4ddc98;
        }
    }
    ctx->pc = 0x4DDB40u;
    // 0x4ddb40: 0x262201b0  addiu       $v0, $s1, 0x1B0
    ctx->pc = 0x4ddb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4ddb44: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4ddb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ddb48: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x4ddb48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ddb4c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4ddb4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4ddb50: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ddb50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ddb54: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ddb54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ddb58: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ddb58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ddb5c: 0x0  nop
    ctx->pc = 0x4ddb5cu;
    // NOP
    // 0x4ddb60: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x4DDB60u;
    {
        const bool branch_taken_0x4ddb60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DDB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDB60u;
        // 0x4ddb64: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddb60) {
            ctx->pc = 0x4DDC94u;
            goto label_4ddc94;
        }
    }
    ctx->pc = 0x4DDB68u;
    // 0x4ddb68: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x4ddb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ddb6c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4ddb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ddb70: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x4ddb70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x4ddb74: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ddb74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ddb78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ddb78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ddb7c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4ddb7cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4ddb80: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ddb80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ddb84: 0x0  nop
    ctx->pc = 0x4ddb84u;
    // NOP
    // 0x4ddb88: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x4DDB88u;
    {
        const bool branch_taken_0x4ddb88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DDB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDB88u;
        // 0x4ddb8c: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddb88) {
            ctx->pc = 0x4DDC94u;
            goto label_4ddc94;
        }
    }
    ctx->pc = 0x4DDB90u;
    // 0x4ddb90: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ddb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ddb94: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ddb94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ddb98: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ddb98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ddb9c: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x4ddb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ddba0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4ddba0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4ddba4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4ddba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4ddba8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ddba8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ddbac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ddbacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ddbb0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4ddbb0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4ddbb4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ddbb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ddbb8: 0x0  nop
    ctx->pc = 0x4ddbb8u;
    // NOP
    // 0x4ddbbc: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x4DDBBCu;
    {
        const bool branch_taken_0x4ddbbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DDBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDBBCu;
        // 0x4ddbc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddbbc) {
            ctx->pc = 0x4DDC80u;
            goto label_4ddc80;
        }
    }
    ctx->pc = 0x4DDBC4u;
    // 0x4ddbc4: 0x12a0002f  beqz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x4DDBC4u;
    {
        const bool branch_taken_0x4ddbc4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDBC4u;
        // 0x4ddbc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddbc4) {
            ctx->pc = 0x4DDC84u;
            goto label_4ddc84;
        }
    }
    ctx->pc = 0x4DDBCCu;
    // 0x4ddbcc: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4ddbccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4ddbd0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4ddbd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4ddbd4: 0x46001d86  mov.s       $f22, $f3
    ctx->pc = 0x4ddbd4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[3]);
    // 0x4ddbd8: 0x46001546  mov.s       $f21, $f2
    ctx->pc = 0x4ddbd8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[2]);
    // 0x4ddbdc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4ddbdcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ddbe0: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4ddbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4ddbe4: 0x0  nop
    ctx->pc = 0x4ddbe4u;
    // NOP
label_4ddbe8:
    // 0x4ddbe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ddbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddbec: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DDBECu;
    SET_GPR_U32(ctx, 31, 0x4DDBF4u);
    ctx->pc = 0x4DDBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDBECu;
    // 0x4ddbf0: 0x90450001  lbu         $a1, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DDBECu, 0x4DDBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDBF4u;
label_4ddbf4:
    // 0x4ddbf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ddbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddbf8: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4DDBF8u;
    SET_GPR_U32(ctx, 31, 0x4DDC00u);
    ctx->pc = 0x4DDBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDBF8u;
    // 0x4ddbfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4DDBF8u, 0x4DDC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDC00u;
label_4ddc00:
    // 0x4ddc00: 0x10510019  beq         $v0, $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4DDC00u;
    {
        const bool branch_taken_0x4ddc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4DDC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDC00u;
        // 0x4ddc04: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddc00) {
            ctx->pc = 0x4DDC68u;
            goto label_4ddc68;
        }
    }
    ctx->pc = 0x4DDC08u;
    // 0x4ddc08: 0xc44101cc  lwc1        $f1, 0x1CC($v0)
    ctx->pc = 0x4ddc08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ddc0c: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x4ddc0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x4ddc10: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4ddc10u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4ddc14: 0x4601a836  c.le.s      $f21, $f1
    ctx->pc = 0x4ddc14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ddc18: 0x0  nop
    ctx->pc = 0x4ddc18u;
    // NOP
    // 0x4ddc1c: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x4DDC1Cu;
    {
        const bool branch_taken_0x4ddc1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ddc1c) {
            ctx->pc = 0x4DDC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DDC1Cu;
            // 0x4ddc20: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DDC6Cu;
            goto label_4ddc6c;
        }
    }
    ctx->pc = 0x4DDC24u;
    // 0x4ddc24: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x4DDC24u;
    SET_GPR_U32(ctx, 31, 0x4DDC2Cu);
    ctx->pc = 0x4DDC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDC24u;
    // 0x4ddc28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4DDC24u, 0x4DDC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDC2Cu;
label_4ddc2c:
    // 0x4ddc2c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4DDC2Cu;
    {
        const bool branch_taken_0x4ddc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DDC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDC2Cu;
        // 0x4ddc30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddc2c) {
            ctx->pc = 0x4DDC68u;
            goto label_4ddc68;
        }
    }
    ctx->pc = 0x4DDC34u;
    // 0x4ddc34: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x4ddc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4ddc38: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DDC38u;
    SET_GPR_U32(ctx, 31, 0x4DDC40u);
    ctx->pc = 0x4DDC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDC38u;
    // 0x4ddc3c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DDC38u, 0x4DDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDC40u;
label_4ddc40:
    // 0x4ddc40: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DDC40u;
    SET_GPR_U32(ctx, 31, 0x4DDC48u);
    ctx->pc = 0x4DDC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDC40u;
    // 0x4ddc44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DDC40u, 0x4DDC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDC48u;
label_4ddc48:
    // 0x4ddc48: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x4ddc48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ddc4c: 0x0  nop
    ctx->pc = 0x4ddc4cu;
    // NOP
    // 0x4ddc50: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4DDC50u;
    {
        const bool branch_taken_0x4ddc50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ddc50) {
            ctx->pc = 0x4DDC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DDC50u;
            // 0x4ddc54: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DDC6Cu;
            goto label_4ddc6c;
        }
    }
    ctx->pc = 0x4DDC58u;
    // 0x4ddc58: 0x56800009  bnel        $s4, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DDC58u;
    {
        const bool branch_taken_0x4ddc58 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ddc58) {
            ctx->pc = 0x4DDC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DDC58u;
            // 0x4ddc5c: 0xa2970000  sb          $s7, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DDC80u;
            goto label_4ddc80;
        }
    }
    ctx->pc = 0x4DDC60u;
    // 0x4ddc60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4DDC60u;
    {
        const bool branch_taken_0x4ddc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DDC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDC60u;
        // 0x4ddc64: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddc60) {
            ctx->pc = 0x4DDC84u;
            goto label_4ddc84;
        }
    }
    ctx->pc = 0x4DDC68u;
label_4ddc68:
    // 0x4ddc68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4ddc68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4ddc6c:
    // 0x4ddc6c: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x4ddc6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x4ddc70: 0x5440ffdd  bnel        $v0, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x4DDC70u;
    {
        const bool branch_taken_0x4ddc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ddc70) {
            ctx->pc = 0x4DDC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DDC70u;
            // 0x4ddc74: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DDBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ddbe8;
        }
    }
    ctx->pc = 0x4DDC78u;
    // 0x4ddc78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DDC78u;
    {
        const bool branch_taken_0x4ddc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ddc78) {
            ctx->pc = 0x4DDC84u;
            goto label_4ddc84;
        }
    }
    ctx->pc = 0x4DDC80u;
label_4ddc80:
    // 0x4ddc80: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4ddc80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ddc84:
    // 0x4ddc84: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DDC84u;
    {
        const bool branch_taken_0x4ddc84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ddc84) {
            ctx->pc = 0x4DDC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DDC84u;
            // 0x4ddc88: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DDC98u;
            goto label_4ddc98;
        }
    }
    ctx->pc = 0x4DDC8Cu;
    // 0x4ddc8c: 0x3c0143fa  lui         $at, 0x43FA
    ctx->pc = 0x4ddc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17402 << 16));
    // 0x4ddc90: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ddc90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4ddc94:
    // 0x4ddc94: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4ddc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_4ddc98:
    // 0x4ddc98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ddc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddc9c: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DDC9Cu;
    SET_GPR_U32(ctx, 31, 0x4DDCA4u);
    ctx->pc = 0x4DDCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDC9Cu;
    // 0x4ddca0: 0x90450001  lbu         $a1, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DDC9Cu, 0x4DDCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDCA4u;
label_4ddca4:
    // 0x4ddca4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4ddca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ddca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ddca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddcac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ddcacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddcb0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4ddcb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4ddcb4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4ddcb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ddcb8: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4DDCB8u;
    SET_GPR_U32(ctx, 31, 0x4DDCC0u);
    ctx->pc = 0x4DDCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDCB8u;
    // 0x4ddcbc: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4DDCB8u, 0x4DDCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDCC0u;
label_4ddcc0:
    // 0x4ddcc0: 0x54510010  bnel        $v0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4DDCC0u;
    {
        const bool branch_taken_0x4ddcc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4ddcc0) {
            ctx->pc = 0x4DDCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DDCC0u;
            // 0x4ddcc4: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DDD04u;
            goto label_4ddd04;
        }
    }
    ctx->pc = 0x4DDCC8u;
    // 0x4ddcc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4ddcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ddccc: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4DDCCCu;
    SET_GPR_U32(ctx, 31, 0x4DDCD4u);
    ctx->pc = 0x4DDCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDCCCu;
    // 0x4ddcd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4DDCCCu, 0x4DDCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDCD4u;
label_4ddcd4:
    // 0x4ddcd4: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x4ddcd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ddcd8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4ddcd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ddcdc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4ddcdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4ddce0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ddce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ddce4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4ddce4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4ddce8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4ddce8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ddcec: 0x0  nop
    ctx->pc = 0x4ddcecu;
    // NOP
    // 0x4ddcf0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DDCF0u;
    {
        const bool branch_taken_0x4ddcf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDCF0u;
        // 0x4ddcf4: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddcf0) {
            ctx->pc = 0x4DDCFCu;
            goto label_4ddcfc;
        }
    }
    ctx->pc = 0x4DDCF8u;
    // 0x4ddcf8: 0x46140829  min.s       $f0, $f1, $f20
    ctx->pc = 0x4ddcf8u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[20]);
label_4ddcfc:
    // 0x4ddcfc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4ddcfcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4ddd00: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4ddd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4ddd04:
    // 0x4ddd04: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4ddd04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4ddd08: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4ddd08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4ddd0c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4ddd0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4ddd10: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4ddd10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ddd14: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DDD14u;
    SET_GPR_U32(ctx, 31, 0x4DDD1Cu);
    ctx->pc = 0x4DDD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDD14u;
    // 0x4ddd18: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DDD14u, 0x4DDD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDD1Cu;
label_4ddd1c:
    // 0x4ddd1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4ddd1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddd20: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x4ddd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x4ddd24: 0x344271c6  ori         $v0, $v0, 0x71C6
    ctx->pc = 0x4ddd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29126);
    // 0x4ddd28: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4ddd28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4ddd2c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4DDD2Cu;
    {
        const bool branch_taken_0x4ddd2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ddd2c) {
            ctx->pc = 0x4DDD64u;
            goto label_4ddd64;
        }
    }
    ctx->pc = 0x4DDD34u;
    // 0x4ddd34: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4ddd34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ddd38: 0x0  nop
    ctx->pc = 0x4ddd38u;
    // NOP
    // 0x4ddd3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ddd3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ddd40: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x4ddd40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x4ddd44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ddd44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ddd48: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x4ddd48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x4ddd4c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ddd4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ddd50: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4ddd50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4ddd54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ddd54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ddd58: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ddd58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ddd5c: 0x46001d01  sub.s       $f20, $f3, $f0
    ctx->pc = 0x4ddd5cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x4ddd60: 0x4601a529  min.s       $f20, $f20, $f1
    ctx->pc = 0x4ddd60u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
label_4ddd64:
    // 0x4ddd64: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4ddd64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4ddd68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ddd68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ddd6c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4ddd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ddd70: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x4ddd70u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x4ddd74: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4ddd74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ddd78: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4ddd78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4ddd7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ddd7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ddd80: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x4ddd80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x4ddd84: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ddd84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ddd88: 0x0  nop
    ctx->pc = 0x4ddd88u;
    // NOP
    // 0x4ddd8c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4DDD8Cu;
    {
        const bool branch_taken_0x4ddd8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DDD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDD8Cu;
        // 0x4ddd90: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddd8c) {
            ctx->pc = 0x4DDDC8u;
            goto label_4dddc8;
        }
    }
    ctx->pc = 0x4DDD94u;
    // 0x4ddd94: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4ddd94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ddd98: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4ddd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4ddd9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ddd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddda0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DDDA0u;
    SET_GPR_U32(ctx, 31, 0x4DDDA8u);
    ctx->pc = 0x4DDDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDDA0u;
    // 0x4ddda4: 0x266601b0  addiu       $a2, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DDDA0u, 0x4DDDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDDA8u;
label_4ddda8:
    // 0x4ddda8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4DDDA8u;
    SET_GPR_U32(ctx, 31, 0x4DDDB0u);
    ctx->pc = 0x4DDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDDA8u;
    // 0x4dddac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4DDDA8u, 0x4DDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDDB0u;
label_4dddb0:
    // 0x4dddb0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4dddb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4dddb4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dddb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dddb8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4dddb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dddbc: 0x46020502  mul.s       $f20, $f0, $f2
    ctx->pc = 0x4dddbcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4dddc0: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x4dddc0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x4dddc4: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x4dddc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_4dddc8:
    // 0x4dddc8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4dddc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4dddcc: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x4dddccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x4dddd0: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4DDDD0u;
    SET_GPR_U32(ctx, 31, 0x4DDDD8u);
    ctx->pc = 0x4DDDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDDD0u;
    // 0x4dddd4: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4DDDD0u, 0x4DDDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDDD8u;
label_4dddd8:
    // 0x4dddd8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DDDD8u;
    {
        const bool branch_taken_0x4dddd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DDDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDDD8u;
        // 0x4ddddc: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dddd8) {
            ctx->pc = 0x4DDDFCu;
            goto label_4dddfc;
        }
    }
    ctx->pc = 0x4DDDE0u;
    // 0x4ddde0: 0x9262016d  lbu         $v0, 0x16D($s3)
    ctx->pc = 0x4ddde0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 365)));
    // 0x4ddde4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DDDE4u;
    {
        const bool branch_taken_0x4ddde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DDDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDDE4u;
        // 0x4ddde8: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddde4) {
            ctx->pc = 0x4DDDFCu;
            goto label_4dddfc;
        }
    }
    ctx->pc = 0x4DDDECu;
    // 0x4dddec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4dddecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dddf0: 0xc18c57a  jal         func_6315E8
    ctx->pc = 0x4DDDF0u;
    SET_GPR_U32(ctx, 31, 0x4DDDF8u);
    ctx->pc = 0x4DDDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDDF0u;
    // 0x4dddf4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6315E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6315E8u, 0x4DDDF0u, 0x4DDDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDDF8u;
label_4dddf8:
    // 0x4dddf8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4dddf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4dddfc:
    // 0x4dddfc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4dddfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4dde00: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4dde00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4dde04: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4dde04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4dde08: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4dde08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4dde0c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4dde0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4dde10: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4dde10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dde14: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4dde14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4dde18: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4dde18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dde1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4dde1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4dde20: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x4dde20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4dde24: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x4dde24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4dde28: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x4dde28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4dde2c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4dde2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4dde30: 0x3e00008  jr          $ra
    ctx->pc = 0x4DDE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DDE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDE30u;
        // 0x4dde34: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DDE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DDE38u;
}
