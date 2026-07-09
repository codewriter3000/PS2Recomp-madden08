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

// Function: FUN_002c72e8
// Address: 0x2c72e8 - 0x2c7328
void FUN_002c72e8_0x2c72e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c72e8_0x2c72e8");
#endif

    switch (ctx->pc) {
        case 0x2c7300u: goto label_2c7300;
        default: break;
    }

    ctx->pc = 0x2c72e8u;

    // 0x2c72e8: 0x938306fb  lbu         $v1, 0x6FB($gp)
    ctx->pc = 0x2c72e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1787)));
    // 0x2c72ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c72ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c72f0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C72F0u;
    {
        const bool branch_taken_0x2c72f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C72F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C72F0u;
        // 0x2c72f4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c72f0) {
            ctx->pc = 0x2C7320u;
            goto label_2c7320;
        }
    }
    ctx->pc = 0x2C72F8u;
    // 0x2c72f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c72f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c72fc: 0x24433700  addiu       $v1, $v0, 0x3700
    ctx->pc = 0x2c72fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
label_2c7300:
    // 0x2c7300: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2c7300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2c7304: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2c7304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2c7308: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x2c7308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c730c: 0x0  nop
    ctx->pc = 0x2c730cu;
    // NOP
    // 0x2c7310: 0x0  nop
    ctx->pc = 0x2c7310u;
    // NOP
    // 0x2c7314: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C7314u;
    {
        const bool branch_taken_0x2c7314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7314u;
        // 0x2c7318: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7314) {
            ctx->pc = 0x2C7300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c7300;
        }
    }
    ctx->pc = 0x2C731Cu;
    // 0x2c731c: 0xa38006fb  sb          $zero, 0x6FB($gp)
    ctx->pc = 0x2c731cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1787), (uint8_t)GPR_U32(ctx, 0));
label_2c7320:
    // 0x2c7320: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7328u;
}
