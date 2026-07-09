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

// Function: FUN_006ef330
// Address: 0x6ef330 - 0x6ef388
void FUN_006ef330_0x6ef330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ef330_0x6ef330");
#endif

    switch (ctx->pc) {
        case 0x6ef35cu: goto label_6ef35c;
        default: break;
    }

    ctx->pc = 0x6ef330u;

    // 0x6ef330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ef330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ef334: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ef334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ef338: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ef338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ef33c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ef33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef340: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ef340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ef344: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6EF344u;
    {
        const bool branch_taken_0x6ef344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF344u;
        // 0x6ef348: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef344) {
            ctx->pc = 0x6EF370u;
            goto label_6ef370;
        }
    }
    ctx->pc = 0x6EF34Cu;
    // 0x6ef34c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6ef34cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef350: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ef350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef354: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6EF354u;
    SET_GPR_U32(ctx, 31, 0x6EF35Cu);
    ctx->pc = 0x6EF358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF354u;
    // 0x6ef358: 0x34a54250  ori         $a1, $a1, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6EF354u, 0x6EF35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF35Cu;
label_6ef35c:
    // 0x6ef35c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EF35Cu;
    {
        const bool branch_taken_0x6ef35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF35Cu;
        // 0x6ef360: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef35c) {
            ctx->pc = 0x6EF374u;
            goto label_6ef374;
        }
    }
    ctx->pc = 0x6EF364u;
    // 0x6ef364: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ef364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef368: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6ef368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6ef36c: 0x2c510065  sltiu       $s1, $v0, 0x65
    ctx->pc = 0x6ef36cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
label_6ef370:
    // 0x6ef370: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6ef370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6ef374:
    // 0x6ef374: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ef374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ef378: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ef378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ef37c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ef37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ef380: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF380u;
        // 0x6ef384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF388u;
}
