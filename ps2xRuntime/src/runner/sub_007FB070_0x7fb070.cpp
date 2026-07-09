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

// Function: sub_007FB070
// Address: 0x7fb070 - 0x7fb0d8
void sub_007FB070_0x7fb070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FB070_0x7fb070");
#endif

    switch (ctx->pc) {
        case 0x7fb088u: goto label_7fb088;
        case 0x7fb098u: goto label_7fb098;
        default: break;
    }

    ctx->pc = 0x7fb070u;

    // 0x7fb070: 0x3c0804c1  lui         $t0, 0x4C1
    ctx->pc = 0x7fb070u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1217 << 16));
    // 0x7fb074: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7fb074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7fb078: 0x244ad048  addiu       $t2, $v0, -0x2FB8
    ctx->pc = 0x7fb078u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955080));
    // 0x7fb07c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7fb07cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb080: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x7fb080u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x7fb084: 0x35081db7  ori         $t0, $t0, 0x1DB7
    ctx->pc = 0x7fb084u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)7607);
label_7fb088:
    // 0x7fb088: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x7fb088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7fb08c: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x7fb08cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x7fb090: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x7fb090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7fb094: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x7fb094u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_7fb098:
    // 0x7fb098: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x7fb098u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7fb09c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7fb09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7fb0a0: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x7fb0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x7fb0a4: 0xa81826  xor         $v1, $a1, $t0
    ctx->pc = 0x7fb0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 8));
    // 0x7fb0a8: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x7fb0a8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x7fb0ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7fb0acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7fb0b0: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7FB0B0u;
    {
        const bool branch_taken_0x7fb0b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB0B0u;
        // 0x7fb0b4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb0b0) {
            ctx->pc = 0x7FB098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb098;
        }
    }
    ctx->pc = 0x7FB0B8u;
    // 0x7fb0b8: 0xca1821  addu        $v1, $a2, $t2
    ctx->pc = 0x7fb0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x7fb0bc: 0x30e6ffff  andi        $a2, $a3, 0xFFFF
    ctx->pc = 0x7fb0bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7fb0c0: 0x2cc20100  sltiu       $v0, $a2, 0x100
    ctx->pc = 0x7fb0c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7fb0c4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7FB0C4u;
    {
        const bool branch_taken_0x7fb0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB0C4u;
        // 0x7fb0c8: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb0c4) {
            ctx->pc = 0x7FB088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb088;
        }
    }
    ctx->pc = 0x7FB0CCu;
    // 0x7fb0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7FB0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FB0D4u;
    // 0x7fb0d4: 0x0  nop
    ctx->pc = 0x7fb0d4u;
    // NOP
}
