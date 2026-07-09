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

// Function: FUN_00665da8
// Address: 0x665da8 - 0x665f70
void FUN_00665da8_0x665da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00665da8_0x665da8");
#endif

    switch (ctx->pc) {
        case 0x665dd4u: goto label_665dd4;
        case 0x665e08u: goto label_665e08;
        case 0x665e28u: goto label_665e28;
        case 0x665e44u: goto label_665e44;
        case 0x665e60u: goto label_665e60;
        case 0x665ea8u: goto label_665ea8;
        case 0x665ebcu: goto label_665ebc;
        case 0x665eecu: goto label_665eec;
        case 0x665efcu: goto label_665efc;
        case 0x665f10u: goto label_665f10;
        case 0x665f4cu: goto label_665f4c;
        default: break;
    }

    ctx->pc = 0x665da8u;

    // 0x665da8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x665da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x665dac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x665dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x665db0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x665db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x665db4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665db8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x665db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x665dbc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x665dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x665dc0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x665dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x665dc4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x665dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x665dc8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x665dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x665dcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665DCCu;
    SET_GPR_U32(ctx, 31, 0x665DD4u);
    ctx->pc = 0x665DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665DCCu;
    // 0x665dd0: 0x24a510b0  addiu       $a1, $a1, 0x10B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665DCCu, 0x665DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665DD4u;
label_665dd4:
    // 0x665dd4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x665dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x665dd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x665dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665ddc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x665ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x665de0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x665de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x665de4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x665de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x665de8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x665de8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x665dec: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x665DECu;
    {
        const bool branch_taken_0x665dec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x665DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665DECu;
        // 0x665df0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665dec) {
            ctx->pc = 0x665F18u;
            goto label_665f18;
        }
    }
    ctx->pc = 0x665DF4u;
    // 0x665df4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x665df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x665df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665dfc: 0x24a516e8  addiu       $a1, $a1, 0x16E8
    ctx->pc = 0x665dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5864));
    // 0x665e00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665E00u;
    SET_GPR_U32(ctx, 31, 0x665E08u);
    ctx->pc = 0x665E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665E00u;
    // 0x665e04: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665E00u, 0x665E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665E08u;
label_665e08:
    // 0x665e08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x665e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665e0c: 0x16000043  bnez        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x665E0Cu;
    {
        const bool branch_taken_0x665e0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x665E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665E0Cu;
        // 0x665e10: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665e0c) {
            ctx->pc = 0x665F1Cu;
            goto label_665f1c;
        }
    }
    ctx->pc = 0x665E14u;
    // 0x665e14: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x665e14u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x665e18: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x665e18u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x665e1c: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x665e1cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x665e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665e24: 0x0  nop
    ctx->pc = 0x665e24u;
    // NOP
label_665e28:
    // 0x665e28: 0x26851718  addiu       $a1, $s4, 0x1718
    ctx->pc = 0x665e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 5912));
    // 0x665e2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x665e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665e30: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x665e30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x665e34: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x665e34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x665e38: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x665e38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x665e3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665E3Cu;
    SET_GPR_U32(ctx, 31, 0x665E44u);
    ctx->pc = 0x665E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665E3Cu;
    // 0x665e40: 0x27aa0010  addiu       $t2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665E3Cu, 0x665E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665E44u;
label_665e44:
    // 0x665e44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x665e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665e48: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x665E48u;
    {
        const bool branch_taken_0x665e48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x665E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665E48u;
        // 0x665e4c: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665e48) {
            ctx->pc = 0x665F18u;
            goto label_665f18;
        }
    }
    ctx->pc = 0x665E50u;
    // 0x665e50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665e54: 0x26651770  addiu       $a1, $s3, 0x1770
    ctx->pc = 0x665e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 6000));
    // 0x665e58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665E58u;
    SET_GPR_U32(ctx, 31, 0x665E60u);
    ctx->pc = 0x665E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665E58u;
    // 0x665e5c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665E58u, 0x665E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665E60u;
label_665e60:
    // 0x665e60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x665e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665e64: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x665E64u;
    {
        const bool branch_taken_0x665e64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x665E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665E64u;
        // 0x665e68: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665e64) {
            ctx->pc = 0x665F18u;
            goto label_665f18;
        }
    }
    ctx->pc = 0x665E6Cu;
    // 0x665e6c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x665e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x665e70: 0x24712d88  addiu       $s1, $v1, 0x2D88
    ctx->pc = 0x665e70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 11656));
    // 0x665e74: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x665e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x665e78: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x665E78u;
    {
        const bool branch_taken_0x665e78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x665E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665E78u;
        // 0x665e7c: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665e78) {
            ctx->pc = 0x665E8Cu;
            goto label_665e8c;
        }
    }
    ctx->pc = 0x665E80u;
    // 0x665e80: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x665e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x665e84: 0x14820022  bne         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x665E84u;
    {
        const bool branch_taken_0x665e84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x665e84) {
            ctx->pc = 0x665F10u;
            goto label_665f10;
        }
    }
    ctx->pc = 0x665E8Cu;
label_665e8c:
    // 0x665e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665e90: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x665e90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x665e94: 0x264517a8  addiu       $a1, $s2, 0x17A8
    ctx->pc = 0x665e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 6056));
    // 0x665e98: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x665e98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x665e9c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x665e9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x665ea0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665EA0u;
    SET_GPR_U32(ctx, 31, 0x665EA8u);
    ctx->pc = 0x665EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665EA0u;
    // 0x665ea4: 0x93a90010  lbu         $t1, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665EA0u, 0x665EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665EA8u;
