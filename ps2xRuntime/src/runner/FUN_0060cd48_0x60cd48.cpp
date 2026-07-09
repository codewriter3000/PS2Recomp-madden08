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

// Function: FUN_0060cd48
// Address: 0x60cd48 - 0x60ce20
void FUN_0060cd48_0x60cd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060cd48_0x60cd48");
#endif

    switch (ctx->pc) {
        case 0x60cd78u: goto label_60cd78;
        case 0x60cd90u: goto label_60cd90;
        case 0x60cd9cu: goto label_60cd9c;
        default: break;
    }

    ctx->pc = 0x60cd48u;

    // 0x60cd48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x60cd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x60cd4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x60cd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x60cd50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x60cd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x60cd54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x60cd54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cd58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x60cd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x60cd5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x60cd5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cd60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x60cd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x60cd64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x60cd64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cd68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60cd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60cd6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60CD6Cu;
    {
        const bool branch_taken_0x60cd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CD6Cu;
        // 0x60cd70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cd6c) {
            ctx->pc = 0x60CD7Cu;
            goto label_60cd7c;
        }
    }
    ctx->pc = 0x60CD74u;
    // 0x60cd74: 0x0  nop
    ctx->pc = 0x60cd74u;
    // NOP
label_60cd78:
    // 0x60cd78: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x60cd78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_60cd7c:
    // 0x60cd7c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x60cd7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x60cd80: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x60CD80u;
    {
        const bool branch_taken_0x60cd80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60cd80) {
            ctx->pc = 0x60CDCCu;
            goto label_60cdcc;
        }
    }
    ctx->pc = 0x60CD88u;
    // 0x60cd88: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60CD88u;
    SET_GPR_U32(ctx, 31, 0x60CD90u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60CD88u, 0x60CD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CD90u;
label_60cd90:
    // 0x60cd90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60cd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cd94: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60CD94u;
    SET_GPR_U32(ctx, 31, 0x60CD9Cu);
    ctx->pc = 0x60CD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CD94u;
    // 0x60cd98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60CD94u, 0x60CD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CD9Cu;
label_60cd9c:
    // 0x60cd9c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x60cd9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x60cda0: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x60cda0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x60cda4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60CDA4u;
    {
        const bool branch_taken_0x60cda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CDA4u;
        // 0x60cda8: 0x2c620010  sltiu       $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cda4) {
            ctx->pc = 0x60CDBCu;
            goto label_60cdbc;
        }
    }
    ctx->pc = 0x60CDACu;
    // 0x60cdac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60CDACu;
    {
        const bool branch_taken_0x60cdac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CDACu;
        // 0x60cdb0: 0x2c620015  sltiu       $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cdac) {
            ctx->pc = 0x60CDC0u;
            goto label_60cdc0;
        }
    }
    ctx->pc = 0x60CDB4u;
    // 0x60cdb4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x60cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x60cdb8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x60cdb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_60cdbc:
    // 0x60cdbc: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x60cdbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_60cdc0:
    // 0x60cdc0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x60CDC0u;
    {
        const bool branch_taken_0x60cdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CDC0u;
        // 0x60cdc4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cdc0) {
            ctx->pc = 0x60CD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60cd78;
        }
    }
    ctx->pc = 0x60CDC8u;
    // 0x60cdc8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x60cdc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_60cdcc:
    // 0x60cdcc: 0x1660000d  bnez        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x60CDCCu;
    {
        const bool branch_taken_0x60cdcc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x60CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CDCCu;
        // 0x60cdd0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cdcc) {
            ctx->pc = 0x60CE04u;
            goto label_60ce04;
        }
    }
    ctx->pc = 0x60CDD4u;
    // 0x60cdd4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x60cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x60cdd8: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60CDD8u;
    {
        const bool branch_taken_0x60cdd8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x60CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CDD8u;
        // 0x60cddc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cdd8) {
            ctx->pc = 0x60CDE8u;
            goto label_60cde8;
        }
    }
    ctx->pc = 0x60CDE0u;
    // 0x60cde0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x60CDE0u;
    {
        const bool branch_taken_0x60cde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CDE0u;
        // 0x60cde4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cde0) {
            ctx->pc = 0x60CE00u;
            goto label_60ce00;
        }
    }
    ctx->pc = 0x60CDE8u;
label_60cde8:
    // 0x60cde8: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60CDE8u;
    {
        const bool branch_taken_0x60cde8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x60CDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CDE8u;
        // 0x60cdec: 0x3a220007  xori        $v0, $s1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cde8) {
            ctx->pc = 0x60CDF8u;
            goto label_60cdf8;
        }
    }
    ctx->pc = 0x60CDF0u;
    // 0x60cdf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60CDF0u;
    {
        const bool branch_taken_0x60cdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CDF0u;
        // 0x60cdf4: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cdf0) {
            ctx->pc = 0x60CE00u;
            goto label_60ce00;
        }
    }
    ctx->pc = 0x60CDF8u;
label_60cdf8:
    // 0x60cdf8: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x60cdf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60cdfc: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x60cdfcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_60ce00:
    // 0x60ce00: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x60ce00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_60ce04:
    // 0x60ce04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x60ce04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60ce08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x60ce08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60ce0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x60ce0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60ce10: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x60ce10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60ce14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60ce14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60ce18: 0x3e00008  jr          $ra
    ctx->pc = 0x60CE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CE18u;
        // 0x60ce1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CE20u;
}
