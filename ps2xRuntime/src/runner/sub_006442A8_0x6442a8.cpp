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

// Function: sub_006442A8
// Address: 0x6442a8 - 0x644300
void sub_006442A8_0x6442a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006442A8_0x6442a8");
#endif

    switch (ctx->pc) {
        case 0x6442bcu: goto label_6442bc;
        case 0x6442d0u: goto label_6442d0;
        case 0x6442e0u: goto label_6442e0;
        case 0x6442f0u: goto label_6442f0;
        default: break;
    }

    ctx->pc = 0x6442a8u;

    // 0x6442a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6442a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6442ac: 0x8f84a05c  lw          $a0, -0x5FA4($gp)
    ctx->pc = 0x6442acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942812)));
    // 0x6442b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6442b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6442b4: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x6442B4u;
    SET_GPR_U32(ctx, 31, 0x6442BCu);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x6442B4u, 0x6442BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6442BCu;
label_6442bc:
    // 0x6442bc: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x6442bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
    // 0x6442c0: 0xaf80a05c  sw          $zero, -0x5FA4($gp)
    ctx->pc = 0x6442c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942812), GPR_U32(ctx, 0));
    // 0x6442c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6442c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6442c8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6442C8u;
    SET_GPR_U32(ctx, 31, 0x6442D0u);
    ctx->pc = 0x6442CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6442C8u;
    // 0x6442cc: 0x34a55044  ori         $a1, $a1, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6442C8u, 0x6442D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6442D0u;
label_6442d0:
    // 0x6442d0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6442D0u;
    {
        const bool branch_taken_0x6442d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6442D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6442D0u;
        // 0x6442d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6442d0) {
            ctx->pc = 0x6442F4u;
            goto label_6442f4;
        }
    }
    ctx->pc = 0x6442D8u;
    // 0x6442d8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6442D8u;
    SET_GPR_U32(ctx, 31, 0x6442E0u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6442D8u, 0x6442E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6442E0u;
label_6442e0:
    // 0x6442e0: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x6442e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
    // 0x6442e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6442e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6442e8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6442E8u;
    SET_GPR_U32(ctx, 31, 0x6442F0u);
    ctx->pc = 0x6442ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6442E8u;
    // 0x6442ec: 0x34a55044  ori         $a1, $a1, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6442E8u, 0x6442F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6442F0u;
label_6442f0:
    // 0x6442f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6442f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6442f4:
    // 0x6442f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6442F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6442F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6442F4u;
        // 0x6442f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6442F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6442FCu;
    // 0x6442fc: 0x0  nop
    ctx->pc = 0x6442fcu;
    // NOP
}
