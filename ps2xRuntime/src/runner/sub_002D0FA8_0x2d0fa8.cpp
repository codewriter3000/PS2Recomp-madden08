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

// Function: sub_002D0FA8
// Address: 0x2d0fa8 - 0x2d1008
void sub_002D0FA8_0x2d0fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0FA8_0x2d0fa8");
#endif

    switch (ctx->pc) {
        case 0x2d0fb8u: goto label_2d0fb8;
        case 0x2d0fd0u: goto label_2d0fd0;
        default: break;
    }

    ctx->pc = 0x2d0fa8u;

    // 0x2d0fa8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2d0fa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0fac: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2d0facu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d0fb0: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x2d0fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2d0fb4: 0x681018  mult        $v0, $v1, $t0
    ctx->pc = 0x2d0fb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2d0fb8:
    // 0x2d0fb8: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x2d0fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d0fbc: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x2d0fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2d0fc0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2d0fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2d0fc4: 0x24453b24  addiu       $a1, $v0, 0x3B24
    ctx->pc = 0x2d0fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15140));
    // 0x2d0fc8: 0x244336d8  addiu       $v1, $v0, 0x36D8
    ctx->pc = 0x2d0fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14040));
    // 0x2d0fcc: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x2d0fccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_2d0fd0:
    // 0x2d0fd0: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x2d0fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x2d0fd4: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x2d0fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x2d0fd8: 0x0  nop
    ctx->pc = 0x2d0fd8u;
    // NOP
    // 0x2d0fdc: 0x0  nop
    ctx->pc = 0x2d0fdcu;
    // NOP
    // 0x2d0fe0: 0x0  nop
    ctx->pc = 0x2d0fe0u;
    // NOP
    // 0x2d0fe4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0FE4u;
    {
        const bool branch_taken_0x2d0fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0fe4) {
            ctx->pc = 0x2D0FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0FE4u;
            // 0x2d0fe8: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0fd0;
        }
    }
    ctx->pc = 0x2D0FECu;
    // 0x2d0fec: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x2d0fecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ff0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2d0ff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0ff4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2D0FF4u;
    {
        const bool branch_taken_0x2d0ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0FF4u;
        // 0x2d0ff8: 0x681018  mult        $v0, $v1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0ff4) {
            ctx->pc = 0x2D0FB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0fb8;
        }
    }
    ctx->pc = 0x2D0FFCu;
    // 0x2d0ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1004u;
    // 0x2d1004: 0x0  nop
    ctx->pc = 0x2d1004u;
    // NOP
}
