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

// Function: sub_00410318
// Address: 0x410318 - 0x410388
void sub_00410318_0x410318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410318_0x410318");
#endif

    switch (ctx->pc) {
        case 0x410330u: goto label_410330;
        case 0x410358u: goto label_410358;
        case 0x410360u: goto label_410360;
        default: break;
    }

    ctx->pc = 0x410318u;

    // 0x410318: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x410318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41031c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41031cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x410320: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x410320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x410324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410328: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x410328u;
    SET_GPR_U32(ctx, 31, 0x410330u);
    ctx->pc = 0x41032Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410328u;
    // 0x41032c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x410328u, 0x410330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410330u;
label_410330:
    // 0x410330: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x410330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x410334: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x410334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410338: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x410338u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x41033c: 0x9062004d  lbu         $v0, 0x4D($v1)
    ctx->pc = 0x41033cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 77)));
    // 0x410340: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x410340u;
    {
        const bool branch_taken_0x410340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x410344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410340u;
        // 0x410344: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410340) {
            ctx->pc = 0x410370u;
            goto label_410370;
        }
    }
    ctx->pc = 0x410348u;
    // 0x410348: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x410348u;
    {
        const bool branch_taken_0x410348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x410348) {
            ctx->pc = 0x41034Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x410348u;
            // 0x41034c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41036Cu;
            goto label_41036c;
        }
    }
    ctx->pc = 0x410350u;
    // 0x410350: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x410350u;
    SET_GPR_U32(ctx, 31, 0x410358u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x410350u, 0x410358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410358u;
label_410358:
    // 0x410358: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x410358u;
    SET_GPR_U32(ctx, 31, 0x410360u);
    ctx->pc = 0x41035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410358u;
    // 0x41035c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x410358u, 0x410360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410360u;
label_410360:
    // 0x410360: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x410360u;
    {
        const bool branch_taken_0x410360 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x410364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410360u;
        // 0x410364: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410360) {
            ctx->pc = 0x410370u;
            goto label_410370;
        }
    }
    ctx->pc = 0x410368u;
    // 0x410368: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x410368u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_41036c:
    // 0x41036c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x41036cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_410370:
    // 0x410370: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x410370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x410374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x410374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x410378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x410378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41037c: 0x3e00008  jr          $ra
    ctx->pc = 0x41037Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41037Cu;
        // 0x410380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41037Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410384u;
    // 0x410384: 0x0  nop
    ctx->pc = 0x410384u;
    // NOP
}
