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

// Function: FUN_00789530
// Address: 0x789530 - 0x789578
void FUN_00789530_0x789530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00789530_0x789530");
#endif

    switch (ctx->pc) {
        case 0x78954cu: goto label_78954c;
        case 0x789558u: goto label_789558;
        case 0x789560u: goto label_789560;
        default: break;
    }

    ctx->pc = 0x789530u;

    // 0x789530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x789530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x789534: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x789534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x789538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x789538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78953c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78953cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789544: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x789544u;
    SET_GPR_U32(ctx, 31, 0x78954Cu);
    ctx->pc = 0x789548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789544u;
    // 0x789548: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x789544u, 0x78954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78954Cu;
label_78954c:
    // 0x78954c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78954cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789550: 0xc1e255e  jal         func_789578
    ctx->pc = 0x789550u;
    SET_GPR_U32(ctx, 31, 0x789558u);
    ctx->pc = 0x789554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789550u;
    // 0x789554: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789578u, 0x789550u, 0x789558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789558u;
label_789558:
    // 0x789558: 0xc1e2610  jal         func_789840
    ctx->pc = 0x789558u;
    SET_GPR_U32(ctx, 31, 0x789560u);
    ctx->pc = 0x78955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789558u;
    // 0x78955c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x789558u, 0x789560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789560u;
label_789560:
    // 0x789560: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x789560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x789564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789568: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x789568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78956c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78956cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789570: 0x3e00008  jr          $ra
    ctx->pc = 0x789570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789570u;
        // 0x789574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789578u;
}
