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

// Function: sub_00220D68
// Address: 0x220d68 - 0x221050
void sub_00220D68_0x220d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220D68_0x220d68");
#endif

    switch (ctx->pc) {
        case 0x220dccu: goto label_220dcc;
        case 0x220df4u: goto label_220df4;
        case 0x220e0cu: goto label_220e0c;
        case 0x220e54u: goto label_220e54;
        case 0x220ec8u: goto label_220ec8;
        case 0x220ee4u: goto label_220ee4;
        case 0x220f40u: goto label_220f40;
        case 0x220fb8u: goto label_220fb8;
        case 0x221014u: goto label_221014;
        default: break;
    }

    ctx->pc = 0x220d68u;

    // 0x220d68: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x220d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x220d6c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x220d6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x220d70: 0xafa5003c  sw          $a1, 0x3C($sp)
    ctx->pc = 0x220d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 5));
    // 0x220d74: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x220d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x220d78: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x220d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x220d7c: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x220d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x220d80: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x220d80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220d84: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x220d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x220d88: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x220d88u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220d8c: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x220d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x220d90: 0x24a520c0  addiu       $a1, $a1, 0x20C0
    ctx->pc = 0x220d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8384));
    // 0x220d94: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x220d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x220d98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220d9c: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x220d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x220da0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x220da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x220da4: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x220da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x220da8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x220da8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220dac: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x220dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x220db0: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x220db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x220db4: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x220db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x220db8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x220db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x220dbc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x220dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x220dc0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x220dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x220dc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220DC4u;
    SET_GPR_U32(ctx, 31, 0x220DCCu);
    ctx->pc = 0x220DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220DC4u;
    // 0x220dc8: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220DC4u, 0x220DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220DCCu;
label_220dcc:
    // 0x220dcc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x220dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220dd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220dd4: 0x77102b  sltu        $v0, $v1, $s7
    ctx->pc = 0x220dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x220dd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x220DD8u;
    {
        const bool branch_taken_0x220dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x220DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220DD8u;
        // 0x220ddc: 0x2978823  subu        $s1, $s4, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220dd8) {
            ctx->pc = 0x220DF0u;
            goto label_220df0;
        }
    }
    ctx->pc = 0x220DE0u;
    // 0x220de0: 0x24770001  addiu       $s7, $v1, 0x1
    ctx->pc = 0x220de0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x220de4: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x220de4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220de8: 0x2978823  subu        $s1, $s4, $s7
    ctx->pc = 0x220de8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x220dec: 0x0  nop
    ctx->pc = 0x220decu;
    // NOP
label_220df0:
    // 0x220df0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x220df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_220df4:
    // 0x220df4: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x220df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x220df8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x220df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x220dfc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x220dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220e00: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x220e00u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x220e04: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x220E04u;
    SET_GPR_U32(ctx, 31, 0x220E0Cu);
    ctx->pc = 0x220E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220E04u;
    // 0x220e08: 0x26850001  addiu       $a1, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x220E04u, 0x220E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220E0Cu;
label_220e0c:
    // 0x220e0c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x220e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x220e10: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x220e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x220e14: 0x1440006a  bnez        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x220E14u;
    {
        const bool branch_taken_0x220e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x220E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E14u;
        // 0x220e18: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e14) {
            ctx->pc = 0x220FC0u;
            goto label_220fc0;
        }
    }
    ctx->pc = 0x220E1Cu;
    // 0x220e1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x220e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x220e20: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x220e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x220e24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x220e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x220e28: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x220e28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x220e2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x220e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x220e30: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x220e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x220e34: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x220e34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x220e38: 0x246520e8  addiu       $a1, $v1, 0x20E8
    ctx->pc = 0x220e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8424));
    // 0x220e3c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x220e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x220e40: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x220e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220e44: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x220e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x220e48: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x220e48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x220e4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220E4Cu;
    SET_GPR_U32(ctx, 31, 0x220E54u);
    ctx->pc = 0x220E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220E4Cu;
    // 0x220e50: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220E4Cu, 0x220E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220E54u;
