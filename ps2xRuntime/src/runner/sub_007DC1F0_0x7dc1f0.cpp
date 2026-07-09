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

// Function: sub_007DC1F0
// Address: 0x7dc1f0 - 0x7dc230
void sub_007DC1F0_0x7dc1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC1F0_0x7dc1f0");
#endif

    switch (ctx->pc) {
        case 0x7dc220u: goto label_7dc220;
        default: break;
    }

    ctx->pc = 0x7dc1f0u;

    // 0x7dc1f0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc1f4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dc1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dc1f8: 0x8c4598b8  lw          $a1, -0x6748($v0)
    ctx->pc = 0x7dc1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc1fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dc1fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dc200: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dc200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dc204: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc208: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x7dc208u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x7dc20c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc210: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC210u;
    {
        const bool branch_taken_0x7dc210 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC210u;
        // 0x7dc214: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc210) {
            ctx->pc = 0x7DC220u;
            goto label_7dc220;
        }
    }
    ctx->pc = 0x7DC218u;
    // 0x7dc218: 0xc1e2c32  jal         func_78B0C8
    ctx->pc = 0x7DC218u;
    SET_GPR_U32(ctx, 31, 0x7DC220u);
    ctx->pc = 0x78B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0C8u, 0x7DC218u, 0x7DC220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC220u;
label_7dc220:
    // 0x7dc220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc224: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC224u;
        // 0x7dc228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC22Cu;
    // 0x7dc22c: 0x0  nop
    ctx->pc = 0x7dc22cu;
    // NOP
}
