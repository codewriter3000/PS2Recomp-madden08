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

// Function: sub_00583B40
// Address: 0x583b40 - 0x583b90
void sub_00583B40_0x583b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00583B40_0x583b40");
#endif

    switch (ctx->pc) {
        case 0x583b74u: goto label_583b74;
        default: break;
    }

    ctx->pc = 0x583b40u;

    // 0x583b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x583b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x583b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583b48: 0x8c820754  lw          $v0, 0x754($a0)
    ctx->pc = 0x583b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1876)));
    // 0x583b4c: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x583b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x583b50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x583b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x583b54: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x583B54u;
    {
        const bool branch_taken_0x583b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583B54u;
        // 0x583b58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583b54) {
            ctx->pc = 0x583B78u;
            goto label_583b78;
        }
    }
    ctx->pc = 0x583B5Cu;
    // 0x583b5c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x583b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x583b60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x583b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x583b64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x583B64u;
    {
        const bool branch_taken_0x583b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583B64u;
        // 0x583b68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583b64) {
            ctx->pc = 0x583B7Cu;
            goto label_583b7c;
        }
    }
    ctx->pc = 0x583B6Cu;
    // 0x583b6c: 0xc1de62c  jal         func_7798B0
    ctx->pc = 0x583B6Cu;
    SET_GPR_U32(ctx, 31, 0x583B74u);
    ctx->pc = 0x7798B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7798B0u, 0x583B6Cu, 0x583B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583B74u;
label_583b74:
    // 0x583b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_583b78:
    // 0x583b78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x583b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_583b7c:
    // 0x583b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x583B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583B7Cu;
        // 0x583b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583B84u;
    // 0x583b84: 0x0  nop
    ctx->pc = 0x583b84u;
    // NOP
    // 0x583b88: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x583b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583b8c: 0x0  nop
    ctx->pc = 0x583b8cu;
    // NOP
}
