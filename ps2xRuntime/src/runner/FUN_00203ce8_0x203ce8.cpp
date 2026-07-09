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

// Function: FUN_00203ce8
// Address: 0x203ce8 - 0x204120
void FUN_00203ce8_0x203ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00203ce8_0x203ce8");
#endif

    switch (ctx->pc) {
        case 0x203d28u: goto label_203d28;
        case 0x203d5cu: goto label_203d5c;
        case 0x203d6cu: goto label_203d6c;
        case 0x203d84u: goto label_203d84;
        case 0x203d98u: goto label_203d98;
        case 0x203da8u: goto label_203da8;
        case 0x203dbcu: goto label_203dbc;
        case 0x203e0cu: goto label_203e0c;
        case 0x203e24u: goto label_203e24;
        case 0x203e34u: goto label_203e34;
        case 0x203e4cu: goto label_203e4c;
        case 0x203e60u: goto label_203e60;
        case 0x203e70u: goto label_203e70;
        case 0x203e84u: goto label_203e84;
        case 0x203ed4u: goto label_203ed4;
        case 0x203edcu: goto label_203edc;
        case 0x203ef4u: goto label_203ef4;
        case 0x203f10u: goto label_203f10;
        case 0x203f34u: goto label_203f34;
        case 0x203f50u: goto label_203f50;
        case 0x203f70u: goto label_203f70;
        case 0x203fa0u: goto label_203fa0;
        case 0x203fc4u: goto label_203fc4;
        case 0x203fe0u: goto label_203fe0;
        case 0x20400cu: goto label_20400c;
        case 0x204058u: goto label_204058;
        case 0x2040a8u: goto label_2040a8;
        case 0x2040c0u: goto label_2040c0;
        case 0x2040d0u: goto label_2040d0;
        case 0x2040e0u: goto label_2040e0;
        case 0x2040f0u: goto label_2040f0;
        default: break;
    }

    ctx->pc = 0x203ce8u;

    // 0x203ce8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x203ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x203cec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203cf0: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x203cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x203cf4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x203cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x203cf8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x203cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x203cfc: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x203cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x203d00: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x203d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x203d04: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x203d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x203d08: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x203d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x203d0c: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x203d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x203d10: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x203d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x203d14: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x203d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x203d18: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x203d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x203d1c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x203d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x203d20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x203D20u;
    SET_GPR_U32(ctx, 31, 0x203D28u);
    ctx->pc = 0x203D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203D20u;
    // 0x203d24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x203D20u, 0x203D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203D28u;
label_203d28:
    // 0x203d28: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x203d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x203d2c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x203d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x203d30: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x203d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x203d34: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x203d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x203d38: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x203d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x203d3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x203d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d40: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x203d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x203d44: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x203d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x203d48: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x203d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x203d4c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x203d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x203d50: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x203d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x203d54: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x203D54u;
    SET_GPR_U32(ctx, 31, 0x203D5Cu);
    ctx->pc = 0x203D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203D54u;
    // 0x203d58: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x203D54u, 0x203D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203D5Cu;
label_203d5c:
    // 0x203d5c: 0x3c05434c  lui         $a1, 0x434C
    ctx->pc = 0x203d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17228 << 16));
    // 0x203d60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d64: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x203D64u;
    SET_GPR_U32(ctx, 31, 0x203D6Cu);
    ctx->pc = 0x203D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203D64u;
    // 0x203d68: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x203D64u, 0x203D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203D6Cu;
label_203d6c:
    // 0x203d6c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x203d70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x203d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d74: 0x24a54db8  addiu       $a1, $a1, 0x4DB8
    ctx->pc = 0x203d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19896));
    // 0x203d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203D7Cu;
    SET_GPR_U32(ctx, 31, 0x203D84u);
    ctx->pc = 0x203D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203D7Cu;
    // 0x203d80: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203D7Cu, 0x203D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203D84u;
