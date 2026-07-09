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

// Function: sub_00614AE0
// Address: 0x614ae0 - 0x614b08
void sub_00614AE0_0x614ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00614AE0_0x614ae0");
#endif

    ctx->pc = 0x614ae0u;

    // 0x614ae0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x614ae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x614ae4: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x614ae4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x614ae8: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x614ae8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x614aec: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x614aecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x614af0: 0x461026  xor         $v0, $v0, $a2
    ctx->pc = 0x614af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
    // 0x614af4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x614af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x614af8: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x614af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x614afc: 0x3e00008  jr          $ra
    ctx->pc = 0x614AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x614B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614AFCu;
        // 0x614b00: 0x3100b  movn        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x614B04u;
    // 0x614b04: 0x0  nop
    ctx->pc = 0x614b04u;
    // NOP
}
