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

// Function: FUN_0057c778
// Address: 0x57c778 - 0x57c7d0
void FUN_0057c778_0x57c778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057c778_0x57c778");
#endif

    switch (ctx->pc) {
        case 0x57c7a0u: goto label_57c7a0;
        case 0x57c7c0u: goto label_57c7c0;
        default: break;
    }

    ctx->pc = 0x57c778u;

    // 0x57c778: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57c778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57c77c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x57c77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x57c780: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x57c780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x57c784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57c784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57c788: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x57c788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x57c78c: 0x24a57958  addiu       $a1, $a1, 0x7958
    ctx->pc = 0x57c78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31064));
    // 0x57c790: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x57c790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x57c794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57c794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c798: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x57C798u;
    SET_GPR_U32(ctx, 31, 0x57C7A0u);
    ctx->pc = 0x57C79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C798u;
    // 0x57c79c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x57C798u, 0x57C7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C7A0u;
label_57c7a0:
    // 0x57c7a0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x57C7A0u;
    {
        const bool branch_taken_0x57c7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C7A0u;
        // 0x57c7a4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c7a0) {
            ctx->pc = 0x57C7C4u;
            goto label_57c7c4;
        }
    }
    ctx->pc = 0x57C7A8u;
    // 0x57c7a8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x57c7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x57c7ac: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x57c7acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57c7b0: 0x24a57980  addiu       $a1, $a1, 0x7980
    ctx->pc = 0x57c7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31104));
    // 0x57c7b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57c7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c7b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x57C7B8u;
    SET_GPR_U32(ctx, 31, 0x57C7C0u);
    ctx->pc = 0x57C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C7B8u;
    // 0x57c7bc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x57C7B8u, 0x57C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C7C0u;
label_57c7c0:
    // 0x57c7c0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x57c7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_57c7c4:
    // 0x57c7c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57c7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x57C7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C7C8u;
        // 0x57c7cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C7D0u;
}
