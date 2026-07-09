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

// Function: FUN_006cdb88
// Address: 0x6cdb88 - 0x6cdc50
void FUN_006cdb88_0x6cdb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cdb88_0x6cdb88");
#endif

    switch (ctx->pc) {
        case 0x6cdbf0u: goto label_6cdbf0;
        case 0x6cdc00u: goto label_6cdc00;
        case 0x6cdc20u: goto label_6cdc20;
        case 0x6cdc40u: goto label_6cdc40;
        default: break;
    }

    ctx->pc = 0x6cdb88u;

    // 0x6cdb88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cdb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cdb8c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cdb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cdb90: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6cdb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6cdb94: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6CDB94u;
    {
        const bool branch_taken_0x6cdb94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDB94u;
        // 0x6cdb98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdb94) {
            ctx->pc = 0x6CDC28u;
            goto label_6cdc28;
        }
    }
    ctx->pc = 0x6CDB9Cu;
    // 0x6cdb9c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6cdb9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6cdba0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CDBA0u;
    {
        const bool branch_taken_0x6cdba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cdba0) {
            ctx->pc = 0x6CDBC0u;
            goto label_6cdbc0;
        }
    }
    ctx->pc = 0x6CDBA8u;
    // 0x6cdba8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cdba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cdbac: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6cdbacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6cdbb0: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6CDBB0u;
    {
        const bool branch_taken_0x6cdbb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CDBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDBB0u;
        // 0x6cdbb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdbb0) {
            ctx->pc = 0x6CDC08u;
            goto label_6cdc08;
        }
    }
    ctx->pc = 0x6CDBB8u;
    // 0x6cdbb8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6CDBB8u;
    {
        const bool branch_taken_0x6cdbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDBB8u;
        // 0x6cdbbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdbb8) {
            ctx->pc = 0x6CDC48u;
            goto label_6cdc48;
        }
    }
    ctx->pc = 0x6CDBC0u;
label_6cdbc0:
    // 0x6cdbc0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cdbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cdbc4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6cdbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6cdbc8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CDBC8u;
    {
        const bool branch_taken_0x6cdbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6cdbc8) {
            ctx->pc = 0x6CDBE8u;
            goto label_6cdbe8;
        }
    }
    ctx->pc = 0x6CDBD0u;
    // 0x6cdbd0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cdbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cdbd4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x6cdbd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x6cdbd8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CDBD8u;
    {
        const bool branch_taken_0x6cdbd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CDBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDBD8u;
        // 0x6cdbdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdbd8) {
            ctx->pc = 0x6CDBF8u;
            goto label_6cdbf8;
        }
    }
    ctx->pc = 0x6CDBE0u;
    // 0x6cdbe0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6CDBE0u;
    {
        const bool branch_taken_0x6cdbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDBE0u;
        // 0x6cdbe4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdbe0) {
            ctx->pc = 0x6CDC48u;
            goto label_6cdc48;
        }
    }
    ctx->pc = 0x6CDBE8u;
label_6cdbe8:
    // 0x6cdbe8: 0xc1b3698  jal         func_6CDA60
    ctx->pc = 0x6CDBE8u;
    SET_GPR_U32(ctx, 31, 0x6CDBF0u);
    ctx->pc = 0x6CDA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDA60u, 0x6CDBE8u, 0x6CDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDBF0u;
label_6cdbf0:
    // 0x6cdbf0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6CDBF0u;
    {
        const bool branch_taken_0x6cdbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDBF0u;
        // 0x6cdbf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdbf0) {
            ctx->pc = 0x6CDC44u;
            goto label_6cdc44;
        }
    }
    ctx->pc = 0x6CDBF8u;
label_6cdbf8:
    // 0x6cdbf8: 0xc1b36a4  jal         func_6CDA90
    ctx->pc = 0x6CDBF8u;
    SET_GPR_U32(ctx, 31, 0x6CDC00u);
    ctx->pc = 0x6CDA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDA90u, 0x6CDBF8u, 0x6CDC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDC00u;
label_6cdc00:
    // 0x6cdc00: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6CDC00u;
    {
        const bool branch_taken_0x6cdc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDC00u;
        // 0x6cdc04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdc00) {
            ctx->pc = 0x6CDC44u;
            goto label_6cdc44;
        }
    }
    ctx->pc = 0x6CDC08u;
label_6cdc08:
    // 0x6cdc08: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6cdc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6cdc0c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6cdc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6cdc10: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6cdc10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cdc14: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6cdc14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cdc18: 0xc1b366e  jal         func_6CD9B8
    ctx->pc = 0x6CDC18u;
    SET_GPR_U32(ctx, 31, 0x6CDC20u);
    ctx->pc = 0x6CDC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDC18u;
    // 0x6cdc1c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD9B8u, 0x6CDC18u, 0x6CDC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDC20u;
label_6cdc20:
    // 0x6cdc20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CDC20u;
    {
        const bool branch_taken_0x6cdc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDC20u;
        // 0x6cdc24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdc20) {
            ctx->pc = 0x6CDC44u;
            goto label_6cdc44;
        }
    }
    ctx->pc = 0x6CDC28u;
label_6cdc28:
    // 0x6cdc28: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6cdc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6cdc2c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6cdc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6cdc30: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6cdc30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cdc34: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6cdc34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cdc38: 0xc1b3596  jal         func_6CD658
    ctx->pc = 0x6CDC38u;
    SET_GPR_U32(ctx, 31, 0x6CDC40u);
    ctx->pc = 0x6CDC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDC38u;
    // 0x6cdc3c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD658u, 0x6CDC38u, 0x6CDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDC40u;
label_6cdc40:
    // 0x6cdc40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cdc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cdc44:
    // 0x6cdc44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cdc44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6cdc48:
    // 0x6cdc48: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDC48u;
        // 0x6cdc4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDC50u;
}
