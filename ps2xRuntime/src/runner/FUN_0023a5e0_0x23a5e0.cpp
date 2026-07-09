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

// Function: FUN_0023a5e0
// Address: 0x23a5e0 - 0x23a614
void FUN_0023a5e0_0x23a5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023a5e0_0x23a5e0");
#endif

    switch (ctx->pc) {
        case 0x23a604u: goto label_23a604;
        default: break;
    }

    ctx->pc = 0x23a5e0u;

    // 0x23a5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a5e4: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x23a5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x23a5e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a5ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x23a5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x23a5f0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x23a5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x23a5f4: 0x24840618  addiu       $a0, $a0, 0x618
    ctx->pc = 0x23a5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1560));
    // 0x23a5f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a5f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23A5FCu;
    SET_GPR_U32(ctx, 31, 0x23A604u);
    ctx->pc = 0x23A600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5FCu;
    // 0x23a600: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23A5FCu, 0x23A604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A604u;
label_23a604:
    // 0x23a604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a608: 0xa380de9a  sb          $zero, -0x2166($gp)
    ctx->pc = 0x23a608u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958746), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a60c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A60Cu;
        // 0x23a610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A614u;
}
