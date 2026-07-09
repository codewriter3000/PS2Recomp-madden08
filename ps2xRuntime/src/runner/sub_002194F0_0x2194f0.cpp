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

// Function: sub_002194F0
// Address: 0x2194f0 - 0x219540
void sub_002194F0_0x2194f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002194F0_0x2194f0");
#endif

    switch (ctx->pc) {
        case 0x219508u: goto label_219508;
        case 0x219528u: goto label_219528;
        default: break;
    }

    ctx->pc = 0x2194f0u;

    // 0x2194f0: 0x3c044548  lui         $a0, 0x4548
    ctx->pc = 0x2194f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17736 << 16));
    // 0x2194f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2194f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2194f8: 0x8f85d950  lw          $a1, -0x26B0($gp)
    ctx->pc = 0x2194f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957392)));
    // 0x2194fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2194fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219500: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x219500u;
    SET_GPR_U32(ctx, 31, 0x219508u);
    ctx->pc = 0x219504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219500u;
    // 0x219504: 0x34844353  ori         $a0, $a0, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x219500u, 0x219508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219508u;
label_219508:
    // 0x219508: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x219508u;
    {
        const bool branch_taken_0x219508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219508u;
        // 0x21950c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219508) {
            ctx->pc = 0x21952Cu;
            goto label_21952c;
        }
    }
    ctx->pc = 0x219510u;
    // 0x219510: 0x3c044548  lui         $a0, 0x4548
    ctx->pc = 0x219510u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17736 << 16));
    // 0x219514: 0x8f85d954  lw          $a1, -0x26AC($gp)
    ctx->pc = 0x219514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957396)));
    // 0x219518: 0x8f86d958  lw          $a2, -0x26A8($gp)
    ctx->pc = 0x219518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957400)));
    // 0x21951c: 0x34844353  ori         $a0, $a0, 0x4353
    ctx->pc = 0x21951cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17235);
    // 0x219520: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x219520u;
    SET_GPR_U32(ctx, 31, 0x219528u);
    ctx->pc = 0x219524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219520u;
    // 0x219524: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x219520u, 0x219528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219528u;
label_219528:
    // 0x219528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21952c:
    // 0x21952c: 0x3e00008  jr          $ra
    ctx->pc = 0x21952Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21952Cu;
        // 0x219530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21952Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219534u;
    // 0x219534: 0x0  nop
    ctx->pc = 0x219534u;
    // NOP
    // 0x219538: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x219538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21953c: 0x0  nop
    ctx->pc = 0x21953cu;
    // NOP
}
