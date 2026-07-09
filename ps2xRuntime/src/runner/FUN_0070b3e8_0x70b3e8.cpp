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

// Function: FUN_0070b3e8
// Address: 0x70b3e8 - 0x70b438
void FUN_0070b3e8_0x70b3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070b3e8_0x70b3e8");
#endif

    ctx->pc = 0x70b3e8u;

    // 0x70b3e8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x70b3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x70b3ec: 0x8f87cadc  lw          $a3, -0x3524($gp)
    ctx->pc = 0x70b3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b3f0: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x70b3f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x70b3f4: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x70b3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x70b3f8: 0x90430050  lbu         $v1, 0x50($v0)
    ctx->pc = 0x70b3f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x70b3fc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x70B3FCu;
    {
        const bool branch_taken_0x70b3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B3FCu;
        // 0x70b400: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b3fc) {
            ctx->pc = 0x70B430u;
            goto label_70b430;
        }
    }
    ctx->pc = 0x70B404u;
    // 0x70b404: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x70b404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x70b408: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70b408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b40c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x70b40cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b410: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70b410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b414: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x70b414u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x70b418: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x70b418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x70b41c: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x70b41cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x70b420: 0x8ca30044  lw          $v1, 0x44($a1)
    ctx->pc = 0x70b420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x70b424: 0xad03000c  sw          $v1, 0xC($t0)
    ctx->pc = 0x70b424u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
    // 0x70b428: 0x8cc20048  lw          $v0, 0x48($a2)
    ctx->pc = 0x70b428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
    // 0x70b42c: 0xad020010  sw          $v0, 0x10($t0)
    ctx->pc = 0x70b42cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 2));
label_70b430:
    // 0x70b430: 0x3e00008  jr          $ra
    ctx->pc = 0x70B430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B438u;
}
