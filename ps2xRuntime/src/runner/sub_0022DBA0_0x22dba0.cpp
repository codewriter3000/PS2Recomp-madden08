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

// Function: sub_0022DBA0
// Address: 0x22dba0 - 0x22dbd0
void sub_0022DBA0_0x22dba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DBA0_0x22dba0");
#endif

    switch (ctx->pc) {
        case 0x22dbb0u: goto label_22dbb0;
        default: break;
    }

    ctx->pc = 0x22dba0u;

    // 0x22dba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22dba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22dba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22dba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22dba8: 0xc08b6a0  jal         func_22DA80
    ctx->pc = 0x22DBA8u;
    SET_GPR_U32(ctx, 31, 0x22DBB0u);
    ctx->pc = 0x22DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DA80u, 0x22DBA8u, 0x22DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DBB0u;
label_22dbb0:
    // 0x22dbb0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22dbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22dbb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22dbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22dbb8: 0xaf80db68  sw          $zero, -0x2498($gp)
    ctx->pc = 0x22dbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957928), GPR_U32(ctx, 0));
    // 0x22dbbc: 0xaf82db64  sw          $v0, -0x249C($gp)
    ctx->pc = 0x22dbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957924), GPR_U32(ctx, 2));
    // 0x22dbc0: 0xaf80db6c  sw          $zero, -0x2494($gp)
    ctx->pc = 0x22dbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957932), GPR_U32(ctx, 0));
    // 0x22dbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x22DBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DBC4u;
        // 0x22dbc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DBCCu;
    // 0x22dbcc: 0x0  nop
    ctx->pc = 0x22dbccu;
    // NOP
}
