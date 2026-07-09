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

// Function: sub_007DCFC0
// Address: 0x7dcfc0 - 0x7dd000
void sub_007DCFC0_0x7dcfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DCFC0_0x7dcfc0");
#endif

    switch (ctx->pc) {
        case 0x7dcff0u: goto label_7dcff0;
        default: break;
    }

    ctx->pc = 0x7dcfc0u;

    // 0x7dcfc0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dcfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dcfc4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dcfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dcfc8: 0x8c4598b8  lw          $a1, -0x6748($v0)
    ctx->pc = 0x7dcfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dcfcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dcfccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dcfd0: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dcfd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dcfd4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dcfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dcfd8: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x7dcfd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x7dcfdc: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dcfdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dcfe0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DCFE0u;
    {
        const bool branch_taken_0x7dcfe0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCFE0u;
        // 0x7dcfe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcfe0) {
            ctx->pc = 0x7DCFF0u;
            goto label_7dcff0;
        }
    }
    ctx->pc = 0x7DCFE8u;
    // 0x7dcfe8: 0xc20ecae  jal         func_83B2B8
    ctx->pc = 0x7DCFE8u;
    SET_GPR_U32(ctx, 31, 0x7DCFF0u);
    ctx->pc = 0x83B2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B2B8u, 0x7DCFE8u, 0x7DCFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCFF0u;
label_7dcff0:
    // 0x7dcff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dcff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dcff4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCFF4u;
        // 0x7dcff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCFFCu;
    // 0x7dcffc: 0x0  nop
    ctx->pc = 0x7dcffcu;
    // NOP
}
