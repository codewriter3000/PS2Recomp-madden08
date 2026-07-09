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

// Function: FUN_0036dba0
// Address: 0x36dba0 - 0x36dbd8
void FUN_0036dba0_0x36dba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036dba0_0x36dba0");
#endif

    switch (ctx->pc) {
        case 0x36dba0u: goto label_36dba0;
        case 0x36dba4u: goto label_36dba4;
        case 0x36dba8u: goto label_36dba8;
        case 0x36dbacu: goto label_36dbac;
        case 0x36dbb0u: goto label_36dbb0;
        case 0x36dbb4u: goto label_36dbb4;
        case 0x36dbb8u: goto label_36dbb8;
        case 0x36dbbcu: goto label_36dbbc;
        case 0x36dbc0u: goto label_36dbc0;
        case 0x36dbc4u: goto label_36dbc4;
        case 0x36dbc8u: goto label_36dbc8;
        case 0x36dbccu: goto label_36dbcc;
        case 0x36dbd0u: goto label_36dbd0;
        case 0x36dbd4u: goto label_36dbd4;
        default: break;
    }

    ctx->pc = 0x36dba0u;

label_36dba0:
    // 0x36dba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dba4:
    // 0x36dba4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36dba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36dba8:
    // 0x36dba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dbac:
    // 0x36dbac: 0x24a50620  addiu       $a1, $a1, 0x620
    ctx->pc = 0x36dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
label_36dbb0:
    // 0x36dbb0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36dbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36dbb4:
    // 0x36dbb4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dbb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dbb8:
    // 0x36dbb8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dbbc:
    // 0x36dbbc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36dbbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36dbc0:
    // 0x36dbc0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36dbc4:
    // 0x36dbc4: 0x40f809  jalr        $v0
label_36dbc8:
    if (ctx->pc == 0x36DBC8u) {
        ctx->pc = 0x36DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBC4u;
        // 0x36dbc8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DBCCu;
        goto label_36dbcc;
    }
    ctx->pc = 0x36DBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DBCCu);
        ctx->pc = 0x36DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBC4u;
        // 0x36dbc8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DBC4u, 0x36DBCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DBCCu;
label_36dbcc:
    // 0x36dbcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dbccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dbd0:
    // 0x36dbd0: 0x3e00008  jr          $ra
label_36dbd4:
    if (ctx->pc == 0x36DBD4u) {
        ctx->pc = 0x36DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBD0u;
        // 0x36dbd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DBD8u;
        goto label_fallthrough_0x36dbd0;
    }
    ctx->pc = 0x36DBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBD0u;
        // 0x36dbd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36dbd0:
    ctx->pc = 0x36DBD8u;
}
