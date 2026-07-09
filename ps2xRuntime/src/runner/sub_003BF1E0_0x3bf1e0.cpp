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

// Function: sub_003BF1E0
// Address: 0x3bf1e0 - 0x3bf228
void sub_003BF1E0_0x3bf1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BF1E0_0x3bf1e0");
#endif

    switch (ctx->pc) {
        case 0x3bf218u: goto label_3bf218;
        default: break;
    }

    ctx->pc = 0x3bf1e0u;

    // 0x3bf1e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bf1e4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3bf1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf1e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf1ec: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3bf1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3bf1f0: 0x8ca30068  lw          $v1, 0x68($a1)
    ctx->pc = 0x3bf1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 104)));
    // 0x3bf1f4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3bf1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3bf1f8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3bf1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3bf1fc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x3bf1fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3bf200: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3BF200u;
    {
        const bool branch_taken_0x3bf200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF200u;
        // 0x3bf204: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf200) {
            ctx->pc = 0x3BF21Cu;
            goto label_3bf21c;
        }
    }
    ctx->pc = 0x3BF208u;
    // 0x3bf208: 0xaca4006c  sw          $a0, 0x6C($a1)
    ctx->pc = 0x3bf208u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 108), GPR_U32(ctx, 4));
    // 0x3bf20c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3bf20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf210: 0xc0efc8a  jal         func_3BF228
    ctx->pc = 0x3BF210u;
    SET_GPR_U32(ctx, 31, 0x3BF218u);
    ctx->pc = 0x3BF214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF210u;
    // 0x3bf214: 0xaca30014  sw          $v1, 0x14($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF228u, 0x3BF210u, 0x3BF218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF218u;
label_3bf218:
    // 0x3bf218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf21c:
    // 0x3bf21c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF21Cu;
        // 0x3bf220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF224u;
    // 0x3bf224: 0x0  nop
    ctx->pc = 0x3bf224u;
    // NOP
}
