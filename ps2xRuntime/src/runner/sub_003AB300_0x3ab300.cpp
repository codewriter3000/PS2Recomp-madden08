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

// Function: sub_003AB300
// Address: 0x3ab300 - 0x3ab368
void sub_003AB300_0x3ab300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AB300_0x3ab300");
#endif

    switch (ctx->pc) {
        case 0x3ab334u: goto label_3ab334;
        case 0x3ab350u: goto label_3ab350;
        default: break;
    }

    ctx->pc = 0x3ab300u;

    // 0x3ab300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ab304: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab308: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ab30c: 0x244210e8  addiu       $v0, $v0, 0x10E8
    ctx->pc = 0x3ab30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4328));
    // 0x3ab310: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ab314: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ab314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab31c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3ab31cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3ab320: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ab320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ab324: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB324u;
    {
        const bool branch_taken_0x3ab324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB324u;
        // 0x3ab328: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab324) {
            ctx->pc = 0x3AB334u;
            goto label_3ab334;
        }
    }
    ctx->pc = 0x3AB32Cu;
    // 0x3ab32c: 0xc0eacda  jal         func_3AB368
    ctx->pc = 0x3AB32Cu;
    SET_GPR_U32(ctx, 31, 0x3AB334u);
    ctx->pc = 0x3AB368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB368u, 0x3AB32Cu, 0x3AB334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB334u;
label_3ab334:
    // 0x3ab334: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab338: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3ab338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3ab33c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3ab33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3ab340: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB340u;
    {
        const bool branch_taken_0x3ab340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB340u;
        // 0x3ab344: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab340) {
            ctx->pc = 0x3AB350u;
            goto label_3ab350;
        }
    }
    ctx->pc = 0x3AB348u;
    // 0x3ab348: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AB348u;
    SET_GPR_U32(ctx, 31, 0x3AB350u);
    ctx->pc = 0x3AB34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB348u;
    // 0x3ab34c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AB348u, 0x3AB350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB350u;
label_3ab350:
    // 0x3ab350: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ab354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ab358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab35c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB35Cu;
        // 0x3ab360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB364u;
    // 0x3ab364: 0x0  nop
    ctx->pc = 0x3ab364u;
    // NOP
}
