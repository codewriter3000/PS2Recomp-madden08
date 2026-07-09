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

// Function: sub_004C1D90
// Address: 0x4c1d90 - 0x4c2218
void sub_004C1D90_0x4c1d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C1D90_0x4c1d90");
#endif

    switch (ctx->pc) {
        case 0x4c1e20u: goto label_4c1e20;
        case 0x4c1e44u: goto label_4c1e44;
        case 0x4c1e54u: goto label_4c1e54;
        case 0x4c1e68u: goto label_4c1e68;
        case 0x4c1eb0u: goto label_4c1eb0;
        case 0x4c1efcu: goto label_4c1efc;
        case 0x4c1f08u: goto label_4c1f08;
        case 0x4c1f1cu: goto label_4c1f1c;
        case 0x4c1f28u: goto label_4c1f28;
        case 0x4c1f98u: goto label_4c1f98;
        case 0x4c1facu: goto label_4c1fac;
        case 0x4c2014u: goto label_4c2014;
        case 0x4c2020u: goto label_4c2020;
        case 0x4c2038u: goto label_4c2038;
        case 0x4c2048u: goto label_4c2048;
        case 0x4c20d0u: goto label_4c20d0;
        case 0x4c2124u: goto label_4c2124;
        case 0x4c2138u: goto label_4c2138;
        case 0x4c215cu: goto label_4c215c;
        case 0x4c21a8u: goto label_4c21a8;
        default: break;
    }

    ctx->pc = 0x4c1d90u;

    // 0x4c1d90: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4c1d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4c1d94: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c1d94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c1d98: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4c1d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4c1d9c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4c1d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c1da0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4c1da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4c1da4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c1da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1da8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4c1da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4c1dac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4c1dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1db0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4c1db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4c1db4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4c1db4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1db8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4c1db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4c1dbc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c1dbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1dc0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4c1dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4c1dc4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4c1dc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1dc8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4c1dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4c1dcc: 0x261701b0  addiu       $s7, $s0, 0x1B0
    ctx->pc = 0x4c1dccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4c1dd0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4c1dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4c1dd4: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4c1dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4c1dd8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4c1dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4c1ddc: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x4c1ddcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x4c1de0: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x4c1de0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4c1de4: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x4c1de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x4c1de8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4c1de8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4c1dec: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4c1decu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4c1df0: 0x106200f8  beq         $v1, $v0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x4C1DF0u;
    {
        const bool branch_taken_0x4c1df0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1DF0u;
        // 0x4c1df4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1df0) {
            ctx->pc = 0x4C21D4u;
            goto label_4c21d4;
        }
    }
    ctx->pc = 0x4C1DF8u;
    // 0x4c1df8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c1df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c1dfc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c1dfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c1e00: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x4c1e00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x4c1e04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c1e04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c1e08: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4c1e08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4c1e0c: 0x8e670008  lw          $a3, 0x8($s3)
    ctx->pc = 0x4c1e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4c1e10: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4c1e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4c1e14: 0x34c6aaaa  ori         $a2, $a2, 0xAAAA
    ctx->pc = 0x4c1e14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43690);
    // 0x4c1e18: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x4C1E18u;
    SET_GPR_U32(ctx, 31, 0x4C1E20u);
    ctx->pc = 0x4C1E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1E18u;
    // 0x4c1e1c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x4C1E18u, 0x4C1E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1E20u;
