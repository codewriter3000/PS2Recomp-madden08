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

// Function: sub_006824E0
// Address: 0x6824e0 - 0x682508
void sub_006824E0_0x6824e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006824E0_0x6824e0");
#endif

    ctx->pc = 0x6824e0u;

    // 0x6824e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6824e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6824e4: 0x244228f0  addiu       $v0, $v0, 0x28F0
    ctx->pc = 0x6824e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10480));
    // 0x6824e8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6824e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6824ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6824ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6824f0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6824f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6824f4: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x6824f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6824f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6824F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6824FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6824F8u;
        // 0x6824fc: 0x211fa  dsrl        $v0, $v0, 7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6824F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682500u;
    // 0x682500: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x682500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x682504: 0x0  nop
    ctx->pc = 0x682504u;
    // NOP
}
