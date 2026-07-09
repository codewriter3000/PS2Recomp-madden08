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

// Function: sub_00718B60
// Address: 0x718b60 - 0x718b90
void sub_00718B60_0x718b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718B60_0x718b60");
#endif

    switch (ctx->pc) {
        case 0x718b78u: goto label_718b78;
        default: break;
    }

    ctx->pc = 0x718b60u;

    // 0x718b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x718b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x718b64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x718b64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x718b68: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x718B68u;
    {
        const bool branch_taken_0x718b68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x718B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718B68u;
        // 0x718b6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718b68) {
            ctx->pc = 0x718B78u;
            goto label_718b78;
        }
    }
    ctx->pc = 0x718B70u;
    // 0x718b70: 0xc1c61e8  jal         func_7187A0
    ctx->pc = 0x718B70u;
    SET_GPR_U32(ctx, 31, 0x718B78u);
    ctx->pc = 0x7187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7187A0u, 0x718B70u, 0x718B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718B78u;
label_718b78:
    // 0x718b78: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x718b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x718b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718b80: 0x8c628b5c  lw          $v0, -0x74A4($v1)
    ctx->pc = 0x718b80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938B5Cu));
    // 0x718b84: 0x3e00008  jr          $ra
    ctx->pc = 0x718B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718B84u;
        // 0x718b88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718B8Cu;
    // 0x718b8c: 0x0  nop
    ctx->pc = 0x718b8cu;
    // NOP
}
