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

// Function: FUN_00194418
// Address: 0x194418 - 0x194488
void FUN_00194418_0x194418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194418_0x194418");
#endif

    switch (ctx->pc) {
        case 0x194448u: goto label_194448;
        case 0x194464u: goto label_194464;
        default: break;
    }

    ctx->pc = 0x194418u;

    // 0x194418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19441c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19441cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194420: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x194420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194424: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194428: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19442c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19442cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194430: 0x3c056677  lui         $a1, 0x6677
    ctx->pc = 0x194430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26231 << 16));
    // 0x194434: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x194434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x194438: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x194438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19443c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19443cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x194440: 0xc064a88  jal         func_192A20
    ctx->pc = 0x194440u;
    SET_GPR_U32(ctx, 31, 0x194448u);
    ctx->pc = 0x194444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194440u;
    // 0x194444: 0x34a56b73  ori         $a1, $a1, 0x6B73 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x194440u, 0x194448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194448u;
label_194448:
    // 0x194448: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194448u;
    {
        const bool branch_taken_0x194448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194448u;
        // 0x19444c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194448) {
            ctx->pc = 0x194468u;
            goto label_194468;
        }
    }
    ctx->pc = 0x194450u;
    // 0x194450: 0x3c057767  lui         $a1, 0x7767
    ctx->pc = 0x194450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30567 << 16));
    // 0x194454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194458: 0x34a56b73  ori         $a1, $a1, 0x6B73
    ctx->pc = 0x194458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    // 0x19445c: 0xc064a88  jal         func_192A20
    ctx->pc = 0x19445Cu;
    SET_GPR_U32(ctx, 31, 0x194464u);
    ctx->pc = 0x194460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19445Cu;
    // 0x194460: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x19445Cu, 0x194464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194464u;
label_194464:
    // 0x194464: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x194464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_194468:
    // 0x194468: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x194468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19446c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19446cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194470: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x194470u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x194474: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194478: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x194478u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19447c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19447cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194480: 0x3e00008  jr          $ra
    ctx->pc = 0x194480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194480u;
        // 0x194484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194488u;
}
