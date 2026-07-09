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

// Function: FUN_00708790
// Address: 0x708790 - 0x7087d8
void FUN_00708790_0x708790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00708790_0x708790");
#endif

    ctx->pc = 0x708790u;

    // 0x708790: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x708790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708794: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708798: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x708798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x70879c: 0x2466e400  addiu       $a2, $v1, -0x1C00
    ctx->pc = 0x70879cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x7087a0: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x7087a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x7087a4: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7087a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7087a8: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x7087a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7087ac: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x7087acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7087b0: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x7087b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7087b4: 0x90a3000c  lbu         $v1, 0xC($a1)
    ctx->pc = 0x7087b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7087b8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7087B8u;
    {
        const bool branch_taken_0x7087b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7087BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7087B8u;
        // 0x7087bc: 0x861821  addu        $v1, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7087b8) {
            ctx->pc = 0x7087D0u;
            goto label_7087d0;
        }
    }
    ctx->pc = 0x7087C0u;
    // 0x7087c0: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x7087c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x7087c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7087c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7087c8: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x7087c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x7087cc: 0xa0a0000c  sb          $zero, 0xC($a1)
    ctx->pc = 0x7087ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 0));
label_7087d0:
    // 0x7087d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7087D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7087D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7087D8u;
}
