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

// Function: FUN_00731dc0
// Address: 0x731dc0 - 0x731e10
void FUN_00731dc0_0x731dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00731dc0_0x731dc0");
#endif

    switch (ctx->pc) {
        case 0x731e04u: goto label_731e04;
        default: break;
    }

    ctx->pc = 0x731dc0u;

    // 0x731dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x731dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x731dc4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x731dc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x731dc8: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x731dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x731dcc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x731DCCu;
    {
        const bool branch_taken_0x731dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731DCCu;
        // 0x731dd0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731dcc) {
            ctx->pc = 0x731E04u;
            goto label_731e04;
        }
    }
    ctx->pc = 0x731DD4u;
    // 0x731dd4: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x731dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x731dd8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x731dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x731ddc: 0x24632cf1  addiu       $v1, $v1, 0x2CF1
    ctx->pc = 0x731ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11505));
    // 0x731de0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x731de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x731de4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x731de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x731de8: 0x24842cf0  addiu       $a0, $a0, 0x2CF0
    ctx->pc = 0x731de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11504));
    // 0x731dec: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x731decu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x731df0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x731df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x731df4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x731df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731df8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x731df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x731dfc: 0xc1ca7f0  jal         func_729FC0
    ctx->pc = 0x731DFCu;
    SET_GPR_U32(ctx, 31, 0x731E04u);
    ctx->pc = 0x731E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731DFCu;
    // 0x731e00: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729FC0u, 0x731DFCu, 0x731E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731E04u;
label_731e04:
    // 0x731e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731e08: 0x3e00008  jr          $ra
    ctx->pc = 0x731E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731E08u;
        // 0x731e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731E10u;
}
