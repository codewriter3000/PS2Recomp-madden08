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

// Function: FUN_005783b8
// Address: 0x5783b8 - 0x578408
void FUN_005783b8_0x5783b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005783b8_0x5783b8");
#endif

    ctx->pc = 0x5783b8u;

    // 0x5783b8: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x5783b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5783bc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x5783bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5783c0: 0x95220464  lhu         $v0, 0x464($t1)
    ctx->pc = 0x5783c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 1124)));
    // 0x5783c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5783c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5783c8: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x5783c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x5783cc: 0x8d230064  lw          $v1, 0x64($t1)
    ctx->pc = 0x5783ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 100)));
    // 0x5783d0: 0xa06a0005  sb          $t2, 0x5($v1)
    ctx->pc = 0x5783d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 10));
    // 0x5783d4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5783d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5783d8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x5783d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x5783dc: 0xe46c0008  swc1        $f12, 0x8($v1)
    ctx->pc = 0x5783dcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x5783e0: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x5783e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x5783e4: 0xac67001c  sw          $a3, 0x1C($v1)
    ctx->pc = 0x5783e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 7));
    // 0x5783e8: 0xac680024  sw          $t0, 0x24($v1)
    ctx->pc = 0x5783e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 8));
    // 0x5783ec: 0xa06a0004  sb          $t2, 0x4($v1)
    ctx->pc = 0x5783ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 10));
    // 0x5783f0: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x5783f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x5783f4: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x5783f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5783f8: 0x94a30464  lhu         $v1, 0x464($a1)
    ctx->pc = 0x5783f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 1124)));
    // 0x5783fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5783fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x578400: 0x3e00008  jr          $ra
    ctx->pc = 0x578400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578400u;
        // 0x578404: 0xa4a30464  sh          $v1, 0x464($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 1124), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578408u;
}
