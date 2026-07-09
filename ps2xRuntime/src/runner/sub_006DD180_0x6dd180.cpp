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

// Function: sub_006DD180
// Address: 0x6dd180 - 0x6dd1b0
void sub_006DD180_0x6dd180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DD180_0x6dd180");
#endif

    ctx->pc = 0x6dd180u;

    // 0x6dd180: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x6dd180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6dd184: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x6dd184u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x6dd188: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6dd188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6dd18c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6dd18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6dd190: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6dd190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6dd194: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD194u;
    {
        const bool branch_taken_0x6dd194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd194) {
            ctx->pc = 0x6DD198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD194u;
            // 0x6dd198: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD19Cu;
            goto label_6dd19c;
        }
    }
    ctx->pc = 0x6DD19Cu;
label_6dd19c:
    // 0x6dd19c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x6dd19cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6dd1a0: 0x1012  mflo        $v0
    ctx->pc = 0x6dd1a0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6dd1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DD1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DD1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DD1ACu;
    // 0x6dd1ac: 0x0  nop
    ctx->pc = 0x6dd1acu;
    // NOP
}
