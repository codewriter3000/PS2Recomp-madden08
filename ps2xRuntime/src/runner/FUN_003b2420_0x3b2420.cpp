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

// Function: FUN_003b2420
// Address: 0x3b2420 - 0x3b249c
void FUN_003b2420_0x3b2420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2420_0x3b2420");
#endif

    switch (ctx->pc) {
        case 0x3b2444u: goto label_3b2444;
        case 0x3b2468u: goto label_3b2468;
        case 0x3b2488u: goto label_3b2488;
        default: break;
    }

    ctx->pc = 0x3b2420u;

    // 0x3b2420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b2424: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b242c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b242cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2434: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2438: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b2438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b243c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B243Cu;
    SET_GPR_U32(ctx, 31, 0x3B2444u);
    ctx->pc = 0x3B2440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B243Cu;
    // 0x3b2440: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B243Cu, 0x3B2444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2444u;
label_3b2444:
    // 0x3b2444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b2444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3b2448: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3B2448u;
    {
        const bool branch_taken_0x3b2448 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2448u;
        // 0x3b244c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2448) {
            ctx->pc = 0x3B2470u;
            goto label_3b2470;
        }
    }
    ctx->pc = 0x3B2450u;
    // 0x3b2450: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b2450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2454: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2454u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2458: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b245c: 0x24a57eb8  addiu       $a1, $a1, 0x7EB8
    ctx->pc = 0x3b245cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32440));
    // 0x3b2460: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2460u;
    SET_GPR_U32(ctx, 31, 0x3B2468u);
    ctx->pc = 0x3B2464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2460u;
    // 0x3b2464: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2460u, 0x3B2468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2468u;
label_3b2468:
    // 0x3b2468: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3B2468u;
    {
        const bool branch_taken_0x3b2468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2468u;
        // 0x3b246c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2468) {
            ctx->pc = 0x3B248Cu;
            goto label_3b248c;
        }
    }
    ctx->pc = 0x3B2470u;
label_3b2470:
    // 0x3b2470: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b2470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2474: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2474u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2478: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b247c: 0x24a57ec8  addiu       $a1, $a1, 0x7EC8
    ctx->pc = 0x3b247cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32456));
    // 0x3b2480: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2480u;
    SET_GPR_U32(ctx, 31, 0x3B2488u);
    ctx->pc = 0x3B2484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2480u;
    // 0x3b2484: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2480u, 0x3B2488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2488u;
label_3b2488:
    // 0x3b2488: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b248c:
    // 0x3b248c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b248cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2494: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2494u;
        // 0x3b2498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B249Cu;
}
