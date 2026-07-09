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

// Function: sub_002214B8
// Address: 0x2214b8 - 0x2214d8
void sub_002214B8_0x2214b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002214B8_0x2214b8");
#endif

    ctx->pc = 0x2214b8u;

    // 0x2214b8: 0x8f83d97c  lw          $v1, -0x2684($gp)
    ctx->pc = 0x2214b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957436)));
    // 0x2214bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2214bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2214c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2214c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2214c4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2214c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2214c8: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x2214c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2214cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2214CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2214D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2214CCu;
        // 0x2214d0: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2214CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2214D4u;
    // 0x2214d4: 0x0  nop
    ctx->pc = 0x2214d4u;
    // NOP
}
