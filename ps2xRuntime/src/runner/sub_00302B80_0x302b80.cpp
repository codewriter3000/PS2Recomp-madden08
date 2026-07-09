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

// Function: sub_00302B80
// Address: 0x302b80 - 0x302bd0
void sub_00302B80_0x302b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302B80_0x302b80");
#endif

    switch (ctx->pc) {
        case 0x302b90u: goto label_302b90;
        default: break;
    }

    ctx->pc = 0x302b80u;

    // 0x302b80: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x302b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x302b84: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x302b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x302b88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x302B88u;
    {
        const bool branch_taken_0x302b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302B88u;
        // 0x302b8c: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302b88) {
            ctx->pc = 0x302B94u;
            goto label_302b94;
        }
    }
    ctx->pc = 0x302B90u;
label_302b90:
    // 0x302b90: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x302b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_302b94:
    // 0x302b94: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x302B94u;
    {
        const bool branch_taken_0x302b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x302b94) {
            ctx->pc = 0x302B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302B94u;
            // 0x302b98: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302BC4u;
            goto label_302bc4;
        }
    }
    ctx->pc = 0x302B9Cu;
    // 0x302b9c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x302b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x302ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x302ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302ba4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x302ba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x302ba8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x302BA8u;
    {
        const bool branch_taken_0x302ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302ba8) {
            ctx->pc = 0x302BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302BA8u;
            // 0x302bac: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_302b90;
        }
    }
    ctx->pc = 0x302BB0u;
    // 0x302bb0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x302BB0u;
    {
        const bool branch_taken_0x302bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x302bb0) {
            ctx->pc = 0x302BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302BB0u;
            // 0x302bb4: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302BC4u;
            goto label_302bc4;
        }
    }
    ctx->pc = 0x302BB8u;
    // 0x302bb8: 0x54850002  bnel        $a0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x302BB8u;
    {
        const bool branch_taken_0x302bb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x302bb8) {
            ctx->pc = 0x302BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302BB8u;
            // 0x302bbc: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302BC4u;
            goto label_302bc4;
        }
    }
    ctx->pc = 0x302BC0u;
    // 0x302bc0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x302bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
label_302bc4:
    // 0x302bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x302BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302BC4u;
        // 0x302bc8: 0xacc80000  sw          $t0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302BCCu;
    // 0x302bcc: 0x0  nop
    ctx->pc = 0x302bccu;
    // NOP
}
