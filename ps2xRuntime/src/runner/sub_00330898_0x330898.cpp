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

// Function: sub_00330898
// Address: 0x330898 - 0x3308e8
void sub_00330898_0x330898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00330898_0x330898");
#endif

    switch (ctx->pc) {
        case 0x3308c0u: goto label_3308c0;
        default: break;
    }

    ctx->pc = 0x330898u;

    // 0x330898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x330898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33089c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x33089cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3308a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3308a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3308a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3308a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3308a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3308a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3308ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3308acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3308b0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3308b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3308b4: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x3308b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3308b8: 0xc0cc4da  jal         func_331368
    ctx->pc = 0x3308B8u;
    SET_GPR_U32(ctx, 31, 0x3308C0u);
    ctx->pc = 0x3308BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3308B8u;
    // 0x3308bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331368u, 0x3308B8u, 0x3308C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3308C0u;
label_3308c0:
    // 0x3308c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3308c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3308c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3308c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3308c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3308c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3308cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3308ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3308d0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3308d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3308d4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3308d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x3308d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3308d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3308dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3308DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3308E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3308DCu;
        // 0x3308e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3308DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3308E4u;
    // 0x3308e4: 0x0  nop
    ctx->pc = 0x3308e4u;
    // NOP
}
