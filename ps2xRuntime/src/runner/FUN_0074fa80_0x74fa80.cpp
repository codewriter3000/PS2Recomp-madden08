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

// Function: FUN_0074fa80
// Address: 0x74fa80 - 0x74fac0
void FUN_0074fa80_0x74fa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074fa80_0x74fa80");
#endif

    ctx->pc = 0x74fa80u;

    // 0x74fa80: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x74fa80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x74fa84: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x74fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x74fa88: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x74fa88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x74fa8c: 0x2442a130  addiu       $v0, $v0, -0x5ED0
    ctx->pc = 0x74fa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943024));
    // 0x74fa90: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x74fa90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x74fa94: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x74fa94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x74fa98: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x74fa98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x74fa9c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x74fa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x74faa0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x74faa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74faa4: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x74faa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x74faa8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74FAA8u;
    {
        const bool branch_taken_0x74faa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FAA8u;
        // 0x74faac: 0x30e7ffff  andi        $a3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74faa8) {
            ctx->pc = 0x74FAB8u;
            goto label_74fab8;
        }
    }
    ctx->pc = 0x74FAB0u;
    // 0x74fab0: 0xa4870002  sh          $a3, 0x2($a0)
    ctx->pc = 0x74fab0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x74fab4: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x74fab4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
label_74fab8:
    // 0x74fab8: 0x3e00008  jr          $ra
    ctx->pc = 0x74FAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FAC0u;
}
