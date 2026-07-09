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

// Function: sub_0057A8B0
// Address: 0x57a8b0 - 0x57a8f8
void sub_0057A8B0_0x57a8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A8B0_0x57a8b0");
#endif

    ctx->pc = 0x57a8b0u;

    // 0x57a8b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x57a8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a8b4: 0x94a2000a  lhu         $v0, 0xA($a1)
    ctx->pc = 0x57a8b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x57a8b8: 0x94a30008  lhu         $v1, 0x8($a1)
    ctx->pc = 0x57a8b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x57a8bc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x57a8bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x57a8c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57A8C0u;
    {
        const bool branch_taken_0x57a8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A8C0u;
        // 0x57a8c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a8c0) {
            ctx->pc = 0x57A8ECu;
            goto label_57a8ec;
        }
    }
    ctx->pc = 0x57A8C8u;
    // 0x57a8c8: 0x94a4000a  lhu         $a0, 0xA($a1)
    ctx->pc = 0x57a8c8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x57a8cc: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x57a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57a8d0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x57a8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x57a8d4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x57a8d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57a8d8: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x57a8d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57a8dc: 0xacc40018  sw          $a0, 0x18($a2)
    ctx->pc = 0x57a8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 4));
    // 0x57a8e0: 0x94a2000a  lhu         $v0, 0xA($a1)
    ctx->pc = 0x57a8e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x57a8e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x57a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x57a8e8: 0xa4a2000a  sh          $v0, 0xA($a1)
    ctx->pc = 0x57a8e8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 2));
label_57a8ec:
    // 0x57a8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x57A8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A8ECu;
        // 0x57a8f0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A8F4u;
    // 0x57a8f4: 0x0  nop
    ctx->pc = 0x57a8f4u;
    // NOP
}
