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

// Function: FUN_00359a38
// Address: 0x359a38 - 0x359aac
void FUN_00359a38_0x359a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359a38_0x359a38");
#endif

    switch (ctx->pc) {
        case 0x359a38u: goto label_359a38;
        case 0x359a3cu: goto label_359a3c;
        case 0x359a40u: goto label_359a40;
        case 0x359a44u: goto label_359a44;
        case 0x359a48u: goto label_359a48;
        case 0x359a4cu: goto label_359a4c;
        case 0x359a50u: goto label_359a50;
        case 0x359a54u: goto label_359a54;
        case 0x359a58u: goto label_359a58;
        case 0x359a5cu: goto label_359a5c;
        case 0x359a60u: goto label_359a60;
        case 0x359a64u: goto label_359a64;
        case 0x359a68u: goto label_359a68;
        case 0x359a6cu: goto label_359a6c;
        case 0x359a70u: goto label_359a70;
        case 0x359a74u: goto label_359a74;
        case 0x359a78u: goto label_359a78;
        case 0x359a7cu: goto label_359a7c;
        case 0x359a80u: goto label_359a80;
        case 0x359a84u: goto label_359a84;
        case 0x359a88u: goto label_359a88;
        case 0x359a8cu: goto label_359a8c;
        case 0x359a90u: goto label_359a90;
        case 0x359a94u: goto label_359a94;
        case 0x359a98u: goto label_359a98;
        case 0x359a9cu: goto label_359a9c;
        case 0x359aa0u: goto label_359aa0;
        case 0x359aa4u: goto label_359aa4;
        case 0x359aa8u: goto label_359aa8;
        default: break;
    }

    ctx->pc = 0x359a38u;

label_359a38:
    // 0x359a38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x359a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_359a3c:
    // 0x359a3c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x359a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_359a40:
    // 0x359a40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x359a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_359a44:
    // 0x359a44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x359a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_359a48:
    // 0x359a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359a4c:
    // 0x359a4c: 0xc115ad6  jal         func_456B58
label_359a50:
    if (ctx->pc == 0x359A50u) {
        ctx->pc = 0x359A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A4Cu;
        // 0x359a50: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A54u;
        goto label_359a54;
    }
    ctx->pc = 0x359A4Cu;
    SET_GPR_U32(ctx, 31, 0x359A54u);
    ctx->pc = 0x359A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359A4Cu;
    // 0x359a50: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x359A4Cu, 0x359A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359A54u;
label_359a54:
    // 0x359a54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x359a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_359a58:
    // 0x359a58: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x359a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_359a5c:
    // 0x359a5c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x359a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_359a60:
    // 0x359a60: 0xa0f809  jalr        $a1
label_359a64:
    if (ctx->pc == 0x359A64u) {
        ctx->pc = 0x359A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A60u;
        // 0x359a64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A68u;
        goto label_359a68;
    }
    ctx->pc = 0x359A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x359A68u);
        ctx->pc = 0x359A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A60u;
        // 0x359a64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359A60u, 0x359A68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359A68u;
label_359a68:
    // 0x359a68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x359a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359a6c:
    // 0x359a6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x359a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_359a70:
    // 0x359a70: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x359a70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_359a74:
    // 0x359a74: 0x86020028  lh          $v0, 0x28($s0)
    ctx->pc = 0x359a74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_359a78:
    // 0x359a78: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x359a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_359a7c:
    // 0x359a7c: 0xc0d677a  jal         func_359DE8
label_359a80:
    if (ctx->pc == 0x359A80u) {
        ctx->pc = 0x359A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A7Cu;
        // 0x359a80: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A84u;
        goto label_359a84;
    }
    ctx->pc = 0x359A7Cu;
    SET_GPR_U32(ctx, 31, 0x359A84u);
    ctx->pc = 0x359A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359A7Cu;
    // 0x359a80: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DE8u, 0x359A7Cu, 0x359A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359A84u;
label_359a84:
    // 0x359a84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x359a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_359a88:
    // 0x359a88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x359a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_359a8c:
    // 0x359a8c: 0x60f809  jalr        $v1
label_359a90:
    if (ctx->pc == 0x359A90u) {
        ctx->pc = 0x359A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A8Cu;
        // 0x359a90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A94u;
        goto label_359a94;
    }
    ctx->pc = 0x359A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359A94u);
        ctx->pc = 0x359A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A8Cu;
        // 0x359a90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359A8Cu, 0x359A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359A94u;
label_359a94:
    // 0x359a94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x359a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359a98:
    // 0x359a98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x359a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359a9c:
    // 0x359a9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x359a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359aa0:
    // 0x359aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359aa4:
    // 0x359aa4: 0x3e00008  jr          $ra
label_359aa8:
    if (ctx->pc == 0x359AA8u) {
        ctx->pc = 0x359AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359AA4u;
        // 0x359aa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359AACu;
        goto label_fallthrough_0x359aa4;
    }
    ctx->pc = 0x359AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359AA4u;
        // 0x359aa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x359aa4:
    ctx->pc = 0x359AACu;
}
