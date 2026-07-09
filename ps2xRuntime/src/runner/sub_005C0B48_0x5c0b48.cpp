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

// Function: sub_005C0B48
// Address: 0x5c0b48 - 0x5c0b78
void sub_005C0B48_0x5c0b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C0B48_0x5c0b48");
#endif

    switch (ctx->pc) {
        case 0x5c0b68u: goto label_5c0b68;
        default: break;
    }

    ctx->pc = 0x5c0b48u;

    // 0x5c0b48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c0b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c0b4c: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c0b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0b50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c0b54: 0x90620029  lbu         $v0, 0x29($v1)
    ctx->pc = 0x5c0b54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 41)));
    // 0x5c0b58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C0B58u;
    {
        const bool branch_taken_0x5c0b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0B58u;
        // 0x5c0b5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0b58) {
            ctx->pc = 0x5C0B6Cu;
            goto label_5c0b6c;
        }
    }
    ctx->pc = 0x5C0B60u;
    // 0x5c0b60: 0xc12fa82  jal         func_4BEA08
    ctx->pc = 0x5C0B60u;
    SET_GPR_U32(ctx, 31, 0x5C0B68u);
    ctx->pc = 0x5C0B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0B60u;
    // 0x5c0b64: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEA08u, 0x5C0B60u, 0x5C0B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0B68u;
label_5c0b68:
    // 0x5c0b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5c0b6c:
    // 0x5c0b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0B6Cu;
        // 0x5c0b70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0B74u;
    // 0x5c0b74: 0x0  nop
    ctx->pc = 0x5c0b74u;
    // NOP
}
