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

// Function: FUN_003e5be0
// Address: 0x3e5be0 - 0x3e5c50
void FUN_003e5be0_0x3e5be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e5be0_0x3e5be0");
#endif

    switch (ctx->pc) {
        case 0x3e5c10u: goto label_3e5c10;
        case 0x3e5c44u: goto label_3e5c44;
        default: break;
    }

    ctx->pc = 0x3e5be0u;

    // 0x3e5be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e5be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e5be4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3e5be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5be8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3e5be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5bec: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3E5BECu;
    {
        const bool branch_taken_0x3e5bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5BECu;
        // 0x3e5bf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5bec) {
            ctx->pc = 0x3E5C44u;
            goto label_3e5c44;
        }
    }
    ctx->pc = 0x3E5BF4u;
    // 0x3e5bf4: 0x8cc26b60  lw          $v0, 0x6B60($a2)
    ctx->pc = 0x3e5bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 27488)));
    // 0x3e5bf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e5bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5bfc: 0x1044000a  beq         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E5BFCu;
    {
        const bool branch_taken_0x3e5bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x3E5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5BFCu;
        // 0x3e5c00: 0x24c76b60  addiu       $a3, $a2, 0x6B60 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 27488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5bfc) {
            ctx->pc = 0x3E5C28u;
            goto label_3e5c28;
        }
    }
    ctx->pc = 0x3E5C04u;
    // 0x3e5c04: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x3e5c04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5c08: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3e5c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3e5c0c: 0x0  nop
    ctx->pc = 0x3e5c0cu;
    // NOP
label_3e5c10:
    // 0x3e5c10: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x3e5c10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3e5c14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E5C14u;
    {
        const bool branch_taken_0x3e5c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5C14u;
        // 0x3e5c18: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5c14) {
            ctx->pc = 0x3E5C28u;
            goto label_3e5c28;
        }
    }
    ctx->pc = 0x3E5C1Cu;
    // 0x3e5c1c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3e5c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e5c20: 0x5444fffb  bnel        $v0, $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3E5C20u;
    {
        const bool branch_taken_0x3e5c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x3e5c20) {
            ctx->pc = 0x3E5C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5C20u;
            // 0x3e5c24: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5c10;
        }
    }
    ctx->pc = 0x3E5C28u;
label_3e5c28:
    // 0x3e5c28: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x3e5c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3e5c2c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x3e5c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x3e5c30: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e5c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e5c34: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x3e5c34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x3e5c38: 0x34a57562  ori         $a1, $a1, 0x7562
    ctx->pc = 0x3e5c38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30050);
    // 0x3e5c3c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3E5C3Cu;
    SET_GPR_U32(ctx, 31, 0x3E5C44u);
    ctx->pc = 0x3E5C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5C3Cu;
    // 0x3e5c40: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3E5C3Cu, 0x3E5C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5C44u;
label_3e5c44:
    // 0x3e5c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e5c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e5c48: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5C48u;
        // 0x3e5c4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5C50u;
}
