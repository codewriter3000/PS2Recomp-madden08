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

// Function: FUN_00540520
// Address: 0x540520 - 0x540600
void FUN_00540520_0x540520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00540520_0x540520");
#endif

    switch (ctx->pc) {
        case 0x540584u: goto label_540584;
        case 0x540590u: goto label_540590;
        case 0x5405a8u: goto label_5405a8;
        case 0x5405bcu: goto label_5405bc;
        case 0x5405d8u: goto label_5405d8;
        default: break;
    }

    ctx->pc = 0x540520u;

    // 0x540520: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x540520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x540524: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x540524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x540528: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x540528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54052c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x54052cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540530: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x540530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x540534: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x540534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x540538: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x540538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x54053c: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x54053Cu;
    {
        const bool branch_taken_0x54053c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x540540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54053Cu;
        // 0x540540: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54053c) {
            ctx->pc = 0x5405DCu;
            goto label_5405dc;
        }
    }
    ctx->pc = 0x540544u;
    // 0x540544: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x540544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x540548: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x540548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54054c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x54054cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x540550: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x540550u;
    {
        const bool branch_taken_0x540550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x540554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540550u;
        // 0x540554: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540550) {
            ctx->pc = 0x5405E0u;
            goto label_5405e0;
        }
    }
    ctx->pc = 0x540558u;
    // 0x540558: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x540558u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x54055c: 0x41c02  srl         $v1, $a0, 16
    ctx->pc = 0x54055cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x540560: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x540560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x540564: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x540564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x540568: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x540568u;
    {
        const bool branch_taken_0x540568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540568u;
        // 0x54056c: 0x307200ff  andi        $s2, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x540568) {
            ctx->pc = 0x5405DCu;
            goto label_5405dc;
        }
    }
    ctx->pc = 0x540570u;
    // 0x540570: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x540570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x540574: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x540574u;
    {
        const bool branch_taken_0x540574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x540578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540574u;
        // 0x540578: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540574) {
            ctx->pc = 0x5405E0u;
            goto label_5405e0;
        }
    }
    ctx->pc = 0x54057Cu;
    // 0x54057c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x54057Cu;
    SET_GPR_U32(ctx, 31, 0x540584u);
    ctx->pc = 0x540580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54057Cu;
    // 0x540580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x54057Cu, 0x540584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540584u;
label_540584:
    // 0x540584: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x540584u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540588: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x540588u;
    SET_GPR_U32(ctx, 31, 0x540590u);
    ctx->pc = 0x54058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x540588u;
    // 0x54058c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x540588u, 0x540590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540590u;
label_540590:
    // 0x540590: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x540590u;
    {
        const bool branch_taken_0x540590 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x540594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540590u;
        // 0x540594: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540590) {
            ctx->pc = 0x5405DCu;
            goto label_5405dc;
        }
    }
    ctx->pc = 0x540598u;
    // 0x540598: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x540598u;
    {
        const bool branch_taken_0x540598 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x54059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540598u;
        // 0x54059c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540598) {
            ctx->pc = 0x5405E0u;
            goto label_5405e0;
        }
    }
    ctx->pc = 0x5405A0u;
    // 0x5405a0: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5405A0u;
    SET_GPR_U32(ctx, 31, 0x5405A8u);
    ctx->pc = 0x5405A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5405A0u;
    // 0x5405a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5405A0u, 0x5405A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5405A8u;
label_5405a8:
    // 0x5405a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5405A8u;
    {
        const bool branch_taken_0x5405a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5405ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5405A8u;
        // 0x5405ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5405a8) {
            ctx->pc = 0x5405C4u;
            goto label_5405c4;
        }
    }
    ctx->pc = 0x5405B0u;
    // 0x5405b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5405b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5405b4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5405B4u;
    SET_GPR_U32(ctx, 31, 0x5405BCu);
    ctx->pc = 0x5405B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5405B4u;
    // 0x5405b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5405B4u, 0x5405BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5405BCu;
label_5405bc:
    // 0x5405bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5405BCu;
    {
        const bool branch_taken_0x5405bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5405C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5405BCu;
        // 0x5405c0: 0x90460028  lbu         $a2, 0x28($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5405bc) {
            ctx->pc = 0x5405C8u;
            goto label_5405c8;
        }
    }
    ctx->pc = 0x5405C4u;
label_5405c4:
    // 0x5405c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5405c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5405c8:
    // 0x5405c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5405c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5405cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5405ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5405d0: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x5405D0u;
    SET_GPR_U32(ctx, 31, 0x5405D8u);
    ctx->pc = 0x5405D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5405D0u;
    // 0x5405d4: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x5405D0u, 0x5405D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5405D8u;
label_5405d8:
    // 0x5405d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5405d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5405dc:
    // 0x5405dc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5405dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5405e0:
    // 0x5405e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5405e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5405e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5405e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5405e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5405e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5405ec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5405ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5405f0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5405f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5405f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5405f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5405f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5405F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5405FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5405F8u;
        // 0x5405fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5405F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540600u;
}
