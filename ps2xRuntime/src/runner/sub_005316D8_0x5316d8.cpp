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

// Function: sub_005316D8
// Address: 0x5316d8 - 0x531728
void sub_005316D8_0x5316d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005316D8_0x5316d8");
#endif

    ctx->pc = 0x5316d8u;

    // 0x5316d8: 0x93828dd7  lbu         $v0, -0x7229($gp)
    ctx->pc = 0x5316d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938071)));
    // 0x5316dc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5316dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5316e0: 0x93838dd6  lbu         $v1, -0x722A($gp)
    ctx->pc = 0x5316e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938070)));
    // 0x5316e4: 0x2484ce20  addiu       $a0, $a0, -0x31E0
    ctx->pc = 0x5316e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954528));
    // 0x5316e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5316e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5316ec: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5316ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5316f0: 0xa3828dd7  sb          $v0, -0x7229($gp)
    ctx->pc = 0x5316f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938071), (uint8_t)GPR_U32(ctx, 2));
    // 0x5316f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5316f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5316f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5316f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5316fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5316fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x531700: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x531700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x531704: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x531704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x531708: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x531708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x53170c: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x53170cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x531710: 0x50650001  beql        $v1, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x531710u;
    {
        const bool branch_taken_0x531710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x531710) {
            ctx->pc = 0x531714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531710u;
            // 0x531714: 0xa3808dd7  sb          $zero, -0x7229($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294938071), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x531718u;
            goto label_531718;
        }
    }
    ctx->pc = 0x531718u;
label_531718:
    // 0x531718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x531718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53171c: 0x3e00008  jr          $ra
    ctx->pc = 0x53171Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53171Cu;
        // 0x531720: 0xa3828dd8  sb          $v0, -0x7228($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938072), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53171Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531724u;
    // 0x531724: 0x0  nop
    ctx->pc = 0x531724u;
    // NOP
}
