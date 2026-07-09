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

// Function: sub_00386E18
// Address: 0x386e18 - 0x386e98
void sub_00386E18_0x386e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00386E18_0x386e18");
#endif

    switch (ctx->pc) {
        case 0x386e18u: goto label_386e18;
        case 0x386e1cu: goto label_386e1c;
        case 0x386e20u: goto label_386e20;
        case 0x386e24u: goto label_386e24;
        case 0x386e28u: goto label_386e28;
        case 0x386e2cu: goto label_386e2c;
        case 0x386e30u: goto label_386e30;
        case 0x386e34u: goto label_386e34;
        case 0x386e38u: goto label_386e38;
        case 0x386e3cu: goto label_386e3c;
        case 0x386e40u: goto label_386e40;
        case 0x386e44u: goto label_386e44;
        case 0x386e48u: goto label_386e48;
        case 0x386e4cu: goto label_386e4c;
        case 0x386e50u: goto label_386e50;
        case 0x386e54u: goto label_386e54;
        case 0x386e58u: goto label_386e58;
        case 0x386e5cu: goto label_386e5c;
        case 0x386e60u: goto label_386e60;
        case 0x386e64u: goto label_386e64;
        case 0x386e68u: goto label_386e68;
        case 0x386e6cu: goto label_386e6c;
        case 0x386e70u: goto label_386e70;
        case 0x386e74u: goto label_386e74;
        case 0x386e78u: goto label_386e78;
        case 0x386e7cu: goto label_386e7c;
        case 0x386e80u: goto label_386e80;
        case 0x386e84u: goto label_386e84;
        case 0x386e88u: goto label_386e88;
        case 0x386e8cu: goto label_386e8c;
        case 0x386e90u: goto label_386e90;
        case 0x386e94u: goto label_386e94;
        default: break;
    }

    ctx->pc = 0x386e18u;

label_386e18:
    // 0x386e18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x386e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_386e1c:
    // 0x386e1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x386e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_386e20:
    // 0x386e20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x386e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_386e24:
    // 0x386e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386e28:
    // 0x386e28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x386e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_386e2c:
    // 0x386e2c: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x386e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_386e30:
    // 0x386e30: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x386e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386e34:
    // 0x386e34: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x386e34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_386e38:
    // 0x386e38: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x386e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_386e3c:
    // 0x386e3c: 0x40f809  jalr        $v0
label_386e40:
    if (ctx->pc == 0x386E40u) {
        ctx->pc = 0x386E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E3Cu;
        // 0x386e40: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386E44u;
        goto label_386e44;
    }
    ctx->pc = 0x386E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386E44u);
        ctx->pc = 0x386E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E3Cu;
        // 0x386e40: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386E3Cu, 0x386E44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386E44u;
label_386e44:
    // 0x386e44: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x386e44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_386e48:
    // 0x386e48: 0xc116efa  jal         func_45BBE8
label_386e4c:
    if (ctx->pc == 0x386E4Cu) {
        ctx->pc = 0x386E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E48u;
        // 0x386e4c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386E50u;
        goto label_386e50;
    }
    ctx->pc = 0x386E48u;
    SET_GPR_U32(ctx, 31, 0x386E50u);
    ctx->pc = 0x386E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386E48u;
    // 0x386e4c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x386E48u, 0x386E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386E50u;
label_386e50:
    // 0x386e50: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x386e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_386e54:
    // 0x386e54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x386e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_386e58:
    // 0x386e58: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x386e58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_386e5c:
    // 0x386e5c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x386e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_386e60:
    // 0x386e60: 0xc0f809  jalr        $a2
label_386e64:
    if (ctx->pc == 0x386E64u) {
        ctx->pc = 0x386E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E60u;
        // 0x386e64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386E68u;
        goto label_386e68;
    }
    ctx->pc = 0x386E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x386E68u);
        ctx->pc = 0x386E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E60u;
        // 0x386e64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386E60u, 0x386E68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386E68u;
label_386e68:
    // 0x386e68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x386e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386e6c:
    // 0x386e6c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x386e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_386e70:
    // 0x386e70: 0xc115d5a  jal         func_457568
label_386e74:
    if (ctx->pc == 0x386E74u) {
        ctx->pc = 0x386E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E70u;
        // 0x386e74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386E78u;
        goto label_386e78;
    }
    ctx->pc = 0x386E70u;
    SET_GPR_U32(ctx, 31, 0x386E78u);
    ctx->pc = 0x386E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386E70u;
    // 0x386e74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x386E70u, 0x386E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386E78u;
label_386e78:
    // 0x386e78: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x386e78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_386e7c:
    // 0x386e7c: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x386e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_386e80:
    // 0x386e80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x386e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386e84:
    // 0x386e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x386e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386e88:
    // 0x386e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386e8c:
    // 0x386e8c: 0x3e00008  jr          $ra
label_386e90:
    if (ctx->pc == 0x386E90u) {
        ctx->pc = 0x386E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E8Cu;
        // 0x386e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386E94u;
        goto label_386e94;
    }
    ctx->pc = 0x386E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E8Cu;
        // 0x386e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386E94u;
label_386e94:
    // 0x386e94: 0x0  nop
    ctx->pc = 0x386e94u;
    // NOP
}
