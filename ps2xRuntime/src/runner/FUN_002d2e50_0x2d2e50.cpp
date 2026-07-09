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

// Function: FUN_002d2e50
// Address: 0x2d2e50 - 0x2d2e90
void FUN_002d2e50_0x2d2e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d2e50_0x2d2e50");
#endif

    switch (ctx->pc) {
        case 0x2d2e78u: goto label_2d2e78;
        case 0x2d2e80u: goto label_2d2e80;
        default: break;
    }

    ctx->pc = 0x2d2e50u;

    // 0x2d2e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d2e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d2e54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d2e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d2e58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d2e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2e5c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D2E5Cu;
    {
        const bool branch_taken_0x2d2e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E5Cu;
        // 0x2d2e60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2e5c) {
            ctx->pc = 0x2D2E80u;
            goto label_2d2e80;
        }
    }
    ctx->pc = 0x2D2E64u;
    // 0x2d2e64: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d2e68: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2E68u;
    {
        const bool branch_taken_0x2d2e68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2e68) {
            ctx->pc = 0x2D2E78u;
            goto label_2d2e78;
        }
    }
    ctx->pc = 0x2D2E70u;
    // 0x2d2e70: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x2D2E70u;
    SET_GPR_U32(ctx, 31, 0x2D2E78u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x2D2E70u, 0x2D2E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E78u;
label_2d2e78:
    // 0x2d2e78: 0xc11a022  jal         func_468088
    ctx->pc = 0x2D2E78u;
    SET_GPR_U32(ctx, 31, 0x2D2E80u);
    ctx->pc = 0x2D2E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2E78u;
    // 0x2d2e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x468088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x468088u, 0x2D2E78u, 0x2D2E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E80u;
label_2d2e80:
    // 0x2d2e80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d2e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2e84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d2e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2e88: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E88u;
        // 0x2d2e8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2E90u;
}
