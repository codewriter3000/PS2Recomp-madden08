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

// Function: sub_004B1488
// Address: 0x4b1488 - 0x4b14e8
void sub_004B1488_0x4b1488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B1488_0x4b1488");
#endif

    switch (ctx->pc) {
        case 0x4b14acu: goto label_4b14ac;
        default: break;
    }

    ctx->pc = 0x4b1488u;

    // 0x4b1488: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4b1488u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4b148c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4b148cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1490: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4b1490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b1494: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B1494u;
    {
        const bool branch_taken_0x4b1494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B1498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1494u;
        // 0x4b1498: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1494) {
            ctx->pc = 0x4B14A8u;
            goto label_4b14a8;
        }
    }
    ctx->pc = 0x4B149Cu;
    // 0x4b149c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4b149cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b14a0: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4B14A0u;
    {
        const bool branch_taken_0x4b14a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b14a0) {
            ctx->pc = 0x4B14A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B14A0u;
            // 0x4b14a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B14DCu;
            goto label_4b14dc;
        }
    }
    ctx->pc = 0x4B14A8u;
label_4b14a8:
    // 0x4b14a8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x4b14a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_4b14ac:
    // 0x4b14ac: 0x28e20002  slti        $v0, $a3, 0x2
    ctx->pc = 0x4b14acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b14b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B14B0u;
    {
        const bool branch_taken_0x4b14b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B14B0u;
        // 0x4b14b4: 0xa71021  addu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b14b0) {
            ctx->pc = 0x4B14DCu;
            goto label_4b14dc;
        }
    }
    ctx->pc = 0x4B14B8u;
    // 0x4b14b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4b14b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b14bc: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x4b14bcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b14c0: 0x50c3fffa  beql        $a2, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4B14C0u;
    {
        const bool branch_taken_0x4b14c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x4b14c0) {
            ctx->pc = 0x4B14C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B14C0u;
            // 0x4b14c4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B14ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b14ac;
        }
    }
    ctx->pc = 0x4B14C8u;
    // 0x4b14c8: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x4b14c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x4b14cc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b14ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b14d0: 0x1066fff6  beq         $v1, $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x4B14D0u;
    {
        const bool branch_taken_0x4b14d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x4B14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B14D0u;
        // 0x4b14d4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b14d0) {
            ctx->pc = 0x4B14ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b14ac;
        }
    }
    ctx->pc = 0x4B14D8u;
    // 0x4b14d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4b14d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b14dc:
    // 0x4b14dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4B14DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B14E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B14DCu;
        // 0x4b14e0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B14DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B14E4u;
    // 0x4b14e4: 0x0  nop
    ctx->pc = 0x4b14e4u;
    // NOP
}
