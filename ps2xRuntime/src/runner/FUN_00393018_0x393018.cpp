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

// Function: FUN_00393018
// Address: 0x393018 - 0x3930e0
void FUN_00393018_0x393018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393018_0x393018");
#endif

    switch (ctx->pc) {
        case 0x393018u: goto label_393018;
        case 0x39301cu: goto label_39301c;
        case 0x393020u: goto label_393020;
        case 0x393024u: goto label_393024;
        case 0x393028u: goto label_393028;
        case 0x39302cu: goto label_39302c;
        case 0x393030u: goto label_393030;
        case 0x393034u: goto label_393034;
        case 0x393038u: goto label_393038;
        case 0x39303cu: goto label_39303c;
        case 0x393040u: goto label_393040;
        case 0x393044u: goto label_393044;
        case 0x393048u: goto label_393048;
        case 0x39304cu: goto label_39304c;
        case 0x393050u: goto label_393050;
        case 0x393054u: goto label_393054;
        case 0x393058u: goto label_393058;
        case 0x39305cu: goto label_39305c;
        case 0x393060u: goto label_393060;
        case 0x393064u: goto label_393064;
        case 0x393068u: goto label_393068;
        case 0x39306cu: goto label_39306c;
        case 0x393070u: goto label_393070;
        case 0x393074u: goto label_393074;
        case 0x393078u: goto label_393078;
        case 0x39307cu: goto label_39307c;
        case 0x393080u: goto label_393080;
        case 0x393084u: goto label_393084;
        case 0x393088u: goto label_393088;
        case 0x39308cu: goto label_39308c;
        case 0x393090u: goto label_393090;
        case 0x393094u: goto label_393094;
        case 0x393098u: goto label_393098;
        case 0x39309cu: goto label_39309c;
        case 0x3930a0u: goto label_3930a0;
        case 0x3930a4u: goto label_3930a4;
        case 0x3930a8u: goto label_3930a8;
        case 0x3930acu: goto label_3930ac;
        case 0x3930b0u: goto label_3930b0;
        case 0x3930b4u: goto label_3930b4;
        case 0x3930b8u: goto label_3930b8;
        case 0x3930bcu: goto label_3930bc;
        case 0x3930c0u: goto label_3930c0;
        case 0x3930c4u: goto label_3930c4;
        case 0x3930c8u: goto label_3930c8;
        case 0x3930ccu: goto label_3930cc;
        case 0x3930d0u: goto label_3930d0;
        case 0x3930d4u: goto label_3930d4;
        case 0x3930d8u: goto label_3930d8;
        case 0x3930dcu: goto label_3930dc;
        default: break;
    }

    ctx->pc = 0x393018u;

label_393018:
    // 0x393018: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x393018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_39301c:
    // 0x39301c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x39301cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_393020:
    // 0x393020: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x393020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_393024:
    // 0x393024: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393028:
    // 0x393028: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x393028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_39302c:
    // 0x39302c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x39302cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393030:
    // 0x393030: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x393030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_393034:
    // 0x393034: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x393034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_393038:
    // 0x393038: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x393038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_39303c:
    // 0x39303c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x39303cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_393040:
    // 0x393040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393044:
    // 0x393044: 0xc0e4764  jal         func_391D90
label_393048:
    if (ctx->pc == 0x393048u) {
        ctx->pc = 0x393048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393044u;
        // 0x393048: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39304Cu;
        goto label_39304c;
    }
    ctx->pc = 0x393044u;
    SET_GPR_U32(ctx, 31, 0x39304Cu);
    ctx->pc = 0x393048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393044u;
    // 0x393048: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x393044u, 0x39304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39304Cu;
label_39304c:
    // 0x39304c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39304cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393050:
    // 0x393050: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x393050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_393054:
    // 0x393054: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x393054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_393058:
    // 0x393058: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_39305c:
    if (ctx->pc == 0x39305Cu) {
        ctx->pc = 0x39305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393058u;
        // 0x39305c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393060u;
        goto label_393060;
    }
    ctx->pc = 0x393058u;
    {
        const bool branch_taken_0x393058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393058u;
        // 0x39305c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393058) {
            ctx->pc = 0x3930C0u;
            goto label_3930c0;
        }
    }
    ctx->pc = 0x393060u;
label_393060:
    // 0x393060: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x393060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_393064:
    // 0x393064: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x393064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_393068:
    // 0x393068: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x393068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_39306c:
    // 0x39306c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x39306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_393070:
    // 0x393070: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x393070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_393074:
    // 0x393074: 0x54650013  bnel        $v1, $a1, . + 4 + (0x13 << 2)
label_393078:
    if (ctx->pc == 0x393078u) {
        ctx->pc = 0x393078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393074u;
        // 0x393078: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39307Cu;
        goto label_39307c;
    }
    ctx->pc = 0x393074u;
    {
        const bool branch_taken_0x393074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x393074) {
            ctx->pc = 0x393078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393074u;
            // 0x393078: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3930C4u;
            goto label_3930c4;
        }
    }
    ctx->pc = 0x39307Cu;
label_39307c:
    // 0x39307c: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x39307cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_393080:
    // 0x393080: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x393080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_393084:
    // 0x393084: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x393084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_393088:
    // 0x393088: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x393088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_39308c:
    // 0x39308c: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x39308cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_393090:
    // 0x393090: 0x40f809  jalr        $v0
label_393094:
    if (ctx->pc == 0x393094u) {
        ctx->pc = 0x393094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393090u;
        // 0x393094: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393098u;
        goto label_393098;
    }
    ctx->pc = 0x393090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393098u);
        ctx->pc = 0x393094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393090u;
        // 0x393094: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393090u, 0x393098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393098u;
label_393098:
    // 0x393098: 0x8e090038  lw          $t1, 0x38($s0)
    ctx->pc = 0x393098u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_39309c:
    // 0x39309c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39309cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3930a0:
    // 0x3930a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3930a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3930a4:
    // 0x3930a4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3930a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3930a8:
    // 0x3930a8: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x3930a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_3930ac:
    // 0x3930ac: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3930acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3930b0:
    // 0x3930b0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3930b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3930b4:
    // 0x3930b4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3930b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3930b8:
    // 0x3930b8: 0x60f809  jalr        $v1
label_3930bc:
    if (ctx->pc == 0x3930BCu) {
        ctx->pc = 0x3930BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3930B8u;
        // 0x3930bc: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3930C0u;
        goto label_3930c0;
    }
    ctx->pc = 0x3930B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3930C0u);
        ctx->pc = 0x3930BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3930B8u;
        // 0x3930bc: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3930B8u, 0x3930C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3930C0u;
label_3930c0:
    // 0x3930c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3930c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3930c4:
    // 0x3930c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3930c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3930c8:
    // 0x3930c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3930c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3930cc:
    // 0x3930cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3930ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3930d0:
    // 0x3930d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3930d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3930d4:
    // 0x3930d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3930d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3930d8:
    // 0x3930d8: 0x3e00008  jr          $ra
label_3930dc:
    if (ctx->pc == 0x3930DCu) {
        ctx->pc = 0x3930DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3930D8u;
        // 0x3930dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3930E0u;
        goto label_fallthrough_0x3930d8;
    }
    ctx->pc = 0x3930D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3930DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3930D8u;
        // 0x3930dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3930D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3930d8:
    ctx->pc = 0x3930E0u;
}
