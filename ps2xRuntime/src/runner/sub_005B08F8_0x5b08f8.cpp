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

// Function: sub_005B08F8
// Address: 0x5b08f8 - 0x5b0928
void sub_005B08F8_0x5b08f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B08F8_0x5b08f8");
#endif

    switch (ctx->pc) {
        case 0x5b0900u: goto label_5b0900;
        default: break;
    }

    ctx->pc = 0x5b08f8u;

    // 0x5b08f8: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x5b08f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x5b08fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5b08fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b0900:
    // 0x5b0900: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x5b0900u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x5b0904: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5b0904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5b0908: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x5b0908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5b090c: 0x0  nop
    ctx->pc = 0x5b090cu;
    // NOP
    // 0x5b0910: 0x0  nop
    ctx->pc = 0x5b0910u;
    // NOP
    // 0x5b0914: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5B0914u;
    {
        const bool branch_taken_0x5b0914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0914u;
        // 0x5b0918: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0914) {
            ctx->pc = 0x5B0900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b0900;
        }
    }
    ctx->pc = 0x5B091Cu;
    // 0x5b091c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B091Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B091Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0924u;
    // 0x5b0924: 0x0  nop
    ctx->pc = 0x5b0924u;
    // NOP
}
