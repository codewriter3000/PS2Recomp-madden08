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

// Function: sub_0070DB70
// Address: 0x70db70 - 0x70dbe0
void sub_0070DB70_0x70db70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070DB70_0x70db70");
#endif

    switch (ctx->pc) {
        case 0x70dbb0u: goto label_70dbb0;
        case 0x70dbc0u: goto label_70dbc0;
        case 0x70dbd0u: goto label_70dbd0;
        default: break;
    }

    ctx->pc = 0x70db70u;

    // 0x70db70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70db70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70db74: 0x8f83cb50  lw          $v1, -0x34B0($gp)
    ctx->pc = 0x70db74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953808)));
    // 0x70db78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70db78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70db7c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x70DB7Cu;
    {
        const bool branch_taken_0x70db7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DB7Cu;
        // 0x70db80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70db7c) {
            ctx->pc = 0x70DBC8u;
            goto label_70dbc8;
        }
    }
    ctx->pc = 0x70DB84u;
    // 0x70db84: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x70db84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x70db88: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x70DB88u;
    {
        const bool branch_taken_0x70db88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70db88) {
            ctx->pc = 0x70DB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70DB88u;
            // 0x70db8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70DBA0u;
            goto label_70dba0;
        }
    }
    ctx->pc = 0x70DB90u;
    // 0x70db90: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x70DB90u;
    {
        const bool branch_taken_0x70db90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DB90u;
        // 0x70db94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70db90) {
            ctx->pc = 0x70DBB8u;
            goto label_70dbb8;
        }
    }
    ctx->pc = 0x70DB98u;
    // 0x70db98: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x70DB98u;
    {
        const bool branch_taken_0x70db98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70db98) {
            ctx->pc = 0x70DBD4u;
            goto label_70dbd4;
        }
    }
    ctx->pc = 0x70DBA0u;
label_70dba0:
    // 0x70dba0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x70DBA0u;
    {
        const bool branch_taken_0x70dba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DBA0u;
        // 0x70dba4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dba0) {
            ctx->pc = 0x70DBD4u;
            goto label_70dbd4;
        }
    }
    ctx->pc = 0x70DBA8u;
    // 0x70dba8: 0xc1c480a  jal         func_712028
    ctx->pc = 0x70DBA8u;
    SET_GPR_U32(ctx, 31, 0x70DBB0u);
    ctx->pc = 0x70DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DBA8u;
    // 0x70dbac: 0x2404007e  addiu       $a0, $zero, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712028u, 0x70DBA8u, 0x70DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DBB0u;
label_70dbb0:
    // 0x70dbb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x70DBB0u;
    {
        const bool branch_taken_0x70dbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DBB0u;
        // 0x70dbb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dbb0) {
            ctx->pc = 0x70DBD4u;
            goto label_70dbd4;
        }
    }
    ctx->pc = 0x70DBB8u;
label_70dbb8:
    // 0x70dbb8: 0xc1c480a  jal         func_712028
    ctx->pc = 0x70DBB8u;
    SET_GPR_U32(ctx, 31, 0x70DBC0u);
    ctx->pc = 0x70DBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DBB8u;
    // 0x70dbbc: 0x24040084  addiu       $a0, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712028u, 0x70DBB8u, 0x70DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DBC0u;
label_70dbc0:
    // 0x70dbc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x70DBC0u;
    {
        const bool branch_taken_0x70dbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DBC0u;
        // 0x70dbc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dbc0) {
            ctx->pc = 0x70DBD4u;
            goto label_70dbd4;
        }
    }
    ctx->pc = 0x70DBC8u;
label_70dbc8:
    // 0x70dbc8: 0xc1c480a  jal         func_712028
    ctx->pc = 0x70DBC8u;
    SET_GPR_U32(ctx, 31, 0x70DBD0u);
    ctx->pc = 0x70DBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DBC8u;
    // 0x70dbcc: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712028u, 0x70DBC8u, 0x70DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DBD0u;
label_70dbd0:
    // 0x70dbd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70dbd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70dbd4:
    // 0x70dbd4: 0x3e00008  jr          $ra
    ctx->pc = 0x70DBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DBD4u;
        // 0x70dbd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DBD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DBDCu;
    // 0x70dbdc: 0x0  nop
    ctx->pc = 0x70dbdcu;
    // NOP
}
