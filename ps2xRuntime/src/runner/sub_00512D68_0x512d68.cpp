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

// Function: sub_00512D68
// Address: 0x512d68 - 0x5130f0
void sub_00512D68_0x512d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00512D68_0x512d68");
#endif

    switch (ctx->pc) {
        case 0x512dd8u: goto label_512dd8;
        case 0x512e50u: goto label_512e50;
        case 0x512e6cu: goto label_512e6c;
        case 0x512ebcu: goto label_512ebc;
        case 0x512ec4u: goto label_512ec4;
        case 0x512f40u: goto label_512f40;
        case 0x51306cu: goto label_51306c;
        case 0x513088u: goto label_513088;
        case 0x5130acu: goto label_5130ac;
        default: break;
    }

    ctx->pc = 0x512d68u;

    // 0x512d68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x512d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x512d6c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x512d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x512d70: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x512d70u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x512d74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x512d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x512d78: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x512d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x512d7c: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x512d7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x512d80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x512d80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x512d84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x512d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512d88: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x512d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x512d8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x512d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x512d90: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x512d90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x512d94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x512d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x512d98: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x512d98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x512d9c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x512d9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x512da0: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x512da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x512da4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x512da4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x512da8: 0x0  nop
    ctx->pc = 0x512da8u;
    // NOP
    // 0x512dac: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x512DACu;
    {
        const bool branch_taken_0x512dac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x512DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512DACu;
        // 0x512db0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512dac) {
            ctx->pc = 0x512E3Cu;
            goto label_512e3c;
        }
    }
    ctx->pc = 0x512DB4u;
    // 0x512db4: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x512db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x512db8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x512db8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x512dbc: 0x0  nop
    ctx->pc = 0x512dbcu;
    // NOP
    // 0x512dc0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x512dc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x512dc4: 0x0  nop
    ctx->pc = 0x512dc4u;
    // NOP
    // 0x512dc8: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x512DC8u;
    {
        const bool branch_taken_0x512dc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x512dc8) {
            ctx->pc = 0x512E3Cu;
            goto label_512e3c;
        }
    }
    ctx->pc = 0x512DD0u;
    // 0x512dd0: 0xc144b30  jal         func_512CC0
    ctx->pc = 0x512DD0u;
    SET_GPR_U32(ctx, 31, 0x512DD8u);
    ctx->pc = 0x512CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512CC0u, 0x512DD0u, 0x512DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512DD8u;
label_512dd8:
    // 0x512dd8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x512DD8u;
    {
        const bool branch_taken_0x512dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x512dd8) {
            ctx->pc = 0x512E3Cu;
            goto label_512e3c;
        }
    }
    ctx->pc = 0x512DE0u;
    // 0x512de0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x512de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x512de4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x512de4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x512de8: 0x0  nop
    ctx->pc = 0x512de8u;
    // NOP
    // 0x512dec: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x512DECu;
    {
        const bool branch_taken_0x512dec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x512DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512DECu;
        // 0x512df0: 0x3c05ffc0  lui         $a1, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512dec) {
            ctx->pc = 0x512E18u;
            goto label_512e18;
        }
    }
    ctx->pc = 0x512DF4u;
    // 0x512df4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x512df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x512df8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x512df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x512dfc: 0x3c0300f8  lui         $v1, 0xF8
    ctx->pc = 0x512dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)248 << 16));
    // 0x512e00: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x512e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x512e04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x512e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x512e08: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x512e08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x512e0c: 0x3463e38f  ori         $v1, $v1, 0xE38F
    ctx->pc = 0x512e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58255);
    // 0x512e10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x512E10u;
    {
        const bool branch_taken_0x512e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512E10u;
        // 0x512e14: 0x64902a  slt         $s2, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x512e10) {
            ctx->pc = 0x512E3Cu;
            goto label_512e3c;
        }
    }
    ctx->pc = 0x512E18u;