label_203d84:
    // 0x203d84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d88: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x203D88u;
    {
        const bool branch_taken_0x203d88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x203d88) {
            ctx->pc = 0x203DC8u;
            goto label_203dc8;
        }
    }
    ctx->pc = 0x203D90u;
    // 0x203d90: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x203d90u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x203d94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203d98:
    // 0x203d98: 0x26257330  addiu       $a1, $s1, 0x7330
    ctx->pc = 0x203d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 29488));
    // 0x203d9c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x203d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x203da0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203DA0u;
    SET_GPR_U32(ctx, 31, 0x203DA8u);
    ctx->pc = 0x203DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203DA0u;
    // 0x203da4: 0x27a70080  addiu       $a3, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203DA0u, 0x203DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203DA8u;
label_203da8:
    // 0x203da8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203dac: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x203DACu;
    {
        const bool branch_taken_0x203dac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x203dac) {
            ctx->pc = 0x203DC8u;
            goto label_203dc8;
        }
    }
    ctx->pc = 0x203DB4u;
    // 0x203db4: 0xc080d4c  jal         func_203530
    ctx->pc = 0x203DB4u;
    SET_GPR_U32(ctx, 31, 0x203DBCu);
    ctx->pc = 0x203DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203DB4u;
    // 0x203db8: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203530u, 0x203DB4u, 0x203DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203DBCu;
label_203dbc:
    // 0x203dbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203dc0: 0x5200fff5  beql        $s0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x203DC0u;
    {
        const bool branch_taken_0x203dc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x203dc0) {
            ctx->pc = 0x203DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203DC0u;
            // 0x203dc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_203d98;
        }
    }
    ctx->pc = 0x203DC8u;
label_203dc8:
    // 0x203dc8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x203DC8u;
    {
        const bool branch_taken_0x203dc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x203DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DC8u;
        // 0x203dcc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203dc8) {
            ctx->pc = 0x203DECu;
            goto label_203dec;
        }
    }
    ctx->pc = 0x203DD0u;
    // 0x203dd0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x203dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x203dd4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x203DD4u;
    {
        const bool branch_taken_0x203dd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x203DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DD4u;
        // 0x203dd8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203dd4) {
            ctx->pc = 0x203DECu;
            goto label_203dec;
        }
    }
    ctx->pc = 0x203DDCu;
    // 0x203ddc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203DDCu;
    {
        const bool branch_taken_0x203ddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x203DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DDCu;
        // 0x203de0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ddc) {
            ctx->pc = 0x203DECu;
            goto label_203dec;
        }
    }
    ctx->pc = 0x203DE4u;
    // 0x203de4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203DE4u;
    {
        const bool branch_taken_0x203de4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x203DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DE4u;
        // 0x203de8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203de4) {
            ctx->pc = 0x203DF4u;
            goto label_203df4;
        }
    }
    ctx->pc = 0x203DECu;
label_203dec:
    // 0x203dec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x203decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x203df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_203df4:
    // 0x203df4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x203DF4u;
    {
        const bool branch_taken_0x203df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x203DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DF4u;
        // 0x203df8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203df4) {
            ctx->pc = 0x203E14u;
            goto label_203e14;
        }
    }
    ctx->pc = 0x203DFCu;
    // 0x203dfc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x203DFCu;
    {
        const bool branch_taken_0x203dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DFCu;
        // 0x203e00: 0x8fa50080  lw          $a1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203dfc) {
            ctx->pc = 0x203E28u;
            goto label_203e28;
        }
    }
    ctx->pc = 0x203E04u;
    // 0x203e04: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x203E04u;
    SET_GPR_U32(ctx, 31, 0x203E0Cu);
    ctx->pc = 0x203E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E04u;
    // 0x203e08: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x203E04u, 0x203E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E0Cu;
