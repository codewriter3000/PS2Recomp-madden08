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

// Function: sub_00266798
// Address: 0x266798 - 0x2667e0
void sub_00266798_0x266798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266798_0x266798");
#endif

    switch (ctx->pc) {
        case 0x2667d0u: goto label_2667d0;
        default: break;
    }

    ctx->pc = 0x266798u;

    // 0x266798: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x266798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26679c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x26679cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2667a0: 0x30a7000f  andi        $a3, $a1, 0xF
    ctx->pc = 0x2667a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x2667a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2667a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2667a8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2667a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2667ac: 0x244253b0  addiu       $v0, $v0, 0x53B0
    ctx->pc = 0x2667acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21424));
    // 0x2667b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2667b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2667b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2667b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2667b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2667b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2667bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2667bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2667c0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x2667c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x2667c4: 0x24a5c518  addiu       $a1, $a1, -0x3AE8
    ctx->pc = 0x2667c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952216));
    // 0x2667c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2667C8u;
    SET_GPR_U32(ctx, 31, 0x2667D0u);
    ctx->pc = 0x2667CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2667C8u;
    // 0x2667cc: 0x24c6c520  addiu       $a2, $a2, -0x3AE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2667C8u, 0x2667D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2667D0u;
label_2667d0:
    // 0x2667d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2667d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2667d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2667D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2667D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2667D4u;
        // 0x2667d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2667D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2667DCu;
    // 0x2667dc: 0x0  nop
    ctx->pc = 0x2667dcu;
    // NOP
}
