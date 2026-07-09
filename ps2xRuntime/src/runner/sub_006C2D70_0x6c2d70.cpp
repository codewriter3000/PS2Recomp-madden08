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

// Function: sub_006C2D70
// Address: 0x6c2d70 - 0x6c2dc8
void sub_006C2D70_0x6c2d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2D70_0x6c2d70");
#endif

    ctx->pc = 0x6c2d70u;

    // 0x6c2d70: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6c2d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c2d74: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C2D74u;
    {
        const bool branch_taken_0x6c2d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2D74u;
        // 0x6c2d78: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2d74) {
            ctx->pc = 0x6C2DBCu;
            goto label_6c2dbc;
        }
    }
    ctx->pc = 0x6C2D7Cu;
    // 0x6c2d7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c2d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c2d80: 0x24426120  addiu       $v0, $v0, 0x6120
    ctx->pc = 0x6c2d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24864));
    // 0x6c2d84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c2d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c2d88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c2d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c2d8c: 0x800008  jr          $a0
    ctx->pc = 0x6C2D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C2D94u: goto label_6c2d94;
            case 0x6C2DA0u: goto label_6c2da0;
            case 0x6C2DACu: goto label_6c2dac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2D8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C2D94u;
label_6c2d94:
    // 0x6c2d94: 0x240200a1  addiu       $v0, $zero, 0xA1
    ctx->pc = 0x6c2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x6c2d98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C2D98u;
    {
        const bool branch_taken_0x6c2d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2D98u;
        // 0x6c2d9c: 0x240300f0  addiu       $v1, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2d98) {
            ctx->pc = 0x6C2DB4u;
            goto label_6c2db4;
        }
    }
    ctx->pc = 0x6C2DA0u;
label_6c2da0:
    // 0x6c2da0: 0x24020081  addiu       $v0, $zero, 0x81
    ctx->pc = 0x6c2da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x6c2da4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C2DA4u;
    {
        const bool branch_taken_0x6c2da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2DA4u;
        // 0x6c2da8: 0x240300f0  addiu       $v1, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2da4) {
            ctx->pc = 0x6C2DB4u;
            goto label_6c2db4;
        }
    }
    ctx->pc = 0x6C2DACu;
label_6c2dac:
    // 0x6c2dac: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x6c2dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6c2db0: 0x2403008f  addiu       $v1, $zero, 0x8F
    ctx->pc = 0x6c2db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
label_6c2db4:
    // 0x6c2db4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2db4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2db8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x6c2db8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_6c2dbc:
    // 0x6c2dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2DC4u;
    // 0x6c2dc4: 0x0  nop
    ctx->pc = 0x6c2dc4u;
    // NOP
}
