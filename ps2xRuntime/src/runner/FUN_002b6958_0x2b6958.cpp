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

// Function: FUN_002b6958
// Address: 0x2b6958 - 0x2b69a8
void FUN_002b6958_0x2b6958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6958_0x2b6958");
#endif

    switch (ctx->pc) {
        case 0x2b6988u: goto label_2b6988;
        default: break;
    }

    ctx->pc = 0x2b6958u;

    // 0x2b6958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b6958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b695c: 0x8f820300  lw          $v0, 0x300($gp)
    ctx->pc = 0x2b695cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 768)));
    // 0x2b6960: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B6960u;
    {
        const bool branch_taken_0x2b6960 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B6964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6960u;
        // 0x2b6964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6960) {
            ctx->pc = 0x2B6978u;
            goto label_2b6978;
        }
    }
    ctx->pc = 0x2B6968u;
    // 0x2b6968: 0x8f8202fc  lw          $v0, 0x2FC($gp)
    ctx->pc = 0x2b6968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 764)));
    // 0x2b696c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2b696cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2b6970: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B6970u;
    {
        const bool branch_taken_0x2b6970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6970u;
        // 0x2b6974: 0xaf8202fc  sw          $v0, 0x2FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6970) {
            ctx->pc = 0x2B6980u;
            goto label_2b6980;
        }
    }
    ctx->pc = 0x2B6978u;
label_2b6978:
    // 0x2b6978: 0xaf840300  sw          $a0, 0x300($gp)
    ctx->pc = 0x2b6978u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 768), GPR_U32(ctx, 4));
    // 0x2b697c: 0xaf8002fc  sw          $zero, 0x2FC($gp)
    ctx->pc = 0x2b697cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 764), GPR_U32(ctx, 0));
label_2b6980:
    // 0x2b6980: 0xc0ad922  jal         func_2B6488
    ctx->pc = 0x2B6980u;
    SET_GPR_U32(ctx, 31, 0x2B6988u);
    ctx->pc = 0x2B6488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6488u, 0x2B6980u, 0x2B6988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6988u;
label_2b6988:
    // 0x2b6988: 0x8f8302fc  lw          $v1, 0x2FC($gp)
    ctx->pc = 0x2b6988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 764)));
    // 0x2b698c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b698cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b6990: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b6990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6994: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b6994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b6998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b699c: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x2b699cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x2b69a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B69A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B69A0u;
        // 0x2b69a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B69A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B69A8u;
}
