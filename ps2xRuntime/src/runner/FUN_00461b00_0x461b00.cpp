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

// Function: FUN_00461b00
// Address: 0x461b00 - 0x461ba0
void FUN_00461b00_0x461b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00461b00_0x461b00");
#endif

    switch (ctx->pc) {
        case 0x461b00u: goto label_461b00;
        case 0x461b04u: goto label_461b04;
        case 0x461b08u: goto label_461b08;
        case 0x461b0cu: goto label_461b0c;
        case 0x461b10u: goto label_461b10;
        case 0x461b14u: goto label_461b14;
        case 0x461b18u: goto label_461b18;
        case 0x461b1cu: goto label_461b1c;
        case 0x461b20u: goto label_461b20;
        case 0x461b24u: goto label_461b24;
        case 0x461b28u: goto label_461b28;
        case 0x461b2cu: goto label_461b2c;
        case 0x461b30u: goto label_461b30;
        case 0x461b34u: goto label_461b34;
        case 0x461b38u: goto label_461b38;
        case 0x461b3cu: goto label_461b3c;
        case 0x461b40u: goto label_461b40;
        case 0x461b44u: goto label_461b44;
        case 0x461b48u: goto label_461b48;
        case 0x461b4cu: goto label_461b4c;
        case 0x461b50u: goto label_461b50;
        case 0x461b54u: goto label_461b54;
        case 0x461b58u: goto label_461b58;
        case 0x461b5cu: goto label_461b5c;
        case 0x461b60u: goto label_461b60;
        case 0x461b64u: goto label_461b64;
        case 0x461b68u: goto label_461b68;
        case 0x461b6cu: goto label_461b6c;
        case 0x461b70u: goto label_461b70;
        case 0x461b74u: goto label_461b74;
        case 0x461b78u: goto label_461b78;
        case 0x461b7cu: goto label_461b7c;
        case 0x461b80u: goto label_461b80;
        case 0x461b84u: goto label_461b84;
        case 0x461b88u: goto label_461b88;
        case 0x461b8cu: goto label_461b8c;
        case 0x461b90u: goto label_461b90;
        case 0x461b94u: goto label_461b94;
        case 0x461b98u: goto label_461b98;
        case 0x461b9cu: goto label_461b9c;
        default: break;
    }

    ctx->pc = 0x461b00u;

label_461b00:
    // 0x461b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x461b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_461b04:
    // 0x461b04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x461b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_461b08:
    // 0x461b08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x461b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_461b0c:
    // 0x461b0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x461b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461b10:
    // 0x461b10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x461b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_461b14:
    // 0x461b14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x461b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_461b18:
    // 0x461b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461b1c:
    // 0x461b1c: 0xc1171c4  jal         func_45C710
label_461b20:
    if (ctx->pc == 0x461B20u) {
        ctx->pc = 0x461B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B1Cu;
        // 0x461b20: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B24u;
        goto label_461b24;
    }
    ctx->pc = 0x461B1Cu;
    SET_GPR_U32(ctx, 31, 0x461B24u);
    ctx->pc = 0x461B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B1Cu;
    // 0x461b20: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x461B1Cu, 0x461B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B24u;
label_461b24:
    // 0x461b24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461b28:
    // 0x461b28: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x461b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_461b2c:
    // 0x461b2c: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x461b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_461b30:
    // 0x461b30: 0xa0f809  jalr        $a1
label_461b34:
    if (ctx->pc == 0x461B34u) {
        ctx->pc = 0x461B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B30u;
        // 0x461b34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B38u;
        goto label_461b38;
    }
    ctx->pc = 0x461B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x461B38u);
        ctx->pc = 0x461B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B30u;
        // 0x461b34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461B30u, 0x461B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461B38u;
label_461b38:
    // 0x461b38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_461b3c:
    if (ctx->pc == 0x461B3Cu) {
        ctx->pc = 0x461B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B38u;
        // 0x461b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B40u;
        goto label_461b40;
    }
    ctx->pc = 0x461B38u;
    {
        const bool branch_taken_0x461b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x461B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B38u;
        // 0x461b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461b38) {
            ctx->pc = 0x461B54u;
            goto label_461b54;
        }
    }
    ctx->pc = 0x461B40u;
