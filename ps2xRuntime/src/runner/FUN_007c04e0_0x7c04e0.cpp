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

// Function: FUN_007c04e0
// Address: 0x7c04e0 - 0x7c0538
void FUN_007c04e0_0x7c04e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c04e0_0x7c04e0");
#endif

    switch (ctx->pc) {
        case 0x7c0510u: goto label_7c0510;
        case 0x7c0524u: goto label_7c0524;
        default: break;
    }

    ctx->pc = 0x7c04e0u;

    // 0x7c04e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c04e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c04e4: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x7c04e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x7c04e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c04e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c04ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c04ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c04f0: 0x58400  sll         $s0, $a1, 16
    ctx->pc = 0x7c04f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7c04f4: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x7c04f4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x7c04f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c04f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c04fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c04fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0500: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x7c0500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7c0504: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7c0504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0508: 0xc207ab2  jal         func_81EAC8
    ctx->pc = 0x7C0508u;
    SET_GPR_U32(ctx, 31, 0x7C0510u);
    ctx->pc = 0x7C050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0508u;
    // 0x7c050c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EAC8u, 0x7C0508u, 0x7C0510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0510u;
label_7c0510:
    // 0x7c0510: 0x26240090  addiu       $a0, $s1, 0x90
    ctx->pc = 0x7c0510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x7c0514: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7c0514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0518: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x7c0518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x7c051c: 0xc207ad4  jal         func_81EB50
    ctx->pc = 0x7C051Cu;
    SET_GPR_U32(ctx, 31, 0x7C0524u);
    ctx->pc = 0x7C0520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C051Cu;
    // 0x7c0520: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EB50u, 0x7C051Cu, 0x7C0524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0524u;
label_7c0524:
    // 0x7c0524: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c0524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c0528: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c0528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c052c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c052cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0530: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0530u;
        // 0x7c0534: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0538u;
}
