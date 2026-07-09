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

// Function: sub_00427CF0
// Address: 0x427cf0 - 0x427ee0
void sub_00427CF0_0x427cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00427CF0_0x427cf0");
#endif

    switch (ctx->pc) {
        case 0x427d0cu: goto label_427d0c;
        case 0x427d1cu: goto label_427d1c;
        case 0x427d38u: goto label_427d38;
        case 0x427d84u: goto label_427d84;
        case 0x427e38u: goto label_427e38;
        case 0x427eb4u: goto label_427eb4;
        case 0x427ec4u: goto label_427ec4;
        default: break;
    }

    ctx->pc = 0x427cf0u;

    // 0x427cf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x427cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x427cf4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x427cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x427cf8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x427cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x427cfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x427cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x427d00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x427d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x427d04: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x427D04u;
    SET_GPR_U32(ctx, 31, 0x427D0Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x427D04u, 0x427D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427D0Cu;
label_427d0c:
    // 0x427d0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x427d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427d10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x427d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427d14: 0xc14750a  jal         func_51D428
    ctx->pc = 0x427D14u;
    SET_GPR_U32(ctx, 31, 0x427D1Cu);
    ctx->pc = 0x427D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427D14u;
    // 0x427d18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x427D14u, 0x427D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427D1Cu;
label_427d1c:
    // 0x427d1c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x427d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x427d20: 0x24703ac0  addiu       $s0, $v1, 0x3AC0
    ctx->pc = 0x427d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 15040));
    // 0x427d24: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x427d24u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943AE5u));
    // 0x427d28: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x427D28u;
    {
        const bool branch_taken_0x427d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427D28u;
        // 0x427d2c: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427d28) {
            ctx->pc = 0x427EC4u;
            goto label_427ec4;
        }
    }
    ctx->pc = 0x427D30u;
    // 0x427d30: 0xc147460  jal         func_51D180
    ctx->pc = 0x427D30u;
    SET_GPR_U32(ctx, 31, 0x427D38u);
    ctx->pc = 0x427D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427D30u;
    // 0x427d34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x427D30u, 0x427D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427D38u;
label_427d38:
    // 0x427d38: 0x54400063  bnel        $v0, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x427D38u;
    {
        const bool branch_taken_0x427d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x427d38) {
            ctx->pc = 0x427D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x427D38u;
            // 0x427d3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x427EC8u;
            goto label_427ec8;
        }
    }
    ctx->pc = 0x427D40u;
    // 0x427d40: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x427d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x427d44: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x427d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x427d48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427d48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427d4c: 0x0  nop
    ctx->pc = 0x427d4cu;
    // NOP
    // 0x427d50: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x427d50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427d54: 0x0  nop
    ctx->pc = 0x427d54u;
    // NOP
    // 0x427d58: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x427D58u;
    {
        const bool branch_taken_0x427d58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x427d58) {
            ctx->pc = 0x427D7Cu;
            goto label_427d7c;
        }
    }
    ctx->pc = 0x427D60u;
    // 0x427d60: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x427d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x427d64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427d64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427d68: 0x0  nop
    ctx->pc = 0x427d68u;
    // NOP
    // 0x427d6c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x427d6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427d70: 0x0  nop
    ctx->pc = 0x427d70u;
    // NOP
    // 0x427d74: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x427D74u;
    {
        const bool branch_taken_0x427d74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x427D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427D74u;
        // 0x427d78: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x427d74) {
            ctx->pc = 0x427DB0u;
            goto label_427db0;
        }
    }
    ctx->pc = 0x427D7Cu;
label_427d7c:
    // 0x427d7c: 0xc1480da  jal         func_520368
    ctx->pc = 0x427D7Cu;
    SET_GPR_U32(ctx, 31, 0x427D84u);
    ctx->pc = 0x427D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427D7Cu;
    // 0x427d80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x427D7Cu, 0x427D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427D84u;
