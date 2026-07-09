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

// Function: FUN_0019e7a0
// Address: 0x19e7a0 - 0x19e7c8
void FUN_0019e7a0_0x19e7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019e7a0_0x19e7a0");
#endif

    switch (ctx->pc) {
        case 0x19e7a0u: goto label_19e7a0;
        case 0x19e7a4u: goto label_19e7a4;
        case 0x19e7a8u: goto label_19e7a8;
        case 0x19e7acu: goto label_19e7ac;
        case 0x19e7b0u: goto label_19e7b0;
        case 0x19e7b4u: goto label_19e7b4;
        case 0x19e7b8u: goto label_19e7b8;
        case 0x19e7bcu: goto label_19e7bc;
        case 0x19e7c0u: goto label_19e7c0;
        case 0x19e7c4u: goto label_19e7c4;
        default: break;
    }

    ctx->pc = 0x19e7a0u;

label_19e7a0:
    // 0x19e7a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19e7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19e7a4:
    // 0x19e7a4: 0x8f83d70c  lw          $v1, -0x28F4($gp)
    ctx->pc = 0x19e7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956812)));
label_19e7a8:
    // 0x19e7a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19e7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19e7ac:
    // 0x19e7ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_19e7b0:
    if (ctx->pc == 0x19E7B0u) {
        ctx->pc = 0x19E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7ACu;
        // 0x19e7b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E7B4u;
        goto label_19e7b4;
    }
    ctx->pc = 0x19E7ACu;
    {
        const bool branch_taken_0x19e7ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7ACu;
        // 0x19e7b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e7ac) {
            ctx->pc = 0x19E7BCu;
            goto label_19e7bc;
        }
    }
    ctx->pc = 0x19E7B4u;
label_19e7b4:
    // 0x19e7b4: 0x60f809  jalr        $v1
label_19e7b8:
    if (ctx->pc == 0x19E7B8u) {
        ctx->pc = 0x19E7BCu;
        goto label_19e7bc;
    }
    ctx->pc = 0x19E7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x19E7BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E7B4u, 0x19E7BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E7BCu;
label_19e7bc:
    // 0x19e7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19e7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19e7c0:
    // 0x19e7c0: 0x3e00008  jr          $ra
label_19e7c4:
    if (ctx->pc == 0x19E7C4u) {
        ctx->pc = 0x19E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7C0u;
        // 0x19e7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E7C8u;
        goto label_fallthrough_0x19e7c0;
    }
    ctx->pc = 0x19E7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7C0u;
        // 0x19e7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19e7c0:
    ctx->pc = 0x19E7C8u;
}
