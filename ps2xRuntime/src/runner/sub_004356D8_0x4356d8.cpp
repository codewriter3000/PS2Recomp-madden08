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

// Function: sub_004356D8
// Address: 0x4356d8 - 0x435728
void sub_004356D8_0x4356d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004356D8_0x4356d8");
#endif

    ctx->pc = 0x4356d8u;

    // 0x4356d8: 0x94850016  lhu         $a1, 0x16($a0)
    ctx->pc = 0x4356d8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x4356dc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4356dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4356e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4356e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4356e4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4356e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4356e8: 0x246386dc  addiu       $v1, $v1, -0x7924
    ctx->pc = 0x4356e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936284));
    // 0x4356ec: 0xc24018  mult        $t0, $a2, $v0
    ctx->pc = 0x4356ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x4356f0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x4356f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4356f4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x4356f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4356f8: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x4356f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x4356fc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x4356fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x435700: 0xe24018  mult        $t0, $a3, $v0
    ctx->pc = 0x435700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x435704: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x435704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x435708: 0xac82003c  sw          $v0, 0x3C($a0)
    ctx->pc = 0x435708u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
    // 0x43570c: 0x1033821  addu        $a3, $t0, $v1
    ctx->pc = 0x43570cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x435710: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x435710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x435714: 0xac830040  sw          $v1, 0x40($a0)
    ctx->pc = 0x435714u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 3));
    // 0x435718: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x435718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x43571c: 0x3e00008  jr          $ra
    ctx->pc = 0x43571Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43571Cu;
        // 0x435720: 0xac820044  sw          $v0, 0x44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43571Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435724u;
    // 0x435724: 0x0  nop
    ctx->pc = 0x435724u;
    // NOP
}
