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

// Function: sub_0075AFF0
// Address: 0x75aff0 - 0x75b040
void sub_0075AFF0_0x75aff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075AFF0_0x75aff0");
#endif

    switch (ctx->pc) {
        case 0x75aff8u: goto label_75aff8;
        default: break;
    }

    ctx->pc = 0x75aff0u;

    // 0x75aff0: 0x19000010  blez        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x75AFF0u;
    {
        const bool branch_taken_0x75aff0 = (GPR_S32(ctx, 8) <= 0);
        if (branch_taken_0x75aff0) {
            ctx->pc = 0x75B034u;
            goto label_75b034;
        }
    }
    ctx->pc = 0x75AFF8u;
label_75aff8:
    // 0x75aff8: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x75aff8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x75affc: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x75affcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x75b000: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x75b000u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x75b004: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x75b004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x75b008: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x75b008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x75b00c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x75b00cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x75b010: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75b010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75b014: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75b014u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75b018: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x75b018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75b01c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x75b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x75b020: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75b020u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75b024: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x75b024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x75b028: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x75b028u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75b02c: 0x1500fff2  bnez        $t0, . + 4 + (-0xE << 2)
    ctx->pc = 0x75B02Cu;
    {
        const bool branch_taken_0x75b02c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x75B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B02Cu;
        // 0x75b030: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b02c) {
            ctx->pc = 0x75AFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75aff8;
        }
    }
    ctx->pc = 0x75B034u;
label_75b034:
    // 0x75b034: 0x3e00008  jr          $ra
    ctx->pc = 0x75B034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75B034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75B03Cu;
    // 0x75b03c: 0x0  nop
    ctx->pc = 0x75b03cu;
    // NOP
}
