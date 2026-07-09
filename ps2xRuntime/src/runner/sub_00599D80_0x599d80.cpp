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

// Function: sub_00599D80
// Address: 0x599d80 - 0x599db8
void sub_00599D80_0x599d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00599D80_0x599d80");
#endif

    switch (ctx->pc) {
        case 0x599d9cu: goto label_599d9c;
        case 0x599da4u: goto label_599da4;
        default: break;
    }

    ctx->pc = 0x599d80u;

    // 0x599d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x599d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x599d84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x599d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x599d88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x599d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599d8c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x599D8Cu;
    {
        const bool branch_taken_0x599d8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x599D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599D8Cu;
        // 0x599d90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599d8c) {
            ctx->pc = 0x599DA4u;
            goto label_599da4;
        }
    }
    ctx->pc = 0x599D94u;
    // 0x599d94: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x599D94u;
    SET_GPR_U32(ctx, 31, 0x599D9Cu);
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x599D94u, 0x599D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599D9Cu;
label_599d9c:
    // 0x599d9c: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x599D9Cu;
    SET_GPR_U32(ctx, 31, 0x599DA4u);
    ctx->pc = 0x599DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599D9Cu;
    // 0x599da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x599D9Cu, 0x599DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599DA4u;
label_599da4:
    // 0x599da4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x599da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x599da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599dac: 0x3e00008  jr          $ra
    ctx->pc = 0x599DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599DACu;
        // 0x599db0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599DB4u;
    // 0x599db4: 0x0  nop
    ctx->pc = 0x599db4u;
    // NOP
}
