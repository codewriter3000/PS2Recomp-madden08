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

// Function: FUN_00731e60
// Address: 0x731e60 - 0x731eb0
void FUN_00731e60_0x731e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00731e60_0x731e60");
#endif

    switch (ctx->pc) {
        case 0x731ea4u: goto label_731ea4;
        default: break;
    }

    ctx->pc = 0x731e60u;

    // 0x731e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x731e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x731e64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x731e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x731e68: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x731e68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x731e6c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x731E6Cu;
    {
        const bool branch_taken_0x731e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731E6Cu;
        // 0x731e70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731e6c) {
            ctx->pc = 0x731EA4u;
            goto label_731ea4;
        }
    }
    ctx->pc = 0x731E74u;
    // 0x731e74: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x731e74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x731e78: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x731e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x731e7c: 0x24632cf2  addiu       $v1, $v1, 0x2CF2
    ctx->pc = 0x731e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11506));
    // 0x731e80: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x731e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x731e84: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x731e84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x731e88: 0x24842cf0  addiu       $a0, $a0, 0x2CF0
    ctx->pc = 0x731e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11504));
    // 0x731e8c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x731e8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x731e90: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x731e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x731e94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x731e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x731e98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x731e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x731e9c: 0xc1ca7f0  jal         func_729FC0
    ctx->pc = 0x731E9Cu;
    SET_GPR_U32(ctx, 31, 0x731EA4u);
    ctx->pc = 0x731EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731E9Cu;
    // 0x731ea0: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729FC0u, 0x731E9Cu, 0x731EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731EA4u;
label_731ea4:
    // 0x731ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x731EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731EA8u;
        // 0x731eac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731EB0u;
}
