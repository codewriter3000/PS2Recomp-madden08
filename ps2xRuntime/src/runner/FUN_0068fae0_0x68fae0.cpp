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

// Function: FUN_0068fae0
// Address: 0x68fae0 - 0x68fb98
void FUN_0068fae0_0x68fae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068fae0_0x68fae0");
#endif

    switch (ctx->pc) {
        case 0x68fb28u: goto label_68fb28;
        case 0x68fb38u: goto label_68fb38;
        case 0x68fb48u: goto label_68fb48;
        case 0x68fb58u: goto label_68fb58;
        case 0x68fb74u: goto label_68fb74;
        default: break;
    }

    ctx->pc = 0x68fae0u;

    // 0x68fae0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x68fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x68fae4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68fae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68fae8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68fae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68faec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68faecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68faf0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x68faf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68faf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68faf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68faf8: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x68faf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x68fafc: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x68FAFCu;
    {
        const bool branch_taken_0x68fafc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FAFCu;
        // 0x68fb00: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fafc) {
            ctx->pc = 0x68FB7Cu;
            goto label_68fb7c;
        }
    }
    ctx->pc = 0x68FB04u;
    // 0x68fb04: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68fb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68fb08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x68fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x68fb0c: 0x2442d410  addiu       $v0, $v0, -0x2BF0
    ctx->pc = 0x68fb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956048));
    // 0x68fb10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68fb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68fb14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68fb14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68fb18: 0x800008  jr          $a0
    ctx->pc = 0x68FB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68FB20u: goto label_68fb20;
            case 0x68FB30u: goto label_68fb30;
            case 0x68FB40u: goto label_68fb40;
            case 0x68FB50u: goto label_68fb50;
            case 0x68FB60u: goto label_68fb60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68FB18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68FB20u;
label_68fb20:
    // 0x68fb20: 0xc1a3e52  jal         func_68F948
    ctx->pc = 0x68FB20u;
    SET_GPR_U32(ctx, 31, 0x68FB28u);
    ctx->pc = 0x68F948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F948u, 0x68FB20u, 0x68FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FB28u;
label_68fb28:
    // 0x68fb28: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x68FB28u;
    {
        const bool branch_taken_0x68fb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FB28u;
        // 0x68fb2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fb28) {
            ctx->pc = 0x68FB88u;
            goto label_68fb88;
        }
    }
    ctx->pc = 0x68FB30u;
label_68fb30:
    // 0x68fb30: 0xc1a3e7a  jal         func_68F9E8
    ctx->pc = 0x68FB30u;
    SET_GPR_U32(ctx, 31, 0x68FB38u);
    ctx->pc = 0x68F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F9E8u, 0x68FB30u, 0x68FB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FB38u;
label_68fb38:
    // 0x68fb38: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x68FB38u;
    {
        const bool branch_taken_0x68fb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FB38u;
        // 0x68fb3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fb38) {
            ctx->pc = 0x68FB84u;
            goto label_68fb84;
        }
    }
    ctx->pc = 0x68FB40u;
label_68fb40:
    // 0x68fb40: 0xc1a3e84  jal         func_68FA10
    ctx->pc = 0x68FB40u;
    SET_GPR_U32(ctx, 31, 0x68FB48u);
    ctx->pc = 0x68FA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FA10u, 0x68FB40u, 0x68FB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FB48u;
label_68fb48:
    // 0x68fb48: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x68FB48u;
    {
        const bool branch_taken_0x68fb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FB48u;
        // 0x68fb4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fb48) {
            ctx->pc = 0x68FB84u;
            goto label_68fb84;
        }
    }
    ctx->pc = 0x68FB50u;
label_68fb50:
    // 0x68fb50: 0xc1a3eac  jal         func_68FAB0
    ctx->pc = 0x68FB50u;
    SET_GPR_U32(ctx, 31, 0x68FB58u);
    ctx->pc = 0x68FAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FAB0u, 0x68FB50u, 0x68FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FB58u;
label_68fb58:
    // 0x68fb58: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x68FB58u;
    {
        const bool branch_taken_0x68fb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FB58u;
        // 0x68fb5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fb58) {
            ctx->pc = 0x68FB84u;
            goto label_68fb84;
        }
    }
    ctx->pc = 0x68FB60u;
label_68fb60:
    // 0x68fb60: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x68fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x68fb64: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x68fb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68fb68: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x68fb68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68fb6c: 0xc1a3e3e  jal         func_68F8F8
    ctx->pc = 0x68FB6Cu;
    SET_GPR_U32(ctx, 31, 0x68FB74u);
    ctx->pc = 0x68FB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FB6Cu;
    // 0x68fb70: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F8F8u, 0x68FB6Cu, 0x68FB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FB74u;
label_68fb74:
    // 0x68fb74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68FB74u;
    {
        const bool branch_taken_0x68fb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FB74u;
        // 0x68fb78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fb74) {
            ctx->pc = 0x68FB88u;
            goto label_68fb88;
        }
    }
    ctx->pc = 0x68FB7Cu;
label_68fb7c:
    // 0x68fb7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68FB7Cu;
    {
        const bool branch_taken_0x68fb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FB7Cu;
        // 0x68fb80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fb7c) {
            ctx->pc = 0x68FB88u;
            goto label_68fb88;
        }
    }
    ctx->pc = 0x68FB84u;
label_68fb84:
    // 0x68fb84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68fb88:
    // 0x68fb88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68fb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68fb8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68fb8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68fb90: 0x3e00008  jr          $ra
    ctx->pc = 0x68FB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FB90u;
        // 0x68fb94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68FB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68FB98u;
}
