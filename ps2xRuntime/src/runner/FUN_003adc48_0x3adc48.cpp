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

// Function: FUN_003adc48
// Address: 0x3adc48 - 0x3adca8
void FUN_003adc48_0x3adc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003adc48_0x3adc48");
#endif

    switch (ctx->pc) {
        case 0x3adc48u: goto label_3adc48;
        case 0x3adc4cu: goto label_3adc4c;
        case 0x3adc50u: goto label_3adc50;
        case 0x3adc54u: goto label_3adc54;
        case 0x3adc58u: goto label_3adc58;
        case 0x3adc5cu: goto label_3adc5c;
        case 0x3adc60u: goto label_3adc60;
        case 0x3adc64u: goto label_3adc64;
        case 0x3adc68u: goto label_3adc68;
        case 0x3adc6cu: goto label_3adc6c;
        case 0x3adc70u: goto label_3adc70;
        case 0x3adc74u: goto label_3adc74;
        case 0x3adc78u: goto label_3adc78;
        case 0x3adc7cu: goto label_3adc7c;
        case 0x3adc80u: goto label_3adc80;
        case 0x3adc84u: goto label_3adc84;
        case 0x3adc88u: goto label_3adc88;
        case 0x3adc8cu: goto label_3adc8c;
        case 0x3adc90u: goto label_3adc90;
        case 0x3adc94u: goto label_3adc94;
        case 0x3adc98u: goto label_3adc98;
        case 0x3adc9cu: goto label_3adc9c;
        case 0x3adca0u: goto label_3adca0;
        case 0x3adca4u: goto label_3adca4;
        default: break;
    }

    ctx->pc = 0x3adc48u;

label_3adc48:
    // 0x3adc48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3adc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3adc4c:
    // 0x3adc4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3adc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3adc50:
    // 0x3adc50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3adc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3adc54:
    // 0x3adc54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3adc58:
    // 0x3adc58: 0xc0eb5ac  jal         func_3AD6B0
label_3adc5c:
    if (ctx->pc == 0x3ADC5Cu) {
        ctx->pc = 0x3ADC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC58u;
        // 0x3adc5c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADC60u;
        goto label_3adc60;
    }
    ctx->pc = 0x3ADC58u;
    SET_GPR_U32(ctx, 31, 0x3ADC60u);
    ctx->pc = 0x3ADC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADC58u;
    // 0x3adc5c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AD6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD6B0u, 0x3ADC58u, 0x3ADC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADC60u;
label_3adc60:
    // 0x3adc60: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3adc60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3adc64:
    // 0x3adc64: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3adc64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3adc68:
    // 0x3adc68: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3adc68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3adc6c:
    // 0x3adc6c: 0xa0f809  jalr        $a1
label_3adc70:
    if (ctx->pc == 0x3ADC70u) {
        ctx->pc = 0x3ADC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC6Cu;
        // 0x3adc70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADC74u;
        goto label_3adc74;
    }
    ctx->pc = 0x3ADC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3ADC74u);
        ctx->pc = 0x3ADC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC6Cu;
        // 0x3adc70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADC6Cu, 0x3ADC74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ADC74u;
label_3adc74:
    // 0x3adc74: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x3adc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3adc78:
    // 0x3adc78: 0xc0eb4d8  jal         func_3AD360
label_3adc7c:
    if (ctx->pc == 0x3ADC7Cu) {
        ctx->pc = 0x3ADC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC78u;
        // 0x3adc7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADC80u;
        goto label_3adc80;
    }
    ctx->pc = 0x3ADC78u;
    SET_GPR_U32(ctx, 31, 0x3ADC80u);
    ctx->pc = 0x3ADC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADC78u;
    // 0x3adc7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AD360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD360u, 0x3ADC78u, 0x3ADC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADC80u;
label_3adc80:
    // 0x3adc80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3adc80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3adc84:
    // 0x3adc84: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3adc84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3adc88:
    // 0x3adc88: 0xc115d5a  jal         func_457568
label_3adc8c:
    if (ctx->pc == 0x3ADC8Cu) {
        ctx->pc = 0x3ADC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC88u;
        // 0x3adc8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADC90u;
        goto label_3adc90;
    }
    ctx->pc = 0x3ADC88u;
    SET_GPR_U32(ctx, 31, 0x3ADC90u);
    ctx->pc = 0x3ADC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADC88u;
    // 0x3adc8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3ADC88u, 0x3ADC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADC90u;
label_3adc90:
    // 0x3adc90: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x3adc90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_3adc94:
    // 0x3adc94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3adc94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3adc98:
    // 0x3adc98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3adc98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3adc9c:
    // 0x3adc9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3adc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3adca0:
    // 0x3adca0: 0x3e00008  jr          $ra
label_3adca4:
    if (ctx->pc == 0x3ADCA4u) {
        ctx->pc = 0x3ADCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADCA0u;
        // 0x3adca4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADCA8u;
        goto label_fallthrough_0x3adca0;
    }
    ctx->pc = 0x3ADCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADCA0u;
        // 0x3adca4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADCA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3adca0:
    ctx->pc = 0x3ADCA8u;
}
