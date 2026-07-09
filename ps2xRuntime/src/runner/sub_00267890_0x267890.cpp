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

// Function: sub_00267890
// Address: 0x267890 - 0x2678e8
void sub_00267890_0x267890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267890_0x267890");
#endif

    switch (ctx->pc) {
        case 0x2678b4u: goto label_2678b4;
        case 0x2678ccu: goto label_2678cc;
        default: break;
    }

    ctx->pc = 0x267890u;

    // 0x267890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x267890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x267894: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x267894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x267898: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x267898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x26789c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26789cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x2678a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2678a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2678a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2678a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2678a8: 0x2610afb0  addiu       $s0, $s0, -0x5050
    ctx->pc = 0x2678a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946736));
    // 0x2678ac: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x2678ACu;
    SET_GPR_U32(ctx, 31, 0x2678B4u);
    ctx->pc = 0x2678B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2678ACu;
    // 0x2678b0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2678ACu, 0x2678B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2678B4u;
label_2678b4:
    // 0x2678b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2678b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2678b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2678b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2678bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2678bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2678c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2678c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2678c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2678C4u;
    SET_GPR_U32(ctx, 31, 0x2678CCu);
    ctx->pc = 0x2678C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2678C4u;
    // 0x2678c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2678C4u, 0x2678CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2678CCu;
label_2678cc:
    // 0x2678cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2678ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2678d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2678d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2678d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2678d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2678d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2678d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2678dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2678DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2678E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2678DCu;
        // 0x2678e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2678DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2678E4u;
    // 0x2678e4: 0x0  nop
    ctx->pc = 0x2678e4u;
    // NOP
}
