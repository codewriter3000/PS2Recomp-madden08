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

// Function: sub_00581DB0
// Address: 0x581db0 - 0x581de8
void sub_00581DB0_0x581db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00581DB0_0x581db0");
#endif

    switch (ctx->pc) {
        case 0x581dd8u: goto label_581dd8;
        default: break;
    }

    ctx->pc = 0x581db0u;

    // 0x581db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x581db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x581db4: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x581db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x581db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581dbc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x581dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x581dc0: 0x8c850114  lw          $a1, 0x114($a0)
    ctx->pc = 0x581dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 276)));
    // 0x581dc4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x581dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x581dc8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x581DC8u;
    {
        const bool branch_taken_0x581dc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x581DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581DC8u;
        // 0x581dcc: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581dc8) {
            ctx->pc = 0x581DD8u;
            goto label_581dd8;
        }
    }
    ctx->pc = 0x581DD0u;
    // 0x581dd0: 0xc1d7138  jal         func_75C4E0
    ctx->pc = 0x581DD0u;
    SET_GPR_U32(ctx, 31, 0x581DD8u);
    ctx->pc = 0x581DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581DD0u;
    // 0x581dd4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C4E0u, 0x581DD0u, 0x581DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581DD8u;
label_581dd8:
    // 0x581dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x581DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581DDCu;
        // 0x581de0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581DE4u;
    // 0x581de4: 0x0  nop
    ctx->pc = 0x581de4u;
    // NOP
}
