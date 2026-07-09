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

// Function: FUN_00792898
// Address: 0x792898 - 0x7928c8
void FUN_00792898_0x792898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792898_0x792898");
#endif

    ctx->pc = 0x792898u;

    // 0x792898: 0x9483000e  lhu         $v1, 0xE($a0)
    ctx->pc = 0x792898u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x79289c: 0x2c622001  sltiu       $v0, $v1, 0x2001
    ctx->pc = 0x79289cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8193) ? 1 : 0);
    // 0x7928a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7928A0u;
    {
        const bool branch_taken_0x7928a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7928A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7928A0u;
        // 0x7928a4: 0x2c620800  sltiu       $v0, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7928a0) {
            ctx->pc = 0x7928B4u;
            goto label_7928b4;
        }
    }
    ctx->pc = 0x7928A8u;
    // 0x7928a8: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x7928a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x7928ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7928ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7928B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7928ACu;
        // 0x7928b0: 0xa482000e  sh          $v0, 0xE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7928ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7928B4u;
label_7928b4:
    // 0x7928b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7928B4u;
    {
        const bool branch_taken_0x7928b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7928B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7928B4u;
        // 0x7928b8: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7928b4) {
            ctx->pc = 0x7928C0u;
            goto label_7928c0;
        }
    }
    ctx->pc = 0x7928BCu;
    // 0x7928bc: 0xa482000e  sh          $v0, 0xE($a0)
    ctx->pc = 0x7928bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 2));
label_7928c0:
    // 0x7928c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7928C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7928C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7928C8u;
}
