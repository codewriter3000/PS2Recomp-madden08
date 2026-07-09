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

// Function: FUN_005b3848
// Address: 0x5b3848 - 0x5b3898
void FUN_005b3848_0x5b3848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b3848_0x5b3848");
#endif

    switch (ctx->pc) {
        case 0x5b386cu: goto label_5b386c;
        default: break;
    }

    ctx->pc = 0x5b3848u;

    // 0x5b3848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b3848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b384c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b384cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b3850: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b3850u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b3854: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b3854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b3858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b3858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b385c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B385Cu;
    {
        const bool branch_taken_0x5b385c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B385Cu;
        // 0x5b3860: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b385c) {
            ctx->pc = 0x5B3874u;
            goto label_5b3874;
        }
    }
    ctx->pc = 0x5B3864u;
    // 0x5b3864: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B3864u;
    SET_GPR_U32(ctx, 31, 0x5B386Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B3864u, 0x5B386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B386Cu;
label_5b386c:
    // 0x5b386c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B386Cu;
    {
        const bool branch_taken_0x5b386c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B386Cu;
        // 0x5b3870: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b386c) {
            ctx->pc = 0x5B387Cu;
            goto label_5b387c;
        }
    }
    ctx->pc = 0x5B3874u;
label_5b3874:
    // 0x5b3874: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b3874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3878: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b3878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b387c:
    // 0x5b387c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b387cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3880: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3880u;
    {
        const bool branch_taken_0x5b3880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b3880) {
            ctx->pc = 0x5B3884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3880u;
            // 0x5b3884: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3888u;
            goto label_5b3888;
        }
    }
    ctx->pc = 0x5B3888u;
label_5b3888:
    // 0x5b3888: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b3888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b388c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b388cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b3890: 0x3e00008  jr          $ra
    ctx->pc = 0x5B3890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3890u;
        // 0x5b3894: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B3890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3898u;
}
