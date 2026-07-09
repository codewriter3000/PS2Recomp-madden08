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

// Function: FUN_004f1eb8
// Address: 0x4f1eb8 - 0x4f2140
void FUN_004f1eb8_0x4f1eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f1eb8_0x4f1eb8");
#endif

    switch (ctx->pc) {
        case 0x4f1f14u: goto label_4f1f14;
        case 0x4f1f20u: goto label_4f1f20;
        case 0x4f1f48u: goto label_4f1f48;
        case 0x4f1f60u: goto label_4f1f60;
        case 0x4f1f7cu: goto label_4f1f7c;
        case 0x4f2090u: goto label_4f2090;
        case 0x4f20b8u: goto label_4f20b8;
        case 0x4f20c4u: goto label_4f20c4;
        case 0x4f20d0u: goto label_4f20d0;
        default: break;
    }

    ctx->pc = 0x4f1eb8u;

    // 0x4f1eb8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x4f1eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x4f1ebc: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4f1ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4f1ec0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f1ec0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1ec4: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x4f1ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x4f1ec8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1ecc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x4f1eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x4f1ed0: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x4f1ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x4f1ed4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4f1ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1ed8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x4f1ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x4f1edc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4f1edcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1ee0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x4f1ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x4f1ee4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4f1ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1ee8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x4f1ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x4f1eec: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x4f1eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x4f1ef0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x4f1ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x4f1ef4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x4f1ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x4f1ef8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4f1ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4f1efc: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x4f1efcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f1f00: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x4f1f00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x4f1f04: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x4f1f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x4f1f08: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x4f1f08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4f1f0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F1F0Cu;
    SET_GPR_U32(ctx, 31, 0x4F1F14u);
    ctx->pc = 0x4F1F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1F0Cu;
    // 0x4f1f10: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F1F0Cu, 0x4F1F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1F14u;
label_4f1f14:
    // 0x4f1f14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f1f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1f18: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F1F18u;
    SET_GPR_U32(ctx, 31, 0x4F1F20u);
    ctx->pc = 0x4F1F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1F18u;
    // 0x4f1f1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F1F18u, 0x4F1F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1F20u;
label_4f1f20:
    // 0x4f1f20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4f1f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f1f24: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x4f1f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x4f1f28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4f1f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4f1f2c: 0x24636560  addiu       $v1, $v1, 0x6560
    ctx->pc = 0x4f1f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25952));
    // 0x4f1f30: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x4f1f30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f1f34: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x4f1f34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4f1f38: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4f1f38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1f3c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x4f1f3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1f40: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4f1f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f1f44: 0x0  nop
    ctx->pc = 0x4f1f44u;
    // NOP
label_4f1f48:
    // 0x4f1f48: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f1f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1f4c: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4f1f4cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4f1f50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4f1f50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1f54: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4f1f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4f1f58: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4F1F58u;
    SET_GPR_U32(ctx, 31, 0x4F1F60u);
    ctx->pc = 0x4F1F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1F58u;
    // 0x4f1f5c: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4F1F58u, 0x4F1F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1F60u;
label_4f1f60:
    // 0x4f1f60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f1f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1f64: 0x10b7002a  beq         $a1, $s7, . + 4 + (0x2A << 2)
    ctx->pc = 0x4F1F64u;
    {
        const bool branch_taken_0x4f1f64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        ctx->pc = 0x4F1F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1F64u;
        // 0x4f1f68: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1f64) {
            ctx->pc = 0x4F2010u;
            goto label_4f2010;
        }
    }
    ctx->pc = 0x4F1F6Cu;
    // 0x4f1f6c: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x4F1F6Cu;
    {
        const bool branch_taken_0x4f1f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f1f6c) {
            ctx->pc = 0x4F1F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F1F6Cu;
            // 0x4f1f70: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2014u;
            goto label_4f2014;
        }
    }
    ctx->pc = 0x4F1F74u;
    // 0x4f1f74: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F1F74u;
    SET_GPR_U32(ctx, 31, 0x4F1F7Cu);
    ctx->pc = 0x4F1F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1F74u;
    // 0x4f1f78: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F1F74u, 0x4F1F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1F7Cu;
