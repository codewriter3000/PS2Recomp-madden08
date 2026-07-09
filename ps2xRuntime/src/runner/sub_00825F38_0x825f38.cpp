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

// Function: sub_00825F38
// Address: 0x825f38 - 0x825fb8
void sub_00825F38_0x825f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00825F38_0x825f38");
#endif

    switch (ctx->pc) {
        case 0x825f94u: goto label_825f94;
        default: break;
    }

    ctx->pc = 0x825f38u;

    // 0x825f38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x825f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x825f3c: 0x3c0208ca  lui         $v0, 0x8CA
    ctx->pc = 0x825f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2250 << 16));
    // 0x825f40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x825f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x825f44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x825f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825f48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x825f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x825f4c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x825f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825f50: 0x72020019  multu1      $zero, $s0, $v0
    ctx->pc = 0x825f50u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 16) * (uint64_t)GPR_U32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x825f54: 0x820019  multu       $a0, $v0
    ctx->pc = 0x825f54u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x825f58: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x825f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x825f5c: 0x34a54240  ori         $a1, $a1, 0x4240
    ctx->pc = 0x825f5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16960);
    // 0x825f60: 0x70008010  mfhi1       $s0
    ctx->pc = 0x825f60u;
    SET_GPR_U64(ctx, 16, ctx->hi1);
    // 0x825f64: 0x3012  mflo        $a2
    ctx->pc = 0x825f64u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x825f68: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x825f68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x825f6c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x825f6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x825f70: 0x2010  mfhi        $a0
    ctx->pc = 0x825f70u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x825f74: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x825f74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x825f78: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x825f78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x825f7c: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x825f7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x825f80: 0x70003012  mflo1       $a2
    ctx->pc = 0x825f80u;
    SET_GPR_U64(ctx, 6, ctx->lo1);
    // 0x825f84: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x825f84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x825f88: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x825f88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x825f8c: 0xc1e0924  jal         func_782490
    ctx->pc = 0x825F8Cu;
    SET_GPR_U32(ctx, 31, 0x825F94u);
    ctx->pc = 0x825F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825F8Cu;
    // 0x825f90: 0x2068025  or          $s0, $s0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782490u, 0x825F8Cu, 0x825F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825F94u;
label_825f94:
    // 0x825f94: 0x202102d  daddu       $v0, $s0, $v0
    ctx->pc = 0x825f94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    // 0x825f98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x825f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825f9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x825f9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x825FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825FA0u;
        // 0x825fa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825FA8u;
    // 0x825fa8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x825fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x825fac: 0x0  nop
    ctx->pc = 0x825facu;
    // NOP
    // 0x825fb0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x825fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x825fb4: 0x0  nop
    ctx->pc = 0x825fb4u;
    // NOP
}
