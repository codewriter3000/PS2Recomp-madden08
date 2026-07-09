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

// Function: sub_001FF0E8
// Address: 0x1ff0e8 - 0x1ff110
void sub_001FF0E8_0x1ff0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF0E8_0x1ff0e8");
#endif

    ctx->pc = 0x1ff0e8u;

    // 0x1ff0e8: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x1ff0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1ff0ec: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF0ECu;
    {
        const bool branch_taken_0x1ff0ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0ECu;
        // 0x1ff0f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff0ec) {
            ctx->pc = 0x1FF0FCu;
            goto label_1ff0fc;
        }
    }
    ctx->pc = 0x1FF0F4u;
    // 0x1ff0f4: 0x90e20066  lbu         $v0, 0x66($a3)
    ctx->pc = 0x1ff0f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 102)));
    // 0x1ff0f8: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1ff0f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1ff0fc:
    // 0x1ff0fc: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FF0FCu;
    {
        const bool branch_taken_0x1ff0fc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff0fc) {
            ctx->pc = 0x1FF100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF0FCu;
            // 0x1ff100: 0xa1030000  sb          $v1, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF104u;
            goto label_1ff104;
        }
    }
    ctx->pc = 0x1FF104u;
label_1ff104:
    // 0x1ff104: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF104u;
        // 0x1ff108: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF10Cu;
    // 0x1ff10c: 0x0  nop
    ctx->pc = 0x1ff10cu;
    // NOP
}
