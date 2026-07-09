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

// Function: sub_0081D120
// Address: 0x81d120 - 0x81d150
void sub_0081D120_0x81d120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081D120_0x81d120");
#endif

    ctx->pc = 0x81d120u;

    // 0x81d120: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x81d120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x81d124: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x81d124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81d128: 0x34423000  ori         $v0, $v0, 0x3000
    ctx->pc = 0x81d128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x81d12c: 0x3e00008  jr          $ra
    ctx->pc = 0x81D12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D12Cu;
        // 0x81d130: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D134u;
    // 0x81d134: 0x0  nop
    ctx->pc = 0x81d134u;
    // NOP
    // 0x81d138: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x81d138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x81d13c: 0x0  nop
    ctx->pc = 0x81d13cu;
    // NOP
    // 0x81d140: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x81d140u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x81d144: 0x0  nop
    ctx->pc = 0x81d144u;
    // NOP
    // 0x81d148: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x81d148u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81d14c: 0x0  nop
    ctx->pc = 0x81d14cu;
    // NOP
}
