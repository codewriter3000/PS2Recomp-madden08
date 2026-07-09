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

// Function: FUN_006da190
// Address: 0x6da190 - 0x6da1f0
void FUN_006da190_0x6da190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006da190_0x6da190");
#endif

    switch (ctx->pc) {
        case 0x6da1b4u: goto label_6da1b4;
        case 0x6da1c0u: goto label_6da1c0;
        case 0x6da1ccu: goto label_6da1cc;
        case 0x6da1dcu: goto label_6da1dc;
        default: break;
    }

    ctx->pc = 0x6da190u;

    // 0x6da190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6da190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6da194: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6da194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6da198: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x6da198u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6da19c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6da19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6da1a0: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6da1a0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6da1a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6da1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6da1a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6da1a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da1ac: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6DA1ACu;
    SET_GPR_U32(ctx, 31, 0x6DA1B4u);
    ctx->pc = 0x6DA1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA1ACu;
    // 0x6da1b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6DA1ACu, 0x6DA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA1B4u;
label_6da1b4:
    // 0x6da1b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6da1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da1b8: 0xc193dfc  jal         func_64F7F0
    ctx->pc = 0x6DA1B8u;
    SET_GPR_U32(ctx, 31, 0x6DA1C0u);
    ctx->pc = 0x6DA1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA1B8u;
    // 0x6da1bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F7F0u, 0x6DA1B8u, 0x6DA1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA1C0u;
label_6da1c0:
    // 0x6da1c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6da1c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da1c4: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x6DA1C4u;
    SET_GPR_U32(ctx, 31, 0x6DA1CCu);
    ctx->pc = 0x6DA1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA1C4u;
    // 0x6da1c8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x6DA1C4u, 0x6DA1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA1CCu;
label_6da1cc:
    // 0x6da1cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6da1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da1d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6da1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da1d4: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x6DA1D4u;
    SET_GPR_U32(ctx, 31, 0x6DA1DCu);
    ctx->pc = 0x6DA1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA1D4u;
    // 0x6da1d8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x6DA1D4u, 0x6DA1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA1DCu;
label_6da1dc:
    // 0x6da1dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6da1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6da1e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6da1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6da1e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6da1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6da1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA1E8u;
        // 0x6da1ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA1F0u;
}
