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

// Function: FUN_003cf328
// Address: 0x3cf328 - 0x3cf390
void FUN_003cf328_0x3cf328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf328_0x3cf328");
#endif

    switch (ctx->pc) {
        case 0x3cf328u: goto label_3cf328;
        case 0x3cf32cu: goto label_3cf32c;
        case 0x3cf330u: goto label_3cf330;
        case 0x3cf334u: goto label_3cf334;
        case 0x3cf338u: goto label_3cf338;
        case 0x3cf33cu: goto label_3cf33c;
        case 0x3cf340u: goto label_3cf340;
        case 0x3cf344u: goto label_3cf344;
        case 0x3cf348u: goto label_3cf348;
        case 0x3cf34cu: goto label_3cf34c;
        case 0x3cf350u: goto label_3cf350;
        case 0x3cf354u: goto label_3cf354;
        case 0x3cf358u: goto label_3cf358;
        case 0x3cf35cu: goto label_3cf35c;
        case 0x3cf360u: goto label_3cf360;
        case 0x3cf364u: goto label_3cf364;
        case 0x3cf368u: goto label_3cf368;
        case 0x3cf36cu: goto label_3cf36c;
        case 0x3cf370u: goto label_3cf370;
        case 0x3cf374u: goto label_3cf374;
        case 0x3cf378u: goto label_3cf378;
        case 0x3cf37cu: goto label_3cf37c;
        case 0x3cf380u: goto label_3cf380;
        case 0x3cf384u: goto label_3cf384;
        case 0x3cf388u: goto label_3cf388;
        case 0x3cf38cu: goto label_3cf38c;
        default: break;
    }

    ctx->pc = 0x3cf328u;

label_3cf328:
    // 0x3cf328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cf32c:
    // 0x3cf32c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cf330:
    // 0x3cf330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cf334:
    // 0x3cf334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf338:
    // 0x3cf338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf33c:
    // 0x3cf33c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cf33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cf340:
    // 0x3cf340: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cf344:
    if (ctx->pc == 0x3CF344u) {
        ctx->pc = 0x3CF344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF340u;
        // 0x3cf344: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF348u;
        goto label_3cf348;
    }
    ctx->pc = 0x3CF340u;
    {
        const bool branch_taken_0x3cf340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF340u;
        // 0x3cf344: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf340) {
            ctx->pc = 0x3CF368u;
            goto label_3cf368;
        }
    }
    ctx->pc = 0x3CF348u;
label_3cf348:
    // 0x3cf348: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf34c:
    // 0x3cf34c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf350:
    // 0x3cf350: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cf350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf354:
    // 0x3cf354: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf358:
    // 0x3cf358: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf35c:
    // 0x3cf35c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf360:
    // 0x3cf360: 0x60f809  jalr        $v1
label_3cf364:
    if (ctx->pc == 0x3CF364u) {
        ctx->pc = 0x3CF364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF360u;
        // 0x3cf364: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF368u;
        goto label_3cf368;
    }
    ctx->pc = 0x3CF360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF368u);
        ctx->pc = 0x3CF364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF360u;
        // 0x3cf364: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF360u, 0x3CF368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF368u;
label_3cf368:
    // 0x3cf368: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cf36c:
    if (ctx->pc == 0x3CF36Cu) {
        ctx->pc = 0x3CF36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF368u;
        // 0x3cf36c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF370u;
        goto label_3cf370;
    }
    ctx->pc = 0x3CF368u;
    {
        const bool branch_taken_0x3cf368 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CF36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF368u;
        // 0x3cf36c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf368) {
            ctx->pc = 0x3CF37Cu;
            goto label_3cf37c;
        }
    }
    ctx->pc = 0x3CF370u;
label_3cf370:
    // 0x3cf370: 0xc115d3c  jal         func_4574F0
label_3cf374:
    if (ctx->pc == 0x3CF374u) {
        ctx->pc = 0x3CF374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF370u;
        // 0x3cf374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF378u;
        goto label_3cf378;
    }
    ctx->pc = 0x3CF370u;
    SET_GPR_U32(ctx, 31, 0x3CF378u);
    ctx->pc = 0x3CF374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF370u;
    // 0x3cf374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF370u, 0x3CF378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF378u;
label_3cf378:
    // 0x3cf378: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cf378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cf37c:
    // 0x3cf37c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cf37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf380:
    // 0x3cf380: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cf380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf384:
    // 0x3cf384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf388:
    // 0x3cf388: 0x3e00008  jr          $ra
label_3cf38c:
    if (ctx->pc == 0x3CF38Cu) {
        ctx->pc = 0x3CF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF388u;
        // 0x3cf38c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF390u;
        goto label_fallthrough_0x3cf388;
    }
    ctx->pc = 0x3CF388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF388u;
        // 0x3cf38c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cf388:
    ctx->pc = 0x3CF390u;
}
