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

// Function: FUN_003b4028
// Address: 0x3b4028 - 0x3b4078
void FUN_003b4028_0x3b4028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b4028_0x3b4028");
#endif

    switch (ctx->pc) {
        case 0x3b4028u: goto label_3b4028;
        case 0x3b402cu: goto label_3b402c;
        case 0x3b4030u: goto label_3b4030;
        case 0x3b4034u: goto label_3b4034;
        case 0x3b4038u: goto label_3b4038;
        case 0x3b403cu: goto label_3b403c;
        case 0x3b4040u: goto label_3b4040;
        case 0x3b4044u: goto label_3b4044;
        case 0x3b4048u: goto label_3b4048;
        case 0x3b404cu: goto label_3b404c;
        case 0x3b4050u: goto label_3b4050;
        case 0x3b4054u: goto label_3b4054;
        case 0x3b4058u: goto label_3b4058;
        case 0x3b405cu: goto label_3b405c;
        case 0x3b4060u: goto label_3b4060;
        case 0x3b4064u: goto label_3b4064;
        case 0x3b4068u: goto label_3b4068;
        case 0x3b406cu: goto label_3b406c;
        case 0x3b4070u: goto label_3b4070;
        case 0x3b4074u: goto label_3b4074;
        default: break;
    }

    ctx->pc = 0x3b4028u;

label_3b4028:
    // 0x3b4028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b4028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b402c:
    // 0x3b402c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b402cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4030:
    // 0x3b4030: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b4030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b4034:
    // 0x3b4034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4038:
    // 0x3b4038: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b4038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b403c:
    // 0x3b403c: 0xc115d5a  jal         func_457568
label_3b4040:
    if (ctx->pc == 0x3B4040u) {
        ctx->pc = 0x3B4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B403Cu;
        // 0x3b4040: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4044u;
        goto label_3b4044;
    }
    ctx->pc = 0x3B403Cu;
    SET_GPR_U32(ctx, 31, 0x3B4044u);
    ctx->pc = 0x3B4040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B403Cu;
    // 0x3b4040: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B403Cu, 0x3B4044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4044u;
label_3b4044:
    // 0x3b4044: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3b4044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3b4048:
    // 0x3b4048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b404c:
    // 0x3b404c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b404cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b4050:
    // 0x3b4050: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4054:
    // 0x3b4054: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4058:
    // 0x3b4058: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b405c:
    // 0x3b405c: 0x60f809  jalr        $v1
label_3b4060:
    if (ctx->pc == 0x3B4060u) {
        ctx->pc = 0x3B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B405Cu;
        // 0x3b4060: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4064u;
        goto label_3b4064;
    }
    ctx->pc = 0x3B405Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4064u);
        ctx->pc = 0x3B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B405Cu;
        // 0x3b4060: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B405Cu, 0x3B4064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4064u;
label_3b4064:
    // 0x3b4064: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3b4064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3b4068:
    // 0x3b4068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b4068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b406c:
    // 0x3b406c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b406cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4070:
    // 0x3b4070: 0x3e00008  jr          $ra
label_3b4074:
    if (ctx->pc == 0x3B4074u) {
        ctx->pc = 0x3B4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4070u;
        // 0x3b4074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4078u;
        goto label_fallthrough_0x3b4070;
    }
    ctx->pc = 0x3B4070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4070u;
        // 0x3b4074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4070:
    ctx->pc = 0x3B4078u;
}