label_203e0c:
    // 0x203e0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203E0Cu;
    {
        const bool branch_taken_0x203e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E0Cu;
        // 0x203e10: 0x8fa50080  lw          $a1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e0c) {
            ctx->pc = 0x203E28u;
            goto label_203e28;
        }
    }
    ctx->pc = 0x203E14u;
label_203e14:
    // 0x203e14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x203E14u;
    {
        const bool branch_taken_0x203e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E14u;
        // 0x203e18: 0x8fa50080  lw          $a1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e14) {
            ctx->pc = 0x203E28u;
            goto label_203e28;
        }
    }
    ctx->pc = 0x203E1Cu;
    // 0x203e1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x203E1Cu;
    SET_GPR_U32(ctx, 31, 0x203E24u);
    ctx->pc = 0x203E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E1Cu;
    // 0x203e20: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x203E1Cu, 0x203E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E24u;
label_203e24:
    // 0x203e24: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x203e24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_203e28:
    // 0x203e28: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x203e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x203e2c: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x203E2Cu;
    SET_GPR_U32(ctx, 31, 0x203E34u);
    ctx->pc = 0x203E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E2Cu;
    // 0x203e30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x203E2Cu, 0x203E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E34u;
label_203e34:
    // 0x203e34: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x203e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203e3c: 0x24a55ea8  addiu       $a1, $a1, 0x5EA8
    ctx->pc = 0x203e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24232));
    // 0x203e40: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x203e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x203e44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203E44u;
    SET_GPR_U32(ctx, 31, 0x203E4Cu);
    ctx->pc = 0x203E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E44u;
    // 0x203e48: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203E44u, 0x203E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E4Cu;
label_203e4c:
    // 0x203e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203e50: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x203E50u;
    {
        const bool branch_taken_0x203e50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x203e50) {
            ctx->pc = 0x203E90u;
            goto label_203e90;
        }
    }
    ctx->pc = 0x203E58u;
    // 0x203e58: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x203e58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x203e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203e60:
    // 0x203e60: 0x26257330  addiu       $a1, $s1, 0x7330
    ctx->pc = 0x203e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 29488));
    // 0x203e64: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x203e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x203e68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203E68u;
    SET_GPR_U32(ctx, 31, 0x203E70u);
    ctx->pc = 0x203E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E68u;
    // 0x203e6c: 0x27a70080  addiu       $a3, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203E68u, 0x203E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E70u;
label_203e70:
    // 0x203e70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203e74: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x203E74u;
    {
        const bool branch_taken_0x203e74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x203e74) {
            ctx->pc = 0x203E90u;
            goto label_203e90;
        }
    }
    ctx->pc = 0x203E7Cu;
    // 0x203e7c: 0xc080d8e  jal         func_203638
    ctx->pc = 0x203E7Cu;
    SET_GPR_U32(ctx, 31, 0x203E84u);
    ctx->pc = 0x203E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E7Cu;
    // 0x203e80: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203638u, 0x203E7Cu, 0x203E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E84u;
label_203e84:
    // 0x203e84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203e88: 0x5200fff5  beql        $s0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x203E88u;
    {
        const bool branch_taken_0x203e88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x203e88) {
            ctx->pc = 0x203E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203E88u;
            // 0x203e8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203E60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_203e60;
        }
    }
    ctx->pc = 0x203E90u;
label_203e90:
    // 0x203e90: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x203E90u;
    {
        const bool branch_taken_0x203e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x203E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E90u;
        // 0x203e94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e90) {
            ctx->pc = 0x203EB4u;
            goto label_203eb4;
        }
    }
    ctx->pc = 0x203E98u;
    // 0x203e98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x203e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x203e9c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x203E9Cu;
    {
        const bool branch_taken_0x203e9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x203EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E9Cu;
        // 0x203ea0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e9c) {
            ctx->pc = 0x203EB4u;
            goto label_203eb4;
        }
    }
    ctx->pc = 0x203EA4u;
    // 0x203ea4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203EA4u;
    {
        const bool branch_taken_0x203ea4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x203EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EA4u;
        // 0x203ea8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ea4) {
            ctx->pc = 0x203EB4u;
            goto label_203eb4;
        }
    }
    ctx->pc = 0x203EACu;
    // 0x203eac: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203EACu;
    {
        const bool branch_taken_0x203eac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x203EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EACu;
        // 0x203eb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203eac) {
            ctx->pc = 0x203EBCu;
            goto label_203ebc;
        }
    }
    ctx->pc = 0x203EB4u;