label_512e18:
    // 0x512e18: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x512e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x512e1c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x512e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x512e20: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x512e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x512e24: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x512e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x512e28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x512e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x512e2c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x512e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x512e30: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x512e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x512e34: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x512e34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x512e38: 0x38720001  xori        $s2, $v1, 0x1
    ctx->pc = 0x512e38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_512e3c:
    // 0x512e3c: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x512E3Cu;
    {
        const bool branch_taken_0x512e3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x512E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512E3Cu;
        // 0x512e40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512e3c) {
            ctx->pc = 0x512E6Cu;
            goto label_512e6c;
        }
    }
    ctx->pc = 0x512E44u;
    // 0x512e44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x512e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512e48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x512E48u;
    SET_GPR_U32(ctx, 31, 0x512E50u);
    ctx->pc = 0x512E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512E48u;
    // 0x512e4c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x512E48u, 0x512E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512E50u;
label_512e50:
    // 0x512e50: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x512e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x512e54: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x512e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x512e58: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x512e58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x512e5c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x512e5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512e60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x512e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512e64: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x512E64u;
    SET_GPR_U32(ctx, 31, 0x512E6Cu);
    ctx->pc = 0x512E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512E64u;
    // 0x512e68: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x512E64u, 0x512E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512E6Cu;
label_512e6c:
    // 0x512e6c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x512e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512e70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x512e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x512e74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x512e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x512e78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x512e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x512e7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x512e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x512e80: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x512e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x512e84: 0x3e00008  jr          $ra
    ctx->pc = 0x512E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512E84u;
        // 0x512e88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512E8Cu;
    // 0x512e8c: 0x0  nop
    ctx->pc = 0x512e8cu;
    // NOP
    // 0x512e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x512e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x512e94: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x512e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x512e98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x512e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x512e9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x512e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x512ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x512ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x512ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x512ea8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x512ea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x512eac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x512eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x512eb0: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x512eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x512eb4: 0xc16c318  jal         func_5B0C60
    ctx->pc = 0x512EB4u;
    SET_GPR_U32(ctx, 31, 0x512EBCu);
    ctx->pc = 0x512EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512EB4u;
    // 0x512eb8: 0x92060002  lbu         $a2, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C60u, 0x512EB4u, 0x512EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512EBCu;
label_512ebc:
    // 0x512ebc: 0xc144b4c  jal         func_512D30
    ctx->pc = 0x512EBCu;
    SET_GPR_U32(ctx, 31, 0x512EC4u);
    ctx->pc = 0x512EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512EBCu;
    // 0x512ec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512D30u, 0x512EBCu, 0x512EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512EC4u;
label_512ec4:
    // 0x512ec4: 0x86050b9a  lh          $a1, 0xB9A($s0)
    ctx->pc = 0x512ec4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x512ec8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x512ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x512ecc: 0x24060046  addiu       $a2, $zero, 0x46
    ctx->pc = 0x512eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x512ed0: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x512ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x512ed4: 0x85202a  slt         $a0, $a0, $a1
    ctx->pc = 0x512ed4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x512ed8: 0x24a3000f  addiu       $v1, $a1, 0xF
    ctx->pc = 0x512ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x512edc: 0xa4180b  movn        $v1, $a1, $a0
    ctx->pc = 0x512edcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x512ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x512ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x512ee4: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x512ee4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x512ee8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x512ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512eec: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x512eecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x512ef0: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x512ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    // 0x512ef4: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x512ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x512ef8: 0x92030150  lbu         $v1, 0x150($s0)
    ctx->pc = 0x512ef8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x512efc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x512efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x512f00: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x512f00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x512f04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x512f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x512f08: 0x3e00008  jr          $ra
    ctx->pc = 0x512F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F08u;
        // 0x512f0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512F10u;
    // 0x512f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x512f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x512f14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x512f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x512f18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x512f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x512f1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x512f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x512f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x512f24: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x512f24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x512f28: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x512f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x512f2c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x512f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x512f30: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x512F30u;
    {
        const bool branch_taken_0x512f30 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x512F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F30u;
        // 0x512f34: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512f30) {
            ctx->pc = 0x512F48u;
            goto label_512f48;
        }
    }
    ctx->pc = 0x512F38u;
    // 0x512f38: 0xc144b30  jal         func_512CC0
    ctx->pc = 0x512F38u;
    SET_GPR_U32(ctx, 31, 0x512F40u);
    ctx->pc = 0x512CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512CC0u, 0x512F38u, 0x512F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512F40u;
