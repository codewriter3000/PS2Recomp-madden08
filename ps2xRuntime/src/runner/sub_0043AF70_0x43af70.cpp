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

// Function: sub_0043AF70
// Address: 0x43af70 - 0x43afc8
void sub_0043AF70_0x43af70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043AF70_0x43af70");
#endif

    switch (ctx->pc) {
        case 0x43af90u: goto label_43af90;
        case 0x43afa4u: goto label_43afa4;
        default: break;
    }

    ctx->pc = 0x43af70u;

    // 0x43af70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43af70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43af74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43af74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43af78: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x43af78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43af7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43af7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43af80: 0x24a5c5f8  addiu       $a1, $a1, -0x3A08
    ctx->pc = 0x43af80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952440));
    // 0x43af84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43af84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43af88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43AF88u;
    SET_GPR_U32(ctx, 31, 0x43AF90u);
    ctx->pc = 0x43AF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AF88u;
    // 0x43af8c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43AF88u, 0x43AF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AF90u;
label_43af90:
    // 0x43af90: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43AF90u;
    {
        const bool branch_taken_0x43af90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AF90u;
        // 0x43af94: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43af90) {
            ctx->pc = 0x43AFACu;
            goto label_43afac;
        }
    }
    ctx->pc = 0x43AF98u;
    // 0x43af98: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x43af98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x43af9c: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x43AF9Cu;
    SET_GPR_U32(ctx, 31, 0x43AFA4u);
    ctx->pc = 0x43AFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AF9Cu;
    // 0x43afa0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x43AF9Cu, 0x43AFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AFA4u;
label_43afa4:
    // 0x43afa4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43AFA4u;
    {
        const bool branch_taken_0x43afa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AFA4u;
        // 0x43afa8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43afa4) {
            ctx->pc = 0x43AFB4u;
            goto label_43afb4;
        }
    }
    ctx->pc = 0x43AFACu;
label_43afac:
    // 0x43afac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x43afacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x43afb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x43afb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_43afb4:
    // 0x43afb4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x43afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43afb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43afb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43afbc: 0x3e00008  jr          $ra
    ctx->pc = 0x43AFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AFBCu;
        // 0x43afc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AFC4u;
    // 0x43afc4: 0x0  nop
    ctx->pc = 0x43afc4u;
    // NOP
}
