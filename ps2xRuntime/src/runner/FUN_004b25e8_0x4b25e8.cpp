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

// Function: FUN_004b25e8
// Address: 0x4b25e8 - 0x4b2638
void FUN_004b25e8_0x4b25e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b25e8_0x4b25e8");
#endif

    switch (ctx->pc) {
        case 0x4b2600u: goto label_4b2600;
        case 0x4b2610u: goto label_4b2610;
        case 0x4b2624u: goto label_4b2624;
        default: break;
    }

    ctx->pc = 0x4b25e8u;

    // 0x4b25e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b25e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b25ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b25ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b25f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b25f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b25f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b25f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b25f8: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B25F8u;
    SET_GPR_U32(ctx, 31, 0x4B2600u);
    ctx->pc = 0x4B25FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B25F8u;
    // 0x4b25fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B25F8u, 0x4B2600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2600u;
label_4b2600:
    // 0x4b2600: 0x27838bb8  addiu       $v1, $gp, -0x7448
    ctx->pc = 0x4b2600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937528));
    // 0x4b2604: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b2604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b2608: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B2608u;
    SET_GPR_U32(ctx, 31, 0x4B2610u);
    ctx->pc = 0x4B260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2608u;
    // 0x4b260c: 0x90510000  lbu         $s1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B2608u, 0x4B2610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2610u;
label_4b2610:
    // 0x4b2610: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B2610u;
    {
        const bool branch_taken_0x4b2610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2610u;
        // 0x4b2614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2610) {
            ctx->pc = 0x4B2624u;
            goto label_4b2624;
        }
    }
    ctx->pc = 0x4B2618u;
    // 0x4b2618: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b2618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b261c: 0xc12c948  jal         func_4B2520
    ctx->pc = 0x4B261Cu;
    SET_GPR_U32(ctx, 31, 0x4B2624u);
    ctx->pc = 0x4B2620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B261Cu;
    // 0x4b2620: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2520u, 0x4B261Cu, 0x4B2624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2624u;
label_4b2624:
    // 0x4b2624: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b2624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b2628: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b2628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b262c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b262cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2630: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2630u;
        // 0x4b2634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2638u;
}