label_4c1e20:
    // 0x4c1e20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4c1e20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1e24: 0x124000eb  beqz        $s2, . + 4 + (0xEB << 2)
    ctx->pc = 0x4C1E24u;
    {
        const bool branch_taken_0x4c1e24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1E24u;
        // 0x4c1e28: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1e24) {
            ctx->pc = 0x4C21D4u;
            goto label_4c21d4;
        }
    }
    ctx->pc = 0x4C1E2Cu;
    // 0x4c1e2c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c1e2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1e30: 0x0  nop
    ctx->pc = 0x4c1e30u;
    // NOP
    // 0x4c1e34: 0x450200e8  bc1fl       . + 4 + (0xE8 << 2)
    ctx->pc = 0x4C1E34u;
    {
        const bool branch_taken_0x4c1e34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c1e34) {
            ctx->pc = 0x4C1E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1E34u;
            // 0x4c1e38: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C21D8u;
            goto label_4c21d8;
        }
    }
    ctx->pc = 0x4C1E3Cu;
    // 0x4c1e3c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1E3Cu;
    SET_GPR_U32(ctx, 31, 0x4C1E44u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1E3Cu, 0x4C1E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1E44u;
label_4c1e44:
    // 0x4c1e44: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C1E44u;
    {
        const bool branch_taken_0x4c1e44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1E44u;
        // 0x4c1e48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1e44) {
            ctx->pc = 0x4C1E60u;
            goto label_4c1e60;
        }
    }
    ctx->pc = 0x4C1E4Cu;
    // 0x4c1e4c: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4C1E4Cu;
    SET_GPR_U32(ctx, 31, 0x4C1E54u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4C1E4Cu, 0x4C1E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1E54u;
label_4c1e54:
    // 0x4c1e54: 0x504000e0  beql        $v0, $zero, . + 4 + (0xE0 << 2)
    ctx->pc = 0x4C1E54u;
    {
        const bool branch_taken_0x4c1e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1e54) {
            ctx->pc = 0x4C1E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1E54u;
            // 0x4c1e58: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C21D8u;
            goto label_4c21d8;
        }
    }
    ctx->pc = 0x4C1E5Cu;
    // 0x4c1e5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c1e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4c1e60:
    // 0x4c1e60: 0xc181888  jal         func_606220
    ctx->pc = 0x4C1E60u;
    SET_GPR_U32(ctx, 31, 0x4C1E68u);
    ctx->pc = 0x4C1E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1E60u;
    // 0x4c1e64: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4C1E60u, 0x4C1E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1E68u;
label_4c1e68:
    // 0x4c1e68: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4c1e68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1e6c: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x4c1e6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4c1e70: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4c1e70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4c1e74: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C1E74u;
    {
        const bool branch_taken_0x4c1e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C1E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1E74u;
        // 0x4c1e78: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1e74) {
            ctx->pc = 0x4C1E8Cu;
            goto label_4c1e8c;
        }
    }
    ctx->pc = 0x4C1E7Cu;
    // 0x4c1e7c: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C1E7Cu;
    {
        const bool branch_taken_0x4c1e7c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1e7c) {
            ctx->pc = 0x4C1E8Cu;
            goto label_4c1e8c;
        }
    }
    ctx->pc = 0x4C1E84u;
    // 0x4c1e84: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4c1e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4c1e88: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c1e88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4c1e8c:
    // 0x4c1e8c: 0x0  nop
    ctx->pc = 0x4c1e8cu;
    // NOP
    // 0x4c1e90: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c1e90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1e94: 0x0  nop
    ctx->pc = 0x4c1e94u;
    // NOP
    // 0x4c1e98: 0x450000cf  bc1f        . + 4 + (0xCF << 2)
    ctx->pc = 0x4C1E98u;
    {
        const bool branch_taken_0x4c1e98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1E98u;
        // 0x4c1e9c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1e98) {
            ctx->pc = 0x4C21D8u;
            goto label_4c21d8;
        }
    }
    ctx->pc = 0x4C1EA0u;
    // 0x4c1ea0: 0x52c00044  beql        $s6, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x4C1EA0u;
    {
        const bool branch_taken_0x4c1ea0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1ea0) {
            ctx->pc = 0x4C1EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1EA0u;
            // 0x4c1ea4: 0xc64301b0  lwc1        $f3, 0x1B0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1FB4u;
            goto label_4c1fb4;
        }
    }
    ctx->pc = 0x4C1EA8u;
    // 0x4c1ea8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4C1EA8u;
    SET_GPR_U32(ctx, 31, 0x4C1EB0u);
    ctx->pc = 0x4C1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1EA8u;
    // 0x4c1eac: 0x26440404  addiu       $a0, $s2, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4C1EA8u, 0x4C1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1EB0u;
