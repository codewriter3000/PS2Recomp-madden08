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

// Function: sub_002446E0
// Address: 0x2446e0 - 0x244710
void sub_002446E0_0x2446e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002446E0_0x2446e0");
#endif

    switch (ctx->pc) {
        case 0x2446fcu: goto label_2446fc;
        default: break;
    }

    ctx->pc = 0x2446e0u;

    // 0x2446e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2446e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2446e4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2446e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2446e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2446e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2446ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2446ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2446f0: 0x24a5f1c0  addiu       $a1, $a1, -0xE40
    ctx->pc = 0x2446f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963648));
    // 0x2446f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2446F4u;
    SET_GPR_U32(ctx, 31, 0x2446FCu);
    ctx->pc = 0x2446F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2446F4u;
    // 0x2446f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2446F4u, 0x2446FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2446FCu;
label_2446fc:
    // 0x2446fc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2446fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244700: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x244700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244704: 0x3e00008  jr          $ra
    ctx->pc = 0x244704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244704u;
        // 0x244708: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24470Cu;
    // 0x24470c: 0x0  nop
    ctx->pc = 0x24470cu;
    // NOP
}