label_220e54:
    // 0x220e54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220e58: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x220E58u;
    {
        const bool branch_taken_0x220e58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x220E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E58u;
        // 0x220e5c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e58) {
            ctx->pc = 0x220E78u;
            goto label_220e78;
        }
    }
    ctx->pc = 0x220E60u;
    // 0x220e60: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x220E60u;
    {
        const bool branch_taken_0x220e60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x220E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E60u;
        // 0x220e64: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e60) {
            ctx->pc = 0x220E78u;
            goto label_220e78;
        }
    }
    ctx->pc = 0x220E68u;
    // 0x220e68: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220E68u;
    {
        const bool branch_taken_0x220e68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x220E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E68u;
        // 0x220e6c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e68) {
            ctx->pc = 0x220E78u;
            goto label_220e78;
        }
    }
    ctx->pc = 0x220E70u;
    // 0x220e70: 0x1602004d  bne         $s0, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x220E70u;
    {
        const bool branch_taken_0x220e70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x220E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E70u;
        // 0x220e74: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e70) {
            ctx->pc = 0x220FA8u;
            goto label_220fa8;
        }
    }
    ctx->pc = 0x220E78u;
label_220e78:
    // 0x220e78: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x220e78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220e7c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x220E7Cu;
    {
        const bool branch_taken_0x220e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x220E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E7Cu;
        // 0x220e80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e7c) {
            ctx->pc = 0x220E90u;
            goto label_220e90;
        }
    }
    ctx->pc = 0x220E84u;
    // 0x220e84: 0x2636ffff  addiu       $s6, $s1, -0x1
    ctx->pc = 0x220e84u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x220e88: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x220E88u;
    {
        const bool branch_taken_0x220e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E88u;
        // 0x220e8c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e88) {
            ctx->pc = 0x220FA0u;
            goto label_220fa0;
        }
    }
    ctx->pc = 0x220E90u;
label_220e90:
    // 0x220e90: 0x2636ffff  addiu       $s6, $s1, -0x1
    ctx->pc = 0x220e90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x220e94: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x220e94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220e98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x220e98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220e9c: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x220e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x220ea0: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x220ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x220ea4: 0x16400035  bnez        $s2, . + 4 + (0x35 << 2)
    ctx->pc = 0x220EA4u;
    {
        const bool branch_taken_0x220ea4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x220EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220EA4u;
        // 0x220ea8: 0xa3a00022  sb          $zero, 0x22($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220ea4) {
            ctx->pc = 0x220F7Cu;
            goto label_220f7c;
        }
    }
    ctx->pc = 0x220EACu;
    // 0x220eac: 0x3c0a0014  lui         $t2, 0x14
    ctx->pc = 0x220eacu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)20 << 16));
    // 0x220eb0: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x220eb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x220eb4: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x220eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x220eb8: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x220eb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x220ebc: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x220ebcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220ec0: 0x25452160  addiu       $a1, $t2, 0x2160
    ctx->pc = 0x220ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 8544));
    // 0x220ec4: 0x0  nop
    ctx->pc = 0x220ec4u;
    // NOP
label_220ec8:
    // 0x220ec8: 0x7fa80050  sq          $t0, 0x50($sp)
    ctx->pc = 0x220ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 8));
    // 0x220ecc: 0x7fa90060  sq          $t1, 0x60($sp)
    ctx->pc = 0x220eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 9));
    // 0x220ed0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220ed4: 0x7faa0070  sq          $t2, 0x70($sp)
    ctx->pc = 0x220ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 10));
    // 0x220ed8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x220ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220edc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220EDCu;
    SET_GPR_U32(ctx, 31, 0x220EE4u);
    ctx->pc = 0x220EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220EDCu;
    // 0x220ee0: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220EDCu, 0x220EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220EE4u;
