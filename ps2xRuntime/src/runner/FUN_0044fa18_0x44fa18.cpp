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

// Function: FUN_0044fa18
// Address: 0x44fa18 - 0x44fa4c
void FUN_0044fa18_0x44fa18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044fa18_0x44fa18");
#endif

    switch (ctx->pc) {
        case 0x44fa18u: goto label_44fa18;
        case 0x44fa1cu: goto label_44fa1c;
        case 0x44fa20u: goto label_44fa20;
        case 0x44fa24u: goto label_44fa24;
        case 0x44fa28u: goto label_44fa28;
        case 0x44fa2cu: goto label_44fa2c;
        case 0x44fa30u: goto label_44fa30;
        case 0x44fa34u: goto label_44fa34;
        case 0x44fa38u: goto label_44fa38;
        case 0x44fa3cu: goto label_44fa3c;
        case 0x44fa40u: goto label_44fa40;
        case 0x44fa44u: goto label_44fa44;
        case 0x44fa48u: goto label_44fa48;
        default: break;
    }

    ctx->pc = 0x44fa18u;

label_44fa18:
    // 0x44fa18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44fa18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44fa1c:
    // 0x44fa1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fa1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44fa20:
    // 0x44fa20: 0xc1f597a  jal         func_7D65E8
label_44fa24:
    if (ctx->pc == 0x44FA24u) {
        ctx->pc = 0x44FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA20u;
        // 0x44fa24: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FA28u;
        goto label_44fa28;
    }
    ctx->pc = 0x44FA20u;
    SET_GPR_U32(ctx, 31, 0x44FA28u);
    ctx->pc = 0x44FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FA20u;
    // 0x44fa24: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D65E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D65E8u, 0x44FA20u, 0x44FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FA28u;
label_44fa28:
    // 0x44fa28: 0x8f851424  lw          $a1, 0x1424($gp)
    ctx->pc = 0x44fa28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
label_44fa2c:
    // 0x44fa2c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x44fa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_44fa30:
    // 0x44fa30: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44fa30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44fa34:
    // 0x44fa34: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44fa38:
    // 0x44fa38: 0x60f809  jalr        $v1
label_44fa3c:
    if (ctx->pc == 0x44FA3Cu) {
        ctx->pc = 0x44FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA38u;
        // 0x44fa3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FA40u;
        goto label_44fa40;
    }
    ctx->pc = 0x44FA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44FA40u);
        ctx->pc = 0x44FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA38u;
        // 0x44fa3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FA38u, 0x44FA40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44FA40u;
label_44fa40:
    // 0x44fa40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fa40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fa44:
    // 0x44fa44: 0x3e00008  jr          $ra
label_44fa48:
    if (ctx->pc == 0x44FA48u) {
        ctx->pc = 0x44FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA44u;
        // 0x44fa48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FA4Cu;
        goto label_fallthrough_0x44fa44;
    }
    ctx->pc = 0x44FA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA44u;
        // 0x44fa48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44fa44:
    ctx->pc = 0x44FA4Cu;
}
