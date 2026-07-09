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

// Function: sub_007B54D0
// Address: 0x7b54d0 - 0x7b5558
void sub_007B54D0_0x7b54d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B54D0_0x7b54d0");
#endif

    switch (ctx->pc) {
        case 0x7b54f0u: goto label_7b54f0;
        default: break;
    }

    ctx->pc = 0x7b54d0u;

    // 0x7b54d0: 0xa0800020  sb          $zero, 0x20($a0)
    ctx->pc = 0x7b54d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b54d4: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x7b54d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x7b54d8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7b54d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x7b54dc: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7b54dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7b54e0: 0x18c0000a  blez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x7B54E0u;
    {
        const bool branch_taken_0x7b54e0 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x7B54E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B54E0u;
        // 0x7b54e4: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b54e0) {
            ctx->pc = 0x7B550Cu;
            goto label_7b550c;
        }
    }
    ctx->pc = 0x7B54E8u;
    // 0x7b54e8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x7b54e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x7b54ec: 0x0  nop
    ctx->pc = 0x7b54ecu;
    // NOP
label_7b54f0:
    // 0x7b54f0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b54f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b54f4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7b54f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7b54f8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7b54f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7b54fc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7b54fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b5500: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7b5500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7b5504: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B5504u;
    {
        const bool branch_taken_0x7b5504 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B5508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5504u;
        // 0x7b5508: 0xa0600008  sb          $zero, 0x8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5504) {
            ctx->pc = 0x7B54F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b54f0;
        }
    }
    ctx->pc = 0x7B550Cu;
label_7b550c:
    // 0x7b550c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B550Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B550Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5514u;
    // 0x7b5514: 0x0  nop
    ctx->pc = 0x7b5514u;
    // NOP
    // 0x7b5518: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7b5518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b551c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7b551cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7b5520: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B5520u;
    {
        const bool branch_taken_0x7b5520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5520u;
        // 0x7b5524: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5520) {
            ctx->pc = 0x7B5538u;
            goto label_7b5538;
        }
    }
    ctx->pc = 0x7B5528u;
    // 0x7b5528: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b5528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b552c: 0x8c432b40  lw          $v1, 0x2B40($v0)
    ctx->pc = 0x7b552cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x952B40u));
    // 0x7b5530: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B5530u;
    {
        const bool branch_taken_0x7b5530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5530u;
        // 0x7b5534: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5530) {
            ctx->pc = 0x7B553Cu;
            goto label_7b553c;
        }
    }
    ctx->pc = 0x7B5538u;
label_7b5538:
    // 0x7b5538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b5538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b553c:
    // 0x7b553c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x7b553cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x7b5540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b5540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b5544: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7b5544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b5548: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7b5548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7b554c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B554Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B554Cu;
        // 0x7b5550: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B554Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5554u;
    // 0x7b5554: 0x0  nop
    ctx->pc = 0x7b5554u;
    // NOP
}
