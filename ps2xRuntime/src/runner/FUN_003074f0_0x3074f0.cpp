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

// Function: FUN_003074f0
// Address: 0x3074f0 - 0x307568
void FUN_003074f0_0x3074f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003074f0_0x3074f0");
#endif

    switch (ctx->pc) {
        case 0x3074f0u: goto label_3074f0;
        case 0x3074f4u: goto label_3074f4;
        case 0x3074f8u: goto label_3074f8;
        case 0x3074fcu: goto label_3074fc;
        case 0x307500u: goto label_307500;
        case 0x307504u: goto label_307504;
        case 0x307508u: goto label_307508;
        case 0x30750cu: goto label_30750c;
        case 0x307510u: goto label_307510;
        case 0x307514u: goto label_307514;
        case 0x307518u: goto label_307518;
        case 0x30751cu: goto label_30751c;
        case 0x307520u: goto label_307520;
        case 0x307524u: goto label_307524;
        case 0x307528u: goto label_307528;
        case 0x30752cu: goto label_30752c;
        case 0x307530u: goto label_307530;
        case 0x307534u: goto label_307534;
        case 0x307538u: goto label_307538;
        case 0x30753cu: goto label_30753c;
        case 0x307540u: goto label_307540;
        case 0x307544u: goto label_307544;
        case 0x307548u: goto label_307548;
        case 0x30754cu: goto label_30754c;
        case 0x307550u: goto label_307550;
        case 0x307554u: goto label_307554;
        case 0x307558u: goto label_307558;
        case 0x30755cu: goto label_30755c;
        case 0x307560u: goto label_307560;
        case 0x307564u: goto label_307564;
        default: break;
    }

    ctx->pc = 0x3074f0u;

label_3074f0:
    // 0x3074f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3074f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3074f4:
    // 0x3074f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3074f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3074f8:
    // 0x3074f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3074f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3074fc:
    // 0x3074fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3074fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_307500:
    // 0x307500: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x307500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_307504:
    // 0x307504: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x307504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_307508:
    // 0x307508: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_30750c:
    if (ctx->pc == 0x30750Cu) {
        ctx->pc = 0x30750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307508u;
        // 0x30750c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307510u;
        goto label_307510;
    }
    ctx->pc = 0x307508u;
    {
        const bool branch_taken_0x307508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307508u;
        // 0x30750c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307508) {
            ctx->pc = 0x307538u;
            goto label_307538;
        }
    }
    ctx->pc = 0x307510u;
label_307510:
    // 0x307510: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x307510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_307514:
    // 0x307514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x307514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_307518:
    // 0x307518: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x307518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_30751c:
    // 0x30751c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x30751cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_307520:
    // 0x307520: 0xc0c1f20  jal         func_307C80
label_307524:
    if (ctx->pc == 0x307524u) {
        ctx->pc = 0x307524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307520u;
        // 0x307524: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307528u;
        goto label_307528;
    }
    ctx->pc = 0x307520u;
    SET_GPR_U32(ctx, 31, 0x307528u);
    ctx->pc = 0x307524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307520u;
    // 0x307524: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307C80u, 0x307520u, 0x307528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307528u;
label_307528:
    // 0x307528: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x307528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30752c:
    // 0x30752c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_307530:
    if (ctx->pc == 0x307530u) {
        ctx->pc = 0x307530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30752Cu;
        // 0x307530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307534u;
        goto label_307534;
    }
    ctx->pc = 0x30752Cu;
    {
        const bool branch_taken_0x30752c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30752Cu;
        // 0x307530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30752c) {
            ctx->pc = 0x307518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307518;
        }
    }
    ctx->pc = 0x307534u;
label_307534:
    // 0x307534: 0x0  nop
    ctx->pc = 0x307534u;
    // NOP
label_307538:
    // 0x307538: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x307538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_30753c:
    // 0x30753c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_307540:
    if (ctx->pc == 0x307540u) {
        ctx->pc = 0x307540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30753Cu;
        // 0x307540: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307544u;
        goto label_307544;
    }
    ctx->pc = 0x30753Cu;
    {
        const bool branch_taken_0x30753c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x307540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30753Cu;
        // 0x307540: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30753c) {
            ctx->pc = 0x307554u;
            goto label_307554;
        }
    }
    ctx->pc = 0x307544u;
label_307544:
    // 0x307544: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x307544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_307548:
    // 0x307548: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x307548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_30754c:
    // 0x30754c: 0x60f809  jalr        $v1
label_307550:
    if (ctx->pc == 0x307550u) {
        ctx->pc = 0x307550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30754Cu;
        // 0x307550: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307554u;
        goto label_307554;
    }
    ctx->pc = 0x30754Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x307554u);
        ctx->pc = 0x307550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30754Cu;
        // 0x307550: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30754Cu, 0x307554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x307554u;
label_307554:
    // 0x307554: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x307554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_307558:
    // 0x307558: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x307558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30755c:
    // 0x30755c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30755cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_307560:
    // 0x307560: 0x3e00008  jr          $ra
label_307564:
    if (ctx->pc == 0x307564u) {
        ctx->pc = 0x307564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307560u;
        // 0x307564: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307568u;
        goto label_fallthrough_0x307560;
    }
    ctx->pc = 0x307560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307560u;
        // 0x307564: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x307560:
    ctx->pc = 0x307568u;
}
