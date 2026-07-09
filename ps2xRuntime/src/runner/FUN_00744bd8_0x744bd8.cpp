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

// Function: FUN_00744bd8
// Address: 0x744bd8 - 0x744c58
void FUN_00744bd8_0x744bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00744bd8_0x744bd8");
#endif

    switch (ctx->pc) {
        case 0x744c00u: goto label_744c00;
        default: break;
    }

    ctx->pc = 0x744bd8u;

    // 0x744bd8: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x744bd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744bdc: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x744bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x744be0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x744be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x744be4: 0x2c420101  sltiu       $v0, $v0, 0x101
    ctx->pc = 0x744be4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x744be8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x744BE8u;
    {
        const bool branch_taken_0x744be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x744be8) {
            ctx->pc = 0x744C50u;
            goto label_744c50;
        }
    }
    ctx->pc = 0x744BF0u;
    // 0x744bf0: 0x10e00014  beqz        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x744BF0u;
    {
        const bool branch_taken_0x744bf0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x744BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744BF0u;
        // 0x744bf4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744bf0) {
            ctx->pc = 0x744C44u;
            goto label_744c44;
        }
    }
    ctx->pc = 0x744BF8u;
    // 0x744bf8: 0x252b0004  addiu       $t3, $t1, 0x4
    ctx->pc = 0x744bf8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x744bfc: 0x252a0404  addiu       $t2, $t1, 0x404
    ctx->pc = 0x744bfcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 1028));
label_744c00:
    // 0x744c00: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x744c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x744c04: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x744c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x744c08: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x744c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x744c0c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x744c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x744c10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x744c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x744c14: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x744c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x744c18: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x744c18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x744c1c: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x744c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x744c20: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x744c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x744c24: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x744c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x744c28: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x744c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x744c2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x744c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x744c30: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x744c30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x744c34: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x744c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x744c38: 0x107102b  sltu        $v0, $t0, $a3
    ctx->pc = 0x744c38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x744c3c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x744C3Cu;
    {
        const bool branch_taken_0x744c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744C3Cu;
        // 0x744c40: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744c3c) {
            ctx->pc = 0x744C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744c00;
        }
    }
    ctx->pc = 0x744C44u;
label_744c44:
    // 0x744c44: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x744c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x744c48: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x744c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x744c4c: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x744c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
label_744c50:
    // 0x744c50: 0x3e00008  jr          $ra
    ctx->pc = 0x744C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744C58u;
}
