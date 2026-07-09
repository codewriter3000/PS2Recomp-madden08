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

// Function: sub_007D8C08
// Address: 0x7d8c08 - 0x7d8ca8
void sub_007D8C08_0x7d8c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D8C08_0x7d8c08");
#endif

    switch (ctx->pc) {
        case 0x7d8c08u: goto label_7d8c08;
        case 0x7d8c0cu: goto label_7d8c0c;
        case 0x7d8c10u: goto label_7d8c10;
        case 0x7d8c14u: goto label_7d8c14;
        case 0x7d8c18u: goto label_7d8c18;
        case 0x7d8c1cu: goto label_7d8c1c;
        case 0x7d8c20u: goto label_7d8c20;
        case 0x7d8c24u: goto label_7d8c24;
        case 0x7d8c28u: goto label_7d8c28;
        case 0x7d8c2cu: goto label_7d8c2c;
        case 0x7d8c30u: goto label_7d8c30;
        case 0x7d8c34u: goto label_7d8c34;
        case 0x7d8c38u: goto label_7d8c38;
        case 0x7d8c3cu: goto label_7d8c3c;
        case 0x7d8c40u: goto label_7d8c40;
        case 0x7d8c44u: goto label_7d8c44;
        case 0x7d8c48u: goto label_7d8c48;
        case 0x7d8c4cu: goto label_7d8c4c;
        case 0x7d8c50u: goto label_7d8c50;
        case 0x7d8c54u: goto label_7d8c54;
        case 0x7d8c58u: goto label_7d8c58;
        case 0x7d8c5cu: goto label_7d8c5c;
        case 0x7d8c60u: goto label_7d8c60;
        case 0x7d8c64u: goto label_7d8c64;
        case 0x7d8c68u: goto label_7d8c68;
        case 0x7d8c6cu: goto label_7d8c6c;
        case 0x7d8c70u: goto label_7d8c70;
        case 0x7d8c74u: goto label_7d8c74;
        case 0x7d8c78u: goto label_7d8c78;
        case 0x7d8c7cu: goto label_7d8c7c;
        case 0x7d8c80u: goto label_7d8c80;
        case 0x7d8c84u: goto label_7d8c84;
        case 0x7d8c88u: goto label_7d8c88;
        case 0x7d8c8cu: goto label_7d8c8c;
        case 0x7d8c90u: goto label_7d8c90;
        case 0x7d8c94u: goto label_7d8c94;
        case 0x7d8c98u: goto label_7d8c98;
        case 0x7d8c9cu: goto label_7d8c9c;
        case 0x7d8ca0u: goto label_7d8ca0;
        case 0x7d8ca4u: goto label_7d8ca4;
        default: break;
    }

    ctx->pc = 0x7d8c08u;

label_7d8c08:
    // 0x7d8c08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d8c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7d8c0c:
    // 0x7d8c0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d8c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7d8c10:
    // 0x7d8c10: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
label_7d8c14:
    if (ctx->pc == 0x7D8C14u) {
        ctx->pc = 0x7D8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C10u;
        // 0x7d8c14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8C18u;
        goto label_7d8c18;
    }
    ctx->pc = 0x7D8C10u;
    {
        const bool branch_taken_0x7d8c10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C10u;
        // 0x7d8c14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8c10) {
            ctx->pc = 0x7D8C90u;
            goto label_7d8c90;
        }
    }
    ctx->pc = 0x7D8C18u;
label_7d8c18:
    // 0x7d8c18: 0xc1f802c  jal         func_7E00B0
label_7d8c1c:
    if (ctx->pc == 0x7D8C1Cu) {
        ctx->pc = 0x7D8C20u;
        goto label_7d8c20;
    }
    ctx->pc = 0x7D8C18u;
    SET_GPR_U32(ctx, 31, 0x7D8C20u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D8C18u, 0x7D8C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8C20u;
label_7d8c20:
    // 0x7d8c20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d8c20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d8c24:
    // 0x7d8c24: 0x8f821e14  lw          $v0, 0x1E14($gp)
    ctx->pc = 0x7d8c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7700)));
label_7d8c28:
    // 0x7d8c28: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_7d8c2c:
    if (ctx->pc == 0x7D8C2Cu) {
        ctx->pc = 0x7D8C30u;
        goto label_7d8c30;
    }
    ctx->pc = 0x7D8C28u;
    {
        const bool branch_taken_0x7d8c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d8c28) {
            ctx->pc = 0x7D8C84u;
            goto label_7d8c84;
        }
    }
    ctx->pc = 0x7D8C30u;
label_7d8c30:
    // 0x7d8c30: 0xc1f802c  jal         func_7E00B0
label_7d8c34:
    if (ctx->pc == 0x7D8C34u) {
        ctx->pc = 0x7D8C38u;
        goto label_7d8c38;
    }
    ctx->pc = 0x7D8C30u;
    SET_GPR_U32(ctx, 31, 0x7D8C38u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D8C30u, 0x7D8C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8C38u;
label_7d8c38:
    // 0x7d8c38: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d8c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d8c3c:
    // 0x7d8c3c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d8c40:
    if (ctx->pc == 0x7D8C40u) {
        ctx->pc = 0x7D8C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C3Cu;
        // 0x7d8c40: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8C44u;
        goto label_7d8c44;
    }
    ctx->pc = 0x7D8C3Cu;
    {
        const bool branch_taken_0x7d8c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C3Cu;
        // 0x7d8c40: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8c3c) {
            ctx->pc = 0x7D8C58u;
            goto label_7d8c58;
        }
    }
    ctx->pc = 0x7D8C44u;
