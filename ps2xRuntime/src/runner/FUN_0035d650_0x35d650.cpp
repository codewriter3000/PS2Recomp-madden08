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

// Function: FUN_0035d650
// Address: 0x35d650 - 0x35d6a8
void FUN_0035d650_0x35d650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d650_0x35d650");
#endif

    switch (ctx->pc) {
        case 0x35d67cu: goto label_35d67c;
        case 0x35d694u: goto label_35d694;
        default: break;
    }

    ctx->pc = 0x35d650u;

    // 0x35d650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35d650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35d654: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35d654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35d658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35d658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35d65c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35d660: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35d660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d664: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35d664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35d668: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35d668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x35d66c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35d66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x35d670: 0x8c7000ac  lw          $s0, 0xAC($v1)
    ctx->pc = 0x35d670u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    // 0x35d674: 0xc0faa0c  jal         func_3EA830
    ctx->pc = 0x35D674u;
    SET_GPR_U32(ctx, 31, 0x35D67Cu);
    ctx->pc = 0x35D678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D674u;
    // 0x35d678: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA830u, 0x35D674u, 0x35D67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D67Cu;
label_35d67c:
    // 0x35d67c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35d67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d680: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x35d680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d684: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x35d684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35d688: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x35d688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x35d68c: 0xc0faa38  jal         func_3EA8E0
    ctx->pc = 0x35D68Cu;
    SET_GPR_U32(ctx, 31, 0x35D694u);
    ctx->pc = 0x35D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D68Cu;
    // 0x35d690: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA8E0u, 0x35D68Cu, 0x35D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D694u;
label_35d694:
    // 0x35d694: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35d694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35d698: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35d698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35d69c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35d6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x35D6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D6A0u;
        // 0x35d6a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D6A8u;
}