label_203eb4:
    // 0x203eb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x203eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203eb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x203eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_203ebc:
    // 0x203ebc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x203EBCu;
    {
        const bool branch_taken_0x203ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x203EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EBCu;
        // 0x203ec0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ebc) {
            ctx->pc = 0x203EE4u;
            goto label_203ee4;
        }
    }
    ctx->pc = 0x203EC4u;
    // 0x203ec4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x203EC4u;
    {
        const bool branch_taken_0x203ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EC4u;
        // 0x203ec8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ec4) {
            ctx->pc = 0x203EF4u;
            goto label_203ef4;
        }
    }
    ctx->pc = 0x203ECCu;
    // 0x203ecc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x203ECCu;
    SET_GPR_U32(ctx, 31, 0x203ED4u);
    ctx->pc = 0x203ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203ECCu;
    // 0x203ed0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x203ECCu, 0x203ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203ED4u;
label_203ed4:
    // 0x203ed4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x203ED4u;
    {
        const bool branch_taken_0x203ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203ED4u;
        // 0x203ed8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ed4) {
            ctx->pc = 0x203EF4u;
            goto label_203ef4;
        }
    }
    ctx->pc = 0x203EDCu;
label_203edc:
    // 0x203edc: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x203EDCu;
    {
        const bool branch_taken_0x203edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EDCu;
        // 0x203ee0: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203edc) {
            ctx->pc = 0x204064u;
            goto label_204064;
        }
    }
    ctx->pc = 0x203EE4u;
label_203ee4:
    // 0x203ee4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203EE4u;
    {
        const bool branch_taken_0x203ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203ee4) {
            ctx->pc = 0x203EF4u;
            goto label_203ef4;
        }
    }
    ctx->pc = 0x203EECu;
    // 0x203eec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x203EECu;
    SET_GPR_U32(ctx, 31, 0x203EF4u);
    ctx->pc = 0x203EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203EECu;
    // 0x203ef0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x203EECu, 0x203EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203EF4u;
label_203ef4:
    // 0x203ef4: 0x1600005b  bnez        $s0, . + 4 + (0x5B << 2)
    ctx->pc = 0x203EF4u;
    {
        const bool branch_taken_0x203ef4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EF4u;
        // 0x203ef8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ef4) {
            ctx->pc = 0x204064u;
            goto label_204064;
        }
    }
    ctx->pc = 0x203EFCu;
    // 0x203efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f00: 0x24a55ee8  addiu       $a1, $a1, 0x5EE8
    ctx->pc = 0x203f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24296));
    // 0x203f04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x203f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203f08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203F08u;
    SET_GPR_U32(ctx, 31, 0x203F10u);
    ctx->pc = 0x203F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203F08u;
    // 0x203f0c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203F08u, 0x203F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F10u;
label_203f10:
    // 0x203f10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f14: 0x16000053  bnez        $s0, . + 4 + (0x53 << 2)
    ctx->pc = 0x203F14u;
    {
        const bool branch_taken_0x203f14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F14u;
        // 0x203f18: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f14) {
            ctx->pc = 0x204064u;
            goto label_204064;
        }
    }
    ctx->pc = 0x203F1Cu;
    // 0x203f1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f20: 0x24a55f20  addiu       $a1, $a1, 0x5F20
    ctx->pc = 0x203f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24352));
    // 0x203f24: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x203f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x203f28: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x203f28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203f2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203F2Cu;
    SET_GPR_U32(ctx, 31, 0x203F34u);
    ctx->pc = 0x203F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203F2Cu;
    // 0x203f30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203F2Cu, 0x203F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F34u;
