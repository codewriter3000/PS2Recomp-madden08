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

// Function: sub_00369A20
// Address: 0x369a20 - 0x369aa0
void sub_00369A20_0x369a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00369A20_0x369a20");
#endif

    switch (ctx->pc) {
        case 0x369a20u: goto label_369a20;
        case 0x369a24u: goto label_369a24;
        case 0x369a28u: goto label_369a28;
        case 0x369a2cu: goto label_369a2c;
        case 0x369a30u: goto label_369a30;
        case 0x369a34u: goto label_369a34;
        case 0x369a38u: goto label_369a38;
        case 0x369a3cu: goto label_369a3c;
        case 0x369a40u: goto label_369a40;
        case 0x369a44u: goto label_369a44;
        case 0x369a48u: goto label_369a48;
        case 0x369a4cu: goto label_369a4c;
        case 0x369a50u: goto label_369a50;
        case 0x369a54u: goto label_369a54;
        case 0x369a58u: goto label_369a58;
        case 0x369a5cu: goto label_369a5c;
        case 0x369a60u: goto label_369a60;
        case 0x369a64u: goto label_369a64;
        case 0x369a68u: goto label_369a68;
        case 0x369a6cu: goto label_369a6c;
        case 0x369a70u: goto label_369a70;
        case 0x369a74u: goto label_369a74;
        case 0x369a78u: goto label_369a78;
        case 0x369a7cu: goto label_369a7c;
        case 0x369a80u: goto label_369a80;
        case 0x369a84u: goto label_369a84;
        case 0x369a88u: goto label_369a88;
        case 0x369a8cu: goto label_369a8c;
        case 0x369a90u: goto label_369a90;
        case 0x369a94u: goto label_369a94;
        case 0x369a98u: goto label_369a98;
        case 0x369a9cu: goto label_369a9c;
        default: break;
    }

    ctx->pc = 0x369a20u;

label_369a20:
    // 0x369a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x369a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_369a24:
    // 0x369a24: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x369a24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_369a28:
    // 0x369a28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x369a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_369a2c:
    // 0x369a2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x369a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369a30:
    // 0x369a30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369a34:
    // 0x369a34: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x369a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_369a38:
    // 0x369a38: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x369a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_369a3c:
    // 0x369a3c: 0xc0dae82  jal         func_36BA08
label_369a40:
    if (ctx->pc == 0x369A40u) {
        ctx->pc = 0x369A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A3Cu;
        // 0x369a40: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369A44u;
        goto label_369a44;
    }
    ctx->pc = 0x369A3Cu;
    SET_GPR_U32(ctx, 31, 0x369A44u);
    ctx->pc = 0x369A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369A3Cu;
    // 0x369a40: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BA08u, 0x369A3Cu, 0x369A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369A44u;
label_369a44:
    // 0x369a44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x369a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369a48:
    // 0x369a48: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369a4c:
    // 0x369a4c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x369a4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_369a50:
    // 0x369a50: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x369a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_369a54:
    // 0x369a54: 0x40f809  jalr        $v0
label_369a58:
    if (ctx->pc == 0x369A58u) {
        ctx->pc = 0x369A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A54u;
        // 0x369a58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369A5Cu;
        goto label_369a5c;
    }
    ctx->pc = 0x369A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369A5Cu);
        ctx->pc = 0x369A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A54u;
        // 0x369a58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369A54u, 0x369A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369A5Cu;
label_369a5c:
    // 0x369a5c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_369a60:
    if (ctx->pc == 0x369A60u) {
        ctx->pc = 0x369A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A5Cu;
        // 0x369a60: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369A64u;
        goto label_369a64;
    }
    ctx->pc = 0x369A5Cu;
    {
        const bool branch_taken_0x369a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369a5c) {
            ctx->pc = 0x369A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369A5Cu;
            // 0x369a60: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369A6Cu;
            goto label_369a6c;
        }
    }
    ctx->pc = 0x369A64u;
label_369a64:
    // 0x369a64: 0x10000008  b           . + 4 + (0x8 << 2)
label_369a68:
    if (ctx->pc == 0x369A68u) {
        ctx->pc = 0x369A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A64u;
        // 0x369a68: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369A6Cu;
        goto label_369a6c;
    }
    ctx->pc = 0x369A64u;
    {
        const bool branch_taken_0x369a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A64u;
        // 0x369a68: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369a64) {
            ctx->pc = 0x369A88u;
            goto label_369a88;
        }
    }
    ctx->pc = 0x369A6Cu;
label_369a6c:
    // 0x369a6c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x369a6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_369a70:
    // 0x369a70: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x369a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_369a74:
    // 0x369a74: 0x40f809  jalr        $v0
label_369a78:
    if (ctx->pc == 0x369A78u) {
        ctx->pc = 0x369A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A74u;
        // 0x369a78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369A7Cu;
        goto label_369a7c;
    }
    ctx->pc = 0x369A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369A7Cu);
        ctx->pc = 0x369A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A74u;
        // 0x369a78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369A74u, 0x369A7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369A7Cu;
label_369a7c:
    // 0x369a7c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x369a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_369a80:
    // 0x369a80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x369a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_369a84:
    // 0x369a84: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x369a84u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_369a88:
    // 0x369a88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x369a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369a8c:
    // 0x369a8c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x369a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369a90:
    // 0x369a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369a94:
    // 0x369a94: 0x3e00008  jr          $ra
label_369a98:
    if (ctx->pc == 0x369A98u) {
        ctx->pc = 0x369A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A94u;
        // 0x369a98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369A9Cu;
        goto label_369a9c;
    }
    ctx->pc = 0x369A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369A94u;
        // 0x369a98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369A9Cu;
label_369a9c:
    // 0x369a9c: 0x0  nop
    ctx->pc = 0x369a9cu;
    // NOP
}