label_427d84:
    // 0x427d84: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x427D84u;
    {
        const bool branch_taken_0x427d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427D84u;
        // 0x427d88: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x427d84) {
            ctx->pc = 0x427DB0u;
            goto label_427db0;
        }
    }
    ctx->pc = 0x427D8Cu;
    // 0x427d8c: 0x92020027  lbu         $v0, 0x27($s0)
    ctx->pc = 0x427d8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x427d90: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x427D90u;
    {
        const bool branch_taken_0x427d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427D90u;
        // 0x427d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427d90) {
            ctx->pc = 0x427DB0u;
            goto label_427db0;
        }
    }
    ctx->pc = 0x427D98u;
    // 0x427d98: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x427d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x427d9c: 0xa2020027  sb          $v0, 0x27($s0)
    ctx->pc = 0x427d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 2));
    // 0x427da0: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x427da0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x427da4: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x427da4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x427da8: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x427da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x427dac: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x427dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_427db0:
    // 0x427db0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x427db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x427db4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x427db4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x427db8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x427db8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x427dbc: 0x0  nop
    ctx->pc = 0x427dbcu;
    // NOP
    // 0x427dc0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x427dc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427dc4: 0x0  nop
    ctx->pc = 0x427dc4u;
    // NOP
    // 0x427dc8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x427DC8u;
    {
        const bool branch_taken_0x427dc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x427DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427DC8u;
        // 0x427dcc: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x427dc8) {
            ctx->pc = 0x427DECu;
            goto label_427dec;
        }
    }
    ctx->pc = 0x427DD0u;
    // 0x427dd0: 0x26433ac0  addiu       $v1, $s2, 0x3AC0
    ctx->pc = 0x427dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15040));
    // 0x427dd4: 0x90620027  lbu         $v0, 0x27($v1)
    ctx->pc = 0x427dd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 39)));
    // 0x427dd8: 0x3c0141d4  lui         $at, 0x41D4
    ctx->pc = 0x427dd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16852 << 16));
    // 0x427ddc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x427ddcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x427de0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427de0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427de4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x427DE4u;
    {
        const bool branch_taken_0x427de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427DE4u;
        // 0x427de8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427de4) {
            ctx->pc = 0x427E24u;
            goto label_427e24;
        }
    }
    ctx->pc = 0x427DECu;
label_427dec:
    // 0x427dec: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x427decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x427df0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x427df0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x427df4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427df4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427df8: 0x0  nop
    ctx->pc = 0x427df8u;
    // NOP
    // 0x427dfc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x427dfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427e00: 0x0  nop
    ctx->pc = 0x427e00u;
    // NOP
    // 0x427e04: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x427E04u;
    {
        const bool branch_taken_0x427e04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x427E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427E04u;
        // 0x427e08: 0x26433ac0  addiu       $v1, $s2, 0x3AC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427e04) {
            ctx->pc = 0x427E30u;
            goto label_427e30;
        }
    }
    ctx->pc = 0x427E0Cu;
    // 0x427e0c: 0x90620027  lbu         $v0, 0x27($v1)
    ctx->pc = 0x427e0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 39)));
    // 0x427e10: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x427E10u;
    {
        const bool branch_taken_0x427e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427E10u;
        // 0x427e14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427e10) {
            ctx->pc = 0x427E30u;
            goto label_427e30;
        }
    }
    ctx->pc = 0x427E18u;
    // 0x427e18: 0x3c01c1d4  lui         $at, 0xC1D4
    ctx->pc = 0x427e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49620 << 16));
    // 0x427e1c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x427e1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x427e20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427e20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_427e24:
    // 0x427e24: 0xa0620025  sb          $v0, 0x25($v1)
    ctx->pc = 0x427e24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x427e28: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x427E28u;
    {
        const bool branch_taken_0x427e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427E28u;
        // 0x427e2c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x427e28) {
            ctx->pc = 0x427E8Cu;
            goto label_427e8c;
        }
    }
    ctx->pc = 0x427E30u;
label_427e30:
    // 0x427e30: 0xc14817a  jal         func_5205E8
    ctx->pc = 0x427E30u;
    SET_GPR_U32(ctx, 31, 0x427E38u);
    ctx->pc = 0x427E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427E30u;
    // 0x427e34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5205E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5205E8u, 0x427E30u, 0x427E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427E38u;
