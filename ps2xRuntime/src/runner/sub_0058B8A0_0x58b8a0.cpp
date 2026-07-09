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

// Function: sub_0058B8A0
// Address: 0x58b8a0 - 0x58b908
void sub_0058B8A0_0x58b8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058B8A0_0x58b8a0");
#endif

    switch (ctx->pc) {
        case 0x58b8b8u: goto label_58b8b8;
        case 0x58b8c8u: goto label_58b8c8;
        case 0x58b8d8u: goto label_58b8d8;
        case 0x58b8e4u: goto label_58b8e4;
        case 0x58b8f4u: goto label_58b8f4;
        default: break;
    }

    ctx->pc = 0x58b8a0u;

    // 0x58b8a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58b8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58b8a4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x58b8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x58b8a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58b8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58b8ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b8b0: 0xc1c2648  jal         func_709920
    ctx->pc = 0x58B8B0u;
    SET_GPR_U32(ctx, 31, 0x58B8B8u);
    ctx->pc = 0x58B8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B8B0u;
    // 0x58b8b4: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x58B8B0u, 0x58B8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B8B8u;
label_58b8b8:
    // 0x58b8b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58b8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b8bc: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x58b8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x58b8c0: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x58B8C0u;
    SET_GPR_U32(ctx, 31, 0x58B8C8u);
    ctx->pc = 0x58B8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B8C0u;
    // 0x58b8c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x58B8C0u, 0x58B8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B8C8u;
label_58b8c8:
    // 0x58b8c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58B8C8u;
    {
        const bool branch_taken_0x58b8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B8C8u;
        // 0x58b8cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b8c8) {
            ctx->pc = 0x58B8D8u;
            goto label_58b8d8;
        }
    }
    ctx->pc = 0x58B8D0u;
    // 0x58b8d0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x58B8D0u;
    SET_GPR_U32(ctx, 31, 0x58B8D8u);
    ctx->pc = 0x58B8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B8D0u;
    // 0x58b8d4: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x58B8D0u, 0x58B8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B8D8u;
label_58b8d8:
    // 0x58b8d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58b8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b8dc: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x58B8DCu;
    SET_GPR_U32(ctx, 31, 0x58B8E4u);
    ctx->pc = 0x58B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B8DCu;
    // 0x58b8e0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x58B8DCu, 0x58B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B8E4u;
label_58b8e4:
    // 0x58b8e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58B8E4u;
    {
        const bool branch_taken_0x58b8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B8E4u;
        // 0x58b8e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b8e4) {
            ctx->pc = 0x58B8F4u;
            goto label_58b8f4;
        }
    }
    ctx->pc = 0x58B8ECu;
    // 0x58b8ec: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x58B8ECu;
    SET_GPR_U32(ctx, 31, 0x58B8F4u);
    ctx->pc = 0x58B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B8ECu;
    // 0x58b8f0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x58B8ECu, 0x58B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B8F4u;
label_58b8f4:
    // 0x58b8f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58b8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x58B8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B8FCu;
        // 0x58b900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B904u;
    // 0x58b904: 0x0  nop
    ctx->pc = 0x58b904u;
    // NOP
}
