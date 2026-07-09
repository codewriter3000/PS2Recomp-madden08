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

// Function: FUN_00444500
// Address: 0x444500 - 0x44456c
void FUN_00444500_0x444500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00444500_0x444500");
#endif

    switch (ctx->pc) {
        case 0x444500u: goto label_444500;
        case 0x444504u: goto label_444504;
        case 0x444508u: goto label_444508;
        case 0x44450cu: goto label_44450c;
        case 0x444510u: goto label_444510;
        case 0x444514u: goto label_444514;
        case 0x444518u: goto label_444518;
        case 0x44451cu: goto label_44451c;
        case 0x444520u: goto label_444520;
        case 0x444524u: goto label_444524;
        case 0x444528u: goto label_444528;
        case 0x44452cu: goto label_44452c;
        case 0x444530u: goto label_444530;
        case 0x444534u: goto label_444534;
        case 0x444538u: goto label_444538;
        case 0x44453cu: goto label_44453c;
        case 0x444540u: goto label_444540;
        case 0x444544u: goto label_444544;
        case 0x444548u: goto label_444548;
        case 0x44454cu: goto label_44454c;
        case 0x444550u: goto label_444550;
        case 0x444554u: goto label_444554;
        case 0x444558u: goto label_444558;
        case 0x44455cu: goto label_44455c;
        case 0x444560u: goto label_444560;
        case 0x444564u: goto label_444564;
        case 0x444568u: goto label_444568;
        default: break;
    }

    ctx->pc = 0x444500u;

label_444500:
    // 0x444500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x444500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_444504:
    // 0x444504: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x444504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_444508:
    // 0x444508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44450c:
    // 0x44450c: 0xc0df54c  jal         func_37D530
label_444510:
    if (ctx->pc == 0x444510u) {
        ctx->pc = 0x444510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44450Cu;
        // 0x444510: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444514u;
        goto label_444514;
    }
    ctx->pc = 0x44450Cu;
    SET_GPR_U32(ctx, 31, 0x444514u);
    ctx->pc = 0x444510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44450Cu;
    // 0x444510: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x44450Cu, 0x444514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444514u;
label_444514:
    // 0x444514: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444518:
    // 0x444518: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x444518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44451c:
    // 0x44451c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44451cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_444520:
    // 0x444520: 0xa0f809  jalr        $a1
label_444524:
    if (ctx->pc == 0x444524u) {
        ctx->pc = 0x444524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444520u;
        // 0x444524: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444528u;
        goto label_444528;
    }
    ctx->pc = 0x444520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444528u);
        ctx->pc = 0x444524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444520u;
        // 0x444524: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444520u, 0x444528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444528u;
label_444528:
    // 0x444528: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44452c:
    // 0x44452c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44452cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444530:
    // 0x444530: 0x8ca50a24  lw          $a1, 0xA24($a1)
    ctx->pc = 0x444530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2596)));
label_444534:
    // 0x444534: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x444534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_444538:
    // 0x444538: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x444538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44453c:
    // 0x44453c: 0xc0f809  jalr        $a2
label_444540:
    if (ctx->pc == 0x444540u) {
        ctx->pc = 0x444540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44453Cu;
        // 0x444540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444544u;
        goto label_444544;
    }
    ctx->pc = 0x44453Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x444544u);
        ctx->pc = 0x444540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44453Cu;
        // 0x444540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44453Cu, 0x444544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444544u;
label_444544:
    // 0x444544: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x444544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444548:
    // 0x444548: 0xc0e087e  jal         func_3821F8
label_44454c:
    if (ctx->pc == 0x44454Cu) {
        ctx->pc = 0x44454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444548u;
        // 0x44454c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444550u;
        goto label_444550;
    }
    ctx->pc = 0x444548u;
    SET_GPR_U32(ctx, 31, 0x444550u);
    ctx->pc = 0x44454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444548u;
    // 0x44454c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x444548u, 0x444550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444550u;
label_444550:
    // 0x444550: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x444550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_444554:
    // 0x444554: 0xc0e07a6  jal         func_381E98
label_444558:
    if (ctx->pc == 0x444558u) {
        ctx->pc = 0x444558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444554u;
        // 0x444558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44455Cu;
        goto label_44455c;
    }
    ctx->pc = 0x444554u;
    SET_GPR_U32(ctx, 31, 0x44455Cu);
    ctx->pc = 0x444558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444554u;
    // 0x444558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381E98u, 0x444554u, 0x44455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44455Cu;
label_44455c:
    // 0x44455c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44455cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_444560:
    // 0x444560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_444564:
    // 0x444564: 0x3e00008  jr          $ra
label_444568:
    if (ctx->pc == 0x444568u) {
        ctx->pc = 0x444568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444564u;
        // 0x444568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44456Cu;
        goto label_fallthrough_0x444564;
    }
    ctx->pc = 0x444564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444564u;
        // 0x444568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x444564:
    ctx->pc = 0x44456Cu;
}