label_203f34:
    // 0x203f34: 0x1600004b  bnez        $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x203F34u;
    {
        const bool branch_taken_0x203f34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F34u;
        // 0x203f38: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f34) {
            ctx->pc = 0x204064u;
            goto label_204064;
        }
    }
    ctx->pc = 0x203F3Cu;
    // 0x203f3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f40: 0x24a55f50  addiu       $a1, $a1, 0x5F50
    ctx->pc = 0x203f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24400));
    // 0x203f44: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x203f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x203f48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203F48u;
    SET_GPR_U32(ctx, 31, 0x203F50u);
    ctx->pc = 0x203F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203F48u;
    // 0x203f4c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203F48u, 0x203F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F50u;
label_203f50:
    // 0x203f50: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x203F50u;
    {
        const bool branch_taken_0x203f50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F50u;
        // 0x203f54: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f50) {
            ctx->pc = 0x204064u;
            goto label_204064;
        }
    }
    ctx->pc = 0x203F58u;
    // 0x203f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f5c: 0x24a5f0c0  addiu       $a1, $a1, -0xF40
    ctx->pc = 0x203f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963392));
    // 0x203f60: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x203f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x203f64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x203f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203F68u;
    SET_GPR_U32(ctx, 31, 0x203F70u);
    ctx->pc = 0x203F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203F68u;
    // 0x203f6c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203F68u, 0x203F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F70u;
label_203f70:
    // 0x203f70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203f70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f74: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x203F74u;
    {
        const bool branch_taken_0x203f74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x203f74) {
            ctx->pc = 0x204064u;
            goto label_204064;
        }
    }
    ctx->pc = 0x203F7Cu;
    // 0x203f7c: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x203f7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x203f80: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x203f80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x203f84: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x203f84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x203f88: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x203f88u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x203f8c: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x203f8cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x203f90: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x203f90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x203f94: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x203f94u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x203f98: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x203f98u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x203f9c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x203f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_203fa0:
    // 0x203fa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203fa4: 0x27c55f80  addiu       $a1, $fp, 0x5F80
    ctx->pc = 0x203fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 24448));
    // 0x203fa8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x203fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x203fac: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x203facu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x203fb0: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x203fb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x203fb4: 0x27a90088  addiu       $t1, $sp, 0x88
    ctx->pc = 0x203fb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x203fb8: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x203fb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x203fbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203FBCu;
    SET_GPR_U32(ctx, 31, 0x203FC4u);
    ctx->pc = 0x203FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203FBCu;
    // 0x203fc0: 0x27ab0050  addiu       $t3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203FBCu, 0x203FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203FC4u;
label_203fc4:
    // 0x203fc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203fc8: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x203FC8u;
    {
        const bool branch_taken_0x203fc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FC8u;
        // 0x203fcc: 0x8fa70080  lw          $a3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203fc8) {
            ctx->pc = 0x204064u;
            goto label_204064;
        }
    }
    ctx->pc = 0x203FD0u;
    // 0x203fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203fd4: 0x26e55ff8  addiu       $a1, $s7, 0x5FF8
    ctx->pc = 0x203fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 24568));
    // 0x203fd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203FD8u;
    SET_GPR_U32(ctx, 31, 0x203FE0u);
    ctx->pc = 0x203FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203FD8u;
    // 0x203fdc: 0x27a6008c  addiu       $a2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203FD8u, 0x203FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203FE0u;
