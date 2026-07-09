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

// Function: FUN_0038bce8
// Address: 0x38bce8 - 0x38bd48
void FUN_0038bce8_0x38bce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038bce8_0x38bce8");
#endif

    switch (ctx->pc) {
        case 0x38bce8u: goto label_38bce8;
        case 0x38bcecu: goto label_38bcec;
        case 0x38bcf0u: goto label_38bcf0;
        case 0x38bcf4u: goto label_38bcf4;
        case 0x38bcf8u: goto label_38bcf8;
        case 0x38bcfcu: goto label_38bcfc;
        case 0x38bd00u: goto label_38bd00;
        case 0x38bd04u: goto label_38bd04;
        case 0x38bd08u: goto label_38bd08;
        case 0x38bd0cu: goto label_38bd0c;
        case 0x38bd10u: goto label_38bd10;
        case 0x38bd14u: goto label_38bd14;
        case 0x38bd18u: goto label_38bd18;
        case 0x38bd1cu: goto label_38bd1c;
        case 0x38bd20u: goto label_38bd20;
        case 0x38bd24u: goto label_38bd24;
        case 0x38bd28u: goto label_38bd28;
        case 0x38bd2cu: goto label_38bd2c;
        case 0x38bd30u: goto label_38bd30;
        case 0x38bd34u: goto label_38bd34;
        case 0x38bd38u: goto label_38bd38;
        case 0x38bd3cu: goto label_38bd3c;
        case 0x38bd40u: goto label_38bd40;
        case 0x38bd44u: goto label_38bd44;
        default: break;
    }

    ctx->pc = 0x38bce8u;

label_38bce8:
    // 0x38bce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38bce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38bcec:
    // 0x38bcec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38bcecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38bcf0:
    // 0x38bcf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38bcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38bcf4:
    // 0x38bcf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38bcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38bcf8:
    // 0x38bcf8: 0x8c910020  lw          $s1, 0x20($a0)
    ctx->pc = 0x38bcf8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38bcfc:
    // 0x38bcfc: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x38bcfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38bd00:
    // 0x38bd00: 0x86020050  lh          $v0, 0x50($s0)
    ctx->pc = 0x38bd00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 80)));
label_38bd04:
    // 0x38bd04: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x38bd04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
label_38bd08:
    // 0x38bd08: 0xc0e2e98  jal         func_38BA60
label_38bd0c:
    if (ctx->pc == 0x38BD0Cu) {
        ctx->pc = 0x38BD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BD08u;
        // 0x38bd0c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BD10u;
        goto label_38bd10;
    }
    ctx->pc = 0x38BD08u;
    SET_GPR_U32(ctx, 31, 0x38BD10u);
    ctx->pc = 0x38BD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BD08u;
    // 0x38bd0c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BA60u, 0x38BD08u, 0x38BD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BD10u;
label_38bd10:
    // 0x38bd10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38bd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38bd14:
    // 0x38bd14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38bd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38bd18:
    // 0x38bd18: 0x60f809  jalr        $v1
label_38bd1c:
    if (ctx->pc == 0x38BD1Cu) {
        ctx->pc = 0x38BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BD18u;
        // 0x38bd1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BD20u;
        goto label_38bd20;
    }
    ctx->pc = 0x38BD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38BD20u);
        ctx->pc = 0x38BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BD18u;
        // 0x38bd1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BD18u, 0x38BD20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BD20u;
label_38bd20:
    // 0x38bd20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38bd20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38bd24:
    // 0x38bd24: 0x8f845a58  lw          $a0, 0x5A58($gp)
    ctx->pc = 0x38bd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
label_38bd28:
    // 0x38bd28: 0xc115d5a  jal         func_457568
label_38bd2c:
    if (ctx->pc == 0x38BD2Cu) {
        ctx->pc = 0x38BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BD28u;
        // 0x38bd2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BD30u;
        goto label_38bd30;
    }
    ctx->pc = 0x38BD28u;
    SET_GPR_U32(ctx, 31, 0x38BD30u);
    ctx->pc = 0x38BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BD28u;
    // 0x38bd2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38BD28u, 0x38BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BD30u;
label_38bd30:
    // 0x38bd30: 0xaf905a58  sw          $s0, 0x5A58($gp)
    ctx->pc = 0x38bd30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 16));
label_38bd34:
    // 0x38bd34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38bd34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38bd38:
    // 0x38bd38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38bd38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38bd3c:
    // 0x38bd3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38bd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38bd40:
    // 0x38bd40: 0x3e00008  jr          $ra
label_38bd44:
    if (ctx->pc == 0x38BD44u) {
        ctx->pc = 0x38BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BD40u;
        // 0x38bd44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BD48u;
        goto label_fallthrough_0x38bd40;
    }
    ctx->pc = 0x38BD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BD40u;
        // 0x38bd44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38bd40:
    ctx->pc = 0x38BD48u;
}
