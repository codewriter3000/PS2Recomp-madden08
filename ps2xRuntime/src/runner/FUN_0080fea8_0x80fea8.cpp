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

// Function: FUN_0080fea8
// Address: 0x80fea8 - 0x80fee8
void FUN_0080fea8_0x80fea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080fea8_0x80fea8");
#endif

    switch (ctx->pc) {
        case 0x80fec0u: goto label_80fec0;
        default: break;
    }

    ctx->pc = 0x80fea8u;

    // 0x80fea8: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x80fea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x80feac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80feacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80feb0: 0x8cc20028  lw          $v0, 0x28($a2)
    ctx->pc = 0x80feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x80feb4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x80FEB4u;
    {
        const bool branch_taken_0x80feb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FEB4u;
        // 0x80feb8: 0x8c870000  lw          $a3, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80feb4) {
            ctx->pc = 0x80FEE0u;
            goto label_80fee0;
        }
    }
    ctx->pc = 0x80FEBCu;
    // 0x80febc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x80febcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_80fec0:
    // 0x80fec0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x80fec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x80fec4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x80fec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x80fec8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80fec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80fecc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x80feccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x80fed0: 0x8cc20028  lw          $v0, 0x28($a2)
    ctx->pc = 0x80fed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x80fed4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x80fed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80fed8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x80FED8u;
    {
        const bool branch_taken_0x80fed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80fed8) {
            ctx->pc = 0x80FEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80FED8u;
            // 0x80fedc: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80FEC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80fec0;
        }
    }
    ctx->pc = 0x80FEE0u;
label_80fee0:
    // 0x80fee0: 0x3e00008  jr          $ra
    ctx->pc = 0x80FEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FEE0u;
        // 0x80fee4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80FEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80FEE8u;
}
