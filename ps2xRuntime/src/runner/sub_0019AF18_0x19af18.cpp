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

// Function: sub_0019AF18
// Address: 0x19af18 - 0x19af90
void sub_0019AF18_0x19af18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AF18_0x19af18");
#endif

    switch (ctx->pc) {
        case 0x19af28u: goto label_19af28;
        case 0x19af40u: goto label_19af40;
        case 0x19af58u: goto label_19af58;
        default: break;
    }

    ctx->pc = 0x19af18u;

    // 0x19af18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19af18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19af1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19af1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19af20: 0xc066b48  jal         func_19AD20
    ctx->pc = 0x19AF20u;
    SET_GPR_U32(ctx, 31, 0x19AF28u);
    ctx->pc = 0x19AD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AD20u, 0x19AF20u, 0x19AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF28u;
label_19af28:
    // 0x19af28: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x19af28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x19af2c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x19af2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x19af30: 0x2484efe8  addiu       $a0, $a0, -0x1018
    ctx->pc = 0x19af30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963176));
    // 0x19af34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19af34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19af38: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x19AF38u;
    SET_GPR_U32(ctx, 31, 0x19AF40u);
    ctx->pc = 0x19AF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AF38u;
    // 0x19af3c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x19AF38u, 0x19AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF40u;
label_19af40:
    // 0x19af40: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x19af40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x19af44: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x19af44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x19af48: 0x2484efa8  addiu       $a0, $a0, -0x1058
    ctx->pc = 0x19af48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963112));
    // 0x19af4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19af4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19af50: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x19AF50u;
    SET_GPR_U32(ctx, 31, 0x19AF58u);
    ctx->pc = 0x19AF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AF50u;
    // 0x19af54: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x19AF50u, 0x19AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF58u;
label_19af58:
    // 0x19af58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19af58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19af5c: 0xa380d6f8  sb          $zero, -0x2908($gp)
    ctx->pc = 0x19af5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956792), (uint8_t)GPR_U32(ctx, 0));
    // 0x19af60: 0xa380d6f9  sb          $zero, -0x2907($gp)
    ctx->pc = 0x19af60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956793), (uint8_t)GPR_U32(ctx, 0));
    // 0x19af64: 0xa380d6fe  sb          $zero, -0x2902($gp)
    ctx->pc = 0x19af64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956798), (uint8_t)GPR_U32(ctx, 0));
    // 0x19af68: 0xa380d6ff  sb          $zero, -0x2901($gp)
    ctx->pc = 0x19af68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956799), (uint8_t)GPR_U32(ctx, 0));
    // 0x19af6c: 0xa380d700  sb          $zero, -0x2900($gp)
    ctx->pc = 0x19af6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956800), (uint8_t)GPR_U32(ctx, 0));
    // 0x19af70: 0xa380d701  sb          $zero, -0x28FF($gp)
    ctx->pc = 0x19af70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956801), (uint8_t)GPR_U32(ctx, 0));
    // 0x19af74: 0xaf80d704  sw          $zero, -0x28FC($gp)
    ctx->pc = 0x19af74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956804), GPR_U32(ctx, 0));
    // 0x19af78: 0xaf80d708  sw          $zero, -0x28F8($gp)
    ctx->pc = 0x19af78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956808), GPR_U32(ctx, 0));
    // 0x19af7c: 0xaf80d70c  sw          $zero, -0x28F4($gp)
    ctx->pc = 0x19af7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956812), GPR_U32(ctx, 0));
    // 0x19af80: 0xaf80d710  sw          $zero, -0x28F0($gp)
    ctx->pc = 0x19af80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956816), GPR_U32(ctx, 0));
    // 0x19af84: 0x3e00008  jr          $ra
    ctx->pc = 0x19AF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF84u;
        // 0x19af88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AF8Cu;
    // 0x19af8c: 0x0  nop
    ctx->pc = 0x19af8cu;
    // NOP
}
