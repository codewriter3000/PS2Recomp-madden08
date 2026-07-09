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

// Function: FUN_00409f68
// Address: 0x409f68 - 0x409fa0
void FUN_00409f68_0x409f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409f68_0x409f68");
#endif

    switch (ctx->pc) {
        case 0x409f78u: goto label_409f78;
        default: break;
    }

    ctx->pc = 0x409f68u;

    // 0x409f68: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x409f68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x409f6c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x409F6Cu;
    {
        const bool branch_taken_0x409f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409F6Cu;
        // 0x409f70: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409f6c) {
            ctx->pc = 0x409F98u;
            goto label_409f98;
        }
    }
    ctx->pc = 0x409F74u;
    // 0x409f74: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x409f74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_409f78:
    // 0x409f78: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x409f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x409f7c: 0x2c42005f  sltiu       $v0, $v0, 0x5F
    ctx->pc = 0x409f7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x409f80: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x409F80u;
    {
        const bool branch_taken_0x409f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x409f80) {
            ctx->pc = 0x409F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x409F80u;
            // 0x409f84: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x409F88u;
            goto label_409f88;
        }
    }
    ctx->pc = 0x409F88u;
label_409f88:
    // 0x409f88: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x409f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x409f8c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x409f8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x409f90: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x409F90u;
    {
        const bool branch_taken_0x409f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x409f90) {
            ctx->pc = 0x409F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x409F90u;
            // 0x409f94: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x409F78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_409f78;
        }
    }
    ctx->pc = 0x409F98u;
label_409f98:
    // 0x409f98: 0x3e00008  jr          $ra
    ctx->pc = 0x409F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409FA0u;
}
