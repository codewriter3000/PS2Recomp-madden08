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

// Function: sub_00791718
// Address: 0x791718 - 0x791798
void sub_00791718_0x791718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00791718_0x791718");
#endif

    switch (ctx->pc) {
        case 0x791740u: goto label_791740;
        case 0x79178cu: goto label_79178c;
        default: break;
    }

    ctx->pc = 0x791718u;

label_791718:
    // 0x791718: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x791718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x79171c: 0x14a20013  bne         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x79171Cu;
    {
        const bool branch_taken_0x79171c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x79171c) {
            ctx->pc = 0x79176Cu;
            goto label_79176c;
        }
    }
    ctx->pc = 0x791724u;
    // 0x791724: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x791724u;
    {
        const bool branch_taken_0x791724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x791728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791724u;
        // 0x791728: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791724) {
            ctx->pc = 0x79176Cu;
            goto label_79176c;
        }
    }
    ctx->pc = 0x79172Cu;
    // 0x79172c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x79172cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x791730: 0x24420190  addiu       $v0, $v0, 0x190
    ctx->pc = 0x791730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x791734: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x791734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x791738: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x791738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79173c: 0x0  nop
    ctx->pc = 0x79173cu;
    // NOP
label_791740:
    // 0x791740: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x791740u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x791744: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x791744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x791748: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x791748u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x79174c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x79174cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x791750: 0x0  nop
    ctx->pc = 0x791750u;
    // NOP
    // 0x791754: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x791754u;
    {
        const bool branch_taken_0x791754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x791758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791754u;
        // 0x791758: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791754) {
            ctx->pc = 0x791740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791740;
        }
    }
    ctx->pc = 0x79175Cu;
    // 0x79175c: 0x24a201b8  addiu       $v0, $a1, 0x1B8
    ctx->pc = 0x79175cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 440));
    // 0x791760: 0xaca001b8  sw          $zero, 0x1B8($a1)
    ctx->pc = 0x791760u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 440), GPR_U32(ctx, 0));
    // 0x791764: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x791764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x791768: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x791768u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_79176c:
    // 0x79176c: 0x3e00008  jr          $ra
    ctx->pc = 0x79176Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79176Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791774u;
    // 0x791774: 0x0  nop
    ctx->pc = 0x791774u;
    // NOP
    // 0x791778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x791778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79177c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x79177cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x791780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x791784: 0xc1e45c6  jal         func_791718
    ctx->pc = 0x791784u;
    SET_GPR_U32(ctx, 31, 0x79178Cu);
    ctx->pc = 0x791788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791784u;
    // 0x791788: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x791718u;
    goto label_791718;
    ctx->pc = 0x79178Cu;
label_79178c:
    // 0x79178c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79178cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x791790: 0x3e00008  jr          $ra
    ctx->pc = 0x791790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791790u;
        // 0x791794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791798u;
}
