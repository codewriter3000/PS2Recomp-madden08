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

// Function: FUN_00347b40
// Address: 0x347b40 - 0x347bf4
void FUN_00347b40_0x347b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347b40_0x347b40");
#endif

    switch (ctx->pc) {
        case 0x347b40u: goto label_347b40;
        case 0x347b44u: goto label_347b44;
        case 0x347b48u: goto label_347b48;
        case 0x347b4cu: goto label_347b4c;
        case 0x347b50u: goto label_347b50;
        case 0x347b54u: goto label_347b54;
        case 0x347b58u: goto label_347b58;
        case 0x347b5cu: goto label_347b5c;
        case 0x347b60u: goto label_347b60;
        case 0x347b64u: goto label_347b64;
        case 0x347b68u: goto label_347b68;
        case 0x347b6cu: goto label_347b6c;
        case 0x347b70u: goto label_347b70;
        case 0x347b74u: goto label_347b74;
        case 0x347b78u: goto label_347b78;
        case 0x347b7cu: goto label_347b7c;
        case 0x347b80u: goto label_347b80;
        case 0x347b84u: goto label_347b84;
        case 0x347b88u: goto label_347b88;
        case 0x347b8cu: goto label_347b8c;
        case 0x347b90u: goto label_347b90;
        case 0x347b94u: goto label_347b94;
        case 0x347b98u: goto label_347b98;
        case 0x347b9cu: goto label_347b9c;
        case 0x347ba0u: goto label_347ba0;
        case 0x347ba4u: goto label_347ba4;
        case 0x347ba8u: goto label_347ba8;
        case 0x347bacu: goto label_347bac;
        case 0x347bb0u: goto label_347bb0;
        case 0x347bb4u: goto label_347bb4;
        case 0x347bb8u: goto label_347bb8;
        case 0x347bbcu: goto label_347bbc;
        case 0x347bc0u: goto label_347bc0;
        case 0x347bc4u: goto label_347bc4;
        case 0x347bc8u: goto label_347bc8;
        case 0x347bccu: goto label_347bcc;
        case 0x347bd0u: goto label_347bd0;
        case 0x347bd4u: goto label_347bd4;
        case 0x347bd8u: goto label_347bd8;
        case 0x347bdcu: goto label_347bdc;
        case 0x347be0u: goto label_347be0;
        case 0x347be4u: goto label_347be4;
        case 0x347be8u: goto label_347be8;
        case 0x347becu: goto label_347bec;
        case 0x347bf0u: goto label_347bf0;
        default: break;
    }

    ctx->pc = 0x347b40u;

label_347b40:
    // 0x347b40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_347b44:
    // 0x347b44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347b48:
    // 0x347b48: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347b4c:
    // 0x347b4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347b50:
    // 0x347b50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347b54:
    // 0x347b54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x347b54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347b58:
    // 0x347b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347b5c:
    // 0x347b5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347b60:
    // 0x347b60: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x347b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_347b64:
    // 0x347b64: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x347b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_347b68:
    // 0x347b68: 0x40f809  jalr        $v0
label_347b6c:
    if (ctx->pc == 0x347B6Cu) {
        ctx->pc = 0x347B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B68u;
        // 0x347b6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B70u;
        goto label_347b70;
    }
    ctx->pc = 0x347B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347B70u);
        ctx->pc = 0x347B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B68u;
        // 0x347b6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347B68u, 0x347B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347B70u;
label_347b70:
    // 0x347b70: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_347b74:
    if (ctx->pc == 0x347B74u) {
        ctx->pc = 0x347B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B70u;
        // 0x347b74: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B78u;
        goto label_347b78;
    }
    ctx->pc = 0x347B70u;
    {
        const bool branch_taken_0x347b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B70u;
        // 0x347b74: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347b70) {
            ctx->pc = 0x347BDCu;
            goto label_347bdc;
        }
    }
    ctx->pc = 0x347B78u;
label_347b78:
    // 0x347b78: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347b7c:
    // 0x347b7c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347b7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_347b80:
    // 0x347b80: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x347b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_347b84:
    // 0x347b84: 0x40f809  jalr        $v0
label_347b88:
    if (ctx->pc == 0x347B88u) {
        ctx->pc = 0x347B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B84u;
        // 0x347b88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B8Cu;
        goto label_347b8c;
    }
    ctx->pc = 0x347B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347B8Cu);
        ctx->pc = 0x347B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B84u;
        // 0x347b88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347B84u, 0x347B8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347B8Cu;
label_347b8c:
    // 0x347b8c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_347b90:
    if (ctx->pc == 0x347B90u) {
        ctx->pc = 0x347B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B8Cu;
        // 0x347b90: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B94u;
        goto label_347b94;
    }
    ctx->pc = 0x347B8Cu;
    {
        const bool branch_taken_0x347b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B8Cu;
        // 0x347b90: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347b8c) {
            ctx->pc = 0x347BDCu;
            goto label_347bdc;
        }
    }
    ctx->pc = 0x347B94u;
label_347b94:
    // 0x347b94: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347b98:
    // 0x347b98: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347b9c:
    // 0x347b9c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347ba0:
    // 0x347ba0: 0x40f809  jalr        $v0
label_347ba4:
    if (ctx->pc == 0x347BA4u) {
        ctx->pc = 0x347BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BA0u;
        // 0x347ba4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347BA8u;
        goto label_347ba8;
    }
    ctx->pc = 0x347BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347BA8u);
        ctx->pc = 0x347BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BA0u;
        // 0x347ba4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347BA0u, 0x347BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347BA8u;
label_347ba8:
    // 0x347ba8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347bac:
    // 0x347bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347bb0:
    // 0x347bb0: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
label_347bb4:
    if (ctx->pc == 0x347BB4u) {
        ctx->pc = 0x347BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BB0u;
        // 0x347bb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347BB8u;
        goto label_347bb8;
    }
    ctx->pc = 0x347BB0u;
    {
        const bool branch_taken_0x347bb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x347BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BB0u;
        // 0x347bb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347bb0) {
            ctx->pc = 0x347BDCu;
            goto label_347bdc;
        }
    }
    ctx->pc = 0x347BB8u;
label_347bb8:
    // 0x347bb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347bbc:
    // 0x347bbc: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x347bbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347bc0:
    // 0x347bc0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347bc4:
    // 0x347bc4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347bc8:
    // 0x347bc8: 0x40f809  jalr        $v0
label_347bcc:
    if (ctx->pc == 0x347BCCu) {
        ctx->pc = 0x347BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BC8u;
        // 0x347bcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347BD0u;
        goto label_347bd0;
    }
    ctx->pc = 0x347BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347BD0u);
        ctx->pc = 0x347BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BC8u;
        // 0x347bcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347BC8u, 0x347BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347BD0u;
label_347bd0:
    // 0x347bd0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x347bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_347bd4:
    // 0x347bd4: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x347bd4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_347bd8:
    // 0x347bd8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347bd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347bdc:
    // 0x347bdc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347be0:
    // 0x347be0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347be4:
    // 0x347be4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347be4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347be8:
    // 0x347be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347bec:
    // 0x347bec: 0x3e00008  jr          $ra
label_347bf0:
    if (ctx->pc == 0x347BF0u) {
        ctx->pc = 0x347BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BECu;
        // 0x347bf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347BF4u;
        goto label_fallthrough_0x347bec;
    }
    ctx->pc = 0x347BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347BECu;
        // 0x347bf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347bec:
    ctx->pc = 0x347BF4u;
}
