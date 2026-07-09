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

// Function: sub_00284E88
// Address: 0x284e88 - 0x284f10
void sub_00284E88_0x284e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284E88_0x284e88");
#endif

    ctx->pc = 0x284e88u;

    // 0x284e88: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x284e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x284e8c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x284e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x284e90: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x284E90u;
    {
        const bool branch_taken_0x284e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284E90u;
        // 0x284e94: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284e90) {
            ctx->pc = 0x284F04u;
            goto label_284f04;
        }
    }
    ctx->pc = 0x284E98u;
    // 0x284e98: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284e9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x284e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x284ea0: 0x24424470  addiu       $v0, $v0, 0x4470
    ctx->pc = 0x284ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17520));
    // 0x284ea4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x284ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284ea8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x284ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284eac: 0x800008  jr          $a0
    ctx->pc = 0x284EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x284EB4u: goto label_284eb4;
            case 0x284EC8u: goto label_284ec8;
            case 0x284EDCu: goto label_284edc;
            case 0x284EF0u: goto label_284ef0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284EACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x284EB4u;
label_284eb4:
    // 0x284eb4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x284eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x284eb8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x284eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x284ebc: 0x8c834d00  lw          $v1, 0x4D00($a0)
    ctx->pc = 0x284ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x164D00u));
    // 0x284ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x284EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284EC0u;
        // 0x284ec4: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284EC8u;
label_284ec8:
    // 0x284ec8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x284ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x284ecc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x284eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x284ed0: 0x8c834ca0  lw          $v1, 0x4CA0($a0)
    ctx->pc = 0x284ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x164CA0u));
    // 0x284ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x284ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284ED4u;
        // 0x284ed8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284EDCu;
label_284edc:
    // 0x284edc: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x284edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x284ee0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x284ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x284ee4: 0x8c834cd8  lw          $v1, 0x4CD8($a0)
    ctx->pc = 0x284ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x164CD8u));
    // 0x284ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x284EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284EE8u;
        // 0x284eec: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284EF0u;
label_284ef0:
    // 0x284ef0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x284ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x284ef4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x284ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x284ef8: 0x8c834cb8  lw          $v1, 0x4CB8($a0)
    ctx->pc = 0x284ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x164CB8u));
    // 0x284efc: 0x3e00008  jr          $ra
    ctx->pc = 0x284EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284EFCu;
        // 0x284f00: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284F04u;
label_284f04:
    // 0x284f04: 0x3e00008  jr          $ra
    ctx->pc = 0x284F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284F04u;
        // 0x284f08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284F0Cu;
    // 0x284f0c: 0x0  nop
    ctx->pc = 0x284f0cu;
    // NOP
}
