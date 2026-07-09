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

// Function: FUN_007ae8a0
// Address: 0x7ae8a0 - 0x7ae8e0
void FUN_007ae8a0_0x7ae8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ae8a0_0x7ae8a0");
#endif

    switch (ctx->pc) {
        case 0x7ae8b0u: goto label_7ae8b0;
        default: break;
    }

    ctx->pc = 0x7ae8a0u;

    // 0x7ae8a0: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x7AE8A0u;
    {
        const bool branch_taken_0x7ae8a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae8a0) {
            ctx->pc = 0x7AE8D8u;
            goto label_7ae8d8;
        }
    }
    ctx->pc = 0x7AE8A8u;
    // 0x7ae8a8: 0x10a4000b  beq         $a1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7AE8A8u;
    {
        const bool branch_taken_0x7ae8a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x7AE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE8A8u;
        // 0x7ae8ac: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae8a8) {
            ctx->pc = 0x7AE8D8u;
            goto label_7ae8d8;
        }
    }
    ctx->pc = 0x7AE8B0u;
label_7ae8b0:
    // 0x7ae8b0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ae8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ae8b4: 0x54c00003  bnel        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE8B4u;
    {
        const bool branch_taken_0x7ae8b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae8b4) {
            ctx->pc = 0x7AE8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE8B4u;
            // 0x7ae8b8: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE8C4u;
            goto label_7ae8c4;
        }
    }
    ctx->pc = 0x7AE8BCu;
    // 0x7ae8bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7AE8BCu;
    {
        const bool branch_taken_0x7ae8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE8BCu;
        // 0x7ae8c0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae8bc) {
            ctx->pc = 0x7AE8D8u;
            goto label_7ae8d8;
        }
    }
    ctx->pc = 0x7AE8C4u;
label_7ae8c4:
    // 0x7ae8c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ae8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ae8c8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7ae8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ae8cc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae8d0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7AE8D0u;
    {
        const bool branch_taken_0x7ae8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE8D0u;
        // 0x7ae8d4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae8d0) {
            ctx->pc = 0x7AE8B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae8b0;
        }
    }
    ctx->pc = 0x7AE8D8u;
label_7ae8d8:
    // 0x7ae8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE8D8u;
        // 0x7ae8dc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE8E0u;
}
