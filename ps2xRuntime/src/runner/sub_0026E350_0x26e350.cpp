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

// Function: sub_0026E350
// Address: 0x26e350 - 0x26e388
void sub_0026E350_0x26e350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026E350_0x26e350");
#endif

    ctx->pc = 0x26e350u;

    // 0x26e350: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x26e350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x26e354: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26E354u;
    {
        const bool branch_taken_0x26e354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E354u;
        // 0x26e358: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e354) {
            ctx->pc = 0x26E370u;
            goto label_26e370;
        }
    }
    ctx->pc = 0x26E35Cu;
    // 0x26e35c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26e35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26e360: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26E360u;
    {
        const bool branch_taken_0x26e360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x26e360) {
            ctx->pc = 0x26E364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E360u;
            // 0x26e364: 0x8f85ee98  lw          $a1, -0x1168($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962840)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E374u;
            goto label_26e374;
        }
    }
    ctx->pc = 0x26E368u;
    // 0x26e368: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26E368u;
    {
        const bool branch_taken_0x26e368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E368u;
        // 0x26e36c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e368) {
            ctx->pc = 0x26E378u;
            goto label_26e378;
        }
    }
    ctx->pc = 0x26E370u;
label_26e370:
    // 0x26e370: 0x8f85ee94  lw          $a1, -0x116C($gp)
    ctx->pc = 0x26e370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962836)));
label_26e374:
    // 0x26e374: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26e374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26e378:
    // 0x26e378: 0x38a37fff  xori        $v1, $a1, 0x7FFF
    ctx->pc = 0x26e378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)32767);
    // 0x26e37c: 0x3e00008  jr          $ra
    ctx->pc = 0x26E37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E37Cu;
        // 0x26e380: 0xa3100b  movn        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E384u;
    // 0x26e384: 0x0  nop
    ctx->pc = 0x26e384u;
    // NOP
}
