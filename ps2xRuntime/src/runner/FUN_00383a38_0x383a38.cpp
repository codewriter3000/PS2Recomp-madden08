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

// Function: FUN_00383a38
// Address: 0x383a38 - 0x383aa8
void FUN_00383a38_0x383a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00383a38_0x383a38");
#endif

    switch (ctx->pc) {
        case 0x383a38u: goto label_383a38;
        case 0x383a3cu: goto label_383a3c;
        case 0x383a40u: goto label_383a40;
        case 0x383a44u: goto label_383a44;
        case 0x383a48u: goto label_383a48;
        case 0x383a4cu: goto label_383a4c;
        case 0x383a50u: goto label_383a50;
        case 0x383a54u: goto label_383a54;
        case 0x383a58u: goto label_383a58;
        case 0x383a5cu: goto label_383a5c;
        case 0x383a60u: goto label_383a60;
        case 0x383a64u: goto label_383a64;
        case 0x383a68u: goto label_383a68;
        case 0x383a6cu: goto label_383a6c;
        case 0x383a70u: goto label_383a70;
        case 0x383a74u: goto label_383a74;
        case 0x383a78u: goto label_383a78;
        case 0x383a7cu: goto label_383a7c;
        case 0x383a80u: goto label_383a80;
        case 0x383a84u: goto label_383a84;
        case 0x383a88u: goto label_383a88;
        case 0x383a8cu: goto label_383a8c;
        case 0x383a90u: goto label_383a90;
        case 0x383a94u: goto label_383a94;
        case 0x383a98u: goto label_383a98;
        case 0x383a9cu: goto label_383a9c;
        case 0x383aa0u: goto label_383aa0;
        case 0x383aa4u: goto label_383aa4;
        default: break;
    }

    ctx->pc = 0x383a38u;

label_383a38:
    // 0x383a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_383a3c:
    // 0x383a3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383a40:
    // 0x383a40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_383a44:
    // 0x383a44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x383a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383a48:
    // 0x383a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383a4c:
    // 0x383a4c: 0xc115ad6  jal         func_456B58
label_383a50:
    if (ctx->pc == 0x383A50u) {
        ctx->pc = 0x383A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A4Cu;
        // 0x383a50: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383A54u;
        goto label_383a54;
    }
    ctx->pc = 0x383A4Cu;
    SET_GPR_U32(ctx, 31, 0x383A54u);
    ctx->pc = 0x383A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383A4Cu;
    // 0x383a50: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x383A4Cu, 0x383A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383A54u;
label_383a54:
    // 0x383a54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x383a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_383a58:
    // 0x383a58: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x383a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_383a5c:
    // 0x383a5c: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x383a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_383a60:
    // 0x383a60: 0xa0f809  jalr        $a1
label_383a64:
    if (ctx->pc == 0x383A64u) {
        ctx->pc = 0x383A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A60u;
        // 0x383a64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383A68u;
        goto label_383a68;
    }
    ctx->pc = 0x383A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x383A68u);
        ctx->pc = 0x383A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A60u;
        // 0x383a64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383A60u, 0x383A68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383A68u;
label_383a68:
    // 0x383a68: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x383a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_383a6c:
    // 0x383a6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x383a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383a70:
    // 0x383a70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x383a70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_383a74:
    // 0x383a74: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x383a74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_383a78:
    // 0x383a78: 0xc0f809  jalr        $a2
label_383a7c:
    if (ctx->pc == 0x383A7Cu) {
        ctx->pc = 0x383A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A78u;
        // 0x383a7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383A80u;
        goto label_383a80;
    }
    ctx->pc = 0x383A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x383A80u);
        ctx->pc = 0x383A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A78u;
        // 0x383a7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383A78u, 0x383A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383A80u;
label_383a80:
    // 0x383a80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x383a80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_383a84:
    // 0x383a84: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x383a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_383a88:
    // 0x383a88: 0xc115d5a  jal         func_457568
label_383a8c:
    if (ctx->pc == 0x383A8Cu) {
        ctx->pc = 0x383A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A88u;
        // 0x383a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383A90u;
        goto label_383a90;
    }
    ctx->pc = 0x383A88u;
    SET_GPR_U32(ctx, 31, 0x383A90u);
    ctx->pc = 0x383A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383A88u;
    // 0x383a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383A88u, 0x383A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383A90u;
label_383a90:
    // 0x383a90: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x383a90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_383a94:
    // 0x383a94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383a98:
    // 0x383a98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383a9c:
    // 0x383a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383aa0:
    // 0x383aa0: 0x3e00008  jr          $ra
label_383aa4:
    if (ctx->pc == 0x383AA4u) {
        ctx->pc = 0x383AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383AA0u;
        // 0x383aa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383AA8u;
        goto label_fallthrough_0x383aa0;
    }
    ctx->pc = 0x383AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383AA0u;
        // 0x383aa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x383aa0:
    ctx->pc = 0x383AA8u;
}
