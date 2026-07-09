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

// Function: FUN_004a24b0
// Address: 0x4a24b0 - 0x4a2538
void FUN_004a24b0_0x4a24b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a24b0_0x4a24b0");
#endif

    switch (ctx->pc) {
        case 0x4a24e0u: goto label_4a24e0;
        case 0x4a24ecu: goto label_4a24ec;
        case 0x4a2508u: goto label_4a2508;
        default: break;
    }

    ctx->pc = 0x4a24b0u;

    // 0x4a24b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a24b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a24b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a24b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a24b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a24b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a24bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a24bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a24c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a24c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a24c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a24c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a24c8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4a24c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a24cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a24ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a24d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4a24d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a24d4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x4a24d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a24d8: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A24D8u;
    SET_GPR_U32(ctx, 31, 0x4A24E0u);
    ctx->pc = 0x4A24DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A24D8u;
    // 0x4a24dc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A24D8u, 0x4A24E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A24E0u;
label_4a24e0:
    // 0x4a24e0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x4a24e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a24e4: 0xc1299b8  jal         func_4A66E0
    ctx->pc = 0x4A24E4u;
    SET_GPR_U32(ctx, 31, 0x4A24ECu);
    ctx->pc = 0x4A24E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A24E4u;
    // 0x4a24e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A66E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A66E0u, 0x4A24E4u, 0x4A24ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A24ECu;
label_4a24ec:
    // 0x4a24ec: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x4a24ecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4a24f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4a24f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a24f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4a24f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a24f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4a24f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a24fc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x4a24fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4a2500: 0xc1e9d32  jal         func_7A74C8
    ctx->pc = 0x4A2500u;
    SET_GPR_U32(ctx, 31, 0x4A2508u);
    ctx->pc = 0x4A2504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2500u;
    // 0x4a2504: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A74C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A74C8u, 0x4A2500u, 0x4A2508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2508u;
label_4a2508:
    // 0x4a2508: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x4a2508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x4a250c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a250cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a2510: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x4a2510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4a2514: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a2514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a2518: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x4a2518u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x4a251c: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x4a251cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x4a2520: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a2520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a2524: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4a2524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a2528: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a2528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a252c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a252cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a2530: 0x3e00008  jr          $ra
    ctx->pc = 0x4A2530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2530u;
        // 0x4a2534: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A2538u;
}
