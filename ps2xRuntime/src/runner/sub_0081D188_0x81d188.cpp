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

// Function: sub_0081D188
// Address: 0x81d188 - 0x81d1c0
void sub_0081D188_0x81d188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081D188_0x81d188");
#endif

    ctx->pc = 0x81d188u;

    // 0x81d188: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x81d188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x81d18c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x81d18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81d190: 0x34423c10  ori         $v0, $v0, 0x3C10
    ctx->pc = 0x81d190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15376);
    // 0x81d194: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x81d194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x81d198: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x81d198u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x81d19c: 0x34633c20  ori         $v1, $v1, 0x3C20
    ctx->pc = 0x81d19cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15392);
    // 0x81d1a0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x81d1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x81d1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x81D1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D1A4u;
        // 0x81d1a8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D1ACu;
    // 0x81d1ac: 0x0  nop
    ctx->pc = 0x81d1acu;
    // NOP
    // 0x81d1b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x81d1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x81d1b4: 0x0  nop
    ctx->pc = 0x81d1b4u;
    // NOP
    // 0x81d1b8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x81d1b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81d1bc: 0x0  nop
    ctx->pc = 0x81d1bcu;
    // NOP
}
