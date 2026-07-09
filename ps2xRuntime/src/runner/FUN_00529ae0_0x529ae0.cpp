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

// Function: FUN_00529ae0
// Address: 0x529ae0 - 0x529b88
void FUN_00529ae0_0x529ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529ae0_0x529ae0");
#endif

    switch (ctx->pc) {
        case 0x529b0cu: goto label_529b0c;
        case 0x529b30u: goto label_529b30;
        case 0x529b4cu: goto label_529b4c;
        case 0x529b68u: goto label_529b68;
        case 0x529b74u: goto label_529b74;
        default: break;
    }

    ctx->pc = 0x529ae0u;

    // 0x529ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x529ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x529ae4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x529ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x529ae8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x529ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x529aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x529aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x529af0: 0x8c8400f8  lw          $a0, 0xF8($a0)
    ctx->pc = 0x529af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 248)));
    // 0x529af4: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x529af4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x529af8: 0x8e220110  lw          $v0, 0x110($s1)
    ctx->pc = 0x529af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
    // 0x529afc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x529AFCu;
    {
        const bool branch_taken_0x529afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529AFCu;
        // 0x529b00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529afc) {
            ctx->pc = 0x529B78u;
            goto label_529b78;
        }
    }
    ctx->pc = 0x529B04u;
    // 0x529b04: 0xc14df20  jal         func_537C80
    ctx->pc = 0x529B04u;
    SET_GPR_U32(ctx, 31, 0x529B0Cu);
    ctx->pc = 0x529B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529B04u;
    // 0x529b08: 0x24840114  addiu       $a0, $a0, 0x114 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x529B04u, 0x529B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529B0Cu;
label_529b0c:
    // 0x529b0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x529b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529b10: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x529b10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x529b14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x529b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x529b18: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x529B18u;
    {
        const bool branch_taken_0x529b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x529B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529B18u;
        // 0x529b1c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529b18) {
            ctx->pc = 0x529B30u;
            goto label_529b30;
        }
    }
    ctx->pc = 0x529B20u;
    // 0x529b20: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x529B20u;
    {
        const bool branch_taken_0x529b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x529b20) {
            ctx->pc = 0x529B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529B20u;
            // 0x529b24: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x529B34u;
            goto label_529b34;
        }
    }
    ctx->pc = 0x529B28u;
    // 0x529b28: 0xc152d20  jal         func_54B480
    ctx->pc = 0x529B28u;
    SET_GPR_U32(ctx, 31, 0x529B30u);
    ctx->pc = 0x529B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529B28u;
    // 0x529b2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B480u, 0x529B28u, 0x529B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529B30u;
label_529b30:
    // 0x529b30: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x529b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_529b34:
    // 0x529b34: 0x2403fbff  addiu       $v1, $zero, -0x401
    ctx->pc = 0x529b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x529b38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x529b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529b3c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x529b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x529b40: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x529b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x529b44: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x529B44u;
    SET_GPR_U32(ctx, 31, 0x529B4Cu);
    ctx->pc = 0x529B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529B44u;
    // 0x529b48: 0xaca20014  sw          $v0, 0x14($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x529B44u, 0x529B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529B4Cu;
label_529b4c:
    // 0x529b4c: 0x8e220120  lw          $v0, 0x120($s1)
    ctx->pc = 0x529b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
    // 0x529b50: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x529b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x529b54: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x529B54u;
    {
        const bool branch_taken_0x529b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x529b54) {
            ctx->pc = 0x529B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529B54u;
            // 0x529b58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x529B78u;
            goto label_529b78;
        }
    }
    ctx->pc = 0x529B5Cu;
    // 0x529b5c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x529b5cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x529b60: 0xc14a75a  jal         func_529D68
    ctx->pc = 0x529B60u;
    SET_GPR_U32(ctx, 31, 0x529B68u);
    ctx->pc = 0x529B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529B60u;
    // 0x529b64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529D68u, 0x529B60u, 0x529B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529B68u;
label_529b68:
    // 0x529b68: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x529b68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x529b6c: 0xc14a77c  jal         func_529DF0
    ctx->pc = 0x529B6Cu;
    SET_GPR_U32(ctx, 31, 0x529B74u);
    ctx->pc = 0x529B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529B6Cu;
    // 0x529b70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529DF0u, 0x529B6Cu, 0x529B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529B74u;
label_529b74:
    // 0x529b74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x529b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_529b78:
    // 0x529b78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x529b78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x529b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x529b80: 0x3e00008  jr          $ra
    ctx->pc = 0x529B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529B80u;
        // 0x529b84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529B88u;
}
