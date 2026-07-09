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

// Function: sub_001DAC20
// Address: 0x1dac20 - 0x1dac78
void sub_001DAC20_0x1dac20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAC20_0x1dac20");
#endif

    switch (ctx->pc) {
        case 0x1dac20u: goto label_1dac20;
        case 0x1dac24u: goto label_1dac24;
        case 0x1dac28u: goto label_1dac28;
        case 0x1dac2cu: goto label_1dac2c;
        case 0x1dac30u: goto label_1dac30;
        case 0x1dac34u: goto label_1dac34;
        case 0x1dac38u: goto label_1dac38;
        case 0x1dac3cu: goto label_1dac3c;
        case 0x1dac40u: goto label_1dac40;
        case 0x1dac44u: goto label_1dac44;
        case 0x1dac48u: goto label_1dac48;
        case 0x1dac4cu: goto label_1dac4c;
        case 0x1dac50u: goto label_1dac50;
        case 0x1dac54u: goto label_1dac54;
        case 0x1dac58u: goto label_1dac58;
        case 0x1dac5cu: goto label_1dac5c;
        case 0x1dac60u: goto label_1dac60;
        case 0x1dac64u: goto label_1dac64;
        case 0x1dac68u: goto label_1dac68;
        case 0x1dac6cu: goto label_1dac6c;
        case 0x1dac70u: goto label_1dac70;
        case 0x1dac74u: goto label_1dac74;
        default: break;
    }

    ctx->pc = 0x1dac20u;

label_1dac20:
    // 0x1dac20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dac20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1dac24:
    // 0x1dac24: 0x8f83d804  lw          $v1, -0x27FC($gp)
    ctx->pc = 0x1dac24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957060)));
label_1dac28:
    // 0x1dac28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1dac28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1dac2c:
    // 0x1dac2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dac2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dac30:
    // 0x1dac30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dac30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1dac34:
    // 0x1dac34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dac34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1dac38:
    // 0x1dac38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dac38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1dac3c:
    // 0x1dac3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1dac40:
    if (ctx->pc == 0x1DAC40u) {
        ctx->pc = 0x1DAC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC3Cu;
        // 0x1dac40: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAC44u;
        goto label_1dac44;
    }
    ctx->pc = 0x1DAC3Cu;
    {
        const bool branch_taken_0x1dac3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC3Cu;
        // 0x1dac40: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dac3c) {
            ctx->pc = 0x1DAC4Cu;
            goto label_1dac4c;
        }
    }
    ctx->pc = 0x1DAC44u;
label_1dac44:
    // 0x1dac44: 0x60f809  jalr        $v1
label_1dac48:
    if (ctx->pc == 0x1DAC48u) {
        ctx->pc = 0x1DAC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC44u;
        // 0x1dac48: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAC4Cu;
        goto label_1dac4c;
    }
    ctx->pc = 0x1DAC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1DAC4Cu);
        ctx->pc = 0x1DAC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC44u;
        // 0x1dac48: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAC44u, 0x1DAC4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DAC4Cu;
label_1dac4c:
    // 0x1dac4c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1dac50:
    if (ctx->pc == 0x1DAC50u) {
        ctx->pc = 0x1DAC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC4Cu;
        // 0x1dac50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAC54u;
        goto label_1dac54;
    }
    ctx->pc = 0x1DAC4Cu;
    {
        const bool branch_taken_0x1dac4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dac4c) {
            ctx->pc = 0x1DAC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAC4Cu;
            // 0x1dac50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAC64u;
            goto label_1dac64;
        }
    }
    ctx->pc = 0x1DAC54u;
label_1dac54:
    // 0x1dac54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dac54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dac58:
    // 0x1dac58: 0xc0769f8  jal         func_1DA7E0
label_1dac5c:
    if (ctx->pc == 0x1DAC5Cu) {
        ctx->pc = 0x1DAC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC58u;
        // 0x1dac5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAC60u;
        goto label_1dac60;
    }
    ctx->pc = 0x1DAC58u;
    SET_GPR_U32(ctx, 31, 0x1DAC60u);
    ctx->pc = 0x1DAC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC58u;
    // 0x1dac5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA7E0u, 0x1DAC58u, 0x1DAC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC60u;
label_1dac60:
    // 0x1dac60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1dac60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1dac64:
    // 0x1dac64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dac64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1dac68:
    // 0x1dac68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dac68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1dac6c:
    // 0x1dac6c: 0x3e00008  jr          $ra
label_1dac70:
    if (ctx->pc == 0x1DAC70u) {
        ctx->pc = 0x1DAC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC6Cu;
        // 0x1dac70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAC74u;
        goto label_1dac74;
    }
    ctx->pc = 0x1DAC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC6Cu;
        // 0x1dac70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAC74u;
label_1dac74:
    // 0x1dac74: 0x0  nop
    ctx->pc = 0x1dac74u;
    // NOP
}
