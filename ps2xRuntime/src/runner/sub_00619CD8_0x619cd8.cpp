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

// Function: sub_00619CD8
// Address: 0x619cd8 - 0x619d10
void sub_00619CD8_0x619cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00619CD8_0x619cd8");
#endif

    switch (ctx->pc) {
        case 0x619cecu: goto label_619cec;
        default: break;
    }

    ctx->pc = 0x619cd8u;

    // 0x619cd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x619cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x619cdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x619cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x619ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619ce4: 0xc1866e0  jal         func_619B80
    ctx->pc = 0x619CE4u;
    SET_GPR_U32(ctx, 31, 0x619CECu);
    ctx->pc = 0x619CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619CE4u;
    // 0x619ce8: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619B80u, 0x619CE4u, 0x619CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619CECu;
label_619cec:
    // 0x619cec: 0x8f839c8c  lw          $v1, -0x6374($gp)
    ctx->pc = 0x619cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
    // 0x619cf0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x619cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x619cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619cf8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x619cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x619cfc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x619cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x619d00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x619d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619d04: 0x3e00008  jr          $ra
    ctx->pc = 0x619D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619D04u;
        // 0x619d08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619D0Cu;
    // 0x619d0c: 0x0  nop
    ctx->pc = 0x619d0cu;
    // NOP
}
