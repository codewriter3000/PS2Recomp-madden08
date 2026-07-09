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

// Function: FUN_004944c8
// Address: 0x4944c8 - 0x494568
void FUN_004944c8_0x4944c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004944c8_0x4944c8");
#endif

    switch (ctx->pc) {
        case 0x494504u: goto label_494504;
        case 0x49451cu: goto label_49451c;
        case 0x494534u: goto label_494534;
        case 0x49454cu: goto label_49454c;
        default: break;
    }

    ctx->pc = 0x4944c8u;

    // 0x4944c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4944c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4944cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4944ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4944d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4944d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4944d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4944d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4944d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4944d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4944dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4944dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4944e0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4944e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4944e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4944e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4944e8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4944e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4944ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4944ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4944f0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4944f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4944f4: 0x24a5dd70  addiu       $a1, $a1, -0x2290
    ctx->pc = 0x4944f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958448));
    // 0x4944f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4944f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4944fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4944FCu;
    SET_GPR_U32(ctx, 31, 0x494504u);
    ctx->pc = 0x494500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4944FCu;
    // 0x494500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4944FCu, 0x494504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494504u;
label_494504:
    // 0x494504: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x494504u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x494508: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x494508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x49450c: 0x24a5daf0  addiu       $a1, $a1, -0x2510
    ctx->pc = 0x49450cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957808));
    // 0x494510: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x494510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x494514u;
    SET_GPR_U32(ctx, 31, 0x49451Cu);
    ctx->pc = 0x494518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494514u;
    // 0x494518: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x494514u, 0x49451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49451Cu;
label_49451c:
    // 0x49451c: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x49451cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x494520: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x494520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x494524: 0x24a5dd00  addiu       $a1, $a1, -0x2300
    ctx->pc = 0x494524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958336));
    // 0x494528: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x494528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49452c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x49452Cu;
    SET_GPR_U32(ctx, 31, 0x494534u);
    ctx->pc = 0x494530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49452Cu;
    // 0x494530: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x49452Cu, 0x494534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494534u;
label_494534:
    // 0x494534: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x494534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x494538: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x494538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x49453c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x49453cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494540: 0x24a5dd98  addiu       $a1, $a1, -0x2268
    ctx->pc = 0x494540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958488));
    // 0x494544: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x494544u;
    SET_GPR_U32(ctx, 31, 0x49454Cu);
    ctx->pc = 0x494548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494544u;
    // 0x494548: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x494544u, 0x49454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49454Cu;
label_49454c:
    // 0x49454c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x49454cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x494550: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x494550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x494554: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x494554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x494558: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x494558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49455c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49455cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x494560: 0x3e00008  jr          $ra
    ctx->pc = 0x494560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494560u;
        // 0x494564: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494568u;
}
