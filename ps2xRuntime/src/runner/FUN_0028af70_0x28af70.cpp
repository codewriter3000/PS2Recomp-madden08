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

// Function: FUN_0028af70
// Address: 0x28af70 - 0x28afd0
void FUN_0028af70_0x28af70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028af70_0x28af70");
#endif

    switch (ctx->pc) {
        case 0x28af90u: goto label_28af90;
        case 0x28afc0u: goto label_28afc0;
        default: break;
    }

    ctx->pc = 0x28af70u;

    // 0x28af70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28af70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28af74: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28af74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28af78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28af78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28af7c: 0x24467298  addiu       $a2, $v0, 0x7298
    ctx->pc = 0x28af7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 29336));
    // 0x28af80: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28af80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28af84: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x28af84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x28af88: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x28af88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x28af8c: 0x0  nop
    ctx->pc = 0x28af8cu;
    // NOP
label_28af90:
    // 0x28af90: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x28af90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28af94: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28AF94u;
    {
        const bool branch_taken_0x28af94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x28AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AF94u;
        // 0x28af98: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28af94) {
            ctx->pc = 0x28AFA4u;
            goto label_28afa4;
        }
    }
    ctx->pc = 0x28AF9Cu;
    // 0x28af9c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28AF9Cu;
    {
        const bool branch_taken_0x28af9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AF9Cu;
        // 0x28afa0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28af9c) {
            ctx->pc = 0x28AFC4u;
            goto label_28afc4;
        }
    }
    ctx->pc = 0x28AFA4u;
label_28afa4:
    // 0x28afa4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x28afa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x28afa8: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x28afa8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x28afac: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x28afacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x28afb0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x28AFB0u;
    {
        const bool branch_taken_0x28afb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AFB0u;
        // 0x28afb4: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28afb0) {
            ctx->pc = 0x28AF90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28af90;
        }
    }
    ctx->pc = 0x28AFB8u;
    // 0x28afb8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28AFB8u;
    SET_GPR_U32(ctx, 31, 0x28AFC0u);
    ctx->pc = 0x28AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AFB8u;
    // 0x28afbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28AFB8u, 0x28AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AFC0u;
label_28afc0:
    // 0x28afc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x28afc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28afc4:
    // 0x28afc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28afc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28afc8: 0x3e00008  jr          $ra
    ctx->pc = 0x28AFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AFC8u;
        // 0x28afcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28AFD0u;
}
