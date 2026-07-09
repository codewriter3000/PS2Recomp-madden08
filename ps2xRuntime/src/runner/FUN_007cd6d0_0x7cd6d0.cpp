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

// Function: FUN_007cd6d0
// Address: 0x7cd6d0 - 0x7cd720
void FUN_007cd6d0_0x7cd6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd6d0_0x7cd6d0");
#endif

    switch (ctx->pc) {
        case 0x7cd6f4u: goto label_7cd6f4;
        case 0x7cd708u: goto label_7cd708;
        default: break;
    }

    ctx->pc = 0x7cd6d0u;

    // 0x7cd6d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cd6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cd6d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7cd6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7cd6d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7cd6d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd6dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7cd6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7cd6e0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x7cd6e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7cd6e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd6e8: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x7cd6e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7cd6ec: 0xc1f356c  jal         func_7CD5B0
    ctx->pc = 0x7CD6ECu;
    SET_GPR_U32(ctx, 31, 0x7CD6F4u);
    ctx->pc = 0x7CD6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD6ECu;
    // 0x7cd6f0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x7CD6ECu, 0x7CD6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD6F4u;
label_7cd6f4:
    // 0x7cd6f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7cd6f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd6f8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CD6F8u;
    {
        const bool branch_taken_0x7cd6f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD6F8u;
        // 0x7cd6fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd6f8) {
            ctx->pc = 0x7CD708u;
            goto label_7cd708;
        }
    }
    ctx->pc = 0x7CD700u;
    // 0x7cd700: 0xc1f3598  jal         func_7CD660
    ctx->pc = 0x7CD700u;
    SET_GPR_U32(ctx, 31, 0x7CD708u);
    ctx->pc = 0x7CD704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD700u;
    // 0x7cd704: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD660u, 0x7CD700u, 0x7CD708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD708u;
label_7cd708:
    // 0x7cd708: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7cd708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd70c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7cd70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7cd710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cd714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd718: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD718u;
        // 0x7cd71c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD720u;
}
