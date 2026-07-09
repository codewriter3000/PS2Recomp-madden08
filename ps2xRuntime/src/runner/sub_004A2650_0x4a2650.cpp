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

// Function: sub_004A2650
// Address: 0x4a2650 - 0x4a2718
void sub_004A2650_0x4a2650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A2650_0x4a2650");
#endif

    switch (ctx->pc) {
        case 0x4a2678u: goto label_4a2678;
        case 0x4a2688u: goto label_4a2688;
        case 0x4a2698u: goto label_4a2698;
        case 0x4a26a8u: goto label_4a26a8;
        case 0x4a26c0u: goto label_4a26c0;
        default: break;
    }

    ctx->pc = 0x4a2650u;

    // 0x4a2650: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a2650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a2654: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a2654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a2658: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a2658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a265c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a265cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2660: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a2660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a2664: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a2664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2668: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a2668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a266c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x4a266cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4a2670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a2670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a2674: 0x0  nop
    ctx->pc = 0x4a2674u;
    // NOP
label_4a2678:
    // 0x4a2678: 0x1233001b  beq         $s1, $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x4A2678u;
    {
        const bool branch_taken_0x4a2678 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x4A267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2678u;
        // 0x4a267c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2678) {
            ctx->pc = 0x4A26E8u;
            goto label_4a26e8;
        }
    }
    ctx->pc = 0x4A2680u;
    // 0x4a2680: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x4A2680u;
    SET_GPR_U32(ctx, 31, 0x4A2688u);
    ctx->pc = 0x4A2684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2680u;
    // 0x4a2684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x4A2680u, 0x4A2688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2688u;
label_4a2688:
    // 0x4a2688: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4A2688u;
    {
        const bool branch_taken_0x4a2688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2688u;
        // 0x4a268c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2688) {
            ctx->pc = 0x4A26E8u;
            goto label_4a26e8;
        }
    }
    ctx->pc = 0x4A2690u;
    // 0x4a2690: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A2690u;
    SET_GPR_U32(ctx, 31, 0x4A2698u);
    ctx->pc = 0x4A2694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2690u;
    // 0x4a2694: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A2690u, 0x4A2698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2698u;
label_4a2698:
    // 0x4a2698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a2698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a269c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x4a269cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a26a0: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A26A0u;
    SET_GPR_U32(ctx, 31, 0x4A26A8u);
    ctx->pc = 0x4A26A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A26A0u;
    // 0x4a26a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A26A0u, 0x4A26A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A26A8u;
label_4a26a8:
    // 0x4a26a8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x4a26a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4a26ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A26ACu;
    {
        const bool branch_taken_0x4a26ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A26B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A26ACu;
        // 0x4a26b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a26ac) {
            ctx->pc = 0x4A26E4u;
            goto label_4a26e4;
        }
    }
    ctx->pc = 0x4A26B4u;
    // 0x4a26b4: 0x260400ec  addiu       $a0, $s0, 0xEC
    ctx->pc = 0x4a26b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
    // 0x4a26b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4a26b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a26bc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x4a26bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_4a26c0:
    // 0x4a26c0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4a26c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4a26c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a26c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a26c8: 0x1072000b  beq         $v1, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x4A26C8u;
    {
        const bool branch_taken_0x4a26c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x4A26CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A26C8u;
        // 0x4a26cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a26c8) {
            ctx->pc = 0x4A26F8u;
            goto label_4a26f8;
        }
    }
    ctx->pc = 0x4A26D0u;
    // 0x4a26d0: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x4a26d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4a26d4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x4a26d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a26d8: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x4a26d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x4a26dc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4A26DCu;
    {
        const bool branch_taken_0x4a26dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A26DCu;
        // 0x4a26e0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a26dc) {
            ctx->pc = 0x4A26C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a26c0;
        }
    }
    ctx->pc = 0x4A26E4u;
label_4a26e4:
    // 0x4a26e4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4a26e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4a26e8:
    // 0x4a26e8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4a26e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a26ec: 0x2e230010  sltiu       $v1, $s1, 0x10
    ctx->pc = 0x4a26ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a26f0: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4A26F0u;
    {
        const bool branch_taken_0x4a26f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A26F0u;
        // 0x4a26f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a26f0) {
            ctx->pc = 0x4A2678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2678;
        }
    }
    ctx->pc = 0x4A26F8u;
label_4a26f8:
    // 0x4a26f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a26f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a26fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a26fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a2700: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a2700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a2704: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a2704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a2708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a2708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a270c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A270Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A270Cu;
        // 0x4a2710: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A270Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A2714u;
    // 0x4a2714: 0x0  nop
    ctx->pc = 0x4a2714u;
    // NOP
}