label_461b40:
    // 0x461b40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x461b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461b44:
    // 0x461b44: 0xc117104  jal         func_45C410
label_461b48:
    if (ctx->pc == 0x461B48u) {
        ctx->pc = 0x461B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B44u;
        // 0x461b48: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B4Cu;
        goto label_461b4c;
    }
    ctx->pc = 0x461B44u;
    SET_GPR_U32(ctx, 31, 0x461B4Cu);
    ctx->pc = 0x461B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B44u;
    // 0x461b48: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x461B44u, 0x461B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B4Cu;
label_461b4c:
    // 0x461b4c: 0x1000000f  b           . + 4 + (0xF << 2)
label_461b50:
    if (ctx->pc == 0x461B50u) {
        ctx->pc = 0x461B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B4Cu;
        // 0x461b50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B54u;
        goto label_461b54;
    }
    ctx->pc = 0x461B4Cu;
    {
        const bool branch_taken_0x461b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x461B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B4Cu;
        // 0x461b50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461b4c) {
            ctx->pc = 0x461B8Cu;
            goto label_461b8c;
        }
    }
    ctx->pc = 0x461B54u;
label_461b54:
    // 0x461b54: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x461b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_461b58:
    // 0x461b58: 0xc10296e  jal         func_40A5B8
label_461b5c:
    if (ctx->pc == 0x461B5Cu) {
        ctx->pc = 0x461B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B58u;
        // 0x461b5c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B60u;
        goto label_461b60;
    }
    ctx->pc = 0x461B58u;
    SET_GPR_U32(ctx, 31, 0x461B60u);
    ctx->pc = 0x461B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B58u;
    // 0x461b5c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A5B8u, 0x461B58u, 0x461B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B60u;
label_461b60:
    // 0x461b60: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x461b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_461b64:
    // 0x461b64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x461b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461b68:
    // 0x461b68: 0xc0f7284  jal         func_3DCA10
label_461b6c:
    if (ctx->pc == 0x461B6Cu) {
        ctx->pc = 0x461B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B68u;
        // 0x461b6c: 0x24a5fa08  addiu       $a1, $a1, -0x5F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B70u;
        goto label_461b70;
    }
    ctx->pc = 0x461B68u;
    SET_GPR_U32(ctx, 31, 0x461B70u);
    ctx->pc = 0x461B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B68u;
    // 0x461b6c: 0x24a5fa08  addiu       $a1, $a1, -0x5F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x461B68u, 0x461B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B70u;
label_461b70:
    // 0x461b70: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x461b70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_461b74:
    // 0x461b74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x461b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461b78:
    // 0x461b78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x461b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461b7c:
    // 0x461b7c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x461b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_461b80:
    // 0x461b80: 0xc0f75f4  jal         func_3DD7D0
label_461b84:
    if (ctx->pc == 0x461B84u) {
        ctx->pc = 0x461B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B80u;
        // 0x461b84: 0x24e7fa10  addiu       $a3, $a3, -0x5F0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B88u;
        goto label_461b88;
    }
    ctx->pc = 0x461B80u;
    SET_GPR_U32(ctx, 31, 0x461B88u);
    ctx->pc = 0x461B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B80u;
    // 0x461b84: 0x24e7fa10  addiu       $a3, $a3, -0x5F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x461B80u, 0x461B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B88u;
label_461b88:
    // 0x461b88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x461b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_461b8c:
    // 0x461b8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x461b8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_461b90:
    // 0x461b90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x461b90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_461b94:
    // 0x461b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461b98:
    // 0x461b98: 0x3e00008  jr          $ra
label_461b9c:
    if (ctx->pc == 0x461B9Cu) {
        ctx->pc = 0x461B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B98u;
        // 0x461b9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461BA0u;
        goto label_fallthrough_0x461b98;
    }
    ctx->pc = 0x461B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B98u;
        // 0x461b9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x461b98:
    ctx->pc = 0x461BA0u;
}