label_4c1eb0:
    // 0x4c1eb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4c1eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1eb4: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c1eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c1eb8: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4c1eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1ebc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4c1ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c1ec0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c1ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c1ec4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c1ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c1ec8: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x4c1ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4c1ecc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4c1eccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4c1ed0: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x4c1ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x4c1ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c1ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1ed8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4c1ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1edc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c1edcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c1ee0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4c1ee0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4c1ee4: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4c1ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c1ee8: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4c1ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1eec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4c1eecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4c1ef0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4c1ef0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4c1ef4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C1EF4u;
    SET_GPR_U32(ctx, 31, 0x4C1EFCu);
    ctx->pc = 0x4C1EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1EF4u;
    // 0x4c1ef8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C1EF4u, 0x4C1EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1EFCu;
label_4c1efc:
    // 0x4c1efc: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c1efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c1f00: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C1F00u;
    SET_GPR_U32(ctx, 31, 0x4C1F08u);
    ctx->pc = 0x4C1F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1F00u;
    // 0x4c1f04: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C1F00u, 0x4C1F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1F08u;
label_4c1f08:
    // 0x4c1f08: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4c1f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4c1f0c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4c1f0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1f10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c1f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1f14: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C1F14u;
    SET_GPR_U32(ctx, 31, 0x4C1F1Cu);
    ctx->pc = 0x4C1F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1F14u;
    // 0x4c1f18: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C1F14u, 0x4C1F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1F1Cu;
label_4c1f1c:
    // 0x4c1f1c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c1f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c1f20: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C1F20u;
    SET_GPR_U32(ctx, 31, 0x4C1F28u);
    ctx->pc = 0x4C1F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1F20u;
    // 0x4c1f24: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C1F20u, 0x4C1F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1F28u;
label_4c1f28:
    // 0x4c1f28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4c1f28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1f2c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4c1f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4c1f30: 0x2b11023  subu        $v0, $s5, $s1
    ctx->pc = 0x4c1f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x4c1f34: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4c1f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4c1f38: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4c1f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4c1f3c: 0x442824  and         $a1, $v0, $a0
    ctx->pc = 0x4c1f3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c1f40: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c1f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c1f44: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x4c1f44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4c1f48: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C1F48u;
    {
        const bool branch_taken_0x4c1f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1f48) {
            ctx->pc = 0x4C1F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1F48u;
            // 0x4c1f4c: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1F68u;
            goto label_4c1f68;
        }
    }
    ctx->pc = 0x4C1F50u;
    // 0x4c1f50: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x4c1f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4c1f54: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x4c1f54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4c1f58: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4c1f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c1f5c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4c1f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c1f60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C1F60u;
    {
        const bool branch_taken_0x4c1f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1F60u;
        // 0x4c1f64: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1f60) {
            ctx->pc = 0x4C1F8Cu;
            goto label_4c1f8c;
        }
    }
    ctx->pc = 0x4C1F68u;
label_4c1f68:
    // 0x4c1f68: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x4c1f68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4c1f6c: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x4C1F6Cu;
    {
        const bool branch_taken_0x4c1f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1f6c) {
            ctx->pc = 0x4C1F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1F6Cu;
            // 0x4c1f70: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2000u;
            goto label_4c2000;
        }
    }
    ctx->pc = 0x4C1F74u;
    // 0x4c1f74: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x4c1f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4c1f78: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x4c1f78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4c1f7c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4c1f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c1f80: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4c1f80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c1f84: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4C1F84u;
    {
        const bool branch_taken_0x4c1f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1F84u;
        // 0x4c1f88: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1f84) {
            ctx->pc = 0x4C2000u;
            goto label_4c2000;
        }
    }
    ctx->pc = 0x4C1F8Cu;
label_4c1f8c:
    // 0x4c1f8c: 0x2b12023  subu        $a0, $s5, $s1
    ctx->pc = 0x4c1f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x4c1f90: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C1F90u;
    SET_GPR_U32(ctx, 31, 0x4C1F98u);
    ctx->pc = 0x4C1F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1F90u;
    // 0x4c1f94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C1F90u, 0x4C1F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1F98u;
label_4c1f98:
    // 0x4c1f98: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x4c1f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4c1f9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c1f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1fa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c1fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1fa4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C1FA4u;
    SET_GPR_U32(ctx, 31, 0x4C1FACu);
    ctx->pc = 0x4C1FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1FA4u;
    // 0x4c1fa8: 0x912023  subu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C1FA4u, 0x4C1FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1FACu;
