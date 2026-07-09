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

// Function: FUN_001b5508
// Address: 0x1b5508 - 0x1b55d0
void FUN_001b5508_0x1b5508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b5508_0x1b5508");
#endif

    ctx->pc = 0x1b5508u;

    // 0x1b5508: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b5508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b550c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1b550cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b5510: 0x2449eff8  addiu       $t1, $v0, -0x1008
    ctx->pc = 0x1b5510u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5514: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x1b5514u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b5518: 0x8d220018  lw          $v0, 0x18($t1)
    ctx->pc = 0x1b5518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x1b551c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1b551cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b5520: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1b5520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b5524: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1b5524u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5528: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1b5528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1b552c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1b552cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b5530: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b5530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5534: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1b5534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b5538: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1b5538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1b553c: 0x8d23001c  lw          $v1, 0x1C($t1)
    ctx->pc = 0x1b553cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x1b5540: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b5540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b5544: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x1b5544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1b5548: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b5548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b554c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1b554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1b5550: 0xa04a0000  sb          $t2, 0x0($v0)
    ctx->pc = 0x1b5550u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x1b5554: 0x8d23001c  lw          $v1, 0x1C($t1)
    ctx->pc = 0x1b5554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x1b5558: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x1b5558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1b555c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x1b555cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1b5560: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b5560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5564: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1b5564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1b5568: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x1b5568u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1b556c: 0x8d230020  lw          $v1, 0x20($t1)
    ctx->pc = 0x1b556cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x1b5570: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b5570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b5574: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x1b5574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1b5578: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b5578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b557c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1b557cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1b5580: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x1b5580u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b5584: 0x8d230020  lw          $v1, 0x20($t1)
    ctx->pc = 0x1b5584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x1b5588: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x1b5588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1b558c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x1b558cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1b5590: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b5590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5594: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1b5594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1b5598: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x1b5598u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b559c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b559cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b55a0: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x1b55a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1b55a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b55a8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1b55a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b55ac: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B55ACu;
    {
        const bool branch_taken_0x1b55ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b55ac) {
            ctx->pc = 0x1B55C8u;
            goto label_1b55c8;
        }
    }
    ctx->pc = 0x1B55B4u;
    // 0x1b55b4: 0x8d220024  lw          $v0, 0x24($t1)
    ctx->pc = 0x1b55b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
    // 0x1b55b8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1b55b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1b55bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b55bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b55c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b55c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b55c4: 0xa06a0000  sb          $t2, 0x0($v1)
    ctx->pc = 0x1b55c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 10));
label_1b55c8:
    // 0x1b55c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B55C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B55C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B55D0u;
}
