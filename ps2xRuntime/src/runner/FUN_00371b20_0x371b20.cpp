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

// Function: FUN_00371b20
// Address: 0x371b20 - 0x371b8c
void FUN_00371b20_0x371b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371b20_0x371b20");
#endif

    switch (ctx->pc) {
        case 0x371b20u: goto label_371b20;
        case 0x371b24u: goto label_371b24;
        case 0x371b28u: goto label_371b28;
        case 0x371b2cu: goto label_371b2c;
        case 0x371b30u: goto label_371b30;
        case 0x371b34u: goto label_371b34;
        case 0x371b38u: goto label_371b38;
        case 0x371b3cu: goto label_371b3c;
        case 0x371b40u: goto label_371b40;
        case 0x371b44u: goto label_371b44;
        case 0x371b48u: goto label_371b48;
        case 0x371b4cu: goto label_371b4c;
        case 0x371b50u: goto label_371b50;
        case 0x371b54u: goto label_371b54;
        case 0x371b58u: goto label_371b58;
        case 0x371b5cu: goto label_371b5c;
        case 0x371b60u: goto label_371b60;
        case 0x371b64u: goto label_371b64;
        case 0x371b68u: goto label_371b68;
        case 0x371b6cu: goto label_371b6c;
        case 0x371b70u: goto label_371b70;
        case 0x371b74u: goto label_371b74;
        case 0x371b78u: goto label_371b78;
        case 0x371b7cu: goto label_371b7c;
        case 0x371b80u: goto label_371b80;
        case 0x371b84u: goto label_371b84;
        case 0x371b88u: goto label_371b88;
        default: break;
    }

    ctx->pc = 0x371b20u;

label_371b20:
    // 0x371b20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x371b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_371b24:
    // 0x371b24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x371b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_371b28:
    // 0x371b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x371b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_371b2c:
    // 0x371b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x371b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371b30:
    // 0x371b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371b34:
    // 0x371b34: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x371b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_371b38:
    // 0x371b38: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x371b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_371b3c:
    // 0x371b3c: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x371b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_371b40:
    // 0x371b40: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x371b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_371b44:
    // 0x371b44: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_371b48:
    if (ctx->pc == 0x371B48u) {
        ctx->pc = 0x371B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B44u;
        // 0x371b48: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B4Cu;
        goto label_371b4c;
    }
    ctx->pc = 0x371B44u;
    {
        const bool branch_taken_0x371b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x371B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B44u;
        // 0x371b48: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371b44) {
            ctx->pc = 0x371B6Cu;
            goto label_371b6c;
        }
    }
    ctx->pc = 0x371B4Cu;
label_371b4c:
    // 0x371b4c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371b50:
    // 0x371b50: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_371b54:
    if (ctx->pc == 0x371B54u) {
        ctx->pc = 0x371B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B50u;
        // 0x371b54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B58u;
        goto label_371b58;
    }
    ctx->pc = 0x371B50u;
    {
        const bool branch_taken_0x371b50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x371B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B50u;
        // 0x371b54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371b50) {
            ctx->pc = 0x371B6Cu;
            goto label_371b6c;
        }
    }
    ctx->pc = 0x371B58u;
label_371b58:
    // 0x371b58: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371b5c:
    // 0x371b5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371b5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371b60:
    // 0x371b60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371b64:
    // 0x371b64: 0x60f809  jalr        $v1
label_371b68:
    if (ctx->pc == 0x371B68u) {
        ctx->pc = 0x371B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B64u;
        // 0x371b68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B6Cu;
        goto label_371b6c;
    }
    ctx->pc = 0x371B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371B6Cu);
        ctx->pc = 0x371B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B64u;
        // 0x371b68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371B64u, 0x371B6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371B6Cu;
label_371b6c:
    // 0x371b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x371b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371b70:
    // 0x371b70: 0xc0dcc22  jal         func_373088
label_371b74:
    if (ctx->pc == 0x371B74u) {
        ctx->pc = 0x371B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B70u;
        // 0x371b74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B78u;
        goto label_371b78;
    }
    ctx->pc = 0x371B70u;
    SET_GPR_U32(ctx, 31, 0x371B78u);
    ctx->pc = 0x371B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371B70u;
    // 0x371b74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x371B70u, 0x371B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371B78u;
label_371b78:
    // 0x371b78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x371b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371b7c:
    // 0x371b7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x371b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371b80:
    // 0x371b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371b84:
    // 0x371b84: 0x3e00008  jr          $ra
label_371b88:
    if (ctx->pc == 0x371B88u) {
        ctx->pc = 0x371B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B84u;
        // 0x371b88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B8Cu;
        goto label_fallthrough_0x371b84;
    }
    ctx->pc = 0x371B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B84u;
        // 0x371b88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x371b84:
    ctx->pc = 0x371B8Cu;
}