label_4c1fac:
    // 0x4c1fac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4C1FACu;
    {
        const bool branch_taken_0x4c1fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1FACu;
        // 0x4c1fb0: 0x50f02a  slt         $fp, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1fac) {
            ctx->pc = 0x4C1FFCu;
            goto label_4c1ffc;
        }
    }
    ctx->pc = 0x4C1FB4u;
label_4c1fb4:
    // 0x4c1fb4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x4c1fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c1fb8: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x4c1fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x4c1fbc: 0x264201b0  addiu       $v0, $s2, 0x1B0
    ctx->pc = 0x4c1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4c1fc0: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x4c1fc0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4c1fc4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4c1fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4c1fc8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4c1fc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4c1fcc: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x4c1fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c1fd0: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x4c1fd0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4c1fd4: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x4c1fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c1fd8: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x4c1fd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4c1fdc: 0xc64001d8  lwc1        $f0, 0x1D8($s2)
    ctx->pc = 0x4c1fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1fe0: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4c1fe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4c1fe4: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x4c1fe4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x4c1fe8: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x4c1fe8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4c1fec: 0xc64001dc  lwc1        $f0, 0x1DC($s2)
    ctx->pc = 0x4c1fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1ff0: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4c1ff0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4c1ff4: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4c1ff4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4c1ff8: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x4c1ff8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4c1ffc:
    // 0x4c1ffc: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x4c1ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_4c2000:
    // 0x4c2000: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4c2000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2004: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c2004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c2008: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4c2008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4c200c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C200Cu;
    SET_GPR_U32(ctx, 31, 0x4C2014u);
    ctx->pc = 0x4C2010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C200Cu;
    // 0x4c2010: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C200Cu, 0x4C2014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2014u;
label_4c2014:
    // 0x4c2014: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c2014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c2018: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C2018u;
    SET_GPR_U32(ctx, 31, 0x4C2020u);
    ctx->pc = 0x4C201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2018u;
    // 0x4c201c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C2018u, 0x4C2020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2020u;
label_4c2020:
    // 0x4c2020: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4c2020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2024: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c2024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2028: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c2028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c202c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c202cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c2030: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C2030u;
    SET_GPR_U32(ctx, 31, 0x4C2038u);
    ctx->pc = 0x4C2034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2030u;
    // 0x4c2034: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C2030u, 0x4C2038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2038u;
