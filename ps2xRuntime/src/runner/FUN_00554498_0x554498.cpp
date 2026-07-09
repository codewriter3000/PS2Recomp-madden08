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

// Function: FUN_00554498
// Address: 0x554498 - 0x5544e0
void FUN_00554498_0x554498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554498_0x554498");
#endif

    switch (ctx->pc) {
        case 0x5544bcu: goto label_5544bc;
        case 0x5544ccu: goto label_5544cc;
        default: break;
    }

    ctx->pc = 0x554498u;

    // 0x554498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x554498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55449c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x55449cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x5544a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5544a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5544a4: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x5544a4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x5544a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5544a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5544ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5544acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5544b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5544b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5544b4: 0xc1550a0  jal         func_554280
    ctx->pc = 0x5544B4u;
    SET_GPR_U32(ctx, 31, 0x5544BCu);
    ctx->pc = 0x5544B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5544B4u;
    // 0x5544b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554280u, 0x5544B4u, 0x5544BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5544BCu;
label_5544bc:
    // 0x5544bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5544bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5544c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5544c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5544c4: 0xc155058  jal         func_554160
    ctx->pc = 0x5544C4u;
    SET_GPR_U32(ctx, 31, 0x5544CCu);
    ctx->pc = 0x5544C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5544C4u;
    // 0x5544c8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554160u, 0x5544C4u, 0x5544CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5544CCu;
label_5544cc:
    // 0x5544cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5544ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5544d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5544d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5544d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5544d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5544d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5544D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5544DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5544D8u;
        // 0x5544dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5544D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5544E0u;
}
