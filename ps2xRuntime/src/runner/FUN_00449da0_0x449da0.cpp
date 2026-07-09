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

// Function: FUN_00449da0
// Address: 0x449da0 - 0x449de8
void FUN_00449da0_0x449da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449da0_0x449da0");
#endif

    switch (ctx->pc) {
        case 0x449dc0u: goto label_449dc0;
        case 0x449ddcu: goto label_449ddc;
        default: break;
    }

    ctx->pc = 0x449da0u;

    // 0x449da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x449da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x449da4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x449da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449da8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x449da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x449dac: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x449DACu;
    {
        const bool branch_taken_0x449dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x449DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DACu;
        // 0x449db0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449dac) {
            ctx->pc = 0x449DC8u;
            goto label_449dc8;
        }
    }
    ctx->pc = 0x449DB4u;
    // 0x449db4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x449db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449db8: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x449DB8u;
    SET_GPR_U32(ctx, 31, 0x449DC0u);
    ctx->pc = 0x449DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449DB8u;
    // 0x449dbc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x449DB8u, 0x449DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449DC0u;
label_449dc0:
    // 0x449dc0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x449DC0u;
    {
        const bool branch_taken_0x449dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DC0u;
        // 0x449dc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449dc0) {
            ctx->pc = 0x449DE0u;
            goto label_449de0;
        }
    }
    ctx->pc = 0x449DC8u;
label_449dc8:
    // 0x449dc8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x449dcc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x449dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449dd0: 0x24a5f720  addiu       $a1, $a1, -0x8E0
    ctx->pc = 0x449dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965024));
    // 0x449dd4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x449DD4u;
    SET_GPR_U32(ctx, 31, 0x449DDCu);
    ctx->pc = 0x449DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449DD4u;
    // 0x449dd8: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x449DD4u, 0x449DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449DDCu;
label_449ddc:
    // 0x449ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449de0:
    // 0x449de0: 0x3e00008  jr          $ra
    ctx->pc = 0x449DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DE0u;
        // 0x449de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449DE8u;
}
