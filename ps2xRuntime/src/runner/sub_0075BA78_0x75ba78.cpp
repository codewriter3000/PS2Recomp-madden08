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

// Function: sub_0075BA78
// Address: 0x75ba78 - 0x75bac0
void sub_0075BA78_0x75ba78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075BA78_0x75ba78");
#endif

    switch (ctx->pc) {
        case 0x75ba80u: goto label_75ba80;
        default: break;
    }

    ctx->pc = 0x75ba78u;

    // 0x75ba78: 0x18c0000e  blez        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x75BA78u;
    {
        const bool branch_taken_0x75ba78 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x75BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BA78u;
        // 0x75ba7c: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ba78) {
            ctx->pc = 0x75BAB4u;
            goto label_75bab4;
        }
    }
    ctx->pc = 0x75BA80u;
label_75ba80:
    // 0x75ba80: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x75ba80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x75ba84: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x75ba84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x75ba88: 0x85040000  lh          $a0, 0x0($t0)
    ctx->pc = 0x75ba88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x75ba8c: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x75ba8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x75ba90: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x75ba90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x75ba94: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x75ba94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x75ba98: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x75ba98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75ba9c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x75ba9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x75baa0: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x75baa0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
    // 0x75baa4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x75baa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x75baa8: 0xa5230000  sh          $v1, 0x0($t1)
    ctx->pc = 0x75baa8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x75baac: 0x14c0fff4  bnez        $a2, . + 4 + (-0xC << 2)
    ctx->pc = 0x75BAACu;
    {
        const bool branch_taken_0x75baac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x75BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BAACu;
        // 0x75bab0: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75baac) {
            ctx->pc = 0x75BA80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75ba80;
        }
    }
    ctx->pc = 0x75BAB4u;
label_75bab4:
    // 0x75bab4: 0x3e00008  jr          $ra
    ctx->pc = 0x75BAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75BAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75BABCu;
    // 0x75babc: 0x0  nop
    ctx->pc = 0x75babcu;
    // NOP
}
