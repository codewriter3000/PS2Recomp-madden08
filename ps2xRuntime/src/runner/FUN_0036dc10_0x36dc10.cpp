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

// Function: FUN_0036dc10
// Address: 0x36dc10 - 0x36dc54
void FUN_0036dc10_0x36dc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036dc10_0x36dc10");
#endif

    switch (ctx->pc) {
        case 0x36dc10u: goto label_36dc10;
        case 0x36dc14u: goto label_36dc14;
        case 0x36dc18u: goto label_36dc18;
        case 0x36dc1cu: goto label_36dc1c;
        case 0x36dc20u: goto label_36dc20;
        case 0x36dc24u: goto label_36dc24;
        case 0x36dc28u: goto label_36dc28;
        case 0x36dc2cu: goto label_36dc2c;
        case 0x36dc30u: goto label_36dc30;
        case 0x36dc34u: goto label_36dc34;
        case 0x36dc38u: goto label_36dc38;
        case 0x36dc3cu: goto label_36dc3c;
        case 0x36dc40u: goto label_36dc40;
        case 0x36dc44u: goto label_36dc44;
        case 0x36dc48u: goto label_36dc48;
        case 0x36dc4cu: goto label_36dc4c;
        case 0x36dc50u: goto label_36dc50;
        default: break;
    }

    ctx->pc = 0x36dc10u;

label_36dc10:
    // 0x36dc10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dc14:
    // 0x36dc14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36dc14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36dc18:
    // 0x36dc18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dc1c:
    // 0x36dc1c: 0x24a50620  addiu       $a1, $a1, 0x620
    ctx->pc = 0x36dc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
label_36dc20:
    // 0x36dc20: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x36dc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36dc24:
    // 0x36dc24: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dc24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dc28:
    // 0x36dc28: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dc28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dc2c:
    // 0x36dc2c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36dc2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36dc30:
    // 0x36dc30: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36dc34:
    // 0x36dc34: 0x40f809  jalr        $v0
label_36dc38:
    if (ctx->pc == 0x36DC38u) {
        ctx->pc = 0x36DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC34u;
        // 0x36dc38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC3Cu;
        goto label_36dc3c;
    }
    ctx->pc = 0x36DC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DC3Cu);
        ctx->pc = 0x36DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC34u;
        // 0x36dc38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC34u, 0x36DC3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DC3Cu;
label_36dc3c:
    // 0x36dc3c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x36dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36dc40:
    // 0x36dc40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dc40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dc44:
    // 0x36dc44: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x36dc44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_36dc48:
    // 0x36dc48: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x36dc48u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_36dc4c:
    // 0x36dc4c: 0x3e00008  jr          $ra
label_36dc50:
    if (ctx->pc == 0x36DC50u) {
        ctx->pc = 0x36DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC4Cu;
        // 0x36dc50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC54u;
        goto label_fallthrough_0x36dc4c;
    }
    ctx->pc = 0x36DC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC4Cu;
        // 0x36dc50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36dc4c:
    ctx->pc = 0x36DC54u;
}
