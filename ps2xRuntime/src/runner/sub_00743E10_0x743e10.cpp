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

// Function: sub_00743E10
// Address: 0x743e10 - 0x743ea8
void sub_00743E10_0x743e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00743E10_0x743e10");
#endif

    switch (ctx->pc) {
        case 0x743e10u: goto label_743e10;
        case 0x743e14u: goto label_743e14;
        case 0x743e18u: goto label_743e18;
        case 0x743e1cu: goto label_743e1c;
        case 0x743e20u: goto label_743e20;
        case 0x743e24u: goto label_743e24;
        case 0x743e28u: goto label_743e28;
        case 0x743e2cu: goto label_743e2c;
        case 0x743e30u: goto label_743e30;
        case 0x743e34u: goto label_743e34;
        case 0x743e38u: goto label_743e38;
        case 0x743e3cu: goto label_743e3c;
        case 0x743e40u: goto label_743e40;
        case 0x743e44u: goto label_743e44;
        case 0x743e48u: goto label_743e48;
        case 0x743e4cu: goto label_743e4c;
        case 0x743e50u: goto label_743e50;
        case 0x743e54u: goto label_743e54;
        case 0x743e58u: goto label_743e58;
        case 0x743e5cu: goto label_743e5c;
        case 0x743e60u: goto label_743e60;
        case 0x743e64u: goto label_743e64;
        case 0x743e68u: goto label_743e68;
        case 0x743e6cu: goto label_743e6c;
        case 0x743e70u: goto label_743e70;
        case 0x743e74u: goto label_743e74;
        case 0x743e78u: goto label_743e78;
        case 0x743e7cu: goto label_743e7c;
        case 0x743e80u: goto label_743e80;
        case 0x743e84u: goto label_743e84;
        case 0x743e88u: goto label_743e88;
        case 0x743e8cu: goto label_743e8c;
        case 0x743e90u: goto label_743e90;
        case 0x743e94u: goto label_743e94;
        case 0x743e98u: goto label_743e98;
        case 0x743e9cu: goto label_743e9c;
        case 0x743ea0u: goto label_743ea0;
        case 0x743ea4u: goto label_743ea4;
        default: break;
    }

    ctx->pc = 0x743e10u;

label_743e10:
    // 0x743e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x743e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_743e14:
    // 0x743e14: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x743e14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_743e18:
    // 0x743e18: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x743e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_743e1c:
    // 0x743e1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x743e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_743e20:
    // 0x743e20: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x743e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_743e24:
    // 0x743e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_743e28:
    // 0x743e28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x743e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_743e2c:
    // 0x743e2c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x743e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_743e30:
    // 0x743e30: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x743e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_743e34:
    // 0x743e34: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x743e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_743e38:
    // 0x743e38: 0x40f809  jalr        $v0
label_743e3c:
    if (ctx->pc == 0x743E3Cu) {
        ctx->pc = 0x743E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E38u;
        // 0x743e3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743E40u;
        goto label_743e40;
    }
    ctx->pc = 0x743E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x743E40u);
        ctx->pc = 0x743E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E38u;
        // 0x743e3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743E38u, 0x743E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x743E40u;
label_743e40:
    // 0x743e40: 0xae020100  sw          $v0, 0x100($s0)
    ctx->pc = 0x743e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
label_743e44:
    // 0x743e44: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x743e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_743e48:
    // 0x743e48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x743e48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_743e4c:
    // 0x743e4c: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x743e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_743e50:
    // 0x743e50: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x743e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_743e54:
    // 0x743e54: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x743e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_743e58:
    // 0x743e58: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x743e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_743e5c:
    // 0x743e5c: 0x40f809  jalr        $v0
label_743e60:
    if (ctx->pc == 0x743E60u) {
        ctx->pc = 0x743E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E5Cu;
        // 0x743e60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743E64u;
        goto label_743e64;
    }
    ctx->pc = 0x743E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x743E64u);
        ctx->pc = 0x743E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E5Cu;
        // 0x743e60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743E5Cu, 0x743E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x743E64u;
label_743e64:
    // 0x743e64: 0xae020104  sw          $v0, 0x104($s0)
    ctx->pc = 0x743e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 2));
label_743e68:
    // 0x743e68: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x743e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_743e6c:
    // 0x743e6c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x743e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_743e70:
    // 0x743e70: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x743e70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_743e74:
    // 0x743e74: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x743e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_743e78:
    // 0x743e78: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x743e78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_743e7c:
    // 0x743e7c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x743e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_743e80:
    // 0x743e80: 0x40f809  jalr        $v0
label_743e84:
    if (ctx->pc == 0x743E84u) {
        ctx->pc = 0x743E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E80u;
        // 0x743e84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743E88u;
        goto label_743e88;
    }
    ctx->pc = 0x743E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x743E88u);
        ctx->pc = 0x743E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E80u;
        // 0x743e84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743E80u, 0x743E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x743E88u;
label_743e88:
    // 0x743e88: 0xc0f484c  jal         func_3D2130
label_743e8c:
    if (ctx->pc == 0x743E8Cu) {
        ctx->pc = 0x743E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E88u;
        // 0x743e8c: 0xae020108  sw          $v0, 0x108($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743E90u;
        goto label_743e90;
    }
    ctx->pc = 0x743E88u;
    SET_GPR_U32(ctx, 31, 0x743E90u);
    ctx->pc = 0x743E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743E88u;
    // 0x743e8c: 0xae020108  sw          $v0, 0x108($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x743E88u, 0x743E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743E90u;
label_743e90:
    // 0x743e90: 0xae02010c  sw          $v0, 0x10C($s0)
    ctx->pc = 0x743e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 2));
label_743e94:
    // 0x743e94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x743e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_743e98:
    // 0x743e98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_743e9c:
    // 0x743e9c: 0x3e00008  jr          $ra
label_743ea0:
    if (ctx->pc == 0x743EA0u) {
        ctx->pc = 0x743EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E9Cu;
        // 0x743ea0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743EA4u;
        goto label_743ea4;
    }
    ctx->pc = 0x743E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E9Cu;
        // 0x743ea0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743EA4u;
label_743ea4:
    // 0x743ea4: 0x0  nop
    ctx->pc = 0x743ea4u;
    // NOP
}
