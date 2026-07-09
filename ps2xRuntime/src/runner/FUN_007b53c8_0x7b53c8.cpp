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

// Function: FUN_007b53c8
// Address: 0x7b53c8 - 0x7b5430
void FUN_007b53c8_0x7b53c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b53c8_0x7b53c8");
#endif

    switch (ctx->pc) {
        case 0x7b5400u: goto label_7b5400;
        default: break;
    }

    ctx->pc = 0x7b53c8u;

    // 0x7b53c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b53c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b53cc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7b53ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7b53d0: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7B53D0u;
    {
        const bool branch_taken_0x7b53d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b53d0) {
            ctx->pc = 0x7B53D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B53D0u;
            // 0x7b53d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5424u;
            goto label_7b5424;
        }
    }
    ctx->pc = 0x7B53D8u;
    // 0x7b53d8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7b53d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b53dc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b53dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7b53e0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B53E0u;
    {
        const bool branch_taken_0x7b53e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B53E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B53E0u;
        // 0x7b53e4: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b53e0) {
            ctx->pc = 0x7B5424u;
            goto label_7b5424;
        }
    }
    ctx->pc = 0x7B53E8u;
    // 0x7b53e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b53e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b53ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b53ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b53f0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B53F0u;
    {
        const bool branch_taken_0x7b53f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B53F0u;
        // 0x7b53f4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b53f0) {
            ctx->pc = 0x7B5428u;
            goto label_7b5428;
        }
    }
    ctx->pc = 0x7B53F8u;
    // 0x7b53f8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x7b53f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7b53fc: 0x0  nop
    ctx->pc = 0x7b53fcu;
    // NOP
label_7b5400:
    // 0x7b5400: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b5400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b5404: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b5404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b5408: 0x0  nop
    ctx->pc = 0x7b5408u;
    // NOP
    // 0x7b540c: 0x0  nop
    ctx->pc = 0x7b540cu;
    // NOP
    // 0x7b5410: 0x0  nop
    ctx->pc = 0x7b5410u;
    // NOP
    // 0x7b5414: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B5414u;
    {
        const bool branch_taken_0x7b5414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5414) {
            ctx->pc = 0x7B5418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5414u;
            // 0x7b5418: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5400;
        }
    }
    ctx->pc = 0x7B541Cu;
    // 0x7b541c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B541Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B541Cu;
        // 0x7b5420: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B541Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5424u;
label_7b5424:
    // 0x7b5424: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7b5424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b5428:
    // 0x7b5428: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5430u;
}
