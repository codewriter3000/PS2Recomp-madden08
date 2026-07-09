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

// Function: FUN_00393b20
// Address: 0x393b20 - 0x393be8
void FUN_00393b20_0x393b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393b20_0x393b20");
#endif

    switch (ctx->pc) {
        case 0x393b4cu: goto label_393b4c;
        case 0x393b70u: goto label_393b70;
        case 0x393b88u: goto label_393b88;
        case 0x393bb4u: goto label_393bb4;
        case 0x393bd0u: goto label_393bd0;
        default: break;
    }

    ctx->pc = 0x393b20u;

    // 0x393b20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x393b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x393b24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x393b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x393b28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x393b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x393b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393b30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x393b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x393b34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x393b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393b38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x393b3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x393b3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393b40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x393b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393b44: 0xc115d5a  jal         func_457568
    ctx->pc = 0x393B44u;
    SET_GPR_U32(ctx, 31, 0x393B4Cu);
    ctx->pc = 0x393B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393B44u;
    // 0x393b48: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393B44u, 0x393B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393B4Cu;
label_393b4c:
    // 0x393b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x393b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x393b50: 0x12420012  beq         $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x393B50u;
    {
        const bool branch_taken_0x393b50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x393B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B50u;
        // 0x393b54: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393b50) {
            ctx->pc = 0x393B9Cu;
            goto label_393b9c;
        }
    }
    ctx->pc = 0x393B58u;
    // 0x393b58: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x393b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x393b5c: 0x56420017  bnel        $s2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x393B5Cu;
    {
        const bool branch_taken_0x393b5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x393b5c) {
            ctx->pc = 0x393B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393B5Cu;
            // 0x393b60: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393BBCu;
            goto label_393bbc;
        }
    }
    ctx->pc = 0x393B64u;
    // 0x393b64: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x393b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x393b68: 0xc115d5a  jal         func_457568
    ctx->pc = 0x393B68u;
    SET_GPR_U32(ctx, 31, 0x393B70u);
    ctx->pc = 0x393B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393B68u;
    // 0x393b6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393B68u, 0x393B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393B70u;
label_393b70:
    // 0x393b70: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x393b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x393b74: 0x2602001c  addiu       $v0, $s0, 0x1C
    ctx->pc = 0x393b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x393b78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x393b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393b7c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x393b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x393b80: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x393B80u;
    SET_GPR_U32(ctx, 31, 0x393B88u);
    ctx->pc = 0x393B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393B80u;
    // 0x393b84: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x393B80u, 0x393B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393B88u;
label_393b88:
    // 0x393b88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x393b88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x393b8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393b90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393b94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x393B94u;
    {
        const bool branch_taken_0x393b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B94u;
        // 0x393b98: 0x24a50c78  addiu       $a1, $a1, 0xC78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393b94) {
            ctx->pc = 0x393BACu;
            goto label_393bac;
        }
    }
    ctx->pc = 0x393B9Cu;
label_393b9c:
    // 0x393b9c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x393ba0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393ba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393ba8: 0x24a512b8  addiu       $a1, $a1, 0x12B8
    ctx->pc = 0x393ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4792));
label_393bac:
    // 0x393bac: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x393BACu;
    SET_GPR_U32(ctx, 31, 0x393BB4u);
    ctx->pc = 0x393BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393BACu;
    // 0x393bb0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393BACu, 0x393BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393BB4u;
label_393bb4:
    // 0x393bb4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x393BB4u;
    {
        const bool branch_taken_0x393bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393BB4u;
        // 0x393bb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393bb4) {
            ctx->pc = 0x393BD4u;
            goto label_393bd4;
        }
    }
    ctx->pc = 0x393BBCu;
label_393bbc:
    // 0x393bbc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393bc4: 0x24a50c80  addiu       $a1, $a1, 0xC80
    ctx->pc = 0x393bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3200));
    // 0x393bc8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x393BC8u;
    SET_GPR_U32(ctx, 31, 0x393BD0u);
    ctx->pc = 0x393BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393BC8u;
    // 0x393bcc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393BC8u, 0x393BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393BD0u;
label_393bd0:
    // 0x393bd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x393bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_393bd4:
    // 0x393bd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x393bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x393bd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x393bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x393bdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x393bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x393be0: 0x3e00008  jr          $ra
    ctx->pc = 0x393BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393BE0u;
        // 0x393be4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393BE8u;
}
