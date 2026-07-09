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

// Function: sub_003C9CF8
// Address: 0x3c9cf8 - 0x3c9d30
void sub_003C9CF8_0x3c9cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C9CF8_0x3c9cf8");
#endif

    switch (ctx->pc) {
        case 0x3c9d10u: goto label_3c9d10;
        case 0x3c9d1cu: goto label_3c9d1c;
        default: break;
    }

    ctx->pc = 0x3c9cf8u;

    // 0x3c9cf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c9cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c9cfc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3c9cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c9d04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c9d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c9d08: 0xc0f2816  jal         func_3CA058
    ctx->pc = 0x3C9D08u;
    SET_GPR_U32(ctx, 31, 0x3C9D10u);
    ctx->pc = 0x3C9D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9D08u;
    // 0x3c9d0c: 0x8c50001c  lw          $s0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA058u, 0x3C9D08u, 0x3C9D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9D10u;
label_3c9d10:
    // 0x3c9d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9d14: 0xc0f3250  jal         func_3CC940
    ctx->pc = 0x3C9D14u;
    SET_GPR_U32(ctx, 31, 0x3C9D1Cu);
    ctx->pc = 0x3C9D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9D14u;
    // 0x3c9d18: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC940u, 0x3C9D14u, 0x3C9D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9D1Cu;
label_3c9d1c:
    // 0x3c9d1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c9d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c9d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c9d24: 0x3e00008  jr          $ra
    ctx->pc = 0x3C9D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9D24u;
        // 0x3c9d28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9D2Cu;
    // 0x3c9d2c: 0x0  nop
    ctx->pc = 0x3c9d2cu;
    // NOP
}
