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

// Function: FUN_0083db98
// Address: 0x83db98 - 0x83dc64
void FUN_0083db98_0x83db98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083db98_0x83db98");
#endif

    switch (ctx->pc) {
        case 0x83dbc0u: goto label_83dbc0;
        case 0x83dbd0u: goto label_83dbd0;
        case 0x83dbd8u: goto label_83dbd8;
        case 0x83dc28u: goto label_83dc28;
        default: break;
    }

    ctx->pc = 0x83db98u;

    // 0x83db98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83db98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83db9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83db9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83dba0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83dba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83dba4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83dba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dba8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83dba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dbac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83dbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83dbb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83dbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83dbb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83dbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dbb8: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DBB8u;
    SET_GPR_U32(ctx, 31, 0x83DBC0u);
    ctx->pc = 0x83DBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DBB8u;
    // 0x83dbbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DBB8u, 0x83DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DBC0u;
label_83dbc0:
    // 0x83dbc0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x83DBC0u;
    {
        const bool branch_taken_0x83dbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DBC0u;
        // 0x83dbc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dbc0) {
            ctx->pc = 0x83DC4Cu;
            goto label_83dc4c;
        }
    }
    ctx->pc = 0x83DBC8u;
    // 0x83dbc8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x83DBC8u;
    {
        const bool branch_taken_0x83dbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DBC8u;
        // 0x83dbcc: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dbc8) {
            ctx->pc = 0x83DC30u;
            goto label_83dc30;
        }
    }
    ctx->pc = 0x83DBD0u;
label_83dbd0:
    // 0x83dbd0: 0xc20f5ec  jal         func_83D7B0
    ctx->pc = 0x83DBD0u;
    SET_GPR_U32(ctx, 31, 0x83DBD8u);
    ctx->pc = 0x83DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DBD0u;
    // 0x83dbd4: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D7B0u, 0x83DBD0u, 0x83DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DBD8u;
label_83dbd8:
    // 0x83dbd8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83DBD8u;
    {
        const bool branch_taken_0x83dbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DBD8u;
        // 0x83dbdc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dbd8) {
            ctx->pc = 0x83DBFCu;
            goto label_83dbfc;
        }
    }
    ctx->pc = 0x83DBE0u;
    // 0x83dbe0: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x83dbe0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x83dbe4: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x83dbe4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x83dbe8: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x83dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x83dbec: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x83dbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x83dbf0: 0xa2240004  sb          $a0, 0x4($s1)
    ctx->pc = 0x83dbf0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x83dbf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83DBF4u;
    {
        const bool branch_taken_0x83dbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DBF4u;
        // 0x83dbf8: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dbf4) {
            ctx->pc = 0x83DC00u;
            goto label_83dc00;
        }
    }
    ctx->pc = 0x83DBFCu;
label_83dbfc:
    // 0x83dbfc: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x83dbfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83dc00:
    // 0x83dc00: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x83dc00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x83dc04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83dc08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x83dc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x83dc0c: 0x2c630008  sltiu       $v1, $v1, 0x8
    ctx->pc = 0x83dc0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x83dc10: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x83DC10u;
    {
        const bool branch_taken_0x83dc10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DC10u;
        // 0x83dc14: 0xa2220005  sb          $v0, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dc10) {
            ctx->pc = 0x83DC30u;
            goto label_83dc30;
        }
    }
    ctx->pc = 0x83DC18u;
    // 0x83dc18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83dc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dc1c: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x83dc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x83dc20: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DC20u;
    SET_GPR_U32(ctx, 31, 0x83DC28u);
    ctx->pc = 0x83DC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DC20u;
    // 0x83dc24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DC20u, 0x83DC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DC28u;
label_83dc28:
    // 0x83dc28: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x83dc28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x83dc2c: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x83dc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
label_83dc30:
    // 0x83dc30: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83dc34: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x83DC34u;
    {
        const bool branch_taken_0x83dc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83dc34) {
            ctx->pc = 0x83DC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DC34u;
            // 0x83dc38: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DBD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83dbd0;
        }
    }
    ctx->pc = 0x83DC3Cu;
    // 0x83dc3c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83dc40: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x83DC40u;
    {
        const bool branch_taken_0x83dc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83dc40) {
            ctx->pc = 0x83DC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DC40u;
            // 0x83dc44: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DBD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83dbd0;
        }
    }
    ctx->pc = 0x83DC48u;
    // 0x83dc48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83dc48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83dc4c:
    // 0x83dc4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83dc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83dc50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83dc50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83dc54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83dc54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83dc58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83dc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83dc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x83DC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DC5Cu;
        // 0x83dc60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DC64u;
}
