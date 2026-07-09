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

// Function: FUN_0067ff60
// Address: 0x67ff60 - 0x67ffb0
void FUN_0067ff60_0x67ff60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ff60_0x67ff60");
#endif

    switch (ctx->pc) {
        case 0x67ff80u: goto label_67ff80;
        case 0x67ff90u: goto label_67ff90;
        case 0x67ffa4u: goto label_67ffa4;
        default: break;
    }

    ctx->pc = 0x67ff60u;

    // 0x67ff60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67ff60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67ff64: 0x9383a625  lbu         $v1, -0x59DB($gp)
    ctx->pc = 0x67ff64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944293)));
    // 0x67ff68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67ff6c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x67FF6Cu;
    {
        const bool branch_taken_0x67ff6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FF6Cu;
        // 0x67ff70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ff6c) {
            ctx->pc = 0x67FFA4u;
            goto label_67ffa4;
        }
    }
    ctx->pc = 0x67FF74u;
    // 0x67ff74: 0xa380a625  sb          $zero, -0x59DB($gp)
    ctx->pc = 0x67ff74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944293), (uint8_t)GPR_U32(ctx, 0));
    // 0x67ff78: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x67FF78u;
    SET_GPR_U32(ctx, 31, 0x67FF80u);
    ctx->pc = 0x67FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FF78u;
    // 0x67ff7c: 0xa380a626  sb          $zero, -0x59DA($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944294), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x67FF78u, 0x67FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FF80u;
label_67ff80:
    // 0x67ff80: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67FF80u;
    {
        const bool branch_taken_0x67ff80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FF80u;
        // 0x67ff84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ff80) {
            ctx->pc = 0x67FFA8u;
            goto label_67ffa8;
        }
    }
    ctx->pc = 0x67FF88u;
    // 0x67ff88: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x67FF88u;
    SET_GPR_U32(ctx, 31, 0x67FF90u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x67FF88u, 0x67FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FF90u;
label_67ff90:
    // 0x67ff90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67ff90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ff94: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x67ff94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x67ff98: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x67ff98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x67ff9c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x67FF9Cu;
    SET_GPR_U32(ctx, 31, 0x67FFA4u);
    ctx->pc = 0x67FFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FF9Cu;
    // 0x67ffa0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x67FF9Cu, 0x67FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FFA4u;
label_67ffa4:
    // 0x67ffa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67ffa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67ffa8:
    // 0x67ffa8: 0x3e00008  jr          $ra
    ctx->pc = 0x67FFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FFA8u;
        // 0x67ffac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FFB0u;
}