label_7d8c44:
    // 0x7d8c44: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d8c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d8c48:
    // 0x7d8c48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d8c4c:
    if (ctx->pc == 0x7D8C4Cu) {
        ctx->pc = 0x7D8C50u;
        goto label_7d8c50;
    }
    ctx->pc = 0x7D8C48u;
    {
        const bool branch_taken_0x7d8c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8c48) {
            ctx->pc = 0x7D8C58u;
            goto label_7d8c58;
        }
    }
    ctx->pc = 0x7D8C50u;
label_7d8c50:
    // 0x7d8c50: 0x60f809  jalr        $v1
label_7d8c54:
    if (ctx->pc == 0x7D8C54u) {
        ctx->pc = 0x7D8C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C50u;
        // 0x7d8c54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8C58u;
        goto label_7d8c58;
    }
    ctx->pc = 0x7D8C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D8C58u);
        ctx->pc = 0x7D8C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C50u;
        // 0x7d8c54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8C50u, 0x7D8C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D8C58u;
label_7d8c58:
    // 0x7d8c58: 0xc1ee066  jal         func_7B8198
label_7d8c5c:
    if (ctx->pc == 0x7D8C5Cu) {
        ctx->pc = 0x7D8C60u;
        goto label_7d8c60;
    }
    ctx->pc = 0x7D8C58u;
    SET_GPR_U32(ctx, 31, 0x7D8C60u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D8C58u, 0x7D8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8C60u;
label_7d8c60:
    // 0x7d8c60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7d8c64:
    if (ctx->pc == 0x7D8C64u) {
        ctx->pc = 0x7D8C68u;
        goto label_7d8c68;
    }
    ctx->pc = 0x7D8C60u;
    {
        const bool branch_taken_0x7d8c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d8c60) {
            ctx->pc = 0x7D8C70u;
            goto label_7d8c70;
        }
    }
    ctx->pc = 0x7D8C68u;
label_7d8c68:
    // 0x7d8c68: 0xc1ee00a  jal         func_7B8028
label_7d8c6c:
    if (ctx->pc == 0x7D8C6Cu) {
        ctx->pc = 0x7D8C70u;
        goto label_7d8c70;
    }
    ctx->pc = 0x7D8C68u;
    SET_GPR_U32(ctx, 31, 0x7D8C70u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x7D8C68u, 0x7D8C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8C70u;
label_7d8c70:
    // 0x7d8c70: 0xc1f82bc  jal         func_7E0AF0
label_7d8c74:
    if (ctx->pc == 0x7D8C74u) {
        ctx->pc = 0x7D8C78u;
        goto label_7d8c78;
    }
    ctx->pc = 0x7D8C70u;
    SET_GPR_U32(ctx, 31, 0x7D8C78u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D8C70u, 0x7D8C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8C78u;
label_7d8c78:
    // 0x7d8c78: 0x8f821e14  lw          $v0, 0x1E14($gp)
    ctx->pc = 0x7d8c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7700)));
label_7d8c7c:
    // 0x7d8c7c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_7d8c80:
    if (ctx->pc == 0x7D8C80u) {
        ctx->pc = 0x7D8C84u;
        goto label_7d8c84;
    }
    ctx->pc = 0x7D8C7Cu;
    {
        const bool branch_taken_0x7d8c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8c7c) {
            ctx->pc = 0x7D8C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d8c30;
        }
    }
    ctx->pc = 0x7D8C84u;
label_7d8c84:
    // 0x7d8c84: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7d8c84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_7d8c88:
    // 0x7d8c88: 0xc1f63fa  jal         func_7D8FE8
label_7d8c8c:
    if (ctx->pc == 0x7D8C8Cu) {
        ctx->pc = 0x7D8C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C88u;
        // 0x7d8c8c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8C90u;
        goto label_7d8c90;
    }
    ctx->pc = 0x7D8C88u;
    SET_GPR_U32(ctx, 31, 0x7D8C90u);
    ctx->pc = 0x7D8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8C88u;
    // 0x7d8c8c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8FE8u, 0x7D8C88u, 0x7D8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8C90u;
label_7d8c90:
    // 0x7d8c90: 0x8f821e14  lw          $v0, 0x1E14($gp)
    ctx->pc = 0x7d8c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7700)));
label_7d8c94:
    // 0x7d8c94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d8c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d8c98:
    // 0x7d8c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d8c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d8c9c:
    // 0x7d8c9c: 0x3e00008  jr          $ra
label_7d8ca0:
    if (ctx->pc == 0x7D8CA0u) {
        ctx->pc = 0x7D8CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C9Cu;
        // 0x7d8ca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8CA4u;
        goto label_7d8ca4;
    }
    ctx->pc = 0x7D8C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C9Cu;
        // 0x7d8ca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8CA4u;
label_7d8ca4:
    // 0x7d8ca4: 0x0  nop
    ctx->pc = 0x7d8ca4u;
    // NOP
}
