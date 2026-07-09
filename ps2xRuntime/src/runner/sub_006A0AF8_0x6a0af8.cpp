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

// Function: sub_006A0AF8
// Address: 0x6a0af8 - 0x6a0b88
void sub_006A0AF8_0x6a0af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A0AF8_0x6a0af8");
#endif

    switch (ctx->pc) {
        case 0x6a0b1cu: goto label_6a0b1c;
        case 0x6a0b28u: goto label_6a0b28;
        case 0x6a0b40u: goto label_6a0b40;
        case 0x6a0b4cu: goto label_6a0b4c;
        case 0x6a0b68u: goto label_6a0b68;
        case 0x6a0b74u: goto label_6a0b74;
        default: break;
    }

    ctx->pc = 0x6a0af8u;

    // 0x6a0af8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a0af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a0afc: 0x8f83b358  lw          $v1, -0x4CA8($gp)
    ctx->pc = 0x6a0afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947672)));
    // 0x6a0b00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a0b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a0b04: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6a0b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6a0b08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a0b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a0b0c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A0B0Cu;
    {
        const bool branch_taken_0x6a0b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0B0Cu;
        // 0x6a0b10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0b0c) {
            ctx->pc = 0x6A0B54u;
            goto label_6a0b54;
        }
    }
    ctx->pc = 0x6A0B14u;
    // 0x6a0b14: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x6A0B14u;
    SET_GPR_U32(ctx, 31, 0x6A0B1Cu);
    ctx->pc = 0x6A0B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0B14u;
    // 0x6a0b18: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x6A0B14u, 0x6A0B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0B1Cu;
label_6a0b1c:
    // 0x6a0b1c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6a0b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6a0b20: 0xc1a800a  jal         func_6A0028
    ctx->pc = 0x6A0B20u;
    SET_GPR_U32(ctx, 31, 0x6A0B28u);
    ctx->pc = 0x6A0B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0B20u;
    // 0x6a0b24: 0x2484bc18  addiu       $a0, $a0, -0x43E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0028u, 0x6A0B20u, 0x6A0B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0B28u;
label_6a0b28:
    // 0x6a0b28: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a0b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0b2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6a0b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0b30: 0x9388b360  lbu         $t0, -0x4CA0($gp)
    ctx->pc = 0x6a0b30u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947680)));
    // 0x6a0b34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a0b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0b38: 0xc1c2448  jal         func_709120
    ctx->pc = 0x6A0B38u;
    SET_GPR_U32(ctx, 31, 0x6A0B40u);
    ctx->pc = 0x6A0B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0B38u;
    // 0x6a0b3c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709120u, 0x6A0B38u, 0x6A0B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0B40u;
label_6a0b40:
    // 0x6a0b40: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6a0b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a0b44: 0xc1c249c  jal         func_709270
    ctx->pc = 0x6A0B44u;
    SET_GPR_U32(ctx, 31, 0x6A0B4Cu);
    ctx->pc = 0x6A0B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0B44u;
    // 0x6a0b48: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709270u, 0x6A0B44u, 0x6A0B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0B4Cu;
label_6a0b4c:
    // 0x6a0b4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6A0B4Cu;
    {
        const bool branch_taken_0x6a0b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0B4Cu;
        // 0x6a0b50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0b4c) {
            ctx->pc = 0x6A0B78u;
            goto label_6a0b78;
        }
    }
    ctx->pc = 0x6A0B54u;
label_6a0b54:
    // 0x6a0b54: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a0b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0b58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6a0b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0b5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a0b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0b60: 0xc1c24da  jal         func_709368
    ctx->pc = 0x6A0B60u;
    SET_GPR_U32(ctx, 31, 0x6A0B68u);
    ctx->pc = 0x6A0B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0B60u;
    // 0x6a0b64: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709368u, 0x6A0B60u, 0x6A0B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0B68u;
label_6a0b68:
    // 0x6a0b68: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6a0b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a0b6c: 0xc1c2506  jal         func_709418
    ctx->pc = 0x6A0B6Cu;
    SET_GPR_U32(ctx, 31, 0x6A0B74u);
    ctx->pc = 0x6A0B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0B6Cu;
    // 0x6a0b70: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x6A0B6Cu, 0x6A0B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0B74u;
label_6a0b74:
    // 0x6a0b74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a0b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a0b78:
    // 0x6a0b78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a0b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a0b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0B7Cu;
        // 0x6a0b80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0B84u;
    // 0x6a0b84: 0x0  nop
    ctx->pc = 0x6a0b84u;
    // NOP
}
