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

// Function: sub_001C9A68
// Address: 0x1c9a68 - 0x1c9ab8
void sub_001C9A68_0x1c9a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9A68_0x1c9a68");
#endif

    switch (ctx->pc) {
        case 0x1c9a90u: goto label_1c9a90;
        default: break;
    }

    ctx->pc = 0x1c9a68u;

    // 0x1c9a68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c9a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c9a6c: 0x9382d7d3  lbu         $v0, -0x282D($gp)
    ctx->pc = 0x1c9a6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957011)));
    // 0x1c9a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c9a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c9a74: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C9A74u;
    {
        const bool branch_taken_0x1c9a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A74u;
        // 0x1c9a78: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9a74) {
            ctx->pc = 0x1C9AA4u;
            goto label_1c9aa4;
        }
    }
    ctx->pc = 0x1C9A7Cu;
    // 0x1c9a7c: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c9a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c9a80: 0x3c055041  lui         $a1, 0x5041
    ctx->pc = 0x1c9a80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20545 << 16));
    // 0x1c9a84: 0x24849a28  addiu       $a0, $a0, -0x65D8
    ctx->pc = 0x1c9a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941224));
    // 0x1c9a88: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x1C9A88u;
    SET_GPR_U32(ctx, 31, 0x1C9A90u);
    ctx->pc = 0x1C9A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9A88u;
    // 0x1c9a8c: 0x34a54652  ori         $a1, $a1, 0x4652 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18002);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x1C9A88u, 0x1C9A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9A90u;
label_1c9a90:
    // 0x1c9a90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c9a90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9a94: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C9A94u;
    {
        const bool branch_taken_0x1c9a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A94u;
        // 0x1c9a98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9a94) {
            ctx->pc = 0x1C9AA8u;
            goto label_1c9aa8;
        }
    }
    ctx->pc = 0x1C9A9Cu;
    // 0x1c9a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c9a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9aa0: 0xa382d7d3  sb          $v0, -0x282D($gp)
    ctx->pc = 0x1c9aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957011), (uint8_t)GPR_U32(ctx, 2));
label_1c9aa4:
    // 0x1c9aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c9aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c9aa8:
    // 0x1c9aa8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c9aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9aac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9AACu;
        // 0x1c9ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9AB4u;
    // 0x1c9ab4: 0x0  nop
    ctx->pc = 0x1c9ab4u;
    // NOP
}
