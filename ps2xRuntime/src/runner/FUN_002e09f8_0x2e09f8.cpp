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

// Function: FUN_002e09f8
// Address: 0x2e09f8 - 0x2e0a90
void FUN_002e09f8_0x2e09f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e09f8_0x2e09f8");
#endif

    switch (ctx->pc) {
        case 0x2e09f8u: goto label_2e09f8;
        case 0x2e09fcu: goto label_2e09fc;
        case 0x2e0a00u: goto label_2e0a00;
        case 0x2e0a04u: goto label_2e0a04;
        case 0x2e0a08u: goto label_2e0a08;
        case 0x2e0a0cu: goto label_2e0a0c;
        case 0x2e0a10u: goto label_2e0a10;
        case 0x2e0a14u: goto label_2e0a14;
        case 0x2e0a18u: goto label_2e0a18;
        case 0x2e0a1cu: goto label_2e0a1c;
        case 0x2e0a20u: goto label_2e0a20;
        case 0x2e0a24u: goto label_2e0a24;
        case 0x2e0a28u: goto label_2e0a28;
        case 0x2e0a2cu: goto label_2e0a2c;
        case 0x2e0a30u: goto label_2e0a30;
        case 0x2e0a34u: goto label_2e0a34;
        case 0x2e0a38u: goto label_2e0a38;
        case 0x2e0a3cu: goto label_2e0a3c;
        case 0x2e0a40u: goto label_2e0a40;
        case 0x2e0a44u: goto label_2e0a44;
        case 0x2e0a48u: goto label_2e0a48;
        case 0x2e0a4cu: goto label_2e0a4c;
        case 0x2e0a50u: goto label_2e0a50;
        case 0x2e0a54u: goto label_2e0a54;
        case 0x2e0a58u: goto label_2e0a58;
        case 0x2e0a5cu: goto label_2e0a5c;
        case 0x2e0a60u: goto label_2e0a60;
        case 0x2e0a64u: goto label_2e0a64;
        case 0x2e0a68u: goto label_2e0a68;
        case 0x2e0a6cu: goto label_2e0a6c;
        case 0x2e0a70u: goto label_2e0a70;
        case 0x2e0a74u: goto label_2e0a74;
        case 0x2e0a78u: goto label_2e0a78;
        case 0x2e0a7cu: goto label_2e0a7c;
        case 0x2e0a80u: goto label_2e0a80;
        case 0x2e0a84u: goto label_2e0a84;
        case 0x2e0a88u: goto label_2e0a88;
        case 0x2e0a8cu: goto label_2e0a8c;
        default: break;
    }

    ctx->pc = 0x2e09f8u;

label_2e09f8:
    // 0x2e09f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e09f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2e09fc:
    // 0x2e09fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2e09fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2e0a00:
    // 0x2e0a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e0a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2e0a04:
    // 0x2e0a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e0a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0a08:
    // 0x2e0a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e0a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e0a0c:
    // 0x2e0a0c: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x2e0a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0a10:
    // 0x2e0a10: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x2e0a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2e0a14:
    // 0x2e0a14: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x2e0a14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2e0a18:
    // 0x2e0a18: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_2e0a1c:
    if (ctx->pc == 0x2E0A1Cu) {
        ctx->pc = 0x2E0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A18u;
        // 0x2e0a1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A20u;
        goto label_2e0a20;
    }
    ctx->pc = 0x2E0A18u;
    {
        const bool branch_taken_0x2e0a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A18u;
        // 0x2e0a1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0a18) {
            ctx->pc = 0x2E0A58u;
            goto label_2e0a58;
        }
    }
    ctx->pc = 0x2E0A20u;
label_2e0a20:
    // 0x2e0a20: 0x1a20000c  blez        $s1, . + 4 + (0xC << 2)
label_2e0a24:
    if (ctx->pc == 0x2E0A24u) {
        ctx->pc = 0x2E0A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A20u;
        // 0x2e0a24: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A28u;
        goto label_2e0a28;
    }
    ctx->pc = 0x2E0A20u;
    {
        const bool branch_taken_0x2e0a20 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2E0A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A20u;
        // 0x2e0a24: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0a20) {
            ctx->pc = 0x2E0A54u;
            goto label_2e0a54;
        }
    }
    ctx->pc = 0x2E0A28u;
label_2e0a28:
    // 0x2e0a28: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0a2c:
    // 0x2e0a2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0a30:
    // 0x2e0a30: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e0a30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0a34:
    // 0x2e0a34: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0a38:
    // 0x2e0a38: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0a38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0a3c:
    // 0x2e0a3c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0a40:
    // 0x2e0a40: 0xa0f809  jalr        $a1
label_2e0a44:
    if (ctx->pc == 0x2E0A44u) {
        ctx->pc = 0x2E0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A40u;
        // 0x2e0a44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A48u;
        goto label_2e0a48;
    }
    ctx->pc = 0x2E0A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0A48u);
        ctx->pc = 0x2E0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A40u;
        // 0x2e0a44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0A40u, 0x2E0A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0A48u;
label_2e0a48:
    // 0x2e0a48: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0a4c:
    // 0x2e0a4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0a50:
    // 0x2e0a50: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e0a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e0a54:
    // 0x2e0a54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e0a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0a58:
    // 0x2e0a58: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_2e0a5c:
    if (ctx->pc == 0x2E0A5Cu) {
        ctx->pc = 0x2E0A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A58u;
        // 0x2e0a5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A60u;
        goto label_2e0a60;
    }
    ctx->pc = 0x2E0A58u;
    {
        const bool branch_taken_0x2e0a58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E0A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A58u;
        // 0x2e0a5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0a58) {
            ctx->pc = 0x2E0A80u;
            goto label_2e0a80;
        }
    }
    ctx->pc = 0x2E0A60u;
label_2e0a60:
    // 0x2e0a60: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0a64:
    // 0x2e0a64: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2e0a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0a68:
    // 0x2e0a68: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2e0a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2e0a6c:
    // 0x2e0a6c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_2e0a70:
    if (ctx->pc == 0x2E0A70u) {
        ctx->pc = 0x2E0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A6Cu;
        // 0x2e0a70: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A74u;
        goto label_2e0a74;
    }
    ctx->pc = 0x2E0A6Cu;
    {
        const bool branch_taken_0x2e0a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A6Cu;
        // 0x2e0a70: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0a6c) {
            ctx->pc = 0x2E0A84u;
            goto label_2e0a84;
        }
    }
    ctx->pc = 0x2E0A74u;
label_2e0a74:
    // 0x2e0a74: 0xc0c7b1e  jal         func_31EC78
label_2e0a78:
    if (ctx->pc == 0x2E0A78u) {
        ctx->pc = 0x2E0A7Cu;
        goto label_2e0a7c;
    }
    ctx->pc = 0x2E0A74u;
    SET_GPR_U32(ctx, 31, 0x2E0A7Cu);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2E0A74u, 0x2E0A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0A7Cu;
label_2e0a7c:
    // 0x2e0a7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2e0a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0a80:
    // 0x2e0a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e0a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0a84:
    // 0x2e0a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e0a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0a88:
    // 0x2e0a88: 0x3e00008  jr          $ra
label_2e0a8c:
    if (ctx->pc == 0x2E0A8Cu) {
        ctx->pc = 0x2E0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A88u;
        // 0x2e0a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A90u;
        goto label_fallthrough_0x2e0a88;
    }
    ctx->pc = 0x2E0A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A88u;
        // 0x2e0a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e0a88:
    ctx->pc = 0x2E0A90u;
}