label_665ea8:
    // 0x665ea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x665ea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665eac: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x665EACu;
    {
        const bool branch_taken_0x665eac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x665EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665EACu;
        // 0x665eb0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665eac) {
            ctx->pc = 0x665F1Cu;
            goto label_665f1c;
        }
    }
    ctx->pc = 0x665EB4u;
    // 0x665eb4: 0xc198cb8  jal         func_6632E0
    ctx->pc = 0x665EB4u;
    SET_GPR_U32(ctx, 31, 0x665EBCu);
    ctx->pc = 0x665EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665EB4u;
    // 0x665eb8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6632E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6632E0u, 0x665EB4u, 0x665EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665EBCu;
label_665ebc:
    // 0x665ebc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x665ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x665ec0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x665ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x665ec4: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x665EC4u;
    {
        const bool branch_taken_0x665ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x665ec4) {
            ctx->pc = 0x665EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x665EC4u;
            // 0x665ec8: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x665EDCu;
            goto label_665edc;
        }
    }
    ctx->pc = 0x665ECCu;
    // 0x665ecc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x665eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x665ed0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x665ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x665ed4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x665ED4u;
    {
        const bool branch_taken_0x665ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x665ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665ED4u;
        // 0x665ed8: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665ed4) {
            ctx->pc = 0x665EE4u;
            goto label_665ee4;
        }
    }
    ctx->pc = 0x665EDCu;
label_665edc:
    // 0x665edc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x665edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x665ee0: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x665ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_665ee4:
    // 0x665ee4: 0xc199506  jal         func_665418
    ctx->pc = 0x665EE4u;
    SET_GPR_U32(ctx, 31, 0x665EECu);
    ctx->pc = 0x665EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665EE4u;
    // 0x665ee8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665418u, 0x665EE4u, 0x665EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665EECu;
label_665eec:
    // 0x665eec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x665EECu;
    {
        const bool branch_taken_0x665eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x665eec) {
            ctx->pc = 0x665F10u;
            goto label_665f10;
        }
    }
    ctx->pc = 0x665EF4u;
    // 0x665ef4: 0xc199522  jal         func_665488
    ctx->pc = 0x665EF4u;
    SET_GPR_U32(ctx, 31, 0x665EFCu);
    ctx->pc = 0x665EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665EF4u;
    // 0x665ef8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665488u, 0x665EF4u, 0x665EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665EFCu;
label_665efc:
    // 0x665efc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x665efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x665f00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x665F00u;
    {
        const bool branch_taken_0x665f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x665F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665F00u;
        // 0x665f04: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665f00) {
            ctx->pc = 0x665F10u;
            goto label_665f10;
        }
    }
    ctx->pc = 0x665F08u;
    // 0x665f08: 0xc1994dc  jal         func_665370
    ctx->pc = 0x665F08u;
    SET_GPR_U32(ctx, 31, 0x665F10u);
    ctx->pc = 0x665F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665F08u;
    // 0x665f0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665370u, 0x665F08u, 0x665F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665F10u;
label_665f10:
    // 0x665f10: 0x1200ffc5  beqz        $s0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x665F10u;
    {
        const bool branch_taken_0x665f10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x665F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665F10u;
        // 0x665f14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665f10) {
            ctx->pc = 0x665E28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_665e28;
        }
    }
    ctx->pc = 0x665F18u;
label_665f18:
    // 0x665f18: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x665f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_665f1c:
    // 0x665f1c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x665F1Cu;
    {
        const bool branch_taken_0x665f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x665F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665F1Cu;
        // 0x665f20: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665f1c) {
            ctx->pc = 0x665F34u;
            goto label_665f34;
        }
    }
    ctx->pc = 0x665F24u;
    // 0x665f24: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x665F24u;
    {
        const bool branch_taken_0x665f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x665F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665F24u;
        // 0x665f28: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665f24) {
            ctx->pc = 0x665F34u;
            goto label_665f34;
        }
    }
    ctx->pc = 0x665F2Cu;
    // 0x665f2c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x665F2Cu;
    {
        const bool branch_taken_0x665f2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x665F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665F2Cu;
        // 0x665f30: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665f2c) {
            ctx->pc = 0x665F3Cu;
            goto label_665f3c;
        }
    }
    ctx->pc = 0x665F34u;
label_665f34:
    // 0x665f34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x665f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665f38: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x665f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_665f3c:
    // 0x665f3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x665F3Cu;
    {
        const bool branch_taken_0x665f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x665F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665F3Cu;
        // 0x665f40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665f3c) {
            ctx->pc = 0x665F50u;
            goto label_665f50;
        }
    }
    ctx->pc = 0x665F44u;
    // 0x665f44: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x665F44u;
    SET_GPR_U32(ctx, 31, 0x665F4Cu);
    ctx->pc = 0x665F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665F44u;
    // 0x665f48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x665F44u, 0x665F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665F4Cu;
label_665f4c:
    // 0x665f4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x665f4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_665f50:
    // 0x665f50: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x665f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x665f54: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x665f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x665f58: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x665f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x665f5c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x665f5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x665f60: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x665f60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x665f64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x665f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x665f68: 0x3e00008  jr          $ra
    ctx->pc = 0x665F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x665F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665F68u;
        // 0x665f6c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x665F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x665F70u;
}
