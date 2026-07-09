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

// Function: FUN_00459bd0
// Address: 0x459bd0 - 0x459c88
void FUN_00459bd0_0x459bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00459bd0_0x459bd0");
#endif

    switch (ctx->pc) {
        case 0x459bd0u: goto label_459bd0;
        case 0x459bd4u: goto label_459bd4;
        case 0x459bd8u: goto label_459bd8;
        case 0x459bdcu: goto label_459bdc;
        case 0x459be0u: goto label_459be0;
        case 0x459be4u: goto label_459be4;
        case 0x459be8u: goto label_459be8;
        case 0x459becu: goto label_459bec;
        case 0x459bf0u: goto label_459bf0;
        case 0x459bf4u: goto label_459bf4;
        case 0x459bf8u: goto label_459bf8;
        case 0x459bfcu: goto label_459bfc;
        case 0x459c00u: goto label_459c00;
        case 0x459c04u: goto label_459c04;
        case 0x459c08u: goto label_459c08;
        case 0x459c0cu: goto label_459c0c;
        case 0x459c10u: goto label_459c10;
        case 0x459c14u: goto label_459c14;
        case 0x459c18u: goto label_459c18;
        case 0x459c1cu: goto label_459c1c;
        case 0x459c20u: goto label_459c20;
        case 0x459c24u: goto label_459c24;
        case 0x459c28u: goto label_459c28;
        case 0x459c2cu: goto label_459c2c;
        case 0x459c30u: goto label_459c30;
        case 0x459c34u: goto label_459c34;
        case 0x459c38u: goto label_459c38;
        case 0x459c3cu: goto label_459c3c;
        case 0x459c40u: goto label_459c40;
        case 0x459c44u: goto label_459c44;
        case 0x459c48u: goto label_459c48;
        case 0x459c4cu: goto label_459c4c;
        case 0x459c50u: goto label_459c50;
        case 0x459c54u: goto label_459c54;
        case 0x459c58u: goto label_459c58;
        case 0x459c5cu: goto label_459c5c;
        case 0x459c60u: goto label_459c60;
        case 0x459c64u: goto label_459c64;
        case 0x459c68u: goto label_459c68;
        case 0x459c6cu: goto label_459c6c;
        case 0x459c70u: goto label_459c70;
        case 0x459c74u: goto label_459c74;
        case 0x459c78u: goto label_459c78;
        case 0x459c7cu: goto label_459c7c;
        case 0x459c80u: goto label_459c80;
        case 0x459c84u: goto label_459c84;
        default: break;
    }

    ctx->pc = 0x459bd0u;

label_459bd0:
    // 0x459bd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x459bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_459bd4:
    // 0x459bd4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x459bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_459bd8:
    // 0x459bd8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x459bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_459bdc:
    // 0x459bdc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x459bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_459be0:
    // 0x459be0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x459be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_459be4:
    // 0x459be4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x459be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459be8:
    // 0x459be8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x459be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_459bec:
    // 0x459bec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x459becu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_459bf0:
    // 0x459bf0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x459bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_459bf4:
    // 0x459bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_459bf8:
    // 0x459bf8: 0xc0f8b6e  jal         func_3E2DB8
label_459bfc:
    if (ctx->pc == 0x459BFCu) {
        ctx->pc = 0x459BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459BF8u;
        // 0x459bfc: 0x8e440080  lw          $a0, 0x80($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459C00u;
        goto label_459c00;
    }
    ctx->pc = 0x459BF8u;
    SET_GPR_U32(ctx, 31, 0x459C00u);
    ctx->pc = 0x459BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459BF8u;
    // 0x459bfc: 0x8e440080  lw          $a0, 0x80($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x459BF8u, 0x459C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459C00u;
label_459c00:
    // 0x459c00: 0x240300bc  addiu       $v1, $zero, 0xBC
    ctx->pc = 0x459c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
label_459c04:
    // 0x459c04: 0x8e530068  lw          $s3, 0x68($s2)
    ctx->pc = 0x459c04u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_459c08:
    // 0x459c08: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x459c08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_459c0c:
    // 0x459c0c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x459c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_459c10:
    // 0x459c10: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
