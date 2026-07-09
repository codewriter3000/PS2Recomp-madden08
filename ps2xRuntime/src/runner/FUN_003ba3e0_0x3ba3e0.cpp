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

// Function: FUN_003ba3e0
// Address: 0x3ba3e0 - 0x3ba428
void FUN_003ba3e0_0x3ba3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba3e0_0x3ba3e0");
#endif

    switch (ctx->pc) {
        case 0x3ba3fcu: goto label_3ba3fc;
        case 0x3ba418u: goto label_3ba418;
        default: break;
    }

    ctx->pc = 0x3ba3e0u;

    // 0x3ba3e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ba3e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba3e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ba3ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba3f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba3f4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA3F4u;
    SET_GPR_U32(ctx, 31, 0x3BA3FCu);
    ctx->pc = 0x3BA3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA3F4u;
    // 0x3ba3f8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA3F4u, 0x3BA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA3FCu;
label_3ba3fc:
    // 0x3ba3fc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3ba400: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba400u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ba404: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3ba404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x3ba408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba40c: 0x24a59130  addiu       $a1, $a1, -0x6ED0
    ctx->pc = 0x3ba40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938928));
    // 0x3ba410: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BA410u;
    SET_GPR_U32(ctx, 31, 0x3BA418u);
    ctx->pc = 0x3BA414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA410u;
    // 0x3ba414: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA410u, 0x3BA418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA418u;
label_3ba418:
    // 0x3ba418: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba420: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA420u;
        // 0x3ba424: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA428u;
}
