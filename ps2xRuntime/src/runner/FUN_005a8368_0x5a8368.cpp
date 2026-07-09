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

// Function: FUN_005a8368
// Address: 0x5a8368 - 0x5a83e8
void FUN_005a8368_0x5a8368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a8368_0x5a8368");
#endif

    switch (ctx->pc) {
        case 0x5a8388u: goto label_5a8388;
        default: break;
    }

    ctx->pc = 0x5a8368u;

    // 0x5a8368: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a8368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a836c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a836cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a8370: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a8370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a8374: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a8374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8378: 0x823818  mult        $a3, $a0, $v0
    ctx->pc = 0x5a8378u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5a837c: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x5a837cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x5a8380: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x5a8380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8384: 0x0  nop
    ctx->pc = 0x5a8384u;
    // NOP
label_5a8388:
    // 0x5a8388: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a8388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a838c: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a838cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8390: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x5a8390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x5a8394: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5a8394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a8398: 0x9043002c  lbu         $v1, 0x2C($v0)
    ctx->pc = 0x5a8398u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x5a839c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5A839Cu;
    {
        const bool branch_taken_0x5a839c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A83A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A839Cu;
        // 0x5a83a0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a839c) {
            ctx->pc = 0x5A83D0u;
            goto label_5a83d0;
        }
    }
    ctx->pc = 0x5A83A4u;
    // 0x5a83a4: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x5a83a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x5a83a8: 0x9082554b  lbu         $v0, 0x554B($a0)
    ctx->pc = 0x5a83a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21835)));
    // 0x5a83ac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5a83acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5a83b0: 0xa082554b  sb          $v0, 0x554B($a0)
    ctx->pc = 0x5a83b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21835), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a83b4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a83b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a83b8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a83b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a83bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5a83bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5a83c0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x5a83c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x5a83c4: 0x906257c0  lbu         $v0, 0x57C0($v1)
    ctx->pc = 0x5a83c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22464)));
    // 0x5a83c8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5a83c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5a83cc: 0xa06257c0  sb          $v0, 0x57C0($v1)
    ctx->pc = 0x5a83ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22464), (uint8_t)GPR_U32(ctx, 2));
label_5a83d0:
    // 0x5a83d0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5a83d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5a83d4: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x5a83d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5a83d8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5A83D8u;
    {
        const bool branch_taken_0x5a83d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A83D8u;
        // 0x5a83dc: 0x24a517f4  addiu       $a1, $a1, 0x17F4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a83d8) {
            ctx->pc = 0x5A8388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a8388;
        }
    }
    ctx->pc = 0x5A83E0u;
    // 0x5a83e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A83E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A83E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A83E8u;
}
