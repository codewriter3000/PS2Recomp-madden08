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

// Function: sub_00781970
// Address: 0x781970 - 0x7819f0
void sub_00781970_0x781970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781970_0x781970");
#endif

    ctx->pc = 0x781970u;

    // 0x781970: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x781970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x781974: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x781974u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x781978: 0x3c085000  lui         $t0, 0x5000
    ctx->pc = 0x781978u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)20480 << 16));
    // 0x78197c: 0xa31023  subu        $v0, $a1, $v1
    ctx->pc = 0x78197cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x781980: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x781980u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x781984: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x781984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x781988: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x781988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x78198c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x78198cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x781990: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x781990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x781994: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x781994u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x781998: 0xa71023  subu        $v0, $a1, $a3
    ctx->pc = 0x781998u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x78199c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x78199cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7819a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7819a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7819a4: 0x463025  or          $a2, $v0, $a2
    ctx->pc = 0x7819a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7819a8: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x7819a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x7819ac: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x7819acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x7819b0: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x7819b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x7819b4: 0xfce60000  sd          $a2, 0x0($a3)
    ctx->pc = 0x7819b4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 6));
    // 0x7819b8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7819b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7819bc: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x7819bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x7819c0: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x7819c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7819c4: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x7819c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x7819c8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x7819c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x7819cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7819CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7819D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7819CCu;
        // 0x7819d0: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7819CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7819D4u;
    // 0x7819d4: 0x0  nop
    ctx->pc = 0x7819d4u;
    // NOP
    // 0x7819d8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7819d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7819dc: 0x0  nop
    ctx->pc = 0x7819dcu;
    // NOP
    // 0x7819e0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7819e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7819e4: 0x0  nop
    ctx->pc = 0x7819e4u;
    // NOP
    // 0x7819e8: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x7819e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x7819ec: 0x0  nop
    ctx->pc = 0x7819ecu;
    // NOP
}
