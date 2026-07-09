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

// Function: sub_00811CB0
// Address: 0x811cb0 - 0x811d00
void sub_00811CB0_0x811cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811CB0_0x811cb0");
#endif

    switch (ctx->pc) {
        case 0x811cd4u: goto label_811cd4;
        case 0x811ce8u: goto label_811ce8;
        default: break;
    }

    ctx->pc = 0x811cb0u;

    // 0x811cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x811cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x811cb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x811cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x811cb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x811cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x811cbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x811cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x811cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x811cc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x811cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811cc8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x811cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811ccc: 0xc205884  jal         func_816210
    ctx->pc = 0x811CCCu;
    SET_GPR_U32(ctx, 31, 0x811CD4u);
    ctx->pc = 0x811CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811CCCu;
    // 0x811cd0: 0xae25000c  sw          $a1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816210u, 0x811CCCu, 0x811CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811CD4u;
label_811cd4:
    // 0x811cd4: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x811CD4u;
    {
        const bool branch_taken_0x811cd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x811cd4) {
            ctx->pc = 0x811CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811CD4u;
            // 0x811cd8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811CECu;
            goto label_811cec;
        }
    }
    ctx->pc = 0x811CDCu;
    // 0x811cdc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x811cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x811ce0: 0xc2058c0  jal         func_816300
    ctx->pc = 0x811CE0u;
    SET_GPR_U32(ctx, 31, 0x811CE8u);
    ctx->pc = 0x811CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811CE0u;
    // 0x811ce4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816300u, 0x811CE0u, 0x811CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811CE8u;
label_811ce8:
    // 0x811ce8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x811ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_811cec:
    // 0x811cec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x811cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x811cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x811cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x811CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811CF4u;
        // 0x811cf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811CFCu;
    // 0x811cfc: 0x0  nop
    ctx->pc = 0x811cfcu;
    // NOP
}
