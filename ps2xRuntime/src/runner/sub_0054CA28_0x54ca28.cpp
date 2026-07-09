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

// Function: sub_0054CA28
// Address: 0x54ca28 - 0x54caa0
void sub_0054CA28_0x54ca28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054CA28_0x54ca28");
#endif

    switch (ctx->pc) {
        case 0x54ca58u: goto label_54ca58;
        case 0x54ca70u: goto label_54ca70;
        default: break;
    }

    ctx->pc = 0x54ca28u;

    // 0x54ca28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54ca28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54ca2c: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54ca30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54ca30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54ca34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54ca34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54ca38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54ca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54ca3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54ca3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54ca40: 0x94510008  lhu         $s1, 0x8($v0)
    ctx->pc = 0x54ca40u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54ca44: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x54CA44u;
    {
        const bool branch_taken_0x54ca44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CA44u;
        // 0x54ca48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ca44) {
            ctx->pc = 0x54CA84u;
            goto label_54ca84;
        }
    }
    ctx->pc = 0x54CA4Cu;
    // 0x54ca4c: 0x24120e60  addiu       $s2, $zero, 0xE60
    ctx->pc = 0x54ca4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54ca50: 0x2121818  mult        $v1, $s0, $s2
    ctx->pc = 0x54ca50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54ca54: 0x0  nop
    ctx->pc = 0x54ca54u;
    // NOP
label_54ca58:
    // 0x54ca58: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54ca58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54ca5c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x54ca5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54ca60: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x54ca60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x54ca64: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x54ca64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x54ca68: 0xc16068e  jal         func_581A38
    ctx->pc = 0x54CA68u;
    SET_GPR_U32(ctx, 31, 0x54CA70u);
    ctx->pc = 0x54CA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CA68u;
    // 0x54ca6c: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x54CA68u, 0x54CA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CA70u;
label_54ca70:
    // 0x54ca70: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54ca70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54ca74: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54ca74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54ca78: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x54ca78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x54ca7c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x54CA7Cu;
    {
        const bool branch_taken_0x54ca7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CA7Cu;
        // 0x54ca80: 0x2121818  mult        $v1, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ca7c) {
            ctx->pc = 0x54CA58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54ca58;
        }
    }
    ctx->pc = 0x54CA84u;
label_54ca84:
    // 0x54ca84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54ca84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ca88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54ca88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54ca8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54ca8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54ca90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54ca90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54ca94: 0x3e00008  jr          $ra
    ctx->pc = 0x54CA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CA94u;
        // 0x54ca98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54CA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54CA9Cu;
    // 0x54ca9c: 0x0  nop
    ctx->pc = 0x54ca9cu;
    // NOP
}
