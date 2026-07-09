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

// Function: sub_00685DA8
// Address: 0x685da8 - 0x685ef8
void sub_00685DA8_0x685da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00685DA8_0x685da8");
#endif

    switch (ctx->pc) {
        case 0x685dd4u: goto label_685dd4;
        case 0x685de8u: goto label_685de8;
        case 0x685df8u: goto label_685df8;
        case 0x685ea4u: goto label_685ea4;
        case 0x685ed8u: goto label_685ed8;
        default: break;
    }

    ctx->pc = 0x685da8u;

    // 0x685da8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x685da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x685dac: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x685dacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x685db0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x685db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x685db4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x685db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x685db8: 0x58e03  sra         $s1, $a1, 24
    ctx->pc = 0x685db8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 24));
    // 0x685dbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x685dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x685dc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x685dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x685dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x685dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x685dc8: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x685dc8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x685dcc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x685DCCu;
    SET_GPR_U32(ctx, 31, 0x685DD4u);
    ctx->pc = 0x685DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685DCCu;
    // 0x685dd0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x685DCCu, 0x685DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685DD4u;
label_685dd4:
    // 0x685dd4: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x685dd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x685dd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x685dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685ddc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x685ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685de0: 0xc1a175a  jal         func_685D68
    ctx->pc = 0x685DE0u;
    SET_GPR_U32(ctx, 31, 0x685DE8u);
    ctx->pc = 0x685DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685DE0u;
    // 0x685de4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685D68u, 0x685DE0u, 0x685DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685DE8u;
label_685de8:
    // 0x685de8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x685DE8u;
    {
        const bool branch_taken_0x685de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x685de8) {
            ctx->pc = 0x685DFCu;
            goto label_685dfc;
        }
    }
    ctx->pc = 0x685DF0u;
    // 0x685df0: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x685DF0u;
    SET_GPR_U32(ctx, 31, 0x685DF8u);
    ctx->pc = 0x685DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685DF0u;
    // 0x685df4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x685DF0u, 0x685DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685DF8u;
label_685df8:
    // 0x685df8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x685df8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_685dfc:
    // 0x685dfc: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x685DFCu;
    {
        const bool branch_taken_0x685dfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x685E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685DFCu;
        // 0x685e00: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685dfc) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E04u;
    // 0x685e04: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x685E04u;
    {
        const bool branch_taken_0x685e04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E04u;
        // 0x685e08: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e04) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E0Cu;
    // 0x685e0c: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x685E0Cu;
    {
        const bool branch_taken_0x685e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E0Cu;
        // 0x685e10: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e0c) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E14u;
    // 0x685e14: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x685E14u;
    {
        const bool branch_taken_0x685e14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E14u;
        // 0x685e18: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e14) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E1Cu;
    // 0x685e1c: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x685E1Cu;
    {
        const bool branch_taken_0x685e1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E1Cu;
        // 0x685e20: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e1c) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E24u;
    // 0x685e24: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x685E24u;
    {
        const bool branch_taken_0x685e24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x685E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E24u;
        // 0x685e28: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e24) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E2Cu;
    // 0x685e2c: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x685E2Cu;
    {
        const bool branch_taken_0x685e2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E2Cu;
        // 0x685e30: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e2c) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E34u;
    // 0x685e34: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x685E34u;
    {
        const bool branch_taken_0x685e34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E34u;
        // 0x685e38: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e34) {
            ctx->pc = 0x685E88u;
            goto label_685e88;
        }
    }
    ctx->pc = 0x685E3Cu;
    // 0x685e3c: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x685E3Cu;
    {
        const bool branch_taken_0x685e3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x685E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E3Cu;
        // 0x685e40: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e3c) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E44u;
    // 0x685e44: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x685E44u;
    {
        const bool branch_taken_0x685e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E44u;
        // 0x685e48: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e44) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E4Cu;
    // 0x685e4c: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x685E4Cu;
    {
        const bool branch_taken_0x685e4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E4Cu;
        // 0x685e50: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e4c) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E54u;
    // 0x685e54: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x685E54u;
    {
        const bool branch_taken_0x685e54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E54u;
        // 0x685e58: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e54) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E5Cu;
    // 0x685e5c: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x685E5Cu;
    {
        const bool branch_taken_0x685e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E5Cu;
        // 0x685e60: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e5c) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E64u;
    // 0x685e64: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x685E64u;
    {
        const bool branch_taken_0x685e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E64u;
        // 0x685e68: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e64) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E6Cu;
    // 0x685e6c: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x685E6Cu;
    {
        const bool branch_taken_0x685e6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E6Cu;
        // 0x685e70: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e6c) {
            ctx->pc = 0x685EACu;
            goto label_685eac;
        }
    }
    ctx->pc = 0x685E74u;
    // 0x685e74: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x685E74u;
    {
        const bool branch_taken_0x685e74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E74u;
        // 0x685e78: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e74) {
            ctx->pc = 0x685E84u;
            goto label_685e84;
        }
    }
    ctx->pc = 0x685E7Cu;
    // 0x685e7c: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x685E7Cu;
    {
        const bool branch_taken_0x685e7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x685E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E7Cu;
        // 0x685e80: 0x2403007c  addiu       $v1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e7c) {
            ctx->pc = 0x685EB0u;
            goto label_685eb0;
        }
    }
    ctx->pc = 0x685E84u;
label_685e84:
    // 0x685e84: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x685e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_685e88:
    // 0x685e88: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x685E88u;
    {
        const bool branch_taken_0x685e88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685E88u;
        // 0x685e8c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685e88) {
            ctx->pc = 0x685EACu;
            goto label_685eac;
        }
    }
    ctx->pc = 0x685E90u;
    // 0x685e90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x685e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685e94: 0x24a5b930  addiu       $a1, $a1, -0x46D0
    ctx->pc = 0x685e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949168));
    // 0x685e98: 0x13382b  sltu        $a3, $zero, $s3
    ctx->pc = 0x685e98u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x685e9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685E9Cu;
    SET_GPR_U32(ctx, 31, 0x685EA4u);
    ctx->pc = 0x685EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685E9Cu;
    // 0x685ea0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685E9Cu, 0x685EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685EA4u;
label_685ea4:
    // 0x685ea4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x685EA4u;
    {
        const bool branch_taken_0x685ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685EA4u;
        // 0x685ea8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685ea4) {
            ctx->pc = 0x685EDCu;
            goto label_685edc;
        }
    }
    ctx->pc = 0x685EACu;
label_685eac:
    // 0x685eac: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x685eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_685eb0:
    // 0x685eb0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x685eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x685eb4: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x685eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x685eb8: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x685eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x685ebc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x685ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685ec0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x685ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685ec4: 0x24a5b960  addiu       $a1, $a1, -0x46A0
    ctx->pc = 0x685ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949216));
    // 0x685ec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685ecc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x685eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x685ed0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685ED0u;
    SET_GPR_U32(ctx, 31, 0x685ED8u);
    ctx->pc = 0x685ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685ED0u;
    // 0x685ed4: 0x8c470070  lw          $a3, 0x70($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685ED0u, 0x685ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685ED8u;
label_685ed8:
    // 0x685ed8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x685ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_685edc:
    // 0x685edc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x685edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x685ee0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x685ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x685ee4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x685ee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x685ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x685eec: 0x3e00008  jr          $ra
    ctx->pc = 0x685EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685EECu;
        // 0x685ef0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685EF4u;
    // 0x685ef4: 0x0  nop
    ctx->pc = 0x685ef4u;
    // NOP
}