label_220ee4:
    // 0x220ee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220ee8: 0x7ba80050  lq          $t0, 0x50($sp)
    ctx->pc = 0x220ee8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220eec: 0x7ba90060  lq          $t1, 0x60($sp)
    ctx->pc = 0x220eecu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x220ef0: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x220EF0u;
    {
        const bool branch_taken_0x220ef0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220EF0u;
        // 0x220ef4: 0x7baa0070  lq          $t2, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220ef0) {
            ctx->pc = 0x220F20u;
            goto label_220f20;
        }
    }
    ctx->pc = 0x220EF8u;
    // 0x220ef8: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x220ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x220efc: 0x5069001b  beql        $v1, $t1, . + 4 + (0x1B << 2)
    ctx->pc = 0x220EFCu;
    {
        const bool branch_taken_0x220efc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x220efc) {
            ctx->pc = 0x220F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220EFCu;
            // 0x220f00: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220F6Cu;
            goto label_220f6c;
        }
    }
    ctx->pc = 0x220F04u;
    // 0x220f04: 0x10680019  beq         $v1, $t0, . + 4 + (0x19 << 2)
    ctx->pc = 0x220F04u;
    {
        const bool branch_taken_0x220f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x220F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F04u;
        // 0x220f08: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f04) {
            ctx->pc = 0x220F6Cu;
            goto label_220f6c;
        }
    }
    ctx->pc = 0x220F0Cu;
    // 0x220f0c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x220F0Cu;
    {
        const bool branch_taken_0x220f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x220F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F0Cu;
        // 0x220f10: 0x2a31021  addu        $v0, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f0c) {
            ctx->pc = 0x220F6Cu;
            goto label_220f6c;
        }
    }
    ctx->pc = 0x220F14u;
    // 0x220f14: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x220f14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x220f18: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x220F18u;
    {
        const bool branch_taken_0x220f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F18u;
        // 0x220f1c: 0xa05e0000  sb          $fp, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f18) {
            ctx->pc = 0x220F6Cu;
            goto label_220f6c;
        }
    }
    ctx->pc = 0x220F20u;
label_220f20:
    // 0x220f20: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x220f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x220f24: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x220F24u;
    {
        const bool branch_taken_0x220f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220f24) {
            ctx->pc = 0x220F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220F24u;
            // 0x220f28: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220F6Cu;
            goto label_220f6c;
        }
    }
    ctx->pc = 0x220F2Cu;
    // 0x220f2c: 0x1640000f  bnez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x220F2Cu;
    {
        const bool branch_taken_0x220f2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x220F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F2Cu;
        // 0x220f30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f2c) {
            ctx->pc = 0x220F6Cu;
            goto label_220f6c;
        }
    }
    ctx->pc = 0x220F34u;
    // 0x220f34: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x220f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x220f38: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x220f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x220f3c: 0x0  nop
    ctx->pc = 0x220f3cu;
    // NOP
label_220f40:
    // 0x220f40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x220f40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x220f44: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x220F44u;
    {
        const bool branch_taken_0x220f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x220f44) {
            ctx->pc = 0x220F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220F44u;
            // 0x220f48: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220F58u;
            goto label_220f58;
        }
    }
    ctx->pc = 0x220F4Cu;
    // 0x220f4c: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x220f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    // 0x220f50: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x220f50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220f54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x220f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_220f58:
    // 0x220f58: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x220f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x220f5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220F5Cu;
    {
        const bool branch_taken_0x220f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220f5c) {
            ctx->pc = 0x220F6Cu;
            goto label_220f6c;
        }
    }
    ctx->pc = 0x220F64u;
    // 0x220f64: 0x1240fff6  beqz        $s2, . + 4 + (-0xA << 2)
    ctx->pc = 0x220F64u;
    {
        const bool branch_taken_0x220f64 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x220F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F64u;
        // 0x220f68: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f64) {
            ctx->pc = 0x220F40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_220f40;
        }
    }
    ctx->pc = 0x220F6Cu;
label_220f6c:
    // 0x220f6c: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x220F6Cu;
    {
        const bool branch_taken_0x220f6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x220f6c) {
            ctx->pc = 0x220F7Cu;
            goto label_220f7c;
        }
    }
    ctx->pc = 0x220F74u;
    // 0x220f74: 0x1240ffd4  beqz        $s2, . + 4 + (-0x2C << 2)
    ctx->pc = 0x220F74u;
    {
        const bool branch_taken_0x220f74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x220F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F74u;
        // 0x220f78: 0x25452160  addiu       $a1, $t2, 0x2160 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 8544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f74) {
            ctx->pc = 0x220EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_220ec8;
        }
    }
    ctx->pc = 0x220F7Cu;
