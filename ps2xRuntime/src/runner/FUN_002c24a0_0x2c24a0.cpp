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

// Function: FUN_002c24a0
// Address: 0x2c24a0 - 0x2c2558
void FUN_002c24a0_0x2c24a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c24a0_0x2c24a0");
#endif

    switch (ctx->pc) {
        case 0x2c24f4u: goto label_2c24f4;
        case 0x2c2500u: goto label_2c2500;
        case 0x2c2508u: goto label_2c2508;
        case 0x2c2510u: goto label_2c2510;
        case 0x2c2518u: goto label_2c2518;
        case 0x2c252cu: goto label_2c252c;
        case 0x2c253cu: goto label_2c253c;
        default: break;
    }

    ctx->pc = 0x2c24a0u;

    // 0x2c24a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c24a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c24a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c24a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c24a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c24ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c24acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c24b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c24b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c24b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c24b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c24b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c24b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c24bc: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C24BCu;
    {
        const bool branch_taken_0x2c24bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C24C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C24BCu;
        // 0x2c24c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c24bc) {
            ctx->pc = 0x2C24D8u;
            goto label_2c24d8;
        }
    }
    ctx->pc = 0x2C24C4u;
    // 0x2c24c4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c24c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2c24c8: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c24c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c24cc: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c24ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c24d0: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c24d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c24d4: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c24d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c24d8:
    // 0x2c24d8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C24D8u;
    {
        const bool branch_taken_0x2c24d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C24DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C24D8u;
        // 0x2c24dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c24d8) {
            ctx->pc = 0x2C253Cu;
            goto label_2c253c;
        }
    }
    ctx->pc = 0x2C24E0u;
    // 0x2c24e0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c24e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c24e4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2c24e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c24e8: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x2c24e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c24ec: 0xc0b064e  jal         func_2C1938
    ctx->pc = 0x2C24ECu;
    SET_GPR_U32(ctx, 31, 0x2C24F4u);
    ctx->pc = 0x2C24F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C24ECu;
    // 0x2c24f0: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1938u, 0x2C24ECu, 0x2C24F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C24F4u;
label_2c24f4:
    // 0x2c24f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c24f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c24f8: 0xc0b0d56  jal         func_2C3558
    ctx->pc = 0x2C24F8u;
    SET_GPR_U32(ctx, 31, 0x2C2500u);
    ctx->pc = 0x2C24FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C24F8u;
    // 0x2c24fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3558u, 0x2C24F8u, 0x2C2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2500u;
label_2c2500:
    // 0x2c2500: 0xc16004a  jal         func_580128
    ctx->pc = 0x2C2500u;
    SET_GPR_U32(ctx, 31, 0x2C2508u);
    ctx->pc = 0x2C2504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2500u;
    // 0x2c2504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580128u, 0x2C2500u, 0x2C2508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2508u;
label_2c2508:
    // 0x2c2508: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C2508u;
    SET_GPR_U32(ctx, 31, 0x2C2510u);
    ctx->pc = 0x2C250Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2508u;
    // 0x2c250c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C2508u, 0x2C2510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2510u;
label_2c2510:
    // 0x2c2510: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C2510u;
    SET_GPR_U32(ctx, 31, 0x2C2518u);
    ctx->pc = 0x2C2514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2510u;
    // 0x2c2514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C2510u, 0x2C2518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2518u;
label_2c2518:
    // 0x2c2518: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c251c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2c251cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2c2520: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c2520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c2524: 0xc0b061e  jal         func_2C1878
    ctx->pc = 0x2C2524u;
    SET_GPR_U32(ctx, 31, 0x2C252Cu);
    ctx->pc = 0x2C2528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2524u;
    // 0x2c2528: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1878u, 0x2C2524u, 0x2C252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C252Cu;
label_2c252c:
    // 0x2c252c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C252Cu;
    {
        const bool branch_taken_0x2c252c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C2530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C252Cu;
        // 0x2c2530: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c252c) {
            ctx->pc = 0x2C2540u;
            goto label_2c2540;
        }
    }
    ctx->pc = 0x2C2534u;
    // 0x2c2534: 0xc0b086e  jal         func_2C21B8
    ctx->pc = 0x2C2534u;
    SET_GPR_U32(ctx, 31, 0x2C253Cu);
    ctx->pc = 0x2C21B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C21B8u, 0x2C2534u, 0x2C253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C253Cu;
label_2c253c:
    // 0x2c253c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c253cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c2540:
    // 0x2c2540: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c2540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c2544: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c2544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c2548: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c2548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c254c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c254cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2550: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2550u;
        // 0x2c2554: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2558u;
}
