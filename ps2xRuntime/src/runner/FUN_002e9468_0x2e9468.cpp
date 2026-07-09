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

// Function: FUN_002e9468
// Address: 0x2e9468 - 0x2e94b4
void FUN_002e9468_0x2e9468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e9468_0x2e9468");
#endif

    switch (ctx->pc) {
        case 0x2e94a8u: goto label_2e94a8;
        default: break;
    }

    ctx->pc = 0x2e9468u;

    // 0x2e9468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e9468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e946c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2e946cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2e9470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e9470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e9474: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2e9474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x2e9478: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x2e9478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e947c: 0x24c60003  addiu       $a2, $a2, 0x3
    ctx->pc = 0x2e947cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x2e9480: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x2e9480u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x2e9484: 0x24c30004  addiu       $v1, $a2, 0x4
    ctx->pc = 0x2e9484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2e9488: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2e9488u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2e948c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2e948cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2e9490: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2e9490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2e9494: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e9494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e9498: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2e9498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2e949c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e949cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e94a0: 0xc0c714e  jal         func_31C538
    ctx->pc = 0x2E94A0u;
    SET_GPR_U32(ctx, 31, 0x2E94A8u);
    ctx->pc = 0x2E94A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E94A0u;
    // 0x2e94a4: 0x8c45fffc  lw          $a1, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C538u, 0x2E94A0u, 0x2E94A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E94A8u;
label_2e94a8:
    // 0x2e94a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e94a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e94ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2E94ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E94B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E94ACu;
        // 0x2e94b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E94ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E94B4u;
}
