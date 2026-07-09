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

// Function: FUN_004b8ff0
// Address: 0x4b8ff0 - 0x4b907c
void FUN_004b8ff0_0x4b8ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b8ff0_0x4b8ff0");
#endif

    switch (ctx->pc) {
        case 0x4b9030u: goto label_4b9030;
        case 0x4b9048u: goto label_4b9048;
        case 0x4b9064u: goto label_4b9064;
        default: break;
    }

    ctx->pc = 0x4b8ff0u;

    // 0x4b8ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4b8ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4b8ff4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4b8ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4b8ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b8ffc: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x4B8FFCu;
    {
        const bool branch_taken_0x4b8ffc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8FFCu;
        // 0x4b9000: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8ffc) {
            ctx->pc = 0x4B9038u;
            goto label_4b9038;
        }
    }
    ctx->pc = 0x4B9004u;
    // 0x4b9004: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x4b9004u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9008: 0x24060078  addiu       $a2, $zero, 0x78
    ctx->pc = 0x4b9008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b900c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4b900cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4b9010: 0x860018  mult        $zero, $a0, $a2
    ctx->pc = 0x4b9010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x4b9014: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4b9014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9018: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b9018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b901c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4b901cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4b9020: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x4b9020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4b9024: 0x3012  mflo        $a2
    ctx->pc = 0x4b9024u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x4b9028: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x4B9028u;
    SET_GPR_U32(ctx, 31, 0x4B9030u);
    ctx->pc = 0x4B902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9028u;
    // 0x4b902c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x4B9028u, 0x4B9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9030u;
label_4b9030:
    // 0x4b9030: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4B9030u;
    {
        const bool branch_taken_0x4b9030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9030u;
        // 0x4b9034: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9030) {
            ctx->pc = 0x4B9068u;
            goto label_4b9068;
        }
    }
    ctx->pc = 0x4B9038u;
label_4b9038:
    // 0x4b9038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b9038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b903c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4b903cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b9040: 0xc206886  jal         func_81A218
    ctx->pc = 0x4B9040u;
    SET_GPR_U32(ctx, 31, 0x4B9048u);
    ctx->pc = 0x4B9044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9040u;
    // 0x4b9044: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x4B9040u, 0x4B9048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9048u;
label_4b9048:
    // 0x4b9048: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b9048u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b904c: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x4b904cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b9050: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b9050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b9054: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x4b9054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x4b9058: 0x2812  mflo        $a1
    ctx->pc = 0x4b9058u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x4b905c: 0xc206886  jal         func_81A218
    ctx->pc = 0x4B905Cu;
    SET_GPR_U32(ctx, 31, 0x4B9064u);
    ctx->pc = 0x4B9060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B905Cu;
    // 0x4b9060: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x4B905Cu, 0x4B9064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9064u;
label_4b9064:
    // 0x4b9064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b9064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4b9068:
    // 0x4b9068: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4b9068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b906c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b906cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b9070: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4b9070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b9074: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9074u;
        // 0x4b9078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B907Cu;
}
