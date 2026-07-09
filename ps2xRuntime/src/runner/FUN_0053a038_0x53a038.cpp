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

// Function: FUN_0053a038
// Address: 0x53a038 - 0x53a0b8
void FUN_0053a038_0x53a038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053a038_0x53a038");
#endif

    switch (ctx->pc) {
        case 0x53a068u: goto label_53a068;
        case 0x53a080u: goto label_53a080;
        case 0x53a088u: goto label_53a088;
        default: break;
    }

    ctx->pc = 0x53a038u;

    // 0x53a038: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x53a038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53a03c: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x53a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a040: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53a040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53a044: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53a044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53a048: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53a048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x53a04c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a050: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x53a050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53a054: 0x94520004  lhu         $s2, 0x4($v0)
    ctx->pc = 0x53a054u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53a058: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x53A058u;
    {
        const bool branch_taken_0x53a058 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A058u;
        // 0x53a05c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a058) {
            ctx->pc = 0x53A09Cu;
            goto label_53a09c;
        }
    }
    ctx->pc = 0x53A060u;
    // 0x53a060: 0x24130e40  addiu       $s3, $zero, 0xE40
    ctx->pc = 0x53a060u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    // 0x53a064: 0x8f838df4  lw          $v1, -0x720C($gp)
    ctx->pc = 0x53a064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
label_53a068:
    // 0x53a068: 0x2332018  mult        $a0, $s1, $s3
    ctx->pc = 0x53a068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53a06c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x53a06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53a070: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x53a070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x53a074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53a074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a078: 0xc14e440  jal         func_539100
    ctx->pc = 0x53A078u;
    SET_GPR_U32(ctx, 31, 0x53A080u);
    ctx->pc = 0x53A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A078u;
    // 0x53a07c: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539100u, 0x53A078u, 0x53A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A080u;
label_53a080:
    // 0x53a080: 0xc1607f8  jal         func_581FE0
    ctx->pc = 0x53A080u;
    SET_GPR_U32(ctx, 31, 0x53A088u);
    ctx->pc = 0x53A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A080u;
    // 0x53a084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x53A080u, 0x53A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A088u;
label_53a088:
    // 0x53a088: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x53a088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53a08c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x53a08cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53a090: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x53a090u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x53a094: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x53A094u;
    {
        const bool branch_taken_0x53a094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A094u;
        // 0x53a098: 0x8f838df4  lw          $v1, -0x720C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a094) {
            ctx->pc = 0x53A068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53a068;
        }
    }
    ctx->pc = 0x53A09Cu;
label_53a09c:
    // 0x53a09c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53a09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53a0a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53a0a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53a0a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53a0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a0a8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x53a0a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53a0ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x53A0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A0B0u;
        // 0x53a0b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A0B8u;
}
