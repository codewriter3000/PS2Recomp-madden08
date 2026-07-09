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

// Function: FUN_00358fa0
// Address: 0x358fa0 - 0x358fd4
void FUN_00358fa0_0x358fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358fa0_0x358fa0");
#endif

    switch (ctx->pc) {
        case 0x358fa0u: goto label_358fa0;
        case 0x358fa4u: goto label_358fa4;
        case 0x358fa8u: goto label_358fa8;
        case 0x358facu: goto label_358fac;
        case 0x358fb0u: goto label_358fb0;
        case 0x358fb4u: goto label_358fb4;
        case 0x358fb8u: goto label_358fb8;
        case 0x358fbcu: goto label_358fbc;
        case 0x358fc0u: goto label_358fc0;
        case 0x358fc4u: goto label_358fc4;
        case 0x358fc8u: goto label_358fc8;
        case 0x358fccu: goto label_358fcc;
        case 0x358fd0u: goto label_358fd0;
        default: break;
    }

    ctx->pc = 0x358fa0u;

label_358fa0:
    // 0x358fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x358fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_358fa4:
    // 0x358fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_358fa8:
    // 0x358fa8: 0x8c850110  lw          $a1, 0x110($a0)
    ctx->pc = 0x358fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
label_358fac:
    // 0x358fac: 0xc116efa  jal         func_45BBE8
label_358fb0:
    if (ctx->pc == 0x358FB0u) {
        ctx->pc = 0x358FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FACu;
        // 0x358fb0: 0x24840120  addiu       $a0, $a0, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358FB4u;
        goto label_358fb4;
    }
    ctx->pc = 0x358FACu;
    SET_GPR_U32(ctx, 31, 0x358FB4u);
    ctx->pc = 0x358FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358FACu;
    // 0x358fb0: 0x24840120  addiu       $a0, $a0, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x358FACu, 0x358FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358FB4u;
label_358fb4:
    // 0x358fb4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x358fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_358fb8:
    // 0x358fb8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x358fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_358fbc:
    // 0x358fbc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x358fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_358fc0:
    // 0x358fc0: 0xa0f809  jalr        $a1
label_358fc4:
    if (ctx->pc == 0x358FC4u) {
        ctx->pc = 0x358FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FC0u;
        // 0x358fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358FC8u;
        goto label_358fc8;
    }
    ctx->pc = 0x358FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x358FC8u);
        ctx->pc = 0x358FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FC0u;
        // 0x358fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358FC0u, 0x358FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358FC8u;
label_358fc8:
    // 0x358fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358fcc:
    // 0x358fcc: 0x3e00008  jr          $ra
label_358fd0:
    if (ctx->pc == 0x358FD0u) {
        ctx->pc = 0x358FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FCCu;
        // 0x358fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358FD4u;
        goto label_fallthrough_0x358fcc;
    }
    ctx->pc = 0x358FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FCCu;
        // 0x358fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x358fcc:
    ctx->pc = 0x358FD4u;
}
