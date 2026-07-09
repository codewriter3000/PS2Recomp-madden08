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

// Function: sub_007E23D0
// Address: 0x7e23d0 - 0x7e2470
void sub_007E23D0_0x7e23d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E23D0_0x7e23d0");
#endif

    switch (ctx->pc) {
        case 0x7e2404u: goto label_7e2404;
        case 0x7e2418u: goto label_7e2418;
        default: break;
    }

    ctx->pc = 0x7e23d0u;

    // 0x7e23d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e23d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e23d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e23d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e23d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e23d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7e23dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e23dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e23e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e23e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e23e4: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7e23e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e23e8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7e23e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7e23ec: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7E23ECu;
    {
        const bool branch_taken_0x7e23ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E23F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E23ECu;
        // 0x7e23f0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e23ec) {
            ctx->pc = 0x7E2448u;
            goto label_7e2448;
        }
    }
    ctx->pc = 0x7E23F4u;
    // 0x7e23f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7e23f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7e23f8: 0x24a5f6c0  addiu       $a1, $a1, -0x940
    ctx->pc = 0x7e23f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964928));
    // 0x7e23fc: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x7E23FCu;
    SET_GPR_U32(ctx, 31, 0x7E2404u);
    ctx->pc = 0x7E2400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E23FCu;
    // 0x7e2400: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x7E23FCu, 0x7E2404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2404u;
label_7e2404:
    // 0x7e2404: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7E2404u;
    {
        const bool branch_taken_0x7e2404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2404u;
        // 0x7e2408: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2404) {
            ctx->pc = 0x7E244Cu;
            goto label_7e244c;
        }
    }
    ctx->pc = 0x7E240Cu;
    // 0x7e240c: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x7E240Cu;
    {
        const bool branch_taken_0x7e240c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E240Cu;
        // 0x7e2410: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e240c) {
            ctx->pc = 0x7E2454u;
            goto label_7e2454;
        }
    }
    ctx->pc = 0x7E2414u;
    // 0x7e2414: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7e2414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7e2418:
    // 0x7e2418: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x7e2418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7e241c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e241cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e2420: 0x30640003  andi        $a0, $v1, 0x3
    ctx->pc = 0x7e2420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x7e2424: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7E2424u;
    {
        const bool branch_taken_0x7e2424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2424u;
        // 0x7e2428: 0x24620004  addiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2424) {
            ctx->pc = 0x7E2430u;
            goto label_7e2430;
        }
    }
    ctx->pc = 0x7E242Cu;
    // 0x7e242c: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x7e242cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7e2430:
    // 0x7e2430: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7e2430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7e2434: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x7e2434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7e2438: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7E2438u;
    {
        const bool branch_taken_0x7e2438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e2438) {
            ctx->pc = 0x7E243Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2438u;
            // 0x7e243c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2418;
        }
    }
    ctx->pc = 0x7E2440u;
    // 0x7e2440: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7E2440u;
    {
        const bool branch_taken_0x7e2440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2440u;
        // 0x7e2444: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2440) {
            ctx->pc = 0x7E2458u;
            goto label_7e2458;
        }
    }
    ctx->pc = 0x7E2448u;
label_7e2448:
    // 0x7e2448: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7e2448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7e244c:
    // 0x7e244c: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x7e244cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x7e2450: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e2450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2454:
    // 0x7e2454: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e2454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e2458:
    // 0x7e2458: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7e2458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e245c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e245cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e2460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e2460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e2464: 0x3e00008  jr          $ra
    ctx->pc = 0x7E2464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2464u;
        // 0x7e2468: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E246Cu;
    // 0x7e246c: 0x0  nop
    ctx->pc = 0x7e246cu;
    // NOP
}
