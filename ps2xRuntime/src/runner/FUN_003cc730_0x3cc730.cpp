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

// Function: FUN_003cc730
// Address: 0x3cc730 - 0x3cc780
void FUN_003cc730_0x3cc730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cc730_0x3cc730");
#endif

    switch (ctx->pc) {
        case 0x3cc758u: goto label_3cc758;
        case 0x3cc76cu: goto label_3cc76c;
        default: break;
    }

    ctx->pc = 0x3cc730u;

    // 0x3cc730: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3cc730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3cc734: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3cc734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc738: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3cc738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3cc73c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3cc73cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3cc740: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3cc740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3cc744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cc744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc748: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x3cc748u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc74c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3cc74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3cc750: 0xc0f977e  jal         func_3E5DF8
    ctx->pc = 0x3CC750u;
    SET_GPR_U32(ctx, 31, 0x3CC758u);
    ctx->pc = 0x3CC754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC750u;
    // 0x3cc754: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5DF8u, 0x3CC750u, 0x3CC758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC758u;
label_3cc758:
    // 0x3cc758: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3CC758u;
    {
        const bool branch_taken_0x3cc758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CC75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC758u;
        // 0x3cc75c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc758) {
            ctx->pc = 0x3CC770u;
            goto label_3cc770;
        }
    }
    ctx->pc = 0x3CC760u;
    // 0x3cc760: 0x8e040188  lw          $a0, 0x188($s0)
    ctx->pc = 0x3cc760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
    // 0x3cc764: 0xc0f36ea  jal         func_3CDBA8
    ctx->pc = 0x3CC764u;
    SET_GPR_U32(ctx, 31, 0x3CC76Cu);
    ctx->pc = 0x3CC768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC764u;
    // 0x3cc768: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDBA8u, 0x3CC764u, 0x3CC76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC76Cu;
label_3cc76c:
    // 0x3cc76c: 0x8e020188  lw          $v0, 0x188($s0)
    ctx->pc = 0x3cc76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
label_3cc770:
    // 0x3cc770: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3cc770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cc774: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3cc774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3cc778: 0x3e00008  jr          $ra
    ctx->pc = 0x3CC778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC778u;
        // 0x3cc77c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC780u;
}
