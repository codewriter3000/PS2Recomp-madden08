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

// Function: FUN_005d9778
// Address: 0x5d9778 - 0x5d97e8
void FUN_005d9778_0x5d9778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d9778_0x5d9778");
#endif

    switch (ctx->pc) {
        case 0x5d97bcu: goto label_5d97bc;
        case 0x5d97d4u: goto label_5d97d4;
        default: break;
    }

    ctx->pc = 0x5d9778u;

    // 0x5d9778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d9778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d977c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d977cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d9780: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d9780u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d9784: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d9784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d9788: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d9788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d978c: 0x24110290  addiu       $s1, $zero, 0x290
    ctx->pc = 0x5d978cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9790: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d9790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d9794: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x5d9794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d9798: 0x2450e5e0  addiu       $s0, $v0, -0x1A20
    ctx->pc = 0x5d9798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d979c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d979cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d97a0: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x5d97a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d97a4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5d97a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5d97a8: 0x94620284  lhu         $v0, 0x284($v1)
    ctx->pc = 0x5d97a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 644)));
    // 0x5d97ac: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D97ACu;
    {
        const bool branch_taken_0x5d97ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5D97B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D97ACu;
        // 0x5d97b0: 0x8f8250e8  lw          $v0, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d97ac) {
            ctx->pc = 0x5D97C4u;
            goto label_5d97c4;
        }
    }
    ctx->pc = 0x5D97B4u;
    // 0x5d97b4: 0xc176030  jal         func_5D80C0
    ctx->pc = 0x5D97B4u;
    SET_GPR_U32(ctx, 31, 0x5D97BCu);
    ctx->pc = 0x5D80C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D80C0u, 0x5D97B4u, 0x5D97BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D97BCu;
label_5d97bc:
    // 0x5d97bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d97bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d97c0: 0x8c422858  lw          $v0, 0x2858($v0)
    ctx->pc = 0x5d97c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912858u));
label_5d97c4:
    // 0x5d97c4: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x5d97c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d97c8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x5d97c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5d97cc: 0xc1a4a86  jal         func_692A18
    ctx->pc = 0x5D97CCu;
    SET_GPR_U32(ctx, 31, 0x5D97D4u);
    ctx->pc = 0x5D97D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D97CCu;
    // 0x5d97d0: 0x94440284  lhu         $a0, 0x284($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 644)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692A18u, 0x5D97CCu, 0x5D97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D97D4u;
label_5d97d4:
    // 0x5d97d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d97d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d97d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d97d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d97dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d97dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d97e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D97E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D97E0u;
        // 0x5d97e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D97E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D97E8u;
}
