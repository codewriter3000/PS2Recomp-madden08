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

// Function: FUN_0033ae28
// Address: 0x33ae28 - 0x33ae90
void FUN_0033ae28_0x33ae28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033ae28_0x33ae28");
#endif

    switch (ctx->pc) {
        case 0x33ae6cu: goto label_33ae6c;
        default: break;
    }

    ctx->pc = 0x33ae28u;

    // 0x33ae28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33ae28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33ae2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33ae2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x33ae30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33ae30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33ae34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33ae34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ae38: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x33ae38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x33ae3c: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x33ae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x33ae40: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x33AE40u;
    {
        const bool branch_taken_0x33ae40 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x33AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE40u;
        // 0x33ae44: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ae40) {
            ctx->pc = 0x33AE60u;
            goto label_33ae60;
        }
    }
    ctx->pc = 0x33AE48u;
    // 0x33ae48: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x33ae48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33ae4c: 0xac820040  sw          $v0, 0x40($a0)
    ctx->pc = 0x33ae4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 2));
    // 0x33ae50: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x33ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x33ae54: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33ae58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x33AE58u;
    {
        const bool branch_taken_0x33ae58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE58u;
        // 0x33ae5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ae58) {
            ctx->pc = 0x33AE64u;
            goto label_33ae64;
        }
    }
    ctx->pc = 0x33AE60u;
label_33ae60:
    // 0x33ae60: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x33ae60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_33ae64:
    // 0x33ae64: 0xc0cec10  jal         func_33B040
    ctx->pc = 0x33AE64u;
    SET_GPR_U32(ctx, 31, 0x33AE6Cu);
    ctx->pc = 0x33AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AE64u;
    // 0x33ae68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B040u, 0x33AE64u, 0x33AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AE6Cu;
label_33ae6c:
    // 0x33ae6c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x33AE6Cu;
    {
        const bool branch_taken_0x33ae6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ae6c) {
            ctx->pc = 0x33AE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AE6Cu;
            // 0x33ae70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AE84u;
            goto label_33ae84;
        }
    }
    ctx->pc = 0x33AE74u;
    // 0x33ae74: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x33ae74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x33ae78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x33ae78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x33ae7c: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x33ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x33ae80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33ae80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33ae84:
    // 0x33ae84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33ae84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33ae88: 0x3e00008  jr          $ra
    ctx->pc = 0x33AE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE88u;
        // 0x33ae8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AE90u;
}
