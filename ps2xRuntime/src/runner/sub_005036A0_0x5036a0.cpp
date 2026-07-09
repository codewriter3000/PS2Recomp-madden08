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

// Function: sub_005036A0
// Address: 0x5036a0 - 0x5036e0
void sub_005036A0_0x5036a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005036A0_0x5036a0");
#endif

    switch (ctx->pc) {
        case 0x5036b4u: goto label_5036b4;
        case 0x5036c4u: goto label_5036c4;
        default: break;
    }

    ctx->pc = 0x5036a0u;

    // 0x5036a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5036a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5036a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5036a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5036a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5036a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5036ac: 0xc140dd8  jal         func_503760
    ctx->pc = 0x5036ACu;
    SET_GPR_U32(ctx, 31, 0x5036B4u);
    ctx->pc = 0x5036B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5036ACu;
    // 0x5036b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503760u, 0x5036ACu, 0x5036B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5036B4u;
label_5036b4:
    // 0x5036b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5036B4u;
    {
        const bool branch_taken_0x5036b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5036B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5036B4u;
        // 0x5036b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5036b4) {
            ctx->pc = 0x5036CCu;
            goto label_5036cc;
        }
    }
    ctx->pc = 0x5036BCu;
    // 0x5036bc: 0xc140db8  jal         func_5036E0
    ctx->pc = 0x5036BCu;
    SET_GPR_U32(ctx, 31, 0x5036C4u);
    ctx->pc = 0x5036E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036E0u, 0x5036BCu, 0x5036C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5036C4u;
label_5036c4:
    // 0x5036c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5036c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5036c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5036c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5036cc:
    // 0x5036cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5036ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5036d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5036d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5036d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5036D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5036D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5036D4u;
        // 0x5036d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5036D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5036DCu;
    // 0x5036dc: 0x0  nop
    ctx->pc = 0x5036dcu;
    // NOP
}
