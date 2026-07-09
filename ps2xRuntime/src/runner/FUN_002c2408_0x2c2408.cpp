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

// Function: FUN_002c2408
// Address: 0x2c2408 - 0x2c249c
void FUN_002c2408_0x2c2408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c2408_0x2c2408");
#endif

    switch (ctx->pc) {
        case 0x2c2420u: goto label_2c2420;
        case 0x2c2428u: goto label_2c2428;
        case 0x2c2430u: goto label_2c2430;
        case 0x2c2480u: goto label_2c2480;
        case 0x2c2488u: goto label_2c2488;
        default: break;
    }

    ctx->pc = 0x2c2408u;

    // 0x2c2408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c2408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c240c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c240cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c2410: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c2410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c2414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c2414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c2418: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C2418u;
    SET_GPR_U32(ctx, 31, 0x2C2420u);
    ctx->pc = 0x2C241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2418u;
    // 0x2c241c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C2418u, 0x2C2420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2420u;
label_2c2420:
    // 0x2c2420: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C2420u;
    SET_GPR_U32(ctx, 31, 0x2C2428u);
    ctx->pc = 0x2C2424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2420u;
    // 0x2c2424: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C2420u, 0x2C2428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2428u;
label_2c2428:
    // 0x2c2428: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C2428u;
    SET_GPR_U32(ctx, 31, 0x2C2430u);
    ctx->pc = 0x2C242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2428u;
    // 0x2c242c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C2428u, 0x2C2430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2430u;
label_2c2430:
    // 0x2c2430: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C2430u;
    {
        const bool branch_taken_0x2c2430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2430u;
        // 0x2c2434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2430) {
            ctx->pc = 0x2C244Cu;
            goto label_2c244c;
        }
    }
    ctx->pc = 0x2C2438u;
    // 0x2c2438: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c2438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c243c: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c243cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c2440: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c2440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c2444: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c2444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c2448: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c2448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c244c:
    // 0x2c244c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C244Cu;
    {
        const bool branch_taken_0x2c244c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C244Cu;
        // 0x2c2450: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c244c) {
            ctx->pc = 0x2C2480u;
            goto label_2c2480;
        }
    }
    ctx->pc = 0x2C2454u;
    // 0x2c2454: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c2454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c2458: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2c2458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2c245c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2c245cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c2460: 0x24070052  addiu       $a3, $zero, 0x52
    ctx->pc = 0x2c2460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x2c2464: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c2464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c2468: 0x8c640324  lw          $a0, 0x324($v1)
    ctx->pc = 0x2c2468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 804)));
    // 0x2c246c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x2c246cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2470: 0x8c650328  lw          $a1, 0x328($v1)
    ctx->pc = 0x2c2470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x2c2474: 0x8c66032c  lw          $a2, 0x32C($v1)
    ctx->pc = 0x2c2474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
    // 0x2c2478: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x2C2478u;
    SET_GPR_U32(ctx, 31, 0x2C2480u);
    ctx->pc = 0x2C247Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2478u;
    // 0x2c247c: 0xac6903fc  sw          $t1, 0x3FC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 1020), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x2C2478u, 0x2C2480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2480u;
label_2c2480:
    // 0x2c2480: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C2480u;
    SET_GPR_U32(ctx, 31, 0x2C2488u);
    ctx->pc = 0x2C2484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2480u;
    // 0x2c2484: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C2480u, 0x2C2488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2488u;
label_2c2488:
    // 0x2c2488: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c2488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c248c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c248cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c2490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c2490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2494: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2494u;
        // 0x2c2498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C249Cu;
}
