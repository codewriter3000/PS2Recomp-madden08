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

// Function: FUN_0035bee0
// Address: 0x35bee0 - 0x35bf50
void FUN_0035bee0_0x35bee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035bee0_0x35bee0");
#endif

    switch (ctx->pc) {
        case 0x35bee0u: goto label_35bee0;
        case 0x35bee4u: goto label_35bee4;
        case 0x35bee8u: goto label_35bee8;
        case 0x35beecu: goto label_35beec;
        case 0x35bef0u: goto label_35bef0;
        case 0x35bef4u: goto label_35bef4;
        case 0x35bef8u: goto label_35bef8;
        case 0x35befcu: goto label_35befc;
        case 0x35bf00u: goto label_35bf00;
        case 0x35bf04u: goto label_35bf04;
        case 0x35bf08u: goto label_35bf08;
        case 0x35bf0cu: goto label_35bf0c;
        case 0x35bf10u: goto label_35bf10;
        case 0x35bf14u: goto label_35bf14;
        case 0x35bf18u: goto label_35bf18;
        case 0x35bf1cu: goto label_35bf1c;
        case 0x35bf20u: goto label_35bf20;
        case 0x35bf24u: goto label_35bf24;
        case 0x35bf28u: goto label_35bf28;
        case 0x35bf2cu: goto label_35bf2c;
        case 0x35bf30u: goto label_35bf30;
        case 0x35bf34u: goto label_35bf34;
        case 0x35bf38u: goto label_35bf38;
        case 0x35bf3cu: goto label_35bf3c;
        case 0x35bf40u: goto label_35bf40;
        case 0x35bf44u: goto label_35bf44;
        case 0x35bf48u: goto label_35bf48;
        case 0x35bf4cu: goto label_35bf4c;
        default: break;
    }

    ctx->pc = 0x35bee0u;

label_35bee0:
    // 0x35bee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35bee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35bee4:
    // 0x35bee4: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x35bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35bee8:
    // 0x35bee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35bee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35beec:
    // 0x35beec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35beecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35bef0:
    // 0x35bef0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35bef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bef4:
    // 0x35bef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bef8:
    // 0x35bef8: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x35bef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35befc:
    // 0x35befc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x35befcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_35bf00:
    // 0x35bf00: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x35bf00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_35bf04:
    // 0x35bf04: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35bf08:
    // 0x35bf08: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x35bf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_35bf0c:
    // 0x35bf0c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x35bf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_35bf10:
    // 0x35bf10: 0x40f809  jalr        $v0
label_35bf14:
    if (ctx->pc == 0x35BF14u) {
        ctx->pc = 0x35BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF10u;
        // 0x35bf14: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF18u;
        goto label_35bf18;
    }
    ctx->pc = 0x35BF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BF18u);
        ctx->pc = 0x35BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF10u;
        // 0x35bf14: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BF10u, 0x35BF18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BF18u;
label_35bf18:
    // 0x35bf18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bf1c:
    // 0x35bf1c: 0xc0fa7a4  jal         func_3E9E90
label_35bf20:
    if (ctx->pc == 0x35BF20u) {
        ctx->pc = 0x35BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF1Cu;
        // 0x35bf20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF24u;
        goto label_35bf24;
    }
    ctx->pc = 0x35BF1Cu;
    SET_GPR_U32(ctx, 31, 0x35BF24u);
    ctx->pc = 0x35BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BF1Cu;
    // 0x35bf20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x35BF1Cu, 0x35BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BF24u;
label_35bf24:
    // 0x35bf24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35bf28:
    if (ctx->pc == 0x35BF28u) {
        ctx->pc = 0x35BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF24u;
        // 0x35bf28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF2Cu;
        goto label_35bf2c;
    }
    ctx->pc = 0x35BF24u;
    {
        const bool branch_taken_0x35bf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF24u;
        // 0x35bf28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bf24) {
            ctx->pc = 0x35BF38u;
            goto label_35bf38;
        }
    }
    ctx->pc = 0x35BF2Cu;
label_35bf2c:
    // 0x35bf2c: 0xc0fa5e8  jal         func_3E97A0
label_35bf30:
    if (ctx->pc == 0x35BF30u) {
        ctx->pc = 0x35BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF2Cu;
        // 0x35bf30: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF34u;
        goto label_35bf34;
    }
    ctx->pc = 0x35BF2Cu;
    SET_GPR_U32(ctx, 31, 0x35BF34u);
    ctx->pc = 0x35BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BF2Cu;
    // 0x35bf30: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BF2Cu, 0x35BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BF34u;
label_35bf34:
    // 0x35bf34: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x35bf34u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_35bf38:
    // 0x35bf38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35bf38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35bf3c:
    // 0x35bf3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35bf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35bf40:
    // 0x35bf40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35bf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35bf44:
    // 0x35bf44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bf48:
    // 0x35bf48: 0x3e00008  jr          $ra
label_35bf4c:
    if (ctx->pc == 0x35BF4Cu) {
        ctx->pc = 0x35BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF48u;
        // 0x35bf4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF50u;
        goto label_fallthrough_0x35bf48;
    }
    ctx->pc = 0x35BF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF48u;
        // 0x35bf4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35bf48:
    ctx->pc = 0x35BF50u;
}