label_512f40:
    // 0x512f40: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x512F40u;
    {
        const bool branch_taken_0x512f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x512f40) {
            ctx->pc = 0x512F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x512F40u;
            // 0x512f44: 0x92030150  lbu         $v1, 0x150($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x512F78u;
            goto label_512f78;
        }
    }
    ctx->pc = 0x512F48u;
label_512f48:
    // 0x512f48: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x512f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x512f4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x512f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512f50: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x512f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x512f54: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x512f54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x512f58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x512f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512f5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512f60: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x512f60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x512f64: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x512f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x512f68: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x512f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x512f6c: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x512f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x512f70: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x512F70u;
    {
        const bool branch_taken_0x512f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F70u;
        // 0x512f74: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512f70) {
            ctx->pc = 0x513028u;
            goto label_513028;
        }
    }
    ctx->pc = 0x512F78u;
label_512f78:
    // 0x512f78: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x512f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x512f7c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x512f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x512f80: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x512F80u;
    {
        const bool branch_taken_0x512f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x512F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F80u;
        // 0x512f84: 0xa2030215  sb          $v1, 0x215($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512f80) {
            ctx->pc = 0x513024u;
            goto label_513024;
        }
    }
    ctx->pc = 0x512F88u;
    // 0x512f88: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x512f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x512f8c: 0x28420023  slti        $v0, $v0, 0x23
    ctx->pc = 0x512f8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x512f90: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x512F90u;
    {
        const bool branch_taken_0x512f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F90u;
        // 0x512f94: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512f90) {
            ctx->pc = 0x512FFCu;
            goto label_512ffc;
        }
    }
    ctx->pc = 0x512F98u;
    // 0x512f98: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x512f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x512f9c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x512f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x512fa0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x512FA0u;
    {
        const bool branch_taken_0x512fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x512FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512FA0u;
        // 0x512fa4: 0x86020b9a  lh          $v0, 0xB9A($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512fa0) {
            ctx->pc = 0x512FD4u;
            goto label_512fd4;
        }
    }
    ctx->pc = 0x512FA8u;
    // 0x512fa8: 0x3c014464  lui         $at, 0x4464
    ctx->pc = 0x512fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17508 << 16));
    // 0x512fac: 0x34217273  ori         $at, $at, 0x7273
    ctx->pc = 0x512facu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29299);
    // 0x512fb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x512fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x512fb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x512fb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512fb8: 0x0  nop
    ctx->pc = 0x512fb8u;
    // NOP
    // 0x512fbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x512fbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x512fc0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x512fc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x512fc4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x512fc4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x512fc8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x512fc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x512fcc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x512FCCu;
    {
        const bool branch_taken_0x512fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512FCCu;
        // 0x512fd0: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512fcc) {
            ctx->pc = 0x512FFCu;
            goto label_512ffc;
        }
    }
    ctx->pc = 0x512FD4u;
