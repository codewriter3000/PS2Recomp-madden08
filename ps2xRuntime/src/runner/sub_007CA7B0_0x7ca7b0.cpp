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

// Function: sub_007CA7B0
// Address: 0x7ca7b0 - 0x7ca808
void sub_007CA7B0_0x7ca7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA7B0_0x7ca7b0");
#endif

    switch (ctx->pc) {
        case 0x7ca7dcu: goto label_7ca7dc;
        case 0x7ca7f4u: goto label_7ca7f4;
        default: break;
    }

    ctx->pc = 0x7ca7b0u;

    // 0x7ca7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ca7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ca7b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7ca7b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca7b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ca7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ca7bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ca7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ca7c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CA7C0u;
    {
        const bool branch_taken_0x7ca7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA7C0u;
        // 0x7ca7c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca7c0) {
            ctx->pc = 0x7CA7DCu;
            goto label_7ca7dc;
        }
    }
    ctx->pc = 0x7CA7C8u;
    // 0x7ca7c8: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ca7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7ca7cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7ca7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca7d0: 0x248487d4  addiu       $a0, $a0, -0x782C
    ctx->pc = 0x7ca7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936532));
    // 0x7ca7d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7CA7D4u;
    SET_GPR_U32(ctx, 31, 0x7CA7DCu);
    ctx->pc = 0x7CA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA7D4u;
    // 0x7ca7d8: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7CA7D4u, 0x7CA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA7DCu;
label_7ca7dc:
    // 0x7ca7dc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CA7DCu;
    {
        const bool branch_taken_0x7ca7dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA7DCu;
        // 0x7ca7e0: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca7dc) {
            ctx->pc = 0x7CA7F4u;
            goto label_7ca7f4;
        }
    }
    ctx->pc = 0x7CA7E4u;
    // 0x7ca7e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ca7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca7e8: 0x248487e5  addiu       $a0, $a0, -0x781B
    ctx->pc = 0x7ca7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936549));
    // 0x7ca7ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7CA7ECu;
    SET_GPR_U32(ctx, 31, 0x7CA7F4u);
    ctx->pc = 0x7CA7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA7ECu;
    // 0x7ca7f0: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7CA7ECu, 0x7CA7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA7F4u;
label_7ca7f4:
    // 0x7ca7f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ca7f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ca7f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA7FCu;
        // 0x7ca800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA804u;
    // 0x7ca804: 0x0  nop
    ctx->pc = 0x7ca804u;
    // NOP
}
