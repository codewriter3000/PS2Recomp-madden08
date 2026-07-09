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

// Function: sub_007E09F8
// Address: 0x7e09f8 - 0x7e0a40
void sub_007E09F8_0x7e09f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E09F8_0x7e09f8");
#endif

    switch (ctx->pc) {
        case 0x7e0a0cu: goto label_7e0a0c;
        case 0x7e0a2cu: goto label_7e0a2c;
        default: break;
    }

    ctx->pc = 0x7e09f8u;

    // 0x7e09f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e09f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e09fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e09fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e0a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e0a04: 0xc1f82ae  jal         func_7E0AB8
    ctx->pc = 0x7E0A04u;
    SET_GPR_U32(ctx, 31, 0x7E0A0Cu);
    ctx->pc = 0x7E0A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0A04u;
    // 0x7e0a08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AB8u, 0x7E0A04u, 0x7E0A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0A0Cu;
label_7e0a0c:
    // 0x7e0a0c: 0x8f821eb0  lw          $v0, 0x1EB0($gp)
    ctx->pc = 0x7e0a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7856)));
    // 0x7e0a10: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7e0a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7e0a14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7e0a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e0a18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E0A18u;
    {
        const bool branch_taken_0x7e0a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0A18u;
        // 0x7e0a1c: 0xaf821eb0  sw          $v0, 0x1EB0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7856), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0a18) {
            ctx->pc = 0x7E0A2Cu;
            goto label_7e0a2c;
        }
    }
    ctx->pc = 0x7E0A20u;
    // 0x7e0a20: 0x278459f8  addiu       $a0, $gp, 0x59F8
    ctx->pc = 0x7e0a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 23032));
    // 0x7e0a24: 0xc1f82ae  jal         func_7E0AB8
    ctx->pc = 0x7E0A24u;
    SET_GPR_U32(ctx, 31, 0x7E0A2Cu);
    ctx->pc = 0x7E0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AB8u, 0x7E0A24u, 0x7E0A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0A2Cu;
label_7e0a2c:
    // 0x7e0a2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e0a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e0a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0a34: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0A34u;
        // 0x7e0a38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0A3Cu;
    // 0x7e0a3c: 0x0  nop
    ctx->pc = 0x7e0a3cu;
    // NOP
}