label_4f1f7c:
    // 0x4f1f7c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4f1f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f1f80: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x4f1f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x4f1f84: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4f1f84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4f1f88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f1f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f1f8c: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x4f1f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x4f1f90: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x4f1f90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x4f1f94: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4f1f94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4f1f98: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x4f1f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1f9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4f1f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4f1fa0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4f1fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4f1fa4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x4f1fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f1fa8: 0xc46101b0  lwc1        $f1, 0x1B0($v1)
    ctx->pc = 0x4f1fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f1fac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f1facu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1fb0: 0x0  nop
    ctx->pc = 0x4f1fb0u;
    // NOP
    // 0x4f1fb4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4F1FB4u;
    {
        const bool branch_taken_0x4f1fb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1FB4u;
        // 0x4f1fb8: 0x246201b0  addiu       $v0, $v1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1fb4) {
            ctx->pc = 0x4F1FC0u;
            goto label_4f1fc0;
        }
    }
    ctx->pc = 0x4F1FBCu;
    // 0x4f1fbc: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x4f1fbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_4f1fc0:
    // 0x4f1fc0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x4f1fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f1fc4: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4f1fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1fc8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f1fc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1fcc: 0x0  nop
    ctx->pc = 0x4f1fccu;
    // NOP
    // 0x4f1fd0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F1FD0u;
    {
        const bool branch_taken_0x4f1fd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f1fd0) {
            ctx->pc = 0x4F1FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F1FD0u;
            // 0x4f1fd4: 0xe7a10044  swc1        $f1, 0x44($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F1FD8u;
            goto label_4f1fd8;
        }
    }
    ctx->pc = 0x4F1FD8u;
label_4f1fd8:
    // 0x4f1fd8: 0xc46101b0  lwc1        $f1, 0x1B0($v1)
    ctx->pc = 0x4f1fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f1fdc: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x4f1fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1fe0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f1fe0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1fe4: 0x0  nop
    ctx->pc = 0x4f1fe4u;
    // NOP
    // 0x4f1fe8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F1FE8u;
    {
        const bool branch_taken_0x4f1fe8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f1fe8) {
            ctx->pc = 0x4F1FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F1FE8u;
            // 0x4f1fec: 0xe7a10050  swc1        $f1, 0x50($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F1FF0u;
            goto label_4f1ff0;
        }
    }
    ctx->pc = 0x4F1FF0u;
label_4f1ff0:
    // 0x4f1ff0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x4f1ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f1ff4: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4f1ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1ff8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f1ff8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1ffc: 0x0  nop
    ctx->pc = 0x4f1ffcu;
    // NOP
    // 0x4f2000: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x4F2000u;
    {
        const bool branch_taken_0x4f2000 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f2000) {
            ctx->pc = 0x4F2004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2000u;
            // 0x4f2004: 0xe7a10054  swc1        $f1, 0x54($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2028u;
            goto label_4f2028;
        }
    }
    ctx->pc = 0x4F2008u;
    // 0x4f2008: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4F2008u;
    {
        const bool branch_taken_0x4f2008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2008u;
        // 0x4f200c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2008) {
            ctx->pc = 0x4F202Cu;
            goto label_4f202c;
        }
    }
    ctx->pc = 0x4F2010u;
