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

// Function: sub_001B5630
// Address: 0x1b5630 - 0x1b56c0
void sub_001B5630_0x1b5630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5630_0x1b5630");
#endif

    ctx->pc = 0x1b5630u;

    // 0x1b5630: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x1b5630u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x1b5634: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1b5634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b5638: 0x24c6eff8  addiu       $a2, $a2, -0x1008
    ctx->pc = 0x1b5638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963192));
    // 0x1b563c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b563cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b5640: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x1b5640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x1b5644: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1b5644u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b5648: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1b5648u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b564c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1b564cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b5650: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b5650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5654: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1b5654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b5658: 0x8ca90000  lw          $t1, 0x0($a1)
    ctx->pc = 0x1b5658u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b565c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1b565cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1b5660: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x1b5660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5664: 0x8cc5001c  lw          $a1, 0x1C($a2)
    ctx->pc = 0x1b5664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x1b5668: 0x8d270000  lw          $a3, 0x0($t1)
    ctx->pc = 0x1b5668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1b566c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b566cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b5670: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b5670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b5674: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1b5674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1b5678: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b5678u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b567c: 0x8cc5001c  lw          $a1, 0x1C($a2)
    ctx->pc = 0x1b567cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x1b5680: 0x8d270004  lw          $a3, 0x4($t1)
    ctx->pc = 0x1b5680u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1b5684: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b5684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b5688: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b5688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b568c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1b568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1b5690: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b5690u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b5694: 0x8cc70024  lw          $a3, 0x24($a2)
    ctx->pc = 0x1b5694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1b5698: 0x8cc5000c  lw          $a1, 0xC($a2)
    ctx->pc = 0x1b5698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1b569c: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x1b569cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1b56a0: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x1b56a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1b56a4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b56a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b56a8: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1b56a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1b56ac: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x1b56acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b56b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b56b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b56b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B56B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56B4u;
        // 0x1b56b8: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B56B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B56BCu;
    // 0x1b56bc: 0x0  nop
    ctx->pc = 0x1b56bcu;
    // NOP
}
