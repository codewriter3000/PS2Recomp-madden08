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

// Function: FUN_0021d4d8
// Address: 0x21d4d8 - 0x21d530
void FUN_0021d4d8_0x21d4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021d4d8_0x21d4d8");
#endif

    switch (ctx->pc) {
        case 0x21d500u: goto label_21d500;
        case 0x21d520u: goto label_21d520;
        default: break;
    }

    ctx->pc = 0x21d4d8u;

    // 0x21d4d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21d4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21d4dc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d4e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21d4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21d4e4: 0x24a50430  addiu       $a1, $a1, 0x430
    ctx->pc = 0x21d4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1072));
    // 0x21d4e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21d4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d4ec: 0x240603f1  addiu       $a2, $zero, 0x3F1
    ctx->pc = 0x21d4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x21d4f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d4f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d4f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D4F8u;
    SET_GPR_U32(ctx, 31, 0x21D500u);
    ctx->pc = 0x21D4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D4F8u;
    // 0x21d4fc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D4F8u, 0x21D500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D500u;
label_21d500:
    // 0x21d500: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D500u;
    {
        const bool branch_taken_0x21d500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d500) {
            ctx->pc = 0x21D504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D500u;
            // 0x21d504: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D524u;
            goto label_21d524;
        }
    }
    ctx->pc = 0x21D508u;
    // 0x21d508: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21d508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d50c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x21d50cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x21d510: 0x240403f1  addiu       $a0, $zero, 0x3F1
    ctx->pc = 0x21d510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x21d514: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21d514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d518: 0xc087610  jal         func_21D840
    ctx->pc = 0x21D518u;
    SET_GPR_U32(ctx, 31, 0x21D520u);
    ctx->pc = 0x21D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D518u;
    // 0x21d51c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D840u, 0x21D518u, 0x21D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D520u;
label_21d520:
    // 0x21d520: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21d520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21d524:
    // 0x21d524: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d528: 0x3e00008  jr          $ra
    ctx->pc = 0x21D528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D528u;
        // 0x21d52c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D530u;
}
