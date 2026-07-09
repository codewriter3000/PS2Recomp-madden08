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

// Function: FUN_00207de8
// Address: 0x207de8 - 0x207f20
void FUN_00207de8_0x207de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00207de8_0x207de8");
#endif

    switch (ctx->pc) {
        case 0x207e44u: goto label_207e44;
        case 0x207e9cu: goto label_207e9c;
        case 0x207ef0u: goto label_207ef0;
        case 0x207f08u: goto label_207f08;
        default: break;
    }

    ctx->pc = 0x207de8u;

    // 0x207de8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x207de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x207dec: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x207decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x207df0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x207df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x207df4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x207df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207df8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x207df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x207dfc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x207dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e00: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x207e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x207e04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x207e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e08: 0x1100003f  beqz        $t0, . + 4 + (0x3F << 2)
    ctx->pc = 0x207E08u;
    {
        const bool branch_taken_0x207e08 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x207E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E08u;
        // 0x207e0c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e08) {
            ctx->pc = 0x207F08u;
            goto label_207f08;
        }
    }
    ctx->pc = 0x207E10u;
    // 0x207e10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x207e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x207e14: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x207e14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x207e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x207e1c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x207e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x207e20: 0x24a572b8  addiu       $a1, $a1, 0x72B8
    ctx->pc = 0x207e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29368));
    // 0x207e24: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x207e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x207e28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x207e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x207e2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e30: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x207e30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x207e34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x207e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e38: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x207e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x207e3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x207E3Cu;
    SET_GPR_U32(ctx, 31, 0x207E44u);
    ctx->pc = 0x207E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E3Cu;
    // 0x207e40: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x207E3Cu, 0x207E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E44u;
label_207e44:
    // 0x207e44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e48: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207E48u;
    {
        const bool branch_taken_0x207e48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E48u;
        // 0x207e4c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e48) {
            ctx->pc = 0x207E6Cu;
            goto label_207e6c;
        }
    }
    ctx->pc = 0x207E50u;
    // 0x207e50: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x207e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x207e54: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207E54u;
    {
        const bool branch_taken_0x207e54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E54u;
        // 0x207e58: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e54) {
            ctx->pc = 0x207E6Cu;
            goto label_207e6c;
        }
    }
    ctx->pc = 0x207E5Cu;
    // 0x207e5c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207E5Cu;
    {
        const bool branch_taken_0x207e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E5Cu;
        // 0x207e60: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e5c) {
            ctx->pc = 0x207E6Cu;
            goto label_207e6c;
        }
    }
    ctx->pc = 0x207E64u;
    // 0x207e64: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207E64u;
    {
        const bool branch_taken_0x207e64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x207E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E64u;
        // 0x207e68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e64) {
            ctx->pc = 0x207E74u;
            goto label_207e74;
        }
    }
    ctx->pc = 0x207E6Cu;
label_207e6c:
    // 0x207e6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207e70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207e74:
    // 0x207e74: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x207E74u;
    {
        const bool branch_taken_0x207e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x207e74) {
            ctx->pc = 0x207EACu;
            goto label_207eac;
        }
    }
    ctx->pc = 0x207E7Cu;
    // 0x207e7c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x207E7Cu;
    {
        const bool branch_taken_0x207e7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E7Cu;
        // 0x207e80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e7c) {
            ctx->pc = 0x207EACu;
            goto label_207eac;
        }
    }
    ctx->pc = 0x207E84u;
    // 0x207e84: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x207e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x207e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e8c: 0x24a55690  addiu       $a1, $a1, 0x5690
    ctx->pc = 0x207e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22160));
    // 0x207e90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x207e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x207E94u;
    SET_GPR_U32(ctx, 31, 0x207E9Cu);
    ctx->pc = 0x207E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E94u;
    // 0x207e98: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x207E94u, 0x207E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E9Cu;
label_207e9c:
    // 0x207e9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207E9Cu;
    {
        const bool branch_taken_0x207e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E9Cu;
        // 0x207ea0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e9c) {
            ctx->pc = 0x207EACu;
            goto label_207eac;
        }
    }
    ctx->pc = 0x207EA4u;
    // 0x207ea4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x207ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207ea8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x207ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_207eac:
    // 0x207eac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207EACu;
    {
        const bool branch_taken_0x207eac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EACu;
        // 0x207eb0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207eac) {
            ctx->pc = 0x207ED0u;
            goto label_207ed0;
        }
    }
    ctx->pc = 0x207EB4u;
    // 0x207eb4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x207eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x207eb8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207EB8u;
    {
        const bool branch_taken_0x207eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EB8u;
        // 0x207ebc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207eb8) {
            ctx->pc = 0x207ED0u;
            goto label_207ed0;
        }
    }
    ctx->pc = 0x207EC0u;
    // 0x207ec0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207EC0u;
    {
        const bool branch_taken_0x207ec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EC0u;
        // 0x207ec4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ec0) {
            ctx->pc = 0x207ED0u;
            goto label_207ed0;
        }
    }
    ctx->pc = 0x207EC8u;
    // 0x207ec8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207EC8u;
    {
        const bool branch_taken_0x207ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x207ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EC8u;
        // 0x207ecc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ec8) {
            ctx->pc = 0x207ED8u;
            goto label_207ed8;
        }
    }
    ctx->pc = 0x207ED0u;
label_207ed0:
    // 0x207ed0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207ed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207ed8:
    // 0x207ed8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x207ED8u;
    {
        const bool branch_taken_0x207ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x207EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207ED8u;
        // 0x207edc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ed8) {
            ctx->pc = 0x207EF8u;
            goto label_207ef8;
        }
    }
    ctx->pc = 0x207EE0u;
    // 0x207ee0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x207EE0u;
    {
        const bool branch_taken_0x207ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EE0u;
        // 0x207ee4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ee0) {
            ctx->pc = 0x207F08u;
            goto label_207f08;
        }
    }
    ctx->pc = 0x207EE8u;
    // 0x207ee8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x207EE8u;
    SET_GPR_U32(ctx, 31, 0x207EF0u);
    ctx->pc = 0x207EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207EE8u;
    // 0x207eec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x207EE8u, 0x207EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207EF0u;
label_207ef0:
    // 0x207ef0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x207EF0u;
    {
        const bool branch_taken_0x207ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EF0u;
        // 0x207ef4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ef0) {
            ctx->pc = 0x207F08u;
            goto label_207f08;
        }
    }
    ctx->pc = 0x207EF8u;
label_207ef8:
    // 0x207ef8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x207EF8u;
    {
        const bool branch_taken_0x207ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EF8u;
        // 0x207efc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ef8) {
            ctx->pc = 0x207F0Cu;
            goto label_207f0c;
        }
    }
    ctx->pc = 0x207F00u;
    // 0x207f00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x207F00u;
    SET_GPR_U32(ctx, 31, 0x207F08u);
    ctx->pc = 0x207F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207F00u;
    // 0x207f04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x207F00u, 0x207F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F08u;
label_207f08:
    // 0x207f08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x207f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_207f0c:
    // 0x207f0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x207f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207f10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x207f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x207f14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x207f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207f18: 0x3e00008  jr          $ra
    ctx->pc = 0x207F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F18u;
        // 0x207f1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207F20u;
}
