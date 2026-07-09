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

// Function: FUN_00349278
// Address: 0x349278 - 0x3492c0
void FUN_00349278_0x349278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349278_0x349278");
#endif

    switch (ctx->pc) {
        case 0x349298u: goto label_349298;
        case 0x3492acu: goto label_3492ac;
        default: break;
    }

    ctx->pc = 0x349278u;

    // 0x349278: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x349278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34927c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34927cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x349280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x349284: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x349284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x349288: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x349288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34928c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34928cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x349290: 0xc116fa0  jal         func_45BE80
    ctx->pc = 0x349290u;
    SET_GPR_U32(ctx, 31, 0x349298u);
    ctx->pc = 0x349294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349290u;
    // 0x349294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BE80u, 0x349290u, 0x349298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349298u;
label_349298:
    // 0x349298: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x349298u;
    {
        const bool branch_taken_0x349298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x349298) {
            ctx->pc = 0x34929Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349298u;
            // 0x34929c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3492B0u;
            goto label_3492b0;
        }
    }
    ctx->pc = 0x3492A0u;
    // 0x3492a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3492a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3492a4: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3492A4u;
    SET_GPR_U32(ctx, 31, 0x3492ACu);
    ctx->pc = 0x3492A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3492A4u;
    // 0x3492a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3492A4u, 0x3492ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3492ACu;
label_3492ac:
    // 0x3492ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3492acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3492b0:
    // 0x3492b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3492b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3492b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3492b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3492b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3492B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3492BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3492B8u;
        // 0x3492bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3492B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3492C0u;
}
