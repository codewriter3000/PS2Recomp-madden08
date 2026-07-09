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

// Function: sub_006D2850
// Address: 0x6d2850 - 0x6d2930
void sub_006D2850_0x6d2850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D2850_0x6d2850");
#endif

    switch (ctx->pc) {
        case 0x6d2870u: goto label_6d2870;
        case 0x6d287cu: goto label_6d287c;
        case 0x6d2888u: goto label_6d2888;
        case 0x6d2890u: goto label_6d2890;
        case 0x6d28a0u: goto label_6d28a0;
        case 0x6d28c4u: goto label_6d28c4;
        case 0x6d28e0u: goto label_6d28e0;
        case 0x6d290cu: goto label_6d290c;
        case 0x6d2914u: goto label_6d2914;
        default: break;
    }

    ctx->pc = 0x6d2850u;

    // 0x6d2850: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d2850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d2854: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d2854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d2858: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d2858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d285c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d285cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d2860: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d2860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d2864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d2864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d2868: 0xc1f1b6e  jal         func_7C6DB8
    ctx->pc = 0x6D2868u;
    SET_GPR_U32(ctx, 31, 0x6D2870u);
    ctx->pc = 0x6D286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2868u;
    // 0x6d286c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DB8u, 0x6D2868u, 0x6D2870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2870u;
label_6d2870:
    // 0x6d2870: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d2870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2874: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6D2874u;
    SET_GPR_U32(ctx, 31, 0x6D287Cu);
    ctx->pc = 0x6D2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2874u;
    // 0x6d2878: 0x24040258  addiu       $a0, $zero, 0x258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6D2874u, 0x6D287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D287Cu;
label_6d287c:
    // 0x6d287c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d287cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2880: 0xc1b4932  jal         func_6D24C8
    ctx->pc = 0x6D2880u;
    SET_GPR_U32(ctx, 31, 0x6D2888u);
    ctx->pc = 0x6D2884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2880u;
    // 0x6d2884: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D24C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D24C8u, 0x6D2880u, 0x6D2888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2888u;
label_6d2888:
    // 0x6d2888: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6D2888u;
    SET_GPR_U32(ctx, 31, 0x6D2890u);
    ctx->pc = 0x6D288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2888u;
    // 0x6d288c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6D2888u, 0x6D2890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2890u;
label_6d2890:
    // 0x6d2890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d2890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2894: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6d2894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2898: 0xc1b4a4c  jal         func_6D2930
    ctx->pc = 0x6D2898u;
    SET_GPR_U32(ctx, 31, 0x6D28A0u);
    ctx->pc = 0x6D289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2898u;
    // 0x6d289c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2930u, 0x6D2898u, 0x6D28A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D28A0u;
label_6d28a0:
    // 0x6d28a0: 0x2782c020  addiu       $v0, $gp, -0x3FE0
    ctx->pc = 0x6d28a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d28a4: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6d28a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d28a8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6d28a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6d28ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6d28acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d28b0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6d28b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6d28b4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D28B4u;
    {
        const bool branch_taken_0x6d28b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d28b4) {
            ctx->pc = 0x6D28B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D28B4u;
            // 0x6d28b8: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D28C8u;
            goto label_6d28c8;
        }
    }
    ctx->pc = 0x6D28BCu;
    // 0x6d28bc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D28BCu;
    SET_GPR_U32(ctx, 31, 0x6D28C4u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D28BCu, 0x6D28C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D28C4u;
label_6d28c4:
    // 0x6d28c4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6d28c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6d28c8:
    // 0x6d28c8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d28c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d28cc: 0x24a59b38  addiu       $a1, $a1, -0x64C8
    ctx->pc = 0x6d28ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941496));
    // 0x6d28d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6d28d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d28d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d28d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d28d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D28D8u;
    SET_GPR_U32(ctx, 31, 0x6D28E0u);
    ctx->pc = 0x6D28DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D28D8u;
    // 0x6d28dc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D28D8u, 0x6D28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D28E0u;
label_6d28e0:
    // 0x6d28e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6d28e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d28e4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6d28e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d28e8: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x6d28e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x6d28ec: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6d28ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d28f0: 0x8ce20050  lw          $v0, 0x50($a3)
    ctx->pc = 0x6d28f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x6d28f4: 0x8ce3005c  lw          $v1, 0x5C($a3)
    ctx->pc = 0x6d28f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 92)));
    // 0x6d28f8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6d28f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6d28fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D28FCu;
    {
        const bool branch_taken_0x6d28fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d28fc) {
            ctx->pc = 0x6D2900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D28FCu;
            // 0x6d2900: 0xace00050  sw          $zero, 0x50($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2904u;
            goto label_6d2904;
        }
    }
    ctx->pc = 0x6D2904u;
label_6d2904:
    // 0x6d2904: 0xc1f1b6e  jal         func_7C6DB8
    ctx->pc = 0x6D2904u;
    SET_GPR_U32(ctx, 31, 0x6D290Cu);
    ctx->pc = 0x6D2908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2904u;
    // 0x6d2908: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DB8u, 0x6D2904u, 0x6D290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D290Cu;
label_6d290c:
    // 0x6d290c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6D290Cu;
    SET_GPR_U32(ctx, 31, 0x6D2914u);
    ctx->pc = 0x6D2910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D290Cu;
    // 0x6d2910: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6D290Cu, 0x6D2914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2914u;
label_6d2914:
    // 0x6d2914: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d2914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d2918: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d2918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d291c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d291cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2920: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d2920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d2924: 0x3e00008  jr          $ra
    ctx->pc = 0x6D2924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2924u;
        // 0x6d2928: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D2924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D292Cu;
    // 0x6d292c: 0x0  nop
    ctx->pc = 0x6d292cu;
    // NOP
}
