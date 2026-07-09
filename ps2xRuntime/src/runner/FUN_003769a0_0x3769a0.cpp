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

// Function: FUN_003769a0
// Address: 0x3769a0 - 0x3769f8
void FUN_003769a0_0x3769a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003769a0_0x3769a0");
#endif

    switch (ctx->pc) {
        case 0x3769b8u: goto label_3769b8;
        case 0x3769c0u: goto label_3769c0;
        case 0x3769d4u: goto label_3769d4;
        default: break;
    }

    ctx->pc = 0x3769a0u;

    // 0x3769a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3769a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3769a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3769a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3769a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3769a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3769ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3769acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3769b0: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3769B0u;
    SET_GPR_U32(ctx, 31, 0x3769B8u);
    ctx->pc = 0x3769B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3769B0u;
    // 0x3769b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3769B0u, 0x3769B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3769B8u;
label_3769b8:
    // 0x3769b8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3769B8u;
    SET_GPR_U32(ctx, 31, 0x3769C0u);
    ctx->pc = 0x3769BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3769B8u;
    // 0x3769bc: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3769B8u, 0x3769C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3769C0u;
label_3769c0:
    // 0x3769c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3769c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3769c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3769c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3769c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3769c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3769cc: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x3769CCu;
    SET_GPR_U32(ctx, 31, 0x3769D4u);
    ctx->pc = 0x3769D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3769CCu;
    // 0x3769d0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x3769CCu, 0x3769D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3769D4u;
label_3769d4:
    // 0x3769d4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3769d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3769d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3769d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3769dc: 0x2463cf90  addiu       $v1, $v1, -0x3070
    ctx->pc = 0x3769dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954896));
    // 0x3769e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3769e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3769e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3769e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3769e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3769e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3769ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3769ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3769f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3769F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3769F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3769F0u;
        // 0x3769f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3769F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3769F8u;
}
