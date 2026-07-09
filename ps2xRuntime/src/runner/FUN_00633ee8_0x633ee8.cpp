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

// Function: FUN_00633ee8
// Address: 0x633ee8 - 0x633f30
void FUN_00633ee8_0x633ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00633ee8_0x633ee8");
#endif

    switch (ctx->pc) {
        case 0x633f00u: goto label_633f00;
        case 0x633f18u: goto label_633f18;
        default: break;
    }

    ctx->pc = 0x633ee8u;

    // 0x633ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x633ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x633eec: 0x8f849e98  lw          $a0, -0x6168($gp)
    ctx->pc = 0x633eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x633ef0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x633EF0u;
    {
        const bool branch_taken_0x633ef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x633EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633EF0u;
        // 0x633ef4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633ef0) {
            ctx->pc = 0x633F04u;
            goto label_633f04;
        }
    }
    ctx->pc = 0x633EF8u;
    // 0x633ef8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x633EF8u;
    SET_GPR_U32(ctx, 31, 0x633F00u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x633EF8u, 0x633F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633F00u;
label_633f00:
    // 0x633f00: 0xaf809e98  sw          $zero, -0x6168($gp)
    ctx->pc = 0x633f00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942360), GPR_U32(ctx, 0));
label_633f04:
    // 0x633f04: 0x8f849e9c  lw          $a0, -0x6164($gp)
    ctx->pc = 0x633f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942364)));
    // 0x633f08: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x633F08u;
    {
        const bool branch_taken_0x633f08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x633F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633F08u;
        // 0x633f0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633f08) {
            ctx->pc = 0x633F28u;
            goto label_633f28;
        }
    }
    ctx->pc = 0x633F10u;
    // 0x633f10: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x633F10u;
    SET_GPR_U32(ctx, 31, 0x633F18u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x633F10u, 0x633F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633F18u;
label_633f18:
    // 0x633f18: 0xaf809e9c  sw          $zero, -0x6164($gp)
    ctx->pc = 0x633f18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942364), GPR_U32(ctx, 0));
    // 0x633f1c: 0xa7809ea4  sh          $zero, -0x615C($gp)
    ctx->pc = 0x633f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942372), (uint16_t)GPR_U32(ctx, 0));
    // 0x633f20: 0xa3809ea6  sb          $zero, -0x615A($gp)
    ctx->pc = 0x633f20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942374), (uint8_t)GPR_U32(ctx, 0));
    // 0x633f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x633f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_633f28:
    // 0x633f28: 0x3e00008  jr          $ra
    ctx->pc = 0x633F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633F28u;
        // 0x633f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633F30u;
}
