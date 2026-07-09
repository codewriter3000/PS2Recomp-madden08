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

// Function: FUN_003cc6e0
// Address: 0x3cc6e0 - 0x3cc730
void FUN_003cc6e0_0x3cc6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cc6e0_0x3cc6e0");
#endif

    switch (ctx->pc) {
        case 0x3cc708u: goto label_3cc708;
        case 0x3cc71cu: goto label_3cc71c;
        default: break;
    }

    ctx->pc = 0x3cc6e0u;

    // 0x3cc6e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3cc6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3cc6e4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3cc6e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc6e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3cc6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3cc6ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cc6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc6f0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3cc6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3cc6f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cc6f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc6f8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x3cc6f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc6fc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3cc6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3cc700: 0xc0f977e  jal         func_3E5DF8
    ctx->pc = 0x3CC700u;
    SET_GPR_U32(ctx, 31, 0x3CC708u);
    ctx->pc = 0x3CC704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC700u;
    // 0x3cc704: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5DF8u, 0x3CC700u, 0x3CC708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC708u;
label_3cc708:
    // 0x3cc708: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3CC708u;
    {
        const bool branch_taken_0x3cc708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CC70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC708u;
        // 0x3cc70c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc708) {
            ctx->pc = 0x3CC720u;
            goto label_3cc720;
        }
    }
    ctx->pc = 0x3CC710u;
    // 0x3cc710: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x3cc710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x3cc714: 0xc0f36ea  jal         func_3CDBA8
    ctx->pc = 0x3CC714u;
    SET_GPR_U32(ctx, 31, 0x3CC71Cu);
    ctx->pc = 0x3CC718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC714u;
    // 0x3cc718: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDBA8u, 0x3CC714u, 0x3CC71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC71Cu;
label_3cc71c:
    // 0x3cc71c: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x3cc71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_3cc720:
    // 0x3cc720: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3cc720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cc724: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3cc724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3cc728: 0x3e00008  jr          $ra
    ctx->pc = 0x3CC728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC728u;
        // 0x3cc72c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC730u;
}
