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

// Function: FUN_004921c8
// Address: 0x4921c8 - 0x492208
void FUN_004921c8_0x4921c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004921c8_0x4921c8");
#endif

    switch (ctx->pc) {
        case 0x4921e0u: goto label_4921e0;
        case 0x4921e8u: goto label_4921e8;
        case 0x4921f8u: goto label_4921f8;
        default: break;
    }

    ctx->pc = 0x4921c8u;

    // 0x4921c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4921c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4921cc: 0x938289f8  lbu         $v0, -0x7608($gp)
    ctx->pc = 0x4921ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x4921d0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4921D0u;
    {
        const bool branch_taken_0x4921d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4921D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4921D0u;
        // 0x4921d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4921d0) {
            ctx->pc = 0x4921FCu;
            goto label_4921fc;
        }
    }
    ctx->pc = 0x4921D8u;
    // 0x4921d8: 0xc124702  jal         func_491C08
    ctx->pc = 0x4921D8u;
    SET_GPR_U32(ctx, 31, 0x4921E0u);
    ctx->pc = 0x491C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491C08u, 0x4921D8u, 0x4921E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4921E0u;
label_4921e0:
    // 0x4921e0: 0xc124890  jal         func_492240
    ctx->pc = 0x4921E0u;
    SET_GPR_U32(ctx, 31, 0x4921E8u);
    ctx->pc = 0x4921E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4921E0u;
    // 0x4921e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x4921E0u, 0x4921E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4921E8u;
label_4921e8:
    // 0x4921e8: 0x3c050049  lui         $a1, 0x49
    ctx->pc = 0x4921e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)73 << 16));
    // 0x4921ec: 0x8f8489fc  lw          $a0, -0x7604($gp)
    ctx->pc = 0x4921ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937084)));
    // 0x4921f0: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x4921F0u;
    SET_GPR_U32(ctx, 31, 0x4921F8u);
    ctx->pc = 0x4921F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4921F0u;
    // 0x4921f4: 0x24a51e68  addiu       $a1, $a1, 0x1E68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x4921F0u, 0x4921F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4921F8u;
label_4921f8:
    // 0x4921f8: 0xaf8089fc  sw          $zero, -0x7604($gp)
    ctx->pc = 0x4921f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937084), GPR_U32(ctx, 0));
label_4921fc:
    // 0x4921fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4921fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x492200: 0x3e00008  jr          $ra
    ctx->pc = 0x492200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492200u;
        // 0x492204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492208u;
}