label_4f2010:
    // 0x4f2010: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4f2010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_4f2014:
    // 0x4f2014: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4f2014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4f2018: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f2018u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f201c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f201cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f2020: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x4f2020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x4f2024: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x4f2024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_4f2028:
    // 0x4f2028: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4f2028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4f202c:
    // 0x4f202c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4f202cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f2030: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x4f2030u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f2034: 0x5460ffc4  bnel        $v1, $zero, . + 4 + (-0x3C << 2)
    ctx->pc = 0x4F2034u;
    {
        const bool branch_taken_0x4f2034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f2034) {
            ctx->pc = 0x4F2038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2034u;
            // 0x4f2038: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F1F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f1f48;
        }
    }
    ctx->pc = 0x4F203Cu;
    // 0x4f203c: 0xc7a40040  lwc1        $f4, 0x40($sp)
    ctx->pc = 0x4f203cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4f2040: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x4f2040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x4f2044: 0xc7a20044  lwc1        $f2, 0x44($sp)
    ctx->pc = 0x4f2044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f2048: 0x24426560  addiu       $v0, $v0, 0x6560
    ctx->pc = 0x4f2048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25952));
    // 0x4f204c: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x4f204cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f2050: 0x2a28821  addu        $s1, $s5, $v0
    ctx->pc = 0x4f2050u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4f2054: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4f2054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f2058: 0x3c120100  lui         $s2, 0x100
    ctx->pc = 0x4f2058u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    // 0x4f205c: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x4f205cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x4f2060: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f2060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f2064: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f2064u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f2068: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4f2068u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4f206c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4f206cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2070: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4f2070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2074: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4f2074u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4f2078: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4f2078u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4f207c: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x4f207cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x4f2080: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4f2080u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4f2084: 0xe7a40030  swc1        $f4, 0x30($sp)
    ctx->pc = 0x4f2084u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4f2088: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x4f2088u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x4f208c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4f208cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4f2090:
    // 0x4f2090: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4f2090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4f2094: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f2094u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f2098: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f2098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f209c: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x4f209cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x4f20a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4f20a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f20a4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F20A4u;
    {
        const bool branch_taken_0x4f20a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F20A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F20A4u;
        // 0x4f20a8: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f20a4) {
            ctx->pc = 0x4F20FCu;
            goto label_4f20fc;
        }
    }
    ctx->pc = 0x4F20ACu;
    // 0x4f20ac: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4f20acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f20b0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F20B0u;
    SET_GPR_U32(ctx, 31, 0x4F20B8u);
    ctx->pc = 0x4F20B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F20B0u;
    // 0x4f20b4: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F20B0u, 0x4F20B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F20B8u;
label_4f20b8:
    // 0x4f20b8: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4f20b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f20bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F20BCu;
    SET_GPR_U32(ctx, 31, 0x4F20C4u);
    ctx->pc = 0x4F20C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F20BCu;
    // 0x4f20c0: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F20BCu, 0x4F20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F20C4u;
label_4f20c4:
    // 0x4f20c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f20c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f20c8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F20C8u;
    SET_GPR_U32(ctx, 31, 0x4F20D0u);
    ctx->pc = 0x4F20CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F20C8u;
    // 0x4f20cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F20C8u, 0x4F20D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F20D0u;
label_4f20d0:
    // 0x4f20d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4f20d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f20d4: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x4f20d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x4f20d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F20D8u;
    {
        const bool branch_taken_0x4f20d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F20DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F20D8u;
        // 0x4f20dc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f20d8) {
            ctx->pc = 0x4F2100u;
            goto label_4f2100;
        }
    }
    ctx->pc = 0x4F20E0u;
    // 0x4f20e0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4f20e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f20e4: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x4f20e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f20e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4f20e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4f20ec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f20ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f20f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f20f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f20f4: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x4f20f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x4f20f8: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x4f20f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4f20fc:
    // 0x4f20fc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4f20fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4f2100:
    // 0x4f2100: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4f2100u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f2104: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x4f2104u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f2108: 0x5460ffe1  bnel        $v1, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4F2108u;
    {
        const bool branch_taken_0x4f2108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f2108) {
            ctx->pc = 0x4F210Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2108u;
            // 0x4f210c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f2090;
        }
    }
    ctx->pc = 0x4F2110u;
    // 0x4f2110: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4f2110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2114: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4f2114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4f2118: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4f2118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4f211c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4f211cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f2120: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x4f2120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f2124: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x4f2124u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f2128: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x4f2128u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f212c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x4f212cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f2130: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x4f2130u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f2134: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4f2134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f2138: 0x3e00008  jr          $ra
    ctx->pc = 0x4F2138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2138u;
        // 0x4f213c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F2138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F2140u;
}
