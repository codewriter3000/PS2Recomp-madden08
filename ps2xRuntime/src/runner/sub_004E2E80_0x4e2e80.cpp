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

// Function: sub_004E2E80
// Address: 0x4e2e80 - 0x4e2ed8
void sub_004E2E80_0x4e2e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E2E80_0x4e2e80");
#endif

    ctx->pc = 0x4e2e80u;

    // 0x4e2e80: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4e2e80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4e2e84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e2e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e2e88: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4E2E88u;
    {
        const bool branch_taken_0x4e2e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2E88u;
        // 0x4e2e8c: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2e88) {
            ctx->pc = 0x4E2EC8u;
            goto label_4e2ec8;
        }
    }
    ctx->pc = 0x4E2E90u;
    // 0x4e2e90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E2E90u;
    {
        const bool branch_taken_0x4e2e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2E90u;
        // 0x4e2e94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2e90) {
            ctx->pc = 0x4E2EA8u;
            goto label_4e2ea8;
        }
    }
    ctx->pc = 0x4E2E98u;
    // 0x4e2e98: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E2E98u;
    {
        const bool branch_taken_0x4e2e98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E2E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2E98u;
        // 0x4e2e9c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2e98) {
            ctx->pc = 0x4E2EBCu;
            goto label_4e2ebc;
        }
    }
    ctx->pc = 0x4E2EA0u;
    // 0x4e2ea0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4E2EA0u;
    {
        const bool branch_taken_0x4e2ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e2ea0) {
            ctx->pc = 0x4E2ECCu;
            goto label_4e2ecc;
        }
    }
    ctx->pc = 0x4E2EA8u;
label_4e2ea8:
    // 0x4e2ea8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4e2ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e2eac: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E2EACu;
    {
        const bool branch_taken_0x4e2eac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E2EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2EACu;
        // 0x4e2eb0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2eac) {
            ctx->pc = 0x4E2EC4u;
            goto label_4e2ec4;
        }
    }
    ctx->pc = 0x4E2EB4u;
    // 0x4e2eb4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E2EB4u;
    {
        const bool branch_taken_0x4e2eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e2eb4) {
            ctx->pc = 0x4E2ECCu;
            goto label_4e2ecc;
        }
    }
    ctx->pc = 0x4E2EBCu;
label_4e2ebc:
    // 0x4e2ebc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E2EBCu;
    {
        const bool branch_taken_0x4e2ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2EBCu;
        // 0x4e2ec0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2ebc) {
            ctx->pc = 0x4E2EC8u;
            goto label_4e2ec8;
        }
    }
    ctx->pc = 0x4E2EC4u;
label_4e2ec4:
    // 0x4e2ec4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e2ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e2ec8:
    // 0x4e2ec8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4e2ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4e2ecc:
    // 0x4e2ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E2ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E2ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E2ED4u;
    // 0x4e2ed4: 0x0  nop
    ctx->pc = 0x4e2ed4u;
    // NOP
}
