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

// Function: sub_00815368
// Address: 0x815368 - 0x8153c0
void sub_00815368_0x815368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815368_0x815368");
#endif

    switch (ctx->pc) {
        case 0x815398u: goto label_815398;
        default: break;
    }

    ctx->pc = 0x815368u;

    // 0x815368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x815368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81536c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81536cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x815370: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x815370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x815374: 0x2465d8b0  addiu       $a1, $v1, -0x2750
    ctx->pc = 0x815374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957232));
    // 0x815378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81537c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x81537cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D8B4u));
    // 0x815380: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x815380u;
    {
        const bool branch_taken_0x815380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x815384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815380u;
        // 0x815384: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815380) {
            ctx->pc = 0x815390u;
            goto label_815390;
        }
    }
    ctx->pc = 0x815388u;
    // 0x815388: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x815388u;
    {
        const bool branch_taken_0x815388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815388u;
        // 0x81538c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815388) {
            ctx->pc = 0x8153ACu;
            goto label_8153ac;
        }
    }
    ctx->pc = 0x815390u;
label_815390:
    // 0x815390: 0xc2054ca  jal         func_815328
    ctx->pc = 0x815390u;
    SET_GPR_U32(ctx, 31, 0x815398u);
    ctx->pc = 0x815394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815390u;
    // 0x815394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815328u, 0x815390u, 0x815398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815398u;
label_815398:
    // 0x815398: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x815398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x81539c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x81539cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x8153a0: 0xfe020160  sd          $v0, 0x160($s0)
    ctx->pc = 0x8153a0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 352), GPR_U64(ctx, 2));
    // 0x8153a4: 0xfe030168  sd          $v1, 0x168($s0)
    ctx->pc = 0x8153a4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 360), GPR_U64(ctx, 3));
    // 0x8153a8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8153a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8153ac:
    // 0x8153ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8153acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8153b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8153b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8153b4: 0x3e00008  jr          $ra
    ctx->pc = 0x8153B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8153B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8153B4u;
        // 0x8153b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8153B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8153BCu;
    // 0x8153bc: 0x0  nop
    ctx->pc = 0x8153bcu;
    // NOP
}
