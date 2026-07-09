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

// Function: FUN_00388a20
// Address: 0x388a20 - 0x388a80
void FUN_00388a20_0x388a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388a20_0x388a20");
#endif

    switch (ctx->pc) {
        case 0x388a20u: goto label_388a20;
        case 0x388a24u: goto label_388a24;
        case 0x388a28u: goto label_388a28;
        case 0x388a2cu: goto label_388a2c;
        case 0x388a30u: goto label_388a30;
        case 0x388a34u: goto label_388a34;
        case 0x388a38u: goto label_388a38;
        case 0x388a3cu: goto label_388a3c;
        case 0x388a40u: goto label_388a40;
        case 0x388a44u: goto label_388a44;
        case 0x388a48u: goto label_388a48;
        case 0x388a4cu: goto label_388a4c;
        case 0x388a50u: goto label_388a50;
        case 0x388a54u: goto label_388a54;
        case 0x388a58u: goto label_388a58;
        case 0x388a5cu: goto label_388a5c;
        case 0x388a60u: goto label_388a60;
        case 0x388a64u: goto label_388a64;
        case 0x388a68u: goto label_388a68;
        case 0x388a6cu: goto label_388a6c;
        case 0x388a70u: goto label_388a70;
        case 0x388a74u: goto label_388a74;
        case 0x388a78u: goto label_388a78;
        case 0x388a7cu: goto label_388a7c;
        default: break;
    }

    ctx->pc = 0x388a20u;

label_388a20:
    // 0x388a20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388a24:
    // 0x388a24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388a28:
    // 0x388a28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388a2c:
    // 0x388a2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x388a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_388a30:
    // 0x388a30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388a34:
    // 0x388a34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388a38:
    // 0x388a38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388a3c:
    // 0x388a3c: 0xc115d5a  jal         func_457568
label_388a40:
    if (ctx->pc == 0x388A40u) {
        ctx->pc = 0x388A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A3Cu;
        // 0x388a40: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A44u;
        goto label_388a44;
    }
    ctx->pc = 0x388A3Cu;
    SET_GPR_U32(ctx, 31, 0x388A44u);
    ctx->pc = 0x388A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388A3Cu;
    // 0x388a40: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388A3Cu, 0x388A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388A44u;
label_388a44:
    // 0x388a44: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x388a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_388a48:
    // 0x388a48: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
label_388a4c:
    if (ctx->pc == 0x388A4Cu) {
        ctx->pc = 0x388A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A48u;
        // 0x388a4c: 0xae20004c  sw          $zero, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A50u;
        goto label_388a50;
    }
    ctx->pc = 0x388A48u;
    {
        const bool branch_taken_0x388a48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x388A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A48u;
        // 0x388a4c: 0xae20004c  sw          $zero, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388a48) {
            ctx->pc = 0x388A6Cu;
            goto label_388a6c;
        }
    }
    ctx->pc = 0x388A50u;
label_388a50:
    // 0x388a50: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x388a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_388a54:
    // 0x388a54: 0x2626001c  addiu       $a2, $s1, 0x1C
    ctx->pc = 0x388a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_388a58:
    // 0x388a58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388a5c:
    // 0x388a5c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x388a5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_388a60:
    // 0x388a60: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x388a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_388a64:
    // 0x388a64: 0x40f809  jalr        $v0
label_388a68:
    if (ctx->pc == 0x388A68u) {
        ctx->pc = 0x388A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A64u;
        // 0x388a68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A6Cu;
        goto label_388a6c;
    }
    ctx->pc = 0x388A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388A6Cu);
        ctx->pc = 0x388A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A64u;
        // 0x388a68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388A64u, 0x388A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388A6Cu;
label_388a6c:
    // 0x388a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388a70:
    // 0x388a70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388a74:
    // 0x388a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388a78:
    // 0x388a78: 0x3e00008  jr          $ra
label_388a7c:
    if (ctx->pc == 0x388A7Cu) {
        ctx->pc = 0x388A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A78u;
        // 0x388a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388A80u;
        goto label_fallthrough_0x388a78;
    }
    ctx->pc = 0x388A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388A78u;
        // 0x388a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x388a78:
    ctx->pc = 0x388A80u;
}