label_220f7c:
    // 0x220f7c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x220F7Cu;
    {
        const bool branch_taken_0x220f7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x220F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F7Cu;
        // 0x220f80: 0x24030017  addiu       $v1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f7c) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220F84u;
    // 0x220f84: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x220F84u;
    {
        const bool branch_taken_0x220f84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x220F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F84u;
        // 0x220f88: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f84) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220F8Cu;
    // 0x220f8c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220F8Cu;
    {
        const bool branch_taken_0x220f8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x220F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F8Cu;
        // 0x220f90: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f8c) {
            ctx->pc = 0x220F9Cu;
            goto label_220f9c;
        }
    }
    ctx->pc = 0x220F94u;
    // 0x220f94: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220F94u;
    {
        const bool branch_taken_0x220f94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x220F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F94u;
        // 0x220f98: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f94) {
            ctx->pc = 0x220FA4u;
            goto label_220fa4;
        }
    }
    ctx->pc = 0x220F9Cu;
label_220f9c:
    // 0x220f9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x220f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_220fa0:
    // 0x220fa0: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x220fa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_220fa4:
    // 0x220fa4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x220fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_220fa8:
    // 0x220fa8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x220FA8u;
    {
        const bool branch_taken_0x220fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220fa8) {
            ctx->pc = 0x220FC8u;
            goto label_220fc8;
        }
    }
    ctx->pc = 0x220FB0u;
    // 0x220fb0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x220FB0u;
    SET_GPR_U32(ctx, 31, 0x220FB8u);
    ctx->pc = 0x220FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220FB0u;
    // 0x220fb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x220FB0u, 0x220FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220FB8u;
label_220fb8:
    // 0x220fb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x220FB8u;
    {
        const bool branch_taken_0x220fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220fb8) {
            ctx->pc = 0x220FC8u;
            goto label_220fc8;
        }
    }
    ctx->pc = 0x220FC0u;
label_220fc0:
    // 0x220fc0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x220fc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220fc4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x220fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_220fc8:
    // 0x220fc8: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x220FC8u;
    {
        const bool branch_taken_0x220fc8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x220fc8) {
            ctx->pc = 0x220FD8u;
            goto label_220fd8;
        }
    }
    ctx->pc = 0x220FD0u;
    // 0x220fd0: 0x1200ff88  beqz        $s0, . + 4 + (-0x78 << 2)
    ctx->pc = 0x220FD0u;
    {
        const bool branch_taken_0x220fd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x220FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220FD0u;
        // 0x220fd4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220fd0) {
            ctx->pc = 0x220DF4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_220df4;
        }
    }
    ctx->pc = 0x220FD8u;
label_220fd8:
    // 0x220fd8: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x220FD8u;
    {
        const bool branch_taken_0x220fd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220FD8u;
        // 0x220fdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220fd8) {
            ctx->pc = 0x22101Cu;
            goto label_22101c;
        }
    }
    ctx->pc = 0x220FE0u;
    // 0x220fe0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x220fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220fe4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x220fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x220fe8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x220fe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x220fec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x220FECu;
    {
        const bool branch_taken_0x220fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x220FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220FECu;
        // 0x220ff0: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220fec) {
            ctx->pc = 0x221018u;
            goto label_221018;
        }
    }
    ctx->pc = 0x220FF4u;
    // 0x220ff4: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x220ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x220ff8: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x220ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220ffc: 0x24a52180  addiu       $a1, $a1, 0x2180
    ctx->pc = 0x220ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8576));
    // 0x221000: 0x8fa9003c  lw          $t1, 0x3C($sp)
    ctx->pc = 0x221000u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x221004: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x221004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22100c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22100Cu;
    SET_GPR_U32(ctx, 31, 0x221014u);
    ctx->pc = 0x221010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22100Cu;
    // 0x221010: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22100Cu, 0x221014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221014u;
label_221014:
    // 0x221014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x221014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221018:
    // 0x221018: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x221018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22101c:
    // 0x22101c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x22101cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x221020: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x221020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x221024: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x221024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x221028: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x221028u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x22102c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x22102cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x221030: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x221030u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x221034: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x221034u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x221038: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x221038u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22103c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x22103cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x221040: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x221040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x221044: 0x3e00008  jr          $ra
    ctx->pc = 0x221044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221044u;
        // 0x221048: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22104Cu;
    // 0x22104c: 0x0  nop
    ctx->pc = 0x22104cu;
    // NOP
}
