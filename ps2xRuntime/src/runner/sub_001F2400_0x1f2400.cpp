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

// Function: sub_001F2400
// Address: 0x1f2400 - 0x1f2460
void sub_001F2400_0x1f2400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2400_0x1f2400");
#endif

    switch (ctx->pc) {
        case 0x1f2434u: goto label_1f2434;
        default: break;
    }

    ctx->pc = 0x1f2400u;

    // 0x1f2400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f2400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f2404: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f2404u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2408: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1f2408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1f240c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f240cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f2410: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f2410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2414: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2414u;
    {
        const bool branch_taken_0x1f2414 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2414u;
        // 0x1f2418: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2414) {
            ctx->pc = 0x1F2448u;
            goto label_1f2448;
        }
    }
    ctx->pc = 0x1F241Cu;
    // 0x1f241c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1f241cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2420: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2424: 0x24a5fc38  addiu       $a1, $a1, -0x3C8
    ctx->pc = 0x1f2424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966328));
    // 0x1f2428: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f242c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F242Cu;
    SET_GPR_U32(ctx, 31, 0x1F2434u);
    ctx->pc = 0x1F2430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F242Cu;
    // 0x1f2430: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F242Cu, 0x1F2434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2434u;
label_1f2434:
    // 0x1f2434: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f2434u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2438: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2438u;
    {
        const bool branch_taken_0x1f2438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2438) {
            ctx->pc = 0x1F243Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2438u;
            // 0x1f243c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F244Cu;
            goto label_1f244c;
        }
    }
    ctx->pc = 0x1F2440u;
    // 0x1f2440: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1f2440u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2444: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1f2444u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1f2448:
    // 0x1f2448: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f2448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1f244c:
    // 0x1f244c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f244cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2450: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f2450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2454: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2454u;
        // 0x1f2458: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F245Cu;
    // 0x1f245c: 0x0  nop
    ctx->pc = 0x1f245cu;
    // NOP
}