label_203fe0:
    // 0x203fe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203fe4: 0x1600ffbd  bnez        $s0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x203FE4u;
    {
        const bool branch_taken_0x203fe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FE4u;
        // 0x203fe8: 0x8fa2008c  lw          $v0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203fe4) {
            ctx->pc = 0x203EDCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_203edc;
        }
    }
    ctx->pc = 0x203FECu;
    // 0x203fec: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x203FECu;
    {
        const bool branch_taken_0x203fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x203FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FECu;
        // 0x203ff0: 0x8fa20088  lw          $v0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203fec) {
            ctx->pc = 0x20405Cu;
            goto label_20405c;
        }
    }
    ctx->pc = 0x203FF4u;
    // 0x203ff4: 0x1056000b  beq         $v0, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x203FF4u;
    {
        const bool branch_taken_0x203ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x203FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FF4u;
        // 0x203ff8: 0x8fa70084  lw          $a3, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ff4) {
            ctx->pc = 0x204024u;
            goto label_204024;
        }
    }
    ctx->pc = 0x203FFCu;
    // 0x203ffc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204000: 0x26a56030  addiu       $a1, $s5, 0x6030
    ctx->pc = 0x204000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 24624));
    // 0x204004: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204004u;
    SET_GPR_U32(ctx, 31, 0x20400Cu);
    ctx->pc = 0x204008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204004u;
    // 0x204008: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204004u, 0x20400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20400Cu;
label_20400c:
    // 0x20400c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20400Cu;
    {
        const bool branch_taken_0x20400c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20400Cu;
        // 0x204010: 0x8fa60080  lw          $a2, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20400c) {
            ctx->pc = 0x204028u;
            goto label_204028;
        }
    }
    ctx->pc = 0x204014u;
    // 0x204014: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x204014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x204018: 0x8f83d8c8  lw          $v1, -0x2738($gp)
    ctx->pc = 0x204018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957256)));
    // 0x20401c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20401cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204020: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x204020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_204024:
    // 0x204024: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x204024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_204028:
    // 0x204028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20402c: 0x8fab0084  lw          $t3, 0x84($sp)
    ctx->pc = 0x20402cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x204030: 0x26856068  addiu       $a1, $s4, 0x6068
    ctx->pc = 0x204030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24680));
    // 0x204034: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x204034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x204038: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x204038u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x20403c: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x20403cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x204040: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x204040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x204044: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x204044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x204048: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x204048u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20404c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x20404cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x204050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204050u;
    SET_GPR_U32(ctx, 31, 0x204058u);
    ctx->pc = 0x204054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204050u;
    // 0x204054: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204050u, 0x204058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204058u;
label_204058:
    // 0x204058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20405c:
    // 0x20405c: 0x5200ffd0  beql        $s0, $zero, . + 4 + (-0x30 << 2)
    ctx->pc = 0x20405Cu;
    {
        const bool branch_taken_0x20405c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20405c) {
            ctx->pc = 0x204060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20405Cu;
            // 0x204060: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_203fa0;
        }
    }
    ctx->pc = 0x204064u;
label_204064:
    // 0x204064: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x204064u;
    {
        const bool branch_taken_0x204064 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x204068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204064u;
        // 0x204068: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204064) {
            ctx->pc = 0x204088u;
            goto label_204088;
        }
    }
    ctx->pc = 0x20406Cu;
    // 0x20406c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x20406cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x204070: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x204070u;
    {
        const bool branch_taken_0x204070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x204074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204070u;
        // 0x204074: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204070) {
            ctx->pc = 0x204088u;
            goto label_204088;
        }
    }
    ctx->pc = 0x204078u;
    // 0x204078: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x204078u;
    {
        const bool branch_taken_0x204078 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204078u;
        // 0x20407c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204078) {
            ctx->pc = 0x204088u;
            goto label_204088;
        }
    }
    ctx->pc = 0x204080u;
    // 0x204080: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x204080u;
    {
        const bool branch_taken_0x204080 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x204084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204080u;
        // 0x204084: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204080) {
            ctx->pc = 0x204090u;
            goto label_204090;
        }
    }
    ctx->pc = 0x204088u;
