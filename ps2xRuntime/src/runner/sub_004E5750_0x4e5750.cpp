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

// Function: sub_004E5750
// Address: 0x4e5750 - 0x4e57c8
void sub_004E5750_0x4e5750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E5750_0x4e5750");
#endif

    switch (ctx->pc) {
        case 0x4e577cu: goto label_4e577c;
        case 0x4e5798u: goto label_4e5798;
        default: break;
    }

    ctx->pc = 0x4e5750u;

    // 0x4e5750: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4e5750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4e5754: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4e5754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e5758: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E5758u;
    {
        const bool branch_taken_0x4e5758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5758u;
        // 0x4e575c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5758) {
            ctx->pc = 0x4E577Cu;
            goto label_4e577c;
        }
    }
    ctx->pc = 0x4E5760u;
    // 0x4e5760: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4e5760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5764: 0x10870005  beq         $a0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5764u;
    {
        const bool branch_taken_0x4e5764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x4e5764) {
            ctx->pc = 0x4E577Cu;
            goto label_4e577c;
        }
    }
    ctx->pc = 0x4E576Cu;
    // 0x4e576c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E576Cu;
    {
        const bool branch_taken_0x4e576c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e576c) {
            ctx->pc = 0x4E577Cu;
            goto label_4e577c;
        }
    }
    ctx->pc = 0x4E5774u;
    // 0x4e5774: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E5774u;
    {
        const bool branch_taken_0x4e5774 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x4E5778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5774u;
        // 0x4e5778: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5774) {
            ctx->pc = 0x4E5784u;
            goto label_4e5784;
        }
    }
    ctx->pc = 0x4E577Cu;
label_4e577c:
    // 0x4e577c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E577Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E577Cu;
        // 0x4e5780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E577Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5784u;
label_4e5784:
    // 0x4e5784: 0x9043b5a8  lbu         $v1, -0x4A58($v0)
    ctx->pc = 0x4e5784u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294948264)));
    // 0x4e5788: 0x1067000c  beq         $v1, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x4E5788u;
    {
        const bool branch_taken_0x4e5788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x4E578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5788u;
        // 0x4e578c: 0x2446b5a8  addiu       $a2, $v0, -0x4A58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5788) {
            ctx->pc = 0x4E57BCu;
            goto label_4e57bc;
        }
    }
    ctx->pc = 0x4E5790u;
    // 0x4e5790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e5790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5794: 0x0  nop
    ctx->pc = 0x4e5794u;
    // NOP
label_4e5798:
    // 0x4e5798: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x4e5798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4e579c: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E579Cu;
    {
        const bool branch_taken_0x4e579c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x4e579c) {
            ctx->pc = 0x4E57A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E579Cu;
            // 0x4e57a0: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E57B0u;
            goto label_4e57b0;
        }
    }
    ctx->pc = 0x4E57A4u;
    // 0x4e57a4: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x4e57a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x4e57a8: 0x1045fff4  beq         $v0, $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x4E57A8u;
    {
        const bool branch_taken_0x4e57a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x4E57ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E57A8u;
        // 0x4e57ac: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e57a8) {
            ctx->pc = 0x4E577Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e577c;
        }
    }
    ctx->pc = 0x4E57B0u;
label_4e57b0:
    // 0x4e57b0: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x4e57b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4e57b4: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4E57B4u;
    {
        const bool branch_taken_0x4e57b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e57b4) {
            ctx->pc = 0x4E5798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e5798;
        }
    }
    ctx->pc = 0x4E57BCu;
label_4e57bc:
    // 0x4e57bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E57BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E57C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E57BCu;
        // 0x4e57c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E57BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E57C4u;
    // 0x4e57c4: 0x0  nop
    ctx->pc = 0x4e57c4u;
    // NOP
}