label_459c14:
    if (ctx->pc == 0x459C14u) {
        ctx->pc = 0x459C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C10u;
        // 0x459c14: 0x26140058  addiu       $s4, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459C18u;
        goto label_459c18;
    }
    ctx->pc = 0x459C10u;
    {
        const bool branch_taken_0x459c10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x459C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C10u;
        // 0x459c14: 0x26140058  addiu       $s4, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459c10) {
            ctx->pc = 0x459C64u;
            goto label_459c64;
        }
    }
    ctx->pc = 0x459C18u;
label_459c18:
    // 0x459c18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x459c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_459c1c:
    // 0x459c1c: 0x0  nop
    ctx->pc = 0x459c1cu;
    // NOP
label_459c20:
    // 0x459c20: 0xc116efa  jal         func_45BBE8
label_459c24:
    if (ctx->pc == 0x459C24u) {
        ctx->pc = 0x459C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C20u;
        // 0x459c24: 0x2644005c  addiu       $a0, $s2, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459C28u;
        goto label_459c28;
    }
    ctx->pc = 0x459C20u;
    SET_GPR_U32(ctx, 31, 0x459C28u);
    ctx->pc = 0x459C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459C20u;
    // 0x459c24: 0x2644005c  addiu       $a0, $s2, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x459C20u, 0x459C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459C28u;
label_459c28:
    // 0x459c28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x459c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459c2c:
    // 0x459c2c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x459c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_459c30:
    // 0x459c30: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x459c30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_459c34:
    // 0x459c34: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x459c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_459c38:
    // 0x459c38: 0x40f809  jalr        $v0
label_459c3c:
    if (ctx->pc == 0x459C3Cu) {
        ctx->pc = 0x459C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C38u;
        // 0x459c3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459C40u;
        goto label_459c40;
    }
    ctx->pc = 0x459C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x459C40u);
        ctx->pc = 0x459C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C38u;
        // 0x459c3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459C38u, 0x459C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459C40u;
label_459c40:
    // 0x459c40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x459c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459c44:
    // 0x459c44: 0xc115c8c  jal         func_457230
label_459c48:
    if (ctx->pc == 0x459C48u) {
        ctx->pc = 0x459C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C44u;
        // 0x459c48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459C4Cu;
        goto label_459c4c;
    }
    ctx->pc = 0x459C44u;
    SET_GPR_U32(ctx, 31, 0x459C4Cu);
    ctx->pc = 0x459C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459C44u;
    // 0x459c48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x459C44u, 0x459C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459C4Cu;
label_459c4c:
    // 0x459c4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_459c50:
    if (ctx->pc == 0x459C50u) {
        ctx->pc = 0x459C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C4Cu;
        // 0x459c50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459C54u;
        goto label_459c54;
    }
    ctx->pc = 0x459C4Cu;
    {
        const bool branch_taken_0x459c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x459C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C4Cu;
        // 0x459c50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459c4c) {
            ctx->pc = 0x459C68u;
            goto label_459c68;
        }
    }
    ctx->pc = 0x459C54u;
label_459c54:
    // 0x459c54: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x459c54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_459c58:
    // 0x459c58: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x459c58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_459c5c:
    // 0x459c5c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_459c60:
    if (ctx->pc == 0x459C60u) {
        ctx->pc = 0x459C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C5Cu;
        // 0x459c60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459C64u;
        goto label_459c64;
    }
    ctx->pc = 0x459C5Cu;
    {
        const bool branch_taken_0x459c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x459C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C5Cu;
        // 0x459c60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459c5c) {
            ctx->pc = 0x459C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_459c20;
        }
    }
    ctx->pc = 0x459C64u;
label_459c64:
    // 0x459c64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x459c64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459c68:
    // 0x459c68: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x459c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_459c6c:
    // 0x459c6c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x459c6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_459c70:
    // 0x459c70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x459c70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_459c74:
    // 0x459c74: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x459c74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_459c78:
    // 0x459c78: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x459c78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_459c7c:
    // 0x459c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_459c80:
    // 0x459c80: 0x3e00008  jr          $ra
label_459c84:
    if (ctx->pc == 0x459C84u) {
        ctx->pc = 0x459C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C80u;
        // 0x459c84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459C88u;
        goto label_fallthrough_0x459c80;
    }
    ctx->pc = 0x459C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459C80u;
        // 0x459c84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x459c80:
    ctx->pc = 0x459C88u;
}
