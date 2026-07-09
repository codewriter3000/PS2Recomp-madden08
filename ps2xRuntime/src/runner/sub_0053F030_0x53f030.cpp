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

// Function: sub_0053F030
// Address: 0x53f030 - 0x53f0f0
void sub_0053F030_0x53f030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F030_0x53f030");
#endif

    switch (ctx->pc) {
        case 0x53f060u: goto label_53f060;
        case 0x53f078u: goto label_53f078;
        case 0x53f0a8u: goto label_53f0a8;
        case 0x53f0c0u: goto label_53f0c0;
        default: break;
    }

    ctx->pc = 0x53f030u;

    // 0x53f030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53f030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53f034: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f038: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x53f038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x53f03c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x53f03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x53f040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53f040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53f044: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x53f044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53f048: 0x9451000c  lhu         $s1, 0xC($v0)
    ctx->pc = 0x53f048u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53f04c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x53F04Cu;
    {
        const bool branch_taken_0x53f04c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F04Cu;
        // 0x53f050: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f04c) {
            ctx->pc = 0x53F08Cu;
            goto label_53f08c;
        }
    }
    ctx->pc = 0x53F054u;
    // 0x53f054: 0x241214f0  addiu       $s2, $zero, 0x14F0
    ctx->pc = 0x53f054u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53f058: 0x2121818  mult        $v1, $s0, $s2
    ctx->pc = 0x53f058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53f05c: 0x0  nop
    ctx->pc = 0x53f05cu;
    // NOP
label_53f060:
    // 0x53f060: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f064: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x53f064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53f068: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x53f068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x53f06c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x53f06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x53f070: 0xc16068e  jal         func_581A38
    ctx->pc = 0x53F070u;
    SET_GPR_U32(ctx, 31, 0x53F078u);
    ctx->pc = 0x53F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F070u;
    // 0x53f074: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x53F070u, 0x53F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F078u;
label_53f078:
    // 0x53f078: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53f078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53f07c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x53f07cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53f080: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x53f080u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x53f084: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x53F084u;
    {
        const bool branch_taken_0x53f084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F084u;
        // 0x53f088: 0x2121818  mult        $v1, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f084) {
            ctx->pc = 0x53F060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f060;
        }
    }
    ctx->pc = 0x53F08Cu;
label_53f08c:
    // 0x53f08c: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f090: 0x9451000e  lhu         $s1, 0xE($v0)
    ctx->pc = 0x53f090u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x53f094: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x53F094u;
    {
        const bool branch_taken_0x53f094 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F094u;
        // 0x53f098: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f094) {
            ctx->pc = 0x53F0D4u;
            goto label_53f0d4;
        }
    }
    ctx->pc = 0x53F09Cu;
    // 0x53f09c: 0x241214f0  addiu       $s2, $zero, 0x14F0
    ctx->pc = 0x53f09cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53f0a0: 0x2121818  mult        $v1, $s0, $s2
    ctx->pc = 0x53f0a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53f0a4: 0x0  nop
    ctx->pc = 0x53f0a4u;
    // NOP
label_53f0a8:
    // 0x53f0a8: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f0ac: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x53f0acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53f0b0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x53f0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x53f0b4: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x53f0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x53f0b8: 0xc16068e  jal         func_581A38
    ctx->pc = 0x53F0B8u;
    SET_GPR_U32(ctx, 31, 0x53F0C0u);
    ctx->pc = 0x53F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F0B8u;
    // 0x53f0bc: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x53F0B8u, 0x53F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F0C0u;
label_53f0c0:
    // 0x53f0c0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53f0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53f0c4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x53f0c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53f0c8: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x53f0c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x53f0cc: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x53F0CCu;
    {
        const bool branch_taken_0x53f0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F0CCu;
        // 0x53f0d0: 0x2121818  mult        $v1, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f0cc) {
            ctx->pc = 0x53F0A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f0a8;
        }
    }
    ctx->pc = 0x53F0D4u;
label_53f0d4:
    // 0x53f0d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53f0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53f0d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x53f0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53f0dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x53f0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53f0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53f0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53f0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x53F0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F0E4u;
        // 0x53f0e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F0ECu;
    // 0x53f0ec: 0x0  nop
    ctx->pc = 0x53f0ecu;
    // NOP
}