label_4c2038:
    // 0x4c2038: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x4c2038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4c203c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c203cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2040: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C2040u;
    SET_GPR_U32(ctx, 31, 0x4C2048u);
    ctx->pc = 0x4C2044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2040u;
    // 0x4c2044: 0x4615a529  min.s       $f20, $f20, $f21 (Delay Slot)
    ctx->f[20] = std::min(ctx->f[20], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C2040u, 0x4C2048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2048u;
label_4c2048:
    // 0x4c2048: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x4c2048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x4c204c: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4c204cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4c2050: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c2050u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c2054: 0x5460005a  bnel        $v1, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x4C2054u;
    {
        const bool branch_taken_0x4c2054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c2054) {
            ctx->pc = 0x4C2058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2054u;
            // 0x4c2058: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C21C0u;
            goto label_4c21c0;
        }
    }
    ctx->pc = 0x4C205Cu;
    // 0x4c205c: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x4c205cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4c2060: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4c2060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4c2064: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4c2064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4c2068: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4c2068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4c206c: 0x2051023  subu        $v0, $s0, $a1
    ctx->pc = 0x4c206cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x4c2070: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4c2070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c2074: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4c2074u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c2078: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4C2078u;
    {
        const bool branch_taken_0x4c2078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2078u;
        // 0x4c207c: 0x4614a801  sub.s       $f0, $f21, $f20 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2078) {
            ctx->pc = 0x4C20D8u;
            goto label_4c20d8;
        }
    }
    ctx->pc = 0x4C2080u;
    // 0x4c2080: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x4c2080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x4c2084: 0x3421aaa8  ori         $at, $at, 0xAAA8
    ctx->pc = 0x4c2084u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43688);
    // 0x4c2088: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c2088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c208c: 0x0  nop
    ctx->pc = 0x4c208cu;
    // NOP
    // 0x4c2090: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c2090u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c2094: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c2094u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c2098: 0x44140800  mfc1        $s4, $f1
    ctx->pc = 0x4c2098u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x4c209c: 0x52c00023  beql        $s6, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x4C209Cu;
    {
        const bool branch_taken_0x4c209c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c209c) {
            ctx->pc = 0x4C20A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C209Cu;
            // 0x4c20a0: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C212Cu;
            goto label_4c212c;
        }
    }
    ctx->pc = 0x4C20A4u;
    // 0x4c20a4: 0x13c00020  beqz        $fp, . + 4 + (0x20 << 2)
    ctx->pc = 0x4C20A4u;
    {
        const bool branch_taken_0x4c20a4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C20A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C20A4u;
        // 0x4c20a8: 0x2b01823  subu        $v1, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c20a4) {
            ctx->pc = 0x4C2128u;
            goto label_4c2128;
        }
    }
    ctx->pc = 0x4C20ACu;
    // 0x4c20ac: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x4c20acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x4c20b0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c20b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c20b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c20b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c20b8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c20b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c20bc: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C20BCu;
    {
        const bool branch_taken_0x4c20bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c20bc) {
            ctx->pc = 0x4C20C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C20BCu;
            // 0x4c20c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C20C8u;
            goto label_4c20c8;
        }
    }
    ctx->pc = 0x4C20C4u;
    // 0x4c20c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4c20c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4c20c8:
    // 0x4c20c8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C20C8u;
    SET_GPR_U32(ctx, 31, 0x4C20D0u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C20C8u, 0x4C20D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C20D0u;
label_4c20d0:
    // 0x4c20d0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4C20D0u;
    {
        const bool branch_taken_0x4c20d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C20D0u;
        // 0x4c20d4: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c20d0) {
            ctx->pc = 0x4C2128u;
            goto label_4c2128;
        }
    }
    ctx->pc = 0x4C20D8u;
label_4c20d8:
    // 0x4c20d8: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x4c20d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x4c20dc: 0x3421aaa8  ori         $at, $at, 0xAAA8
    ctx->pc = 0x4c20dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43688);
    // 0x4c20e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c20e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c20e4: 0x0  nop
    ctx->pc = 0x4c20e4u;
    // NOP
    // 0x4c20e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c20e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c20ec: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4c20ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4c20f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c20f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c20f4: 0x44140800  mfc1        $s4, $f1
    ctx->pc = 0x4c20f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x4c20f8: 0x52c0000c  beql        $s6, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4C20F8u;
    {
        const bool branch_taken_0x4c20f8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c20f8) {
            ctx->pc = 0x4C20FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C20F8u;
            // 0x4c20fc: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C212Cu;
            goto label_4c212c;
        }
    }
    ctx->pc = 0x4C2100u;
    // 0x4c2100: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C2100u;
    {
        const bool branch_taken_0x4c2100 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2100u;
        // 0x4c2104: 0x2b01023  subu        $v0, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2100) {
            ctx->pc = 0x4C2128u;
            goto label_4c2128;
        }
    }
    ctx->pc = 0x4C2108u;
    // 0x4c2108: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4c2108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c210c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4c210cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c2110: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C2110u;
    {
        const bool branch_taken_0x4c2110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c2110) {
            ctx->pc = 0x4C2114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2110u;
            // 0x4c2114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C211Cu;
            goto label_4c211c;
        }
    }
    ctx->pc = 0x4C2118u;
    // 0x4c2118: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4c2118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4c211c:
    // 0x4c211c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C211Cu;
    SET_GPR_U32(ctx, 31, 0x4C2124u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C211Cu, 0x4C2124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2124u;
label_4c2124:
    // 0x4c2124: 0x282a023  subu        $s4, $s4, $v0
    ctx->pc = 0x4c2124u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_4c2128:
    // 0x4c2128: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x4c2128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_4c212c:
    // 0x4c212c: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x4c212cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x4c2130: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C2130u;
    SET_GPR_U32(ctx, 31, 0x4C2138u);
    ctx->pc = 0x4C2134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2130u;
    // 0x4c2134: 0x942021  addu        $a0, $a0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C2130u, 0x4C2138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2138u;
label_4c2138:
    // 0x4c2138: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4c2138u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c213c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4c213cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4c2140: 0x3442c71c  ori         $v0, $v0, 0xC71C
    ctx->pc = 0x4c2140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50972);
    // 0x4c2144: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c2144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c2148: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C2148u;
    {
        const bool branch_taken_0x4c2148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2148u;
        // 0x4c214c: 0x327c2  srl         $a0, $v1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2148) {
            ctx->pc = 0x4C2178u;
            goto label_4c2178;
        }
    }
    ctx->pc = 0x4C2150u;
    // 0x4c2150: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x4c2150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4c2154: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4C2154u;
    SET_GPR_U32(ctx, 31, 0x4C215Cu);
    ctx->pc = 0x4C2158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2154u;
    // 0x4c2158: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4C2154u, 0x4C215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C215Cu;
