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

// Function: FUN_00387130
// Address: 0x387130 - 0x387188
void FUN_00387130_0x387130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00387130_0x387130");
#endif

    switch (ctx->pc) {
        case 0x387130u: goto label_387130;
        case 0x387134u: goto label_387134;
        case 0x387138u: goto label_387138;
        case 0x38713cu: goto label_38713c;
        case 0x387140u: goto label_387140;
        case 0x387144u: goto label_387144;
        case 0x387148u: goto label_387148;
        case 0x38714cu: goto label_38714c;
        case 0x387150u: goto label_387150;
        case 0x387154u: goto label_387154;
        case 0x387158u: goto label_387158;
        case 0x38715cu: goto label_38715c;
        case 0x387160u: goto label_387160;
        case 0x387164u: goto label_387164;
        case 0x387168u: goto label_387168;
        case 0x38716cu: goto label_38716c;
        case 0x387170u: goto label_387170;
        case 0x387174u: goto label_387174;
        case 0x387178u: goto label_387178;
        case 0x38717cu: goto label_38717c;
        case 0x387180u: goto label_387180;
        case 0x387184u: goto label_387184;
        default: break;
    }

    ctx->pc = 0x387130u;

label_387130:
    // 0x387130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x387130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_387134:
    // 0x387134: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x387134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_387138:
    // 0x387138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38713c:
    // 0x38713c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38713cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387140:
    // 0x387140: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x387140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_387144:
    // 0x387144: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x387144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_387148:
    // 0x387148: 0x4a10009  bgez        $a1, . + 4 + (0x9 << 2)
label_38714c:
    if (ctx->pc == 0x38714Cu) {
        ctx->pc = 0x387150u;
        goto label_387150;
    }
    ctx->pc = 0x387148u;
    {
        const bool branch_taken_0x387148 = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x387148) {
            ctx->pc = 0x387170u;
            goto label_387170;
        }
    }
    ctx->pc = 0x387150u;
label_387150:
    // 0x387150: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x387150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_387154:
    // 0x387154: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x387154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_387158:
    // 0x387158: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x387158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38715c:
    // 0x38715c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38715cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_387160:
    // 0x387160: 0x40f809  jalr        $v0
label_387164:
    if (ctx->pc == 0x387164u) {
        ctx->pc = 0x387164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387160u;
        // 0x387164: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387168u;
        goto label_387168;
    }
    ctx->pc = 0x387160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387168u);
        ctx->pc = 0x387164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387160u;
        // 0x387164: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387160u, 0x387168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387168u;
label_387168:
    // 0x387168: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x387168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38716c:
    // 0x38716c: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x38716cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_387170:
    // 0x387170: 0xc0e1c62  jal         func_387188
label_387174:
    if (ctx->pc == 0x387174u) {
        ctx->pc = 0x387174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387170u;
        // 0x387174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387178u;
        goto label_387178;
    }
    ctx->pc = 0x387170u;
    SET_GPR_U32(ctx, 31, 0x387178u);
    ctx->pc = 0x387174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387170u;
    // 0x387174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387188u, 0x387170u, 0x387178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387178u;
label_387178:
    // 0x387178: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x387178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38717c:
    // 0x38717c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38717cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387180:
    // 0x387180: 0x3e00008  jr          $ra
label_387184:
    if (ctx->pc == 0x387184u) {
        ctx->pc = 0x387184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387180u;
        // 0x387184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387188u;
        goto label_fallthrough_0x387180;
    }
    ctx->pc = 0x387180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387180u;
        // 0x387184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x387180:
    ctx->pc = 0x387188u;
}
