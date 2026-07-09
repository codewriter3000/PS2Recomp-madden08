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

// Function: sub_004C9080
// Address: 0x4c9080 - 0x4c9130
void sub_004C9080_0x4c9080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C9080_0x4c9080");
#endif

    switch (ctx->pc) {
        case 0x4c90a4u: goto label_4c90a4;
        case 0x4c90b0u: goto label_4c90b0;
        case 0x4c90bcu: goto label_4c90bc;
        case 0x4c910cu: goto label_4c910c;
        default: break;
    }

    ctx->pc = 0x4c9080u;

    // 0x4c9080: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4c9080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4c9084: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4c9084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4c9088: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4c9088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4c908c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c908cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9090: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4c9090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4c9094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c9094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c9098: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4c9098u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c909c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C909Cu;
    SET_GPR_U32(ctx, 31, 0x4C90A4u);
    ctx->pc = 0x4C90A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C909Cu;
    // 0x4c90a0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C909Cu, 0x4C90A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C90A4u;
label_4c90a4:
    // 0x4c90a4: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4c90a4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4c90a8: 0xc168212  jal         func_5A0848
    ctx->pc = 0x4C90A8u;
    SET_GPR_U32(ctx, 31, 0x4C90B0u);
    ctx->pc = 0x4C90ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C90A8u;
    // 0x4c90ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0848u, 0x4C90A8u, 0x4C90B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C90B0u;
label_4c90b0:
    // 0x4c90b0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4c90b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4c90b4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C90B4u;
    SET_GPR_U32(ctx, 31, 0x4C90BCu);
    ctx->pc = 0x4C90B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C90B4u;
    // 0x4c90b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C90B4u, 0x4C90BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C90BCu;
label_4c90bc:
    // 0x4c90bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4c90bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c90c0: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4c90c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4c90c4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C90C4u;
    {
        const bool branch_taken_0x4c90c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C90C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C90C4u;
        // 0x4c90c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c90c4) {
            ctx->pc = 0x4C90D8u;
            goto label_4c90d8;
        }
    }
    ctx->pc = 0x4C90CCu;
    // 0x4c90cc: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4c90ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4c90d0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C90D0u;
    {
        const bool branch_taken_0x4c90d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C90D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C90D0u;
        // 0x4c90d4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c90d0) {
            ctx->pc = 0x4C90E0u;
            goto label_4c90e0;
        }
    }
    ctx->pc = 0x4C90D8u;
label_4c90d8:
    // 0x4c90d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4c90d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c90dc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4c90dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4c90e0:
    // 0x4c90e0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4C90E0u;
    {
        const bool branch_taken_0x4c90e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c90e0) {
            ctx->pc = 0x4C90E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C90E0u;
            // 0x4c90e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C9110u;
            goto label_4c9110;
        }
    }
    ctx->pc = 0x4C90E8u;
    // 0x4c90e8: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4c90e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4c90ec: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C90ECu;
    {
        const bool branch_taken_0x4c90ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C90ECu;
        // 0x4c90f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c90ec) {
            ctx->pc = 0x4C90FCu;
            goto label_4c90fc;
        }
    }
    ctx->pc = 0x4C90F4u;
    // 0x4c90f4: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C90F4u;
    {
        const bool branch_taken_0x4c90f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c90f4) {
            ctx->pc = 0x4C9104u;
            goto label_4c9104;
        }
    }
    ctx->pc = 0x4C90FCu;
label_4c90fc:
    // 0x4c90fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C90FCu;
    {
        const bool branch_taken_0x4c90fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C90FCu;
        // 0x4c9100: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c90fc) {
            ctx->pc = 0x4C9110u;
            goto label_4c9110;
        }
    }
    ctx->pc = 0x4C9104u;
label_4c9104:
    // 0x4c9104: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x4C9104u;
    SET_GPR_U32(ctx, 31, 0x4C910Cu);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x4C9104u, 0x4C910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C910Cu;
label_4c910c:
    // 0x4c910c: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x4c910cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_4c9110:
    // 0x4c9110: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4c9110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9114: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4c9114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c9118: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4c9118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c911c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4c911cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c9120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c9120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c9124: 0x3e00008  jr          $ra
    ctx->pc = 0x4C9124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C9128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9124u;
        // 0x4c9128: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C9124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C912Cu;
    // 0x4c912c: 0x0  nop
    ctx->pc = 0x4c912cu;
    // NOP
}
