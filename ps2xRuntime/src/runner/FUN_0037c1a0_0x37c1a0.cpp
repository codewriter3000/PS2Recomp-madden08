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

// Function: FUN_0037c1a0
// Address: 0x37c1a0 - 0x37c200
void FUN_0037c1a0_0x37c1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c1a0_0x37c1a0");
#endif

    switch (ctx->pc) {
        case 0x37c1d8u: goto label_37c1d8;
        case 0x37c1ecu: goto label_37c1ec;
        default: break;
    }

    ctx->pc = 0x37c1a0u;

    // 0x37c1a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37c1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37c1a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37c1a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37c1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37c1ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37c1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37c1b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37c1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37c1b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37c1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c1b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c1bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37c1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c1c0: 0x2442a888  addiu       $v0, $v0, -0x5778
    ctx->pc = 0x37c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944904));
    // 0x37c1c4: 0x2463a8b8  addiu       $v1, $v1, -0x5748
    ctx->pc = 0x37c1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944952));
    // 0x37c1c8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37c1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37c1cc: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37c1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37c1d0: 0xc119704  jal         func_465C10
    ctx->pc = 0x37C1D0u;
    SET_GPR_U32(ctx, 31, 0x37C1D8u);
    ctx->pc = 0x37C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C1D0u;
    // 0x37c1d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x37C1D0u, 0x37C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C1D8u;
label_37c1d8:
    // 0x37c1d8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37c1d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37c1dc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37C1DCu;
    {
        const bool branch_taken_0x37c1dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C1DCu;
        // 0x37c1e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37c1dc) {
            ctx->pc = 0x37C1F0u;
            goto label_37c1f0;
        }
    }
    ctx->pc = 0x37C1E4u;
    // 0x37c1e4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37C1E4u;
    SET_GPR_U32(ctx, 31, 0x37C1ECu);
    ctx->pc = 0x37C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C1E4u;
    // 0x37c1e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37C1E4u, 0x37C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C1ECu;
label_37c1ec:
    // 0x37c1ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37c1f0:
    // 0x37c1f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c1f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c1f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x37C1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C1F8u;
        // 0x37c1fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C200u;
}
