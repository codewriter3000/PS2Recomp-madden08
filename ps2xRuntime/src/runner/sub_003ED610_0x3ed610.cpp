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

// Function: sub_003ED610
// Address: 0x3ed610 - 0x3ed678
void sub_003ED610_0x3ed610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED610_0x3ed610");
#endif

    switch (ctx->pc) {
        case 0x3ed640u: goto label_3ed640;
        default: break;
    }

    ctx->pc = 0x3ed610u;

    // 0x3ed610: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3ed610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed614: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ed614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3ed618: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3ed618u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed61c: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x3ed61cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x3ed620: 0x244216d0  addiu       $v0, $v0, 0x16D0
    ctx->pc = 0x3ed620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5840));
    // 0x3ed624: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x3ed624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x3ed628: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ed628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3ed62c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3ed62cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed630: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3ed630u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3ed634: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3ED634u;
    {
        const bool branch_taken_0x3ed634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x3ED638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED634u;
        // 0x3ed638: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed634) {
            ctx->pc = 0x3ED668u;
            goto label_3ed668;
        }
    }
    ctx->pc = 0x3ED63Cu;
    // 0x3ed63c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3ed63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3ed640:
    // 0x3ed640: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x3ed640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3ed644: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3ED644u;
    {
        const bool branch_taken_0x3ed644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED644u;
        // 0x3ed648: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed644) {
            ctx->pc = 0x3ED66Cu;
            goto label_3ed66c;
        }
    }
    ctx->pc = 0x3ED64Cu;
    // 0x3ed64c: 0x252416d0  addiu       $a0, $t1, 0x16D0
    ctx->pc = 0x3ed64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 5840));
    // 0x3ed650: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3ed650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3ed654: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x3ed654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x3ed658: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3ed658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3ed65c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x3ed65cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3ed660: 0x1465fff7  bne         $v1, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3ED660u;
    {
        const bool branch_taken_0x3ed660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x3ED664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED660u;
        // 0x3ed664: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed660) {
            ctx->pc = 0x3ED640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ed640;
        }
    }
    ctx->pc = 0x3ED668u;
label_3ed668:
    // 0x3ed668: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3ed668u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ed66c:
    // 0x3ed66c: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED66Cu;
        // 0x3ed670: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED674u;
    // 0x3ed674: 0x0  nop
    ctx->pc = 0x3ed674u;
    // NOP
}
