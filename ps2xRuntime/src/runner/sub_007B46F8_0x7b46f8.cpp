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

// Function: sub_007B46F8
// Address: 0x7b46f8 - 0x7b4738
void sub_007B46F8_0x7b46f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B46F8_0x7b46f8");
#endif

    switch (ctx->pc) {
        case 0x7b4728u: goto label_7b4728;
        default: break;
    }

    ctx->pc = 0x7b46f8u;

    // 0x7b46f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b46f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b46fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7b46fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b4704: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x7b4704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x7b4708: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7b4708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7b470c: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x7b470cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7b4710: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x7b4710u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x7b4714: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B4714u;
    {
        const bool branch_taken_0x7b4714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b4714) {
            ctx->pc = 0x7B4718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4714u;
            // 0x7b4718: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B471Cu;
            goto label_7b471c;
        }
    }
    ctx->pc = 0x7B471Cu;
label_7b471c:
    // 0x7b471c: 0x2812  mflo        $a1
    ctx->pc = 0x7b471cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7b4720: 0xc1ed128  jal         func_7B44A0
    ctx->pc = 0x7B4720u;
    SET_GPR_U32(ctx, 31, 0x7B4728u);
    ctx->pc = 0x7B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B44A0u, 0x7B4720u, 0x7B4728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4728u;
label_7b4728:
    // 0x7b4728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b472c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B472Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B472Cu;
        // 0x7b4730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B472Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4734u;
    // 0x7b4734: 0x0  nop
    ctx->pc = 0x7b4734u;
    // NOP
}
