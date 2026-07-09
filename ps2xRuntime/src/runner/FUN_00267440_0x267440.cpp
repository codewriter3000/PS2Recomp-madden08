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

// Function: FUN_00267440
// Address: 0x267440 - 0x2674a8
void FUN_00267440_0x267440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00267440_0x267440");
#endif

    switch (ctx->pc) {
        case 0x267460u: goto label_267460;
        case 0x267478u: goto label_267478;
        case 0x26748cu: goto label_26748c;
        default: break;
    }

    ctx->pc = 0x267440u;

    // 0x267440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x267440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x267444: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x267444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x267448: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x267448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x26744c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26744cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267450: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x267450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x267454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267458: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x267458u;
    SET_GPR_U32(ctx, 31, 0x267460u);
    ctx->pc = 0x26745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267458u;
    // 0x26745c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x267458u, 0x267460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267460u;
label_267460:
    // 0x267460: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x267460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267464: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x267464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x267468: 0x24a5c590  addiu       $a1, $a1, -0x3A70
    ctx->pc = 0x267468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952336));
    // 0x26746c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26746cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267470: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x267470u;
    SET_GPR_U32(ctx, 31, 0x267478u);
    ctx->pc = 0x267474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267470u;
    // 0x267474: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x267470u, 0x267478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267478u;
label_267478:
    // 0x267478: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x267478u;
    {
        const bool branch_taken_0x267478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x26747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267478u;
        // 0x26747c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267478) {
            ctx->pc = 0x267490u;
            goto label_267490;
        }
    }
    ctx->pc = 0x267480u;
    // 0x267480: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x267480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267484: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x267484u;
    SET_GPR_U32(ctx, 31, 0x26748Cu);
    ctx->pc = 0x267488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267484u;
    // 0x267488: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x267484u, 0x26748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26748Cu;
label_26748c:
    // 0x26748c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26748cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_267490:
    // 0x267490: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x267490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x267494: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x267494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267498: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x267498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26749c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26749cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2674a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2674A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2674A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2674A0u;
        // 0x2674a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2674A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2674A8u;
}
