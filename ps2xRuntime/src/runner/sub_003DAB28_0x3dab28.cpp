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

// Function: sub_003DAB28
// Address: 0x3dab28 - 0x3dab88
void sub_003DAB28_0x3dab28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DAB28_0x3dab28");
#endif

    switch (ctx->pc) {
        case 0x3dab58u: goto label_3dab58;
        case 0x3dab78u: goto label_3dab78;
        default: break;
    }

    ctx->pc = 0x3dab28u;

    // 0x3dab28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3dab28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3dab2c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3dab2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dab30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dab30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dab34: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x3dab34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x3dab38: 0x18e0000d  blez        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x3DAB38u;
    {
        const bool branch_taken_0x3dab38 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x3DAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAB38u;
        // 0x3dab3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dab38) {
            ctx->pc = 0x3DAB70u;
            goto label_3dab70;
        }
    }
    ctx->pc = 0x3DAB40u;
    // 0x3dab40: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x3dab40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3dab44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3dab44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dab48: 0x10460009  beq         $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DAB48u;
    {
        const bool branch_taken_0x3dab48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x3dab48) {
            ctx->pc = 0x3DAB70u;
            goto label_3dab70;
        }
    }
    ctx->pc = 0x3DAB50u;
    // 0x3dab50: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dab50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dab54: 0x0  nop
    ctx->pc = 0x3dab54u;
    // NOP
label_3dab58:
    // 0x3dab58: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x3dab58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3dab5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DAB5Cu;
    {
        const bool branch_taken_0x3dab5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAB5Cu;
        // 0x3dab60: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dab5c) {
            ctx->pc = 0x3DAB70u;
            goto label_3dab70;
        }
    }
    ctx->pc = 0x3DAB64u;
    // 0x3dab64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3dab64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dab68: 0x5446fffb  bnel        $v0, $a2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3DAB68u;
    {
        const bool branch_taken_0x3dab68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x3dab68) {
            ctx->pc = 0x3DAB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAB68u;
            // 0x3dab6c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dab58;
        }
    }
    ctx->pc = 0x3DAB70u;
label_3dab70:
    // 0x3dab70: 0xc0f6a9e  jal         func_3DAA78
    ctx->pc = 0x3DAB70u;
    SET_GPR_U32(ctx, 31, 0x3DAB78u);
    ctx->pc = 0x3DAA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA78u, 0x3DAB70u, 0x3DAB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAB78u;
label_3dab78:
    // 0x3dab78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dab78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dab7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAB7Cu;
        // 0x3dab80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAB84u;
    // 0x3dab84: 0x0  nop
    ctx->pc = 0x3dab84u;
    // NOP
}