label_4c215c:
    // 0x4c215c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4c215cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4c2160: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c2160u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c2164: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c2164u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c2168: 0xa2600013  sb          $zero, 0x13($s3)
    ctx->pc = 0x4c2168u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c216c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c216cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c2170: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4C2170u;
    {
        const bool branch_taken_0x4c2170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2170u;
        // 0x4c2174: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2170) {
            ctx->pc = 0x4C21BCu;
            goto label_4c21bc;
        }
    }
    ctx->pc = 0x4C2178u;
label_4c2178:
    // 0x4c2178: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4c2178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c217c: 0x3c014006  lui         $at, 0x4006
    ctx->pc = 0x4c217cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16390 << 16));
    // 0x4c2180: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4c2180u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4c2184: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c2184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c2188: 0x0  nop
    ctx->pc = 0x4c2188u;
    // NOP
    // 0x4c218c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c218cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2190: 0x0  nop
    ctx->pc = 0x4c2190u;
    // NOP
    // 0x4c2194: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x4C2194u;
    {
        const bool branch_taken_0x4c2194 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2194) {
            ctx->pc = 0x4C2198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2194u;
            // 0x4c2198: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C21C0u;
            goto label_4c21c0;
        }
    }
    ctx->pc = 0x4C219Cu;
    // 0x4c219c: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x4c219cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x4c21a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C21A0u;
    SET_GPR_U32(ctx, 31, 0x4C21A8u);
    ctx->pc = 0x4C21A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C21A0u;
    // 0x4c21a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C21A0u, 0x4C21A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C21A8u;
label_4c21a8:
    // 0x4c21a8: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4c21a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4c21ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c21acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c21b0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c21b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c21b4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C21B4u;
    {
        const bool branch_taken_0x4c21b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c21b4) {
            ctx->pc = 0x4C21B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C21B4u;
            // 0x4c21b8: 0xa2600013  sb          $zero, 0x13($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C21BCu;
            goto label_4c21bc;
        }
    }
    ctx->pc = 0x4C21BCu;
label_4c21bc:
    // 0x4c21bc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x4c21bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_4c21c0:
    // 0x4c21c0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4c21c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4c21c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c21c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c21c8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x4c21c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4c21cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4c21ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4c21d0: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x4c21d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_4c21d4:
    // 0x4c21d4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4c21d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4c21d8:
    // 0x4c21d8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4c21d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4c21dc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4c21dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4c21e0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4c21e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c21e4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4c21e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c21e8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4c21e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c21ec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4c21ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c21f0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4c21f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c21f4: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4c21f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c21f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4c21f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c21fc: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x4c21fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4c2200: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4c2200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c2204: 0x3e00008  jr          $ra
    ctx->pc = 0x4C2204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C2208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2204u;
        // 0x4c2208: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C2204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C220Cu;
    // 0x4c220c: 0x0  nop
    ctx->pc = 0x4c220cu;
    // NOP
    // 0x4c2210: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x4c2210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4c2214: 0x0  nop
    ctx->pc = 0x4c2214u;
    // NOP
}