label_427e38:
    // 0x427e38: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x427E38u;
    {
        const bool branch_taken_0x427e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427E38u;
        // 0x427e3c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x427e38) {
            ctx->pc = 0x427E8Cu;
            goto label_427e8c;
        }
    }
    ctx->pc = 0x427E40u;
    // 0x427e40: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x427e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x427e44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427e44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427e48: 0x0  nop
    ctx->pc = 0x427e48u;
    // NOP
    // 0x427e4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x427e4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427e50: 0x0  nop
    ctx->pc = 0x427e50u;
    // NOP
    // 0x427e54: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x427E54u;
    {
        const bool branch_taken_0x427e54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x427E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427E54u;
        // 0x427e58: 0x26433ac0  addiu       $v1, $s2, 0x3AC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427e54) {
            ctx->pc = 0x427E78u;
            goto label_427e78;
        }
    }
    ctx->pc = 0x427E5Cu;
    // 0x427e5c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x427e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x427e60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427e60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427e64: 0x0  nop
    ctx->pc = 0x427e64u;
    // NOP
    // 0x427e68: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x427e68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427e6c: 0x0  nop
    ctx->pc = 0x427e6cu;
    // NOP
    // 0x427e70: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x427E70u;
    {
        const bool branch_taken_0x427e70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x427E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427E70u;
        // 0x427e74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427e70) {
            ctx->pc = 0x427E88u;
            goto label_427e88;
        }
    }
    ctx->pc = 0x427E78u;
label_427e78:
    // 0x427e78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x427e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x427e7c: 0xa0620025  sb          $v0, 0x25($v1)
    ctx->pc = 0x427e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x427e80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x427E80u;
    {
        const bool branch_taken_0x427e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427E80u;
        // 0x427e84: 0xa0600027  sb          $zero, 0x27($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 39), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427e80) {
            ctx->pc = 0x427E8Cu;
            goto label_427e8c;
        }
    }
    ctx->pc = 0x427E88u;
label_427e88:
    // 0x427e88: 0xa0620025  sb          $v0, 0x25($v1)
    ctx->pc = 0x427e88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 37), (uint8_t)GPR_U32(ctx, 2));
label_427e8c:
    // 0x427e8c: 0x26433ac0  addiu       $v1, $s2, 0x3AC0
    ctx->pc = 0x427e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15040));
    // 0x427e90: 0x90620025  lbu         $v0, 0x25($v1)
    ctx->pc = 0x427e90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x427e94: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x427E94u;
    {
        const bool branch_taken_0x427e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427E94u;
        // 0x427e98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427e94) {
            ctx->pc = 0x427EC8u;
            goto label_427ec8;
        }
    }
    ctx->pc = 0x427E9Cu;
    // 0x427e9c: 0x90620027  lbu         $v0, 0x27($v1)
    ctx->pc = 0x427e9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 39)));
    // 0x427ea0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x427ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x427ea4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x427EA4u;
    {
        const bool branch_taken_0x427ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427EA4u;
        // 0x427ea8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427ea4) {
            ctx->pc = 0x427EBCu;
            goto label_427ebc;
        }
    }
    ctx->pc = 0x427EACu;
    // 0x427eac: 0xc109ed6  jal         func_427B58
    ctx->pc = 0x427EACu;
    SET_GPR_U32(ctx, 31, 0x427EB4u);
    ctx->pc = 0x427EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427EACu;
    // 0x427eb0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x427B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x427B58u, 0x427EACu, 0x427EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427EB4u;
label_427eb4:
    // 0x427eb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x427EB4u;
    {
        const bool branch_taken_0x427eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427EB4u;
        // 0x427eb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427eb4) {
            ctx->pc = 0x427EC8u;
            goto label_427ec8;
        }
    }
    ctx->pc = 0x427EBCu;
label_427ebc:
    // 0x427ebc: 0xc109ed6  jal         func_427B58
    ctx->pc = 0x427EBCu;
    SET_GPR_U32(ctx, 31, 0x427EC4u);
    ctx->pc = 0x427EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427EBCu;
    // 0x427ec0: 0x24640028  addiu       $a0, $v1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x427B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x427B58u, 0x427EBCu, 0x427EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427EC4u;
label_427ec4:
    // 0x427ec4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x427ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_427ec8:
    // 0x427ec8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x427ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x427ecc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x427eccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x427ed0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x427ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x427ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x427ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427ED4u;
        // 0x427ed8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427EDCu;
    // 0x427edc: 0x0  nop
    ctx->pc = 0x427edcu;
    // NOP
}
