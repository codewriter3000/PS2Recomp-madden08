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

// Function: FUN_00286e08
// Address: 0x286e08 - 0x286e88
void FUN_00286e08_0x286e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00286e08_0x286e08");
#endif

    switch (ctx->pc) {
        case 0x286e18u: goto label_286e18;
        case 0x286e48u: goto label_286e48;
        default: break;
    }

    ctx->pc = 0x286e08u;

    // 0x286e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x286e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x286e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x286e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x286e10: 0xc0a3552  jal         func_28D548
    ctx->pc = 0x286E10u;
    SET_GPR_U32(ctx, 31, 0x286E18u);
    ctx->pc = 0x28D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D548u, 0x286E10u, 0x286E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286E18u;
label_286e18:
    // 0x286e18: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x286e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286e1c: 0x90c20046  lbu         $v0, 0x46($a2)
    ctx->pc = 0x286e1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 70)));
    // 0x286e20: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x286E20u;
    {
        const bool branch_taken_0x286e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x286E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286E20u;
        // 0x286e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286e20) {
            ctx->pc = 0x286E78u;
            goto label_286e78;
        }
    }
    ctx->pc = 0x286E28u;
    // 0x286e28: 0x24c90020  addiu       $t1, $a2, 0x20
    ctx->pc = 0x286e28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x286e2c: 0x240c001f  addiu       $t4, $zero, 0x1F
    ctx->pc = 0x286e2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x286e30: 0x24c8002c  addiu       $t0, $a2, 0x2C
    ctx->pc = 0x286e30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
    // 0x286e34: 0x240b007f  addiu       $t3, $zero, 0x7F
    ctx->pc = 0x286e34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x286e38: 0x24c70038  addiu       $a3, $a2, 0x38
    ctx->pc = 0x286e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 56));
    // 0x286e3c: 0x240a01ff  addiu       $t2, $zero, 0x1FF
    ctx->pc = 0x286e3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x286e40: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x286e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x286e44: 0x0  nop
    ctx->pc = 0x286e44u;
    // NOP
label_286e48:
    // 0x286e48: 0x1231021  addu        $v0, $t1, $v1
    ctx->pc = 0x286e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x286e4c: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x286e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x286e50: 0xac4c0000  sw          $t4, 0x0($v0)
    ctx->pc = 0x286e50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 12));
    // 0x286e54: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x286e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x286e58: 0xac8b0000  sw          $t3, 0x0($a0)
    ctx->pc = 0x286e58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 11));
    // 0x286e5c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x286e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x286e60: 0xac6a0000  sw          $t2, 0x0($v1)
    ctx->pc = 0x286e60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
    // 0x286e64: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x286e64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x286e68: 0x90c20046  lbu         $v0, 0x46($a2)
    ctx->pc = 0x286e68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 70)));
    // 0x286e6c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x286e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x286e70: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x286E70u;
    {
        const bool branch_taken_0x286e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x286E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286E70u;
        // 0x286e74: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286e70) {
            ctx->pc = 0x286E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_286e48;
        }
    }
    ctx->pc = 0x286E78u;
label_286e78:
    // 0x286e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x286e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286e7c: 0xa0c00046  sb          $zero, 0x46($a2)
    ctx->pc = 0x286e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x286e80: 0x3e00008  jr          $ra
    ctx->pc = 0x286E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286E80u;
        // 0x286e84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286E88u;
}
