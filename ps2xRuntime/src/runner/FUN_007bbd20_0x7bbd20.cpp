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

// Function: FUN_007bbd20
// Address: 0x7bbd20 - 0x7bbd90
void FUN_007bbd20_0x7bbd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bbd20_0x7bbd20");
#endif

    switch (ctx->pc) {
        case 0x7bbd20u: goto label_7bbd20;
        case 0x7bbd24u: goto label_7bbd24;
        case 0x7bbd28u: goto label_7bbd28;
        case 0x7bbd2cu: goto label_7bbd2c;
        case 0x7bbd30u: goto label_7bbd30;
        case 0x7bbd34u: goto label_7bbd34;
        case 0x7bbd38u: goto label_7bbd38;
        case 0x7bbd3cu: goto label_7bbd3c;
        case 0x7bbd40u: goto label_7bbd40;
        case 0x7bbd44u: goto label_7bbd44;
        case 0x7bbd48u: goto label_7bbd48;
        case 0x7bbd4cu: goto label_7bbd4c;
        case 0x7bbd50u: goto label_7bbd50;
        case 0x7bbd54u: goto label_7bbd54;
        case 0x7bbd58u: goto label_7bbd58;
        case 0x7bbd5cu: goto label_7bbd5c;
        case 0x7bbd60u: goto label_7bbd60;
        case 0x7bbd64u: goto label_7bbd64;
        case 0x7bbd68u: goto label_7bbd68;
        case 0x7bbd6cu: goto label_7bbd6c;
        case 0x7bbd70u: goto label_7bbd70;
        case 0x7bbd74u: goto label_7bbd74;
        case 0x7bbd78u: goto label_7bbd78;
        case 0x7bbd7cu: goto label_7bbd7c;
        case 0x7bbd80u: goto label_7bbd80;
        case 0x7bbd84u: goto label_7bbd84;
        case 0x7bbd88u: goto label_7bbd88;
        case 0x7bbd8cu: goto label_7bbd8c;
        default: break;
    }

    ctx->pc = 0x7bbd20u;

label_7bbd20:
    // 0x7bbd20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bbd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7bbd24:
    // 0x7bbd24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bbd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7bbd28:
    // 0x7bbd28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bbd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7bbd2c:
    // 0x7bbd2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bbd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bbd30:
    // 0x7bbd30: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x7bbd30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_7bbd34:
    // 0x7bbd34: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_7bbd38:
    if (ctx->pc == 0x7BBD38u) {
        ctx->pc = 0x7BBD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD34u;
        // 0x7bbd38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBD3Cu;
        goto label_7bbd3c;
    }
    ctx->pc = 0x7BBD34u;
    {
        const bool branch_taken_0x7bbd34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD34u;
        // 0x7bbd38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbd34) {
            ctx->pc = 0x7BBD54u;
            goto label_7bbd54;
        }
    }
    ctx->pc = 0x7BBD3Cu;
label_7bbd3c:
    // 0x7bbd3c: 0xc1eefae  jal         func_7BBEB8
label_7bbd40:
    if (ctx->pc == 0x7BBD40u) {
        ctx->pc = 0x7BBD44u;
        goto label_7bbd44;
    }
    ctx->pc = 0x7BBD3Cu;
    SET_GPR_U32(ctx, 31, 0x7BBD44u);
    ctx->pc = 0x7BBEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEB8u, 0x7BBD3Cu, 0x7BBD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBD44u;
label_7bbd44:
    // 0x7bbd44: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7bbd44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_7bbd48:
    // 0x7bbd48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7bbd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7bbd4c:
    // 0x7bbd4c: 0xc1f1f04  jal         func_7C7C10
label_7bbd50:
    if (ctx->pc == 0x7BBD50u) {
        ctx->pc = 0x7BBD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD4Cu;
        // 0x7bbd50: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBD54u;
        goto label_7bbd54;
    }
    ctx->pc = 0x7BBD4Cu;
    SET_GPR_U32(ctx, 31, 0x7BBD54u);
    ctx->pc = 0x7BBD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBD4Cu;
    // 0x7bbd50: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x7BBD4Cu, 0x7BBD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBD54u;
label_7bbd54:
    // 0x7bbd54: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x7bbd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7bbd58:
    // 0x7bbd58: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x7bbd58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_7bbd5c:
    // 0x7bbd5c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x7bbd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_7bbd60:
    // 0x7bbd60: 0x60f809  jalr        $v1
label_7bbd64:
    if (ctx->pc == 0x7BBD64u) {
        ctx->pc = 0x7BBD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD60u;
        // 0x7bbd64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBD68u;
        goto label_7bbd68;
    }
    ctx->pc = 0x7BBD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BBD68u);
        ctx->pc = 0x7BBD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD60u;
        // 0x7bbd64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBD60u, 0x7BBD68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BBD68u;
label_7bbd68:
    // 0x7bbd68: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_7bbd6c:
    if (ctx->pc == 0x7BBD6Cu) {
        ctx->pc = 0x7BBD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD68u;
        // 0x7bbd6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBD70u;
        goto label_7bbd70;
    }
    ctx->pc = 0x7BBD68u;
    {
        const bool branch_taken_0x7bbd68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD68u;
        // 0x7bbd6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbd68) {
            ctx->pc = 0x7BBD7Cu;
            goto label_7bbd7c;
        }
    }
    ctx->pc = 0x7BBD70u;
label_7bbd70:
    // 0x7bbd70: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7bbd70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_7bbd74:
    // 0x7bbd74: 0xc1f1f04  jal         func_7C7C10
label_7bbd78:
    if (ctx->pc == 0x7BBD78u) {
        ctx->pc = 0x7BBD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD74u;
        // 0x7bbd78: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBD7Cu;
        goto label_7bbd7c;
    }
    ctx->pc = 0x7BBD74u;
    SET_GPR_U32(ctx, 31, 0x7BBD7Cu);
    ctx->pc = 0x7BBD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBD74u;
    // 0x7bbd78: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x7BBD74u, 0x7BBD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBD7Cu;
label_7bbd7c:
    // 0x7bbd7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bbd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7bbd80:
    // 0x7bbd80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bbd80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7bbd84:
    // 0x7bbd84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbd84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bbd88:
    // 0x7bbd88: 0x3e00008  jr          $ra
label_7bbd8c:
    if (ctx->pc == 0x7BBD8Cu) {
        ctx->pc = 0x7BBD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD88u;
        // 0x7bbd8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBD90u;
        goto label_fallthrough_0x7bbd88;
    }
    ctx->pc = 0x7BBD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBD88u;
        // 0x7bbd8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7bbd88:
    ctx->pc = 0x7BBD90u;
}
