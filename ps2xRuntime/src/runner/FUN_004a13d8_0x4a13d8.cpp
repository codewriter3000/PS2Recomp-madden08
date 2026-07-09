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

// Function: FUN_004a13d8
// Address: 0x4a13d8 - 0x4a1418
void FUN_004a13d8_0x4a13d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a13d8_0x4a13d8");
#endif

    switch (ctx->pc) {
        case 0x4a13ecu: goto label_4a13ec;
        case 0x4a13fcu: goto label_4a13fc;
        case 0x4a140cu: goto label_4a140c;
        default: break;
    }

    ctx->pc = 0x4a13d8u;

    // 0x4a13d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a13d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a13dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4a13dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a13e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a13e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a13e4: 0xc1ead9e  jal         func_7AB678
    ctx->pc = 0x4A13E4u;
    SET_GPR_U32(ctx, 31, 0x4A13ECu);
    ctx->pc = 0x4A13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A13E4u;
    // 0x4a13e8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB678u, 0x4A13E4u, 0x4A13ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A13ECu;
label_4a13ec:
    // 0x4a13ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4a13ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a13f0: 0x2405012d  addiu       $a1, $zero, 0x12D
    ctx->pc = 0x4a13f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 301));
    // 0x4a13f4: 0xc1eadcc  jal         func_7AB730
    ctx->pc = 0x4A13F4u;
    SET_GPR_U32(ctx, 31, 0x4A13FCu);
    ctx->pc = 0x4A13F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A13F4u;
    // 0x4a13f8: 0x240605d0  addiu       $a2, $zero, 0x5D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB730u, 0x4A13F4u, 0x4A13FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A13FCu;
label_4a13fc:
    // 0x4a13fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4a13fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a1400: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x4a1400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x4a1404: 0xc1eadcc  jal         func_7AB730
    ctx->pc = 0x4A1404u;
    SET_GPR_U32(ctx, 31, 0x4A140Cu);
    ctx->pc = 0x4A1408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1404u;
    // 0x4a1408: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB730u, 0x4A1404u, 0x4A140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A140Cu;
label_4a140c:
    // 0x4a140c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a140cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1410: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1410u;
        // 0x4a1414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1418u;
}
