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

// Function: sub_0067C4D8
// Address: 0x67c4d8 - 0x67c538
void sub_0067C4D8_0x67c4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067C4D8_0x67c4d8");
#endif

    switch (ctx->pc) {
        case 0x67c500u: goto label_67c500;
        default: break;
    }

    ctx->pc = 0x67c4d8u;

    // 0x67c4d8: 0x8f88a5bc  lw          $t0, -0x5A44($gp)
    ctx->pc = 0x67c4d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
    // 0x67c4dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67c4dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c4e0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x67c4e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c4e4: 0x11000011  beqz        $t0, . + 4 + (0x11 << 2)
    ctx->pc = 0x67C4E4u;
    {
        const bool branch_taken_0x67c4e4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C4E4u;
        // 0x67c4e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c4e4) {
            ctx->pc = 0x67C52Cu;
            goto label_67c52c;
        }
    }
    ctx->pc = 0x67C4ECu;
    // 0x67c4ec: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67c4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67c4f0: 0x8c6328d4  lw          $v1, 0x28D4($v1)
    ctx->pc = 0x67c4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128D4u));
    // 0x67c4f4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x67c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x67c4f8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x67c4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67c4fc: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x67c4fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_67c500:
    // 0x67c500: 0x54820004  bnel        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67C500u;
    {
        const bool branch_taken_0x67c500 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x67c500) {
            ctx->pc = 0x67C504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C500u;
            // 0x67c504: 0x24a50012  addiu       $a1, $a1, 0x12 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C514u;
            goto label_67c514;
        }
    }
    ctx->pc = 0x67C508u;
    // 0x67c508: 0x84a60000  lh          $a2, 0x0($a1)
    ctx->pc = 0x67c508u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x67c50c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x67c50cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67c510: 0x24a50012  addiu       $a1, $a1, 0x12
    ctx->pc = 0x67c510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
label_67c514:
    // 0x67c514: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x67c514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x67c518: 0x15200004  bnez        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x67C518u;
    {
        const bool branch_taken_0x67c518 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C518u;
        // 0x67c51c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c518) {
            ctx->pc = 0x67C52Cu;
            goto label_67c52c;
        }
    }
    ctx->pc = 0x67C520u;
    // 0x67c520: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x67c520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x67c524: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x67C524u;
    {
        const bool branch_taken_0x67c524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67c524) {
            ctx->pc = 0x67C528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C524u;
            // 0x67c528: 0x84620000  lh          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67c500;
        }
    }
    ctx->pc = 0x67C52Cu;
label_67c52c:
    // 0x67c52c: 0x3e00008  jr          $ra
    ctx->pc = 0x67C52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C52Cu;
        // 0x67c530: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67C52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67C534u;
    // 0x67c534: 0x0  nop
    ctx->pc = 0x67c534u;
    // NOP
}
