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

// Function: FUN_007891e0
// Address: 0x7891e0 - 0x789228
void FUN_007891e0_0x7891e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007891e0_0x7891e0");
#endif

    switch (ctx->pc) {
        case 0x7891fcu: goto label_7891fc;
        case 0x789208u: goto label_789208;
        case 0x789210u: goto label_789210;
        default: break;
    }

    ctx->pc = 0x7891e0u;

    // 0x7891e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7891e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7891e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7891e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7891e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7891e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7891ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7891ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7891f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7891f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7891f4: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x7891F4u;
    SET_GPR_U32(ctx, 31, 0x7891FCu);
    ctx->pc = 0x7891F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7891F4u;
    // 0x7891f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x7891F4u, 0x7891FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7891FCu;
label_7891fc:
    // 0x7891fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7891fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789200: 0xc1e248a  jal         func_789228
    ctx->pc = 0x789200u;
    SET_GPR_U32(ctx, 31, 0x789208u);
    ctx->pc = 0x789204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789200u;
    // 0x789204: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789228u, 0x789200u, 0x789208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789208u;
label_789208:
    // 0x789208: 0xc1e2610  jal         func_789840
    ctx->pc = 0x789208u;
    SET_GPR_U32(ctx, 31, 0x789210u);
    ctx->pc = 0x78920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789208u;
    // 0x78920c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x789208u, 0x789210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789210u;
label_789210:
    // 0x789210: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x789210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789214: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x789214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789218: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x789218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78921c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78921cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789220: 0x3e00008  jr          $ra
    ctx->pc = 0x789220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789220u;
        // 0x789224: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789228u;
}
