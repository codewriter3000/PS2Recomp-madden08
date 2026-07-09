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

// Function: FUN_00747f00
// Address: 0x747f00 - 0x747f60
void FUN_00747f00_0x747f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00747f00_0x747f00");
#endif

    switch (ctx->pc) {
        case 0x747f00u: goto label_747f00;
        case 0x747f04u: goto label_747f04;
        case 0x747f08u: goto label_747f08;
        case 0x747f0cu: goto label_747f0c;
        case 0x747f10u: goto label_747f10;
        case 0x747f14u: goto label_747f14;
        case 0x747f18u: goto label_747f18;
        case 0x747f1cu: goto label_747f1c;
        case 0x747f20u: goto label_747f20;
        case 0x747f24u: goto label_747f24;
        case 0x747f28u: goto label_747f28;
        case 0x747f2cu: goto label_747f2c;
        case 0x747f30u: goto label_747f30;
        case 0x747f34u: goto label_747f34;
        case 0x747f38u: goto label_747f38;
        case 0x747f3cu: goto label_747f3c;
        case 0x747f40u: goto label_747f40;
        case 0x747f44u: goto label_747f44;
        case 0x747f48u: goto label_747f48;
        case 0x747f4cu: goto label_747f4c;
        case 0x747f50u: goto label_747f50;
        case 0x747f54u: goto label_747f54;
        case 0x747f58u: goto label_747f58;
        case 0x747f5cu: goto label_747f5c;
        default: break;
    }

    ctx->pc = 0x747f00u;

label_747f00:
    // 0x747f00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x747f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_747f04:
    // 0x747f04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x747f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_747f08:
    // 0x747f08: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x747f08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_747f0c:
    // 0x747f0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x747f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_747f10:
    // 0x747f10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x747f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747f14:
    // 0x747f14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x747f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_747f18:
    // 0x747f18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x747f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_747f1c:
    // 0x747f1c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x747f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_747f20:
    // 0x747f20: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x747f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_747f24:
    // 0x747f24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x747f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_747f28:
    // 0x747f28: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x747f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_747f2c:
    // 0x747f2c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x747f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_747f30:
    // 0x747f30: 0x40f809  jalr        $v0
label_747f34:
    if (ctx->pc == 0x747F34u) {
        ctx->pc = 0x747F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747F30u;
        // 0x747f34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747F38u;
        goto label_747f38;
    }
    ctx->pc = 0x747F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747F38u);
        ctx->pc = 0x747F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747F30u;
        // 0x747f34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747F30u, 0x747F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747F38u;
label_747f38:
    // 0x747f38: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x747f38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_747f3c:
    // 0x747f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x747f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_747f40:
    // 0x747f40: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x747f40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_747f44:
    // 0x747f44: 0xc1d1eda  jal         func_747B68
label_747f48:
    if (ctx->pc == 0x747F48u) {
        ctx->pc = 0x747F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747F44u;
        // 0x747f48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747F4Cu;
        goto label_747f4c;
    }
    ctx->pc = 0x747F44u;
    SET_GPR_U32(ctx, 31, 0x747F4Cu);
    ctx->pc = 0x747F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747F44u;
    // 0x747f48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747B68u, 0x747F44u, 0x747F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747F4Cu;
label_747f4c:
    // 0x747f4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x747f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_747f50:
    // 0x747f50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x747f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_747f54:
    // 0x747f54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x747f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_747f58:
    // 0x747f58: 0x3e00008  jr          $ra
label_747f5c:
    if (ctx->pc == 0x747F5Cu) {
        ctx->pc = 0x747F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747F58u;
        // 0x747f5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747F60u;
        goto label_fallthrough_0x747f58;
    }
    ctx->pc = 0x747F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747F58u;
        // 0x747f5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x747f58:
    ctx->pc = 0x747F60u;
}
