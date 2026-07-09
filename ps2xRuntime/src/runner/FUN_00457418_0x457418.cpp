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

// Function: FUN_00457418
// Address: 0x457418 - 0x457468
void FUN_00457418_0x457418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457418_0x457418");
#endif

    switch (ctx->pc) {
        case 0x457418u: goto label_457418;
        case 0x45741cu: goto label_45741c;
        case 0x457420u: goto label_457420;
        case 0x457424u: goto label_457424;
        case 0x457428u: goto label_457428;
        case 0x45742cu: goto label_45742c;
        case 0x457430u: goto label_457430;
        case 0x457434u: goto label_457434;
        case 0x457438u: goto label_457438;
        case 0x45743cu: goto label_45743c;
        case 0x457440u: goto label_457440;
        case 0x457444u: goto label_457444;
        case 0x457448u: goto label_457448;
        case 0x45744cu: goto label_45744c;
        case 0x457450u: goto label_457450;
        case 0x457454u: goto label_457454;
        case 0x457458u: goto label_457458;
        case 0x45745cu: goto label_45745c;
        case 0x457460u: goto label_457460;
        case 0x457464u: goto label_457464;
        default: break;
    }

    ctx->pc = 0x457418u;

label_457418:
    // 0x457418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x457418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45741c:
    // 0x45741c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x45741cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_457420:
    // 0x457420: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x457420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_457424:
    // 0x457424: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x457424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_457428:
    // 0x457428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45742c:
    // 0x45742c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x45742cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_457430:
    // 0x457430: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x457430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_457434:
    // 0x457434: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x457434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457438:
    // 0x457438: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x457438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_45743c:
    // 0x45743c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45743cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_457440:
    // 0x457440: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x457440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_457444:
    // 0x457444: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x457444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_457448:
    // 0x457448: 0x40f809  jalr        $v0
label_45744c:
    if (ctx->pc == 0x45744Cu) {
        ctx->pc = 0x45744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457448u;
        // 0x45744c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457450u;
        goto label_457450;
    }
    ctx->pc = 0x457448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x457450u);
        ctx->pc = 0x45744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457448u;
        // 0x45744c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457448u, 0x457450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457450u;
label_457450:
    // 0x457450: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x457450u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_457454:
    // 0x457454: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x457454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457458:
    // 0x457458: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x457458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_45745c:
    // 0x45745c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45745cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457460:
    // 0x457460: 0x3e00008  jr          $ra
label_457464:
    if (ctx->pc == 0x457464u) {
        ctx->pc = 0x457464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457460u;
        // 0x457464: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457468u;
        goto label_fallthrough_0x457460;
    }
    ctx->pc = 0x457460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457460u;
        // 0x457464: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457460:
    ctx->pc = 0x457468u;
}
