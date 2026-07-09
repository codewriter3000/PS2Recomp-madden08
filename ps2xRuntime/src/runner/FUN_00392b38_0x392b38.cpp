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

// Function: FUN_00392b38
// Address: 0x392b38 - 0x392bb0
void FUN_00392b38_0x392b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392b38_0x392b38");
#endif

    switch (ctx->pc) {
        case 0x392b38u: goto label_392b38;
        case 0x392b3cu: goto label_392b3c;
        case 0x392b40u: goto label_392b40;
        case 0x392b44u: goto label_392b44;
        case 0x392b48u: goto label_392b48;
        case 0x392b4cu: goto label_392b4c;
        case 0x392b50u: goto label_392b50;
        case 0x392b54u: goto label_392b54;
        case 0x392b58u: goto label_392b58;
        case 0x392b5cu: goto label_392b5c;
        case 0x392b60u: goto label_392b60;
        case 0x392b64u: goto label_392b64;
        case 0x392b68u: goto label_392b68;
        case 0x392b6cu: goto label_392b6c;
        case 0x392b70u: goto label_392b70;
        case 0x392b74u: goto label_392b74;
        case 0x392b78u: goto label_392b78;
        case 0x392b7cu: goto label_392b7c;
        case 0x392b80u: goto label_392b80;
        case 0x392b84u: goto label_392b84;
        case 0x392b88u: goto label_392b88;
        case 0x392b8cu: goto label_392b8c;
        case 0x392b90u: goto label_392b90;
        case 0x392b94u: goto label_392b94;
        case 0x392b98u: goto label_392b98;
        case 0x392b9cu: goto label_392b9c;
        case 0x392ba0u: goto label_392ba0;
        case 0x392ba4u: goto label_392ba4;
        case 0x392ba8u: goto label_392ba8;
        case 0x392bacu: goto label_392bac;
        default: break;
    }

    ctx->pc = 0x392b38u;

label_392b38:
    // 0x392b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x392b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_392b3c:
    // 0x392b3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x392b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_392b40:
    // 0x392b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392b44:
    // 0x392b44: 0xc0e4764  jal         func_391D90
label_392b48:
    if (ctx->pc == 0x392B48u) {
        ctx->pc = 0x392B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B44u;
        // 0x392b48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392B4Cu;
        goto label_392b4c;
    }
    ctx->pc = 0x392B44u;
    SET_GPR_U32(ctx, 31, 0x392B4Cu);
    ctx->pc = 0x392B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392B44u;
    // 0x392b48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392B44u, 0x392B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392B4Cu;
label_392b4c:
    // 0x392b4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392b4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392b50:
    // 0x392b50: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392b54:
    // 0x392b54: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392b54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392b58:
    // 0x392b58: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_392b5c:
    if (ctx->pc == 0x392B5Cu) {
        ctx->pc = 0x392B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B58u;
        // 0x392b5c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392B60u;
        goto label_392b60;
    }
    ctx->pc = 0x392B58u;
    {
        const bool branch_taken_0x392b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B58u;
        // 0x392b5c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392b58) {
            ctx->pc = 0x392B9Cu;
            goto label_392b9c;
        }
    }
    ctx->pc = 0x392B60u;
label_392b60:
    // 0x392b60: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392b64:
    // 0x392b64: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392b64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392b68:
    // 0x392b68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x392b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_392b6c:
    // 0x392b6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392b70:
    // 0x392b70: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392b74:
    // 0x392b74: 0x5465000a  bnel        $v1, $a1, . + 4 + (0xA << 2)
label_392b78:
    if (ctx->pc == 0x392B78u) {
        ctx->pc = 0x392B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B74u;
        // 0x392b78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392B7Cu;
        goto label_392b7c;
    }
    ctx->pc = 0x392B74u;
    {
        const bool branch_taken_0x392b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x392b74) {
            ctx->pc = 0x392B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392B74u;
            // 0x392b78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392BA0u;
            goto label_392ba0;
        }
    }
    ctx->pc = 0x392B7Cu;
label_392b7c:
    // 0x392b7c: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x392b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_392b80:
    // 0x392b80: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x392b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_392b84:
    // 0x392b84: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x392b84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_392b88:
    // 0x392b88: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x392b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_392b8c:
    // 0x392b8c: 0x40f809  jalr        $v0
label_392b90:
    if (ctx->pc == 0x392B90u) {
        ctx->pc = 0x392B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B8Cu;
        // 0x392b90: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392B94u;
        goto label_392b94;
    }
    ctx->pc = 0x392B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392B94u);
        ctx->pc = 0x392B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B8Cu;
        // 0x392b90: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392B8Cu, 0x392B94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392B94u;
label_392b94:
    // 0x392b94: 0x10000003  b           . + 4 + (0x3 << 2)
label_392b98:
    if (ctx->pc == 0x392B98u) {
        ctx->pc = 0x392B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B94u;
        // 0x392b98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392B9Cu;
        goto label_392b9c;
    }
    ctx->pc = 0x392B94u;
    {
        const bool branch_taken_0x392b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B94u;
        // 0x392b98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392b94) {
            ctx->pc = 0x392BA4u;
            goto label_392ba4;
        }
    }
    ctx->pc = 0x392B9Cu;
label_392b9c:
    // 0x392b9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x392b9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_392ba0:
    // 0x392ba0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x392ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392ba4:
    // 0x392ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392ba8:
    // 0x392ba8: 0x3e00008  jr          $ra
label_392bac:
    if (ctx->pc == 0x392BACu) {
        ctx->pc = 0x392BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392BA8u;
        // 0x392bac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392BB0u;
        goto label_fallthrough_0x392ba8;
    }
    ctx->pc = 0x392BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392BA8u;
        // 0x392bac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x392ba8:
    ctx->pc = 0x392BB0u;
}
