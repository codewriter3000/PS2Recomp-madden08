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

// Function: FUN_0065e1e0
// Address: 0x65e1e0 - 0x65e220
void FUN_0065e1e0_0x65e1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065e1e0_0x65e1e0");
#endif

    switch (ctx->pc) {
        case 0x65e1f8u: goto label_65e1f8;
        case 0x65e210u: goto label_65e210;
        default: break;
    }

    ctx->pc = 0x65e1e0u;

    // 0x65e1e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x65e1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x65e1e4: 0x8f84a0b0  lw          $a0, -0x5F50($gp)
    ctx->pc = 0x65e1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x65e1e8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65E1E8u;
    {
        const bool branch_taken_0x65e1e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E1E8u;
        // 0x65e1ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e1e8) {
            ctx->pc = 0x65E1FCu;
            goto label_65e1fc;
        }
    }
    ctx->pc = 0x65E1F0u;
    // 0x65e1f0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x65E1F0u;
    SET_GPR_U32(ctx, 31, 0x65E1F8u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x65E1F0u, 0x65E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E1F8u;
label_65e1f8:
    // 0x65e1f8: 0xaf80a0b0  sw          $zero, -0x5F50($gp)
    ctx->pc = 0x65e1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942896), GPR_U32(ctx, 0));
label_65e1fc:
    // 0x65e1fc: 0x8f84a0ac  lw          $a0, -0x5F54($gp)
    ctx->pc = 0x65e1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942892)));
    // 0x65e200: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x65E200u;
    {
        const bool branch_taken_0x65e200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E200u;
        // 0x65e204: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e200) {
            ctx->pc = 0x65E218u;
            goto label_65e218;
        }
    }
    ctx->pc = 0x65E208u;
    // 0x65e208: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x65E208u;
    SET_GPR_U32(ctx, 31, 0x65E210u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x65E208u, 0x65E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E210u;
label_65e210:
    // 0x65e210: 0xaf80a0ac  sw          $zero, -0x5F54($gp)
    ctx->pc = 0x65e210u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942892), GPR_U32(ctx, 0));
    // 0x65e214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x65e214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_65e218:
    // 0x65e218: 0x3e00008  jr          $ra
    ctx->pc = 0x65E218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E218u;
        // 0x65e21c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65E220u;
}