label_204088:
    // 0x204088: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x204088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20408c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20408cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_204090:
    // 0x204090: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x204090u;
    {
        const bool branch_taken_0x204090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x204094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204090u;
        // 0x204094: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204090) {
            ctx->pc = 0x2040B0u;
            goto label_2040b0;
        }
    }
    ctx->pc = 0x204098u;
    // 0x204098: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x204098u;
    {
        const bool branch_taken_0x204098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204098u;
        // 0x20409c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204098) {
            ctx->pc = 0x2040C0u;
            goto label_2040c0;
        }
    }
    ctx->pc = 0x2040A0u;
    // 0x2040a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2040A0u;
    SET_GPR_U32(ctx, 31, 0x2040A8u);
    ctx->pc = 0x2040A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2040A0u;
    // 0x2040a4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2040A0u, 0x2040A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2040A8u;
label_2040a8:
    // 0x2040a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2040A8u;
    {
        const bool branch_taken_0x2040a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2040ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2040A8u;
        // 0x2040ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2040a8) {
            ctx->pc = 0x2040C0u;
            goto label_2040c0;
        }
    }
    ctx->pc = 0x2040B0u;
label_2040b0:
    // 0x2040b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2040B0u;
    {
        const bool branch_taken_0x2040b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2040b0) {
            ctx->pc = 0x2040C0u;
            goto label_2040c0;
        }
    }
    ctx->pc = 0x2040B8u;
    // 0x2040b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2040B8u;
    SET_GPR_U32(ctx, 31, 0x2040C0u);
    ctx->pc = 0x2040BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2040B8u;
    // 0x2040bc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2040B8u, 0x2040C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2040C0u;
label_2040c0:
    // 0x2040c0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2040C0u;
    {
        const bool branch_taken_0x2040c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2040C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2040C0u;
        // 0x2040c4: 0x3c05434c  lui         $a1, 0x434C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17228 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2040c0) {
            ctx->pc = 0x2040E4u;
            goto label_2040e4;
        }
    }
    ctx->pc = 0x2040C8u;
    // 0x2040c8: 0xc07f176  jal         func_1FC5D8
    ctx->pc = 0x2040C8u;
    SET_GPR_U32(ctx, 31, 0x2040D0u);
    ctx->pc = 0x1FC5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC5D8u, 0x2040C8u, 0x2040D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2040D0u;
label_2040d0:
    // 0x2040d0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2040D0u;
    {
        const bool branch_taken_0x2040d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2040d0) {
            ctx->pc = 0x2040D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2040D0u;
            // 0x2040d4: 0x3c05434c  lui         $a1, 0x434C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17228 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2040E4u;
            goto label_2040e4;
        }
    }
    ctx->pc = 0x2040D8u;
    // 0x2040d8: 0xc06acf0  jal         func_1AB3C0
    ctx->pc = 0x2040D8u;
    SET_GPR_U32(ctx, 31, 0x2040E0u);
    ctx->pc = 0x1AB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB3C0u, 0x2040D8u, 0x2040E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2040E0u;
label_2040e0:
    // 0x2040e0: 0x3c05434c  lui         $a1, 0x434C
    ctx->pc = 0x2040e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17228 << 16));
label_2040e4:
    // 0x2040e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2040e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2040e8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2040E8u;
    SET_GPR_U32(ctx, 31, 0x2040F0u);
    ctx->pc = 0x2040ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2040E8u;
    // 0x2040ec: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2040E8u, 0x2040F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2040F0u;
label_2040f0:
    // 0x2040f0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x2040f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2040f4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x2040f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2040f8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x2040f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2040fc: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x2040fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x204100: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x204100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x204104: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x204104u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x204108: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x204108u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x20410c: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x20410cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x204110: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x204110u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204114: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x204114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x204118: 0x3e00008  jr          $ra
    ctx->pc = 0x204118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204118u;
        // 0x20411c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204120u;
}
