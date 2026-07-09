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

// Function: sub_007DCF80
// Address: 0x7dcf80 - 0x7dcfc0
void sub_007DCF80_0x7dcf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DCF80_0x7dcf80");
#endif

    switch (ctx->pc) {
        case 0x7dcfb0u: goto label_7dcfb0;
        default: break;
    }

    ctx->pc = 0x7dcf80u;

    // 0x7dcf80: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dcf80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dcf84: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7dcf84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7dcf88: 0x8c6698b8  lw          $a2, -0x6748($v1)
    ctx->pc = 0x7dcf88u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dcf8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dcf8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dcf90: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x7dcf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x7dcf94: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x7dcf94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x7dcf98: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x7dcf98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x7dcf9c: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x7dcf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x7dcfa0: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DCFA0u;
    {
        const bool branch_taken_0x7dcfa0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DCFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCFA0u;
        // 0x7dcfa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcfa0) {
            ctx->pc = 0x7DCFB0u;
            goto label_7dcfb0;
        }
    }
    ctx->pc = 0x7DCFA8u;
    // 0x7dcfa8: 0xc20ebba  jal         func_83AEE8
    ctx->pc = 0x7DCFA8u;
    SET_GPR_U32(ctx, 31, 0x7DCFB0u);
    ctx->pc = 0x83AEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AEE8u, 0x7DCFA8u, 0x7DCFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCFB0u;
label_7dcfb0:
    // 0x7dcfb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dcfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dcfb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCFB4u;
        // 0x7dcfb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCFBCu;
    // 0x7dcfbc: 0x0  nop
    ctx->pc = 0x7dcfbcu;
    // NOP
}
