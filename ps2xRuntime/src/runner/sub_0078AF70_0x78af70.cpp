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

// Function: sub_0078AF70
// Address: 0x78af70 - 0x78afd0
void sub_0078AF70_0x78af70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078AF70_0x78af70");
#endif

    switch (ctx->pc) {
        case 0x78af88u: goto label_78af88;
        case 0x78af98u: goto label_78af98;
        case 0x78afa4u: goto label_78afa4;
        case 0x78afb4u: goto label_78afb4;
        default: break;
    }

    ctx->pc = 0x78af70u;

    // 0x78af70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78af70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78af74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78af74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78af78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78af78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78af7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78af7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78af80: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x78AF80u;
    SET_GPR_U32(ctx, 31, 0x78AF88u);
    ctx->pc = 0x78AF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AF80u;
    // 0x78af84: 0x2411000f  addiu       $s1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78AF80u, 0x78AF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AF88u;
label_78af88:
    // 0x78af88: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78af88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78af8c: 0x24424ca0  addiu       $v0, $v0, 0x4CA0
    ctx->pc = 0x78af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x78af90: 0x24500010  addiu       $s0, $v0, 0x10
    ctx->pc = 0x78af90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x78af94: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x78af94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x944CB0u));
label_78af98:
    // 0x78af98: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x78af98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x78af9c: 0xc1e2bf4  jal         func_78AFD0
    ctx->pc = 0x78AF9Cu;
    SET_GPR_U32(ctx, 31, 0x78AFA4u);
    ctx->pc = 0x78AFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AF9Cu;
    // 0x78afa0: 0x26100070  addiu       $s0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AFD0u, 0x78AF9Cu, 0x78AFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AFA4u;
label_78afa4:
    // 0x78afa4: 0x623fffc  bgezl       $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x78AFA4u;
    {
        const bool branch_taken_0x78afa4 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x78afa4) {
            ctx->pc = 0x78AFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AFA4u;
            // 0x78afa8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78af98;
        }
    }
    ctx->pc = 0x78AFACu;
    // 0x78afac: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78AFACu;
    SET_GPR_U32(ctx, 31, 0x78AFB4u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78AFACu, 0x78AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AFB4u;
label_78afb4:
    // 0x78afb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78afb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78afb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78afb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78afbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78afbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78afc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78afc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78afc4: 0x3e00008  jr          $ra
    ctx->pc = 0x78AFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AFC4u;
        // 0x78afc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78AFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78AFCCu;
    // 0x78afcc: 0x0  nop
    ctx->pc = 0x78afccu;
    // NOP
}
