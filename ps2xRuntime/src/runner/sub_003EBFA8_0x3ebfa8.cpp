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

// Function: sub_003EBFA8
// Address: 0x3ebfa8 - 0x3ebfe0
void sub_003EBFA8_0x3ebfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EBFA8_0x3ebfa8");
#endif

    switch (ctx->pc) {
        case 0x3ebfd0u: goto label_3ebfd0;
        default: break;
    }

    ctx->pc = 0x3ebfa8u;

    // 0x3ebfa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ebfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ebfac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3ebfacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebfb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ebfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ebfb4: 0x24440258  addiu       $a0, $v0, 0x258
    ctx->pc = 0x3ebfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 600));
    // 0x3ebfb8: 0xac45024c  sw          $a1, 0x24C($v0)
    ctx->pc = 0x3ebfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 588), GPR_U32(ctx, 5));
    // 0x3ebfbc: 0xac460250  sw          $a2, 0x250($v0)
    ctx->pc = 0x3ebfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 592), GPR_U32(ctx, 6));
    // 0x3ebfc0: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x3ebfc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebfc4: 0xac470254  sw          $a3, 0x254($v0)
    ctx->pc = 0x3ebfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 596), GPR_U32(ctx, 7));
    // 0x3ebfc8: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EBFC8u;
    SET_GPR_U32(ctx, 31, 0x3EBFD0u);
    ctx->pc = 0x3EBFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBFC8u;
    // 0x3ebfcc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EBFC8u, 0x3EBFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBFD0u;
label_3ebfd0:
    // 0x3ebfd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ebfd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ebfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x3EBFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EBFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBFD4u;
        // 0x3ebfd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EBFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EBFDCu;
    // 0x3ebfdc: 0x0  nop
    ctx->pc = 0x3ebfdcu;
    // NOP
}