label_512fd4:
    // 0x512fd4: 0x3c014464  lui         $at, 0x4464
    ctx->pc = 0x512fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17508 << 16));
    // 0x512fd8: 0x34217273  ori         $at, $at, 0x7273
    ctx->pc = 0x512fd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29299);
    // 0x512fdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x512fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x512fe0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x512fe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512fe4: 0x0  nop
    ctx->pc = 0x512fe4u;
    // NOP
    // 0x512fe8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x512fe8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x512fec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x512fecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x512ff0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x512ff0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x512ff4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x512ff4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x512ff8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x512ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_512ffc:
    // 0x512ffc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x512ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x513000: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513004: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513008: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x513008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x51300c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51300cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513010: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x513010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x513014: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x513014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x513018: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x513018u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x51301c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x51301cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x513020: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x513020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
label_513024:
    // 0x513024: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x513024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_513028:
    // 0x513028: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x513028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51302c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51302cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513034: 0x3e00008  jr          $ra
    ctx->pc = 0x513034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513034u;
        // 0x513038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51303Cu;
    // 0x51303c: 0x0  nop
    ctx->pc = 0x51303cu;
    // NOP
    // 0x513040: 0xa0800215  sb          $zero, 0x215($a0)
    ctx->pc = 0x513040u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x513044: 0x3e00008  jr          $ra
    ctx->pc = 0x513044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513044u;
        // 0x513048: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51304Cu;
    // 0x51304c: 0x0  nop
    ctx->pc = 0x51304cu;
    // NOP
    // 0x513050: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x513050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x513054: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x513054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x513058: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x513058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51305c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x51305cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x513060: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x513060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x513064: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x513064u;
    SET_GPR_U32(ctx, 31, 0x51306Cu);
    ctx->pc = 0x513068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513064u;
    // 0x513068: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x513064u, 0x51306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51306Cu;
label_51306c:
    // 0x51306c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x51306cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x513070: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x513070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x513074: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x513074u;
    {
        const bool branch_taken_0x513074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513074u;
        // 0x513078: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513074) {
            ctx->pc = 0x513090u;
            goto label_513090;
        }
    }
    ctx->pc = 0x51307Cu;
    // 0x51307c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51307cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513080: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x513080u;
    SET_GPR_U32(ctx, 31, 0x513088u);
    ctx->pc = 0x513084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513080u;
    // 0x513084: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x513080u, 0x513088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513088u;
label_513088:
    // 0x513088: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x513088u;
    {
        const bool branch_taken_0x513088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513088u;
        // 0x51308c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513088) {
            ctx->pc = 0x5130D8u;
            goto label_5130d8;
        }
    }
    ctx->pc = 0x513090u;
label_513090:
    // 0x513090: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x513090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x513094: 0x28420023  slti        $v0, $v0, 0x23
    ctx->pc = 0x513094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x513098: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x513098u;
    {
        const bool branch_taken_0x513098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513098u;
        // 0x51309c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513098) {
            ctx->pc = 0x5130B4u;
            goto label_5130b4;
        }
    }
    ctx->pc = 0x5130A0u;
    // 0x5130a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5130a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5130a4: 0xc151888  jal         func_546220
    ctx->pc = 0x5130A4u;
    SET_GPR_U32(ctx, 31, 0x5130ACu);
    ctx->pc = 0x5130A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5130A4u;
    // 0x5130a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x5130A4u, 0x5130ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5130ACu;
label_5130ac:
    // 0x5130ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5130ACu;
    {
        const bool branch_taken_0x5130ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5130B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5130ACu;
        // 0x5130b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5130ac) {
            ctx->pc = 0x5130D8u;
            goto label_5130d8;
        }
    }
    ctx->pc = 0x5130B4u;
label_5130b4:
    // 0x5130b4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5130b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5130b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5130b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5130bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5130bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5130c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5130c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5130c4: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x5130c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5130c8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5130c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5130cc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x5130ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x5130d0: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x5130d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x5130d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5130d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5130d8:
    // 0x5130d8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5130d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5130dc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5130dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5130e0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5130e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5130e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5130E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5130E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5130E4u;
        // 0x5130e8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5130E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5130ECu;
    // 0x5130ec: 0x0  nop
    ctx->pc = 0x5130ecu;
    // NOP
}
