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

// Function: sub_0082AA78
// Address: 0x82aa78 - 0x82aac0
void sub_0082AA78_0x82aa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082AA78_0x82aa78");
#endif

    switch (ctx->pc) {
        case 0x82aa9cu: goto label_82aa9c;
        case 0x82aaa8u: goto label_82aaa8;
        default: break;
    }

    ctx->pc = 0x82aa78u;

    // 0x82aa78: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x82aa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x82aa7c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x82aa7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82aa80: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x82aa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x82aa84: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x82aa84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82aa88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82aa88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82aa8c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x82aa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x82aa90: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x82aa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x82aa94: 0xc1eb608  jal         func_7AD820
    ctx->pc = 0x82AA94u;
    SET_GPR_U32(ctx, 31, 0x82AA9Cu);
    ctx->pc = 0x82AA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AA94u;
    // 0x82aa98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD820u, 0x82AA94u, 0x82AA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AA9Cu;
label_82aa9c:
    // 0x82aa9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82aa9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82aaa0: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82AAA0u;
    SET_GPR_U32(ctx, 31, 0x82AAA8u);
    ctx->pc = 0x82AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AAA0u;
    // 0x82aaa4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82AAA0u, 0x82AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AAA8u;
label_82aaa8:
    // 0x82aaa8: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x82aaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x82aaac: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x82aaacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x82aab0: 0x3e00008  jr          $ra
    ctx->pc = 0x82AAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AAB0u;
        // 0x82aab4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82AAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82AAB8u;
    // 0x82aab8: 0x0  nop
    ctx->pc = 0x82aab8u;
    // NOP
    // 0x82aabc: 0x0  nop
    ctx->pc = 0x82aabcu;
    // NOP
}
