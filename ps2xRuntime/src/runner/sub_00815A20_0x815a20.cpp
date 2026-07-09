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

// Function: sub_00815A20
// Address: 0x815a20 - 0x815a68
void sub_00815A20_0x815a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815A20_0x815a20");
#endif

    switch (ctx->pc) {
        case 0x815a4cu: goto label_815a4c;
        default: break;
    }

    ctx->pc = 0x815a20u;

    // 0x815a20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x815a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x815a24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x815a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x815a28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x815a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x815a2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x815a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815a30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x815a34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x815a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815a38: 0x8e0200c4  lw          $v0, 0xC4($s0)
    ctx->pc = 0x815a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x815a3c: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x815A3Cu;
    {
        const bool branch_taken_0x815a3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x815a3c) {
            ctx->pc = 0x815A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x815A3Cu;
            // 0x815a40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x815A54u;
            goto label_815a54;
        }
    }
    ctx->pc = 0x815A44u;
    // 0x815a44: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x815A44u;
    SET_GPR_U32(ctx, 31, 0x815A4Cu);
    ctx->pc = 0x815A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815A44u;
    // 0x815a48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x815A44u, 0x815A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815A4Cu;
label_815a4c:
    // 0x815a4c: 0xae1100c4  sw          $s1, 0xC4($s0)
    ctx->pc = 0x815a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 17));
    // 0x815a50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x815a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_815a54:
    // 0x815a54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x815a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x815a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x815a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x815A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815A5Cu;
        // 0x815a60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815A64u;
    // 0x815a64: 0x0  nop
    ctx->pc = 0x815a64u;
    // NOP
}
