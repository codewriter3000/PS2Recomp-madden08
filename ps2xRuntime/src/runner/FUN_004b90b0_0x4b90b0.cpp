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

// Function: FUN_004b90b0
// Address: 0x4b90b0 - 0x4b9174
void FUN_004b90b0_0x4b90b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b90b0_0x4b90b0");
#endif

    switch (ctx->pc) {
        case 0x4b90dcu: goto label_4b90dc;
        case 0x4b90f8u: goto label_4b90f8;
        case 0x4b9118u: goto label_4b9118;
        default: break;
    }

    ctx->pc = 0x4b90b0u;

    // 0x4b90b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b90b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b90b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b90b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b90b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b90b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b90bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b90bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b90c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b90c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b90c4: 0x24100078  addiu       $s0, $zero, 0x78
    ctx->pc = 0x4b90c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b90c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b90c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b90cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b90ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b90d0: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x4b90d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b90d4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x4B90D4u;
    SET_GPR_U32(ctx, 31, 0x4B90DCu);
    ctx->pc = 0x4B90D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B90D4u;
    // 0x4b90d8: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x4B90D4u, 0x4B90DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B90DCu;
label_4b90dc:
    // 0x4b90dc: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x4b90dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b90e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b90e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b90e4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4b90e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4b90e8: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x4b90e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x4b90ec: 0x3012  mflo        $a2
    ctx->pc = 0x4b90ecu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x4b90f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4B90F0u;
    SET_GPR_U32(ctx, 31, 0x4B90F8u);
    ctx->pc = 0x4B90F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B90F0u;
    // 0x4b90f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4B90F0u, 0x4B90F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B90F8u;
label_4b90f8:
    // 0x4b90f8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4b90f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b90fc: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4B90FCu;
    {
        const bool branch_taken_0x4b90fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B90FCu;
        // 0x4b9100: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b90fc) {
            ctx->pc = 0x4B915Cu;
            goto label_4b915c;
        }
    }
    ctx->pc = 0x4B9104u;
    // 0x4b9104: 0x3c090087  lui         $t1, 0x87
    ctx->pc = 0x4b9104u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)135 << 16));
    // 0x4b9108: 0x3c080087  lui         $t0, 0x87
    ctx->pc = 0x4b9108u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)135 << 16));
    // 0x4b910c: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x4b910cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x4b9110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b9110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9114: 0x0  nop
    ctx->pc = 0x4b9114u;
    // NOP
label_4b9118:
    // 0x4b9118: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4b9118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4b911c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4b911cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4b9120: 0x8d246530  lw          $a0, 0x6530($t1)
    ctx->pc = 0x4b9120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 25904)));
    // 0x4b9124: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x4b9124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4b9128: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x4b9128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x4b912c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4b912cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4b9130: 0x8d046540  lw          $a0, 0x6540($t0)
    ctx->pc = 0x4b9130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 25920)));
    // 0x4b9134: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4b9134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4b9138: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x4b9138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x4b913c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4b913cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4b9140: 0x8ce26550  lw          $v0, 0x6550($a3)
    ctx->pc = 0x4b9140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 25936)));
    // 0x4b9144: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x4b9144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4b9148: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x4b9148u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x4b914c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4b914cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b9150: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x4b9150u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b9154: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4B9154u;
    {
        const bool branch_taken_0x4b9154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9154u;
        // 0x4b9158: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9154) {
            ctx->pc = 0x4B9118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9118;
        }
    }
    ctx->pc = 0x4B915Cu;
label_4b915c:
    // 0x4b915c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b915cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b9160: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b9160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b9164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b9168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b916c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B916Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B916Cu;
        // 0x4b9170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B916Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9174u;
}
