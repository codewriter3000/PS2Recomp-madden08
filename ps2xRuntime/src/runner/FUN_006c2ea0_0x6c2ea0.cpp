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

// Function: FUN_006c2ea0
// Address: 0x6c2ea0 - 0x6c2f08
void FUN_006c2ea0_0x6c2ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c2ea0_0x6c2ea0");
#endif

    ctx->pc = 0x6c2ea0u;

    // 0x6c2ea0: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6c2ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c2ea4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6C2EA4u;
    {
        const bool branch_taken_0x6c2ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2EA4u;
        // 0x6c2ea8: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2ea4) {
            ctx->pc = 0x6C2F00u;
            goto label_6c2f00;
        }
    }
    ctx->pc = 0x6C2EACu;
    // 0x6c2eac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c2eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c2eb0: 0x24426160  addiu       $v0, $v0, 0x6160
    ctx->pc = 0x6c2eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24928));
    // 0x6c2eb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c2eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c2eb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c2eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c2ebc: 0x800008  jr          $a0
    ctx->pc = 0x6C2EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C2EC4u: goto label_6c2ec4;
            case 0x6C2ED4u: goto label_6c2ed4;
            case 0x6C2EE0u: goto label_6c2ee0;
            case 0x6C2EF0u: goto label_6c2ef0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2EBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C2EC4u;
label_6c2ec4:
    // 0x6c2ec4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x6c2ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x6c2ec8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x6c2ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x6c2ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2ECCu;
        // 0x6c2ed0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2ED4u;
label_6c2ed4:
    // 0x6c2ed4: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x6c2ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x6c2ed8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C2ED8u;
    {
        const bool branch_taken_0x6c2ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2ED8u;
        // 0x6c2edc: 0x24030040  addiu       $v1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2ed8) {
            ctx->pc = 0x6C2EF8u;
            goto label_6c2ef8;
        }
    }
    ctx->pc = 0x6C2EE0u;
label_6c2ee0:
    // 0x6c2ee0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x6c2ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x6c2ee4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x6c2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6c2ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2EE8u;
        // 0x6c2eec: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2EF0u;
label_6c2ef0:
    // 0x6c2ef0: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x6c2ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x6c2ef4: 0x240300bf  addiu       $v1, $zero, 0xBF
    ctx->pc = 0x6c2ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
label_6c2ef8:
    // 0x6c2ef8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2efc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x6c2efcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_6c2f00:
    // 0x6c2f00: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2F08u;
}
