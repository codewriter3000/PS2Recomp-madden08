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

// Function: FUN_0046c090
// Address: 0x46c090 - 0x46c0d0
void FUN_0046c090_0x46c090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c090_0x46c090");
#endif

    switch (ctx->pc) {
        case 0x46c0a8u: goto label_46c0a8;
        case 0x46c0b4u: goto label_46c0b4;
        default: break;
    }

    ctx->pc = 0x46c090u;

    // 0x46c090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46c090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46c094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46c094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c09c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46c09cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c0a0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x46C0A0u;
    SET_GPR_U32(ctx, 31, 0x46C0A8u);
    ctx->pc = 0x46C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C0A0u;
    // 0x46c0a4: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x46C0A0u, 0x46C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C0A8u;
label_46c0a8:
    // 0x46c0a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46c0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c0ac: 0xc11b012  jal         func_46C048
    ctx->pc = 0x46C0ACu;
    SET_GPR_U32(ctx, 31, 0x46C0B4u);
    ctx->pc = 0x46C0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C0ACu;
    // 0x46c0b0: 0xaf824f18  sw          $v0, 0x4F18($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20248), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C048u, 0x46C0ACu, 0x46C0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C0B4u;
label_46c0b4:
    // 0x46c0b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x46c0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x46c0b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c0bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x46c0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x46c0c0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x46c0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x46c0c4: 0xac22268c  sw          $v0, 0x268C($at)
    ctx->pc = 0x46c0c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91268Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91268Cu, _value); } while (0);
    // 0x46c0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x46C0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C0C8u;
        // 0x46c0cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C0D0u;
}
