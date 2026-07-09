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

// Function: FUN_0026f7b8
// Address: 0x26f7b8 - 0x26f7f0
void FUN_0026f7b8_0x26f7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026f7b8_0x26f7b8");
#endif

    switch (ctx->pc) {
        case 0x26f7ccu: goto label_26f7cc;
        case 0x26f7d8u: goto label_26f7d8;
        default: break;
    }

    ctx->pc = 0x26f7b8u;

    // 0x26f7b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26f7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26f7bc: 0xaf84ef04  sw          $a0, -0x10FC($gp)
    ctx->pc = 0x26f7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962948), GPR_U32(ctx, 4));
    // 0x26f7c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26f7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26f7c4: 0xc09bc70  jal         func_26F1C0
    ctx->pc = 0x26F7C4u;
    SET_GPR_U32(ctx, 31, 0x26F7CCu);
    ctx->pc = 0x26F7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F7C4u;
    // 0x26f7c8: 0xaf85ef08  sw          $a1, -0x10F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962952), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F1C0u, 0x26F7C4u, 0x26F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F7CCu;
label_26f7cc:
    // 0x26f7cc: 0x8f84ef08  lw          $a0, -0x10F8($gp)
    ctx->pc = 0x26f7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962952)));
    // 0x26f7d0: 0xc09bd98  jal         func_26F660
    ctx->pc = 0x26F7D0u;
    SET_GPR_U32(ctx, 31, 0x26F7D8u);
    ctx->pc = 0x26F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F7D0u;
    // 0x26f7d4: 0x8f85ef04  lw          $a1, -0x10FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962948)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F660u, 0x26F7D0u, 0x26F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F7D8u;
label_26f7d8:
    // 0x26f7d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x26f7d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x26f7dc: 0xa4222eec  sh          $v0, 0x2EEC($at)
    ctx->pc = 0x26f7dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912EECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x912EECu, _value); } while (0);
    // 0x26f7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f7e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x26f7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x26f7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x26F7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F7E8u;
        // 0x26f7ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F7F0u;
}
