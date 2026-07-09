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

// Function: FUN_0076af88
// Address: 0x76af88 - 0x76afd0
void FUN_0076af88_0x76af88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076af88_0x76af88");
#endif

    switch (ctx->pc) {
        case 0x76afa0u: goto label_76afa0;
        default: break;
    }

    ctx->pc = 0x76af88u;

    // 0x76af88: 0x18c0000f  blez        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x76AF88u;
    {
        const bool branch_taken_0x76af88 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x76AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AF88u;
        // 0x76af8c: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76af88) {
            ctx->pc = 0x76AFC8u;
            goto label_76afc8;
        }
    }
    ctx->pc = 0x76AF90u;
    // 0x76af90: 0x2ca20100  sltiu       $v0, $a1, 0x100
    ctx->pc = 0x76af90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x76af94: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x76AF94u;
    {
        const bool branch_taken_0x76af94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AF94u;
        // 0x76af98: 0x24e80039  addiu       $t0, $a3, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76af94) {
            ctx->pc = 0x76AFC8u;
            goto label_76afc8;
        }
    }
    ctx->pc = 0x76AF9Cu;
    // 0x76af9c: 0x90e20038  lbu         $v0, 0x38($a3)
    ctx->pc = 0x76af9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 56)));
label_76afa0:
    // 0x76afa0: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x76afa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x76afa4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x76afa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x76afa8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x76afa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x76afac: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x76afacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76afb0: 0xa0e30038  sb          $v1, 0x38($a3)
    ctx->pc = 0x76afb0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x76afb4: 0x18c00004  blez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x76AFB4u;
    {
        const bool branch_taken_0x76afb4 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x76AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AFB4u;
        // 0x76afb8: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76afb4) {
            ctx->pc = 0x76AFC8u;
            goto label_76afc8;
        }
    }
    ctx->pc = 0x76AFBCu;
    // 0x76afbc: 0x2ca20100  sltiu       $v0, $a1, 0x100
    ctx->pc = 0x76afbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x76afc0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x76AFC0u;
    {
        const bool branch_taken_0x76afc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76afc0) {
            ctx->pc = 0x76AFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76AFC0u;
            // 0x76afc4: 0x90e20038  lbu         $v0, 0x38($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76AFA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76afa0;
        }
    }
    ctx->pc = 0x76AFC8u;
label_76afc8:
    // 0x76afc8: 0x3e00008  jr          $ra
    ctx->pc = 0x76AFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76AFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76AFD0u;
}
