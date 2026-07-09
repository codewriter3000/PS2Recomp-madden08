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

// Function: FUN_00831270
// Address: 0x831270 - 0x8312a0
void FUN_00831270_0x831270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00831270_0x831270");
#endif

    ctx->pc = 0x831270u;

    // 0x831270: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x831270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831274: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x831274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x831278: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x831278u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x83127c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x83127cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x831280: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x831280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x831284: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x831284u;
    {
        const bool branch_taken_0x831284 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x831288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831284u;
        // 0x831288: 0xa0a30003  sb          $v1, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831284) {
            ctx->pc = 0x831298u;
            goto label_831298;
        }
    }
    ctx->pc = 0x83128Cu;
    // 0x83128c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x83128cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831290: 0x820c444  j           func_831110
    ctx->pc = 0x831290u;
    ctx->pc = 0x831294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831290u;
    // 0x831294: 0xa0a00003  sb          $zero, 0x3($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831110u;
    FUN_00831110_0x831110(rdram, ctx, runtime); return;
    ctx->pc = 0x831298u;
label_831298:
    // 0x831298: 0x3e00008  jr          $ra
    ctx->pc = 0x831298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8312A0u;
}
