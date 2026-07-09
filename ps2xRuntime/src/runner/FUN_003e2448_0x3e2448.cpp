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

// Function: FUN_003e2448
// Address: 0x3e2448 - 0x3e24c0
void FUN_003e2448_0x3e2448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e2448_0x3e2448");
#endif

    switch (ctx->pc) {
        case 0x3e2470u: goto label_3e2470;
        case 0x3e2490u: goto label_3e2490;
        default: break;
    }

    ctx->pc = 0x3e2448u;

    // 0x3e2448: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e2448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e244c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e244cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e2450: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e2450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e2454: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e2454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e2458: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e2458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e245c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e245cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2460: 0x8e4201c0  lw          $v0, 0x1C0($s2)
    ctx->pc = 0x3e2460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 448)));
    // 0x3e2464: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E2464u;
    {
        const bool branch_taken_0x3e2464 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2464u;
        // 0x3e2468: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2464) {
            ctx->pc = 0x3E24A8u;
            goto label_3e24a8;
        }
    }
    ctx->pc = 0x3E246Cu;
    // 0x3e246c: 0x265001c8  addiu       $s0, $s2, 0x1C8
    ctx->pc = 0x3e246cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 456));
label_3e2470:
    // 0x3e2470: 0x960200b8  lhu         $v0, 0xB8($s0)
    ctx->pc = 0x3e2470u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x3e2474: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3e2474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3e2478: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E2478u;
    {
        const bool branch_taken_0x3e2478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2478u;
        // 0x3e247c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2478) {
            ctx->pc = 0x3E2494u;
            goto label_3e2494;
        }
    }
    ctx->pc = 0x3E2480u;
    // 0x3e2480: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3e2480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2484: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e2484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2488: 0xc0f86e2  jal         func_3E1B88
    ctx->pc = 0x3E2488u;
    SET_GPR_U32(ctx, 31, 0x3E2490u);
    ctx->pc = 0x3E248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2488u;
    // 0x3e248c: 0x2610ff44  addiu       $s0, $s0, -0xBC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1B88u, 0x3E2488u, 0x3E2490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2490u;
label_3e2490:
    // 0x3e2490: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3e2490u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3e2494:
    // 0x3e2494: 0x8e4201c0  lw          $v0, 0x1C0($s2)
    ctx->pc = 0x3e2494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 448)));
    // 0x3e2498: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3e2498u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3e249c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x3e249cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e24a0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3E24A0u;
    {
        const bool branch_taken_0x3e24a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E24A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E24A0u;
        // 0x3e24a4: 0x261000bc  addiu       $s0, $s0, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e24a0) {
            ctx->pc = 0x3E2470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2470;
        }
    }
    ctx->pc = 0x3E24A8u;
label_3e24a8:
    // 0x3e24a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e24a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e24ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e24acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e24b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e24b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e24b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e24b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e24b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E24B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E24BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E24B8u;
        // 0x3e24bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E24B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E24C0u;
}
