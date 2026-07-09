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

// Function: sub_007CD4A8
// Address: 0x7cd4a8 - 0x7cd4d8
void sub_007CD4A8_0x7cd4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD4A8_0x7cd4a8");
#endif

    ctx->pc = 0x7cd4a8u;

    // 0x7cd4a8: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7cd4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7cd4ac: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7cd4acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7cd4b0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x7cd4b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7cd4b4: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7cd4b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7cd4b8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x7cd4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7cd4bc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7cd4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7cd4c0: 0x24a50024  addiu       $a1, $a1, 0x24
    ctx->pc = 0x7cd4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    // 0x7cd4c4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7cd4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7cd4c8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7cd4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7cd4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD4CCu;
        // 0x7cd4d0: 0xac870000  sw          $a3, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD4D4u;
    // 0x7cd4d4: 0x0  nop
    ctx->pc = 0x7cd4d4u;
    // NOP
}
