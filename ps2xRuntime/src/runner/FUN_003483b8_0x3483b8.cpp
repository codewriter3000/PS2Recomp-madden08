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

// Function: FUN_003483b8
// Address: 0x3483b8 - 0x34841c
void FUN_003483b8_0x3483b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003483b8_0x3483b8");
#endif

    switch (ctx->pc) {
        case 0x3483b8u: goto label_3483b8;
        case 0x3483bcu: goto label_3483bc;
        case 0x3483c0u: goto label_3483c0;
        case 0x3483c4u: goto label_3483c4;
        case 0x3483c8u: goto label_3483c8;
        case 0x3483ccu: goto label_3483cc;
        case 0x3483d0u: goto label_3483d0;
        case 0x3483d4u: goto label_3483d4;
        case 0x3483d8u: goto label_3483d8;
        case 0x3483dcu: goto label_3483dc;
        case 0x3483e0u: goto label_3483e0;
        case 0x3483e4u: goto label_3483e4;
        case 0x3483e8u: goto label_3483e8;
        case 0x3483ecu: goto label_3483ec;
        case 0x3483f0u: goto label_3483f0;
        case 0x3483f4u: goto label_3483f4;
        case 0x3483f8u: goto label_3483f8;
        case 0x3483fcu: goto label_3483fc;
        case 0x348400u: goto label_348400;
        case 0x348404u: goto label_348404;
        case 0x348408u: goto label_348408;
        case 0x34840cu: goto label_34840c;
        case 0x348410u: goto label_348410;
        case 0x348414u: goto label_348414;
        case 0x348418u: goto label_348418;
        default: break;
    }

    ctx->pc = 0x3483b8u;

label_3483b8:
    // 0x3483b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3483b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3483bc:
    // 0x3483bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3483bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3483c0:
    // 0x3483c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3483c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3483c4:
    // 0x3483c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3483c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3483c8:
    // 0x3483c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3483c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3483cc:
    // 0x3483cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3483ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3483d0:
    // 0x3483d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3483d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3483d4:
    // 0x3483d4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3483d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3483d8:
    // 0x3483d8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3483d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3483dc:
    // 0x3483dc: 0x40f809  jalr        $v0
label_3483e0:
    if (ctx->pc == 0x3483E0u) {
        ctx->pc = 0x3483E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483DCu;
        // 0x3483e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3483E4u;
        goto label_3483e4;
    }
    ctx->pc = 0x3483DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3483E4u);
        ctx->pc = 0x3483E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483DCu;
        // 0x3483e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3483DCu, 0x3483E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3483E4u;
label_3483e4:
    // 0x3483e4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3483e8:
    if (ctx->pc == 0x3483E8u) {
        ctx->pc = 0x3483E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483E4u;
        // 0x3483e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3483ECu;
        goto label_3483ec;
    }
    ctx->pc = 0x3483E4u;
    {
        const bool branch_taken_0x3483e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3483E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483E4u;
        // 0x3483e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3483e4) {
            ctx->pc = 0x348408u;
            goto label_348408;
        }
    }
    ctx->pc = 0x3483ECu;
label_3483ec:
    // 0x3483ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3483ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3483f0:
    // 0x3483f0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3483f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3483f4:
    // 0x3483f4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3483f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3483f8:
    // 0x3483f8: 0x40f809  jalr        $v0
label_3483fc:
    if (ctx->pc == 0x3483FCu) {
        ctx->pc = 0x3483FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483F8u;
        // 0x3483fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348400u;
        goto label_348400;
    }
    ctx->pc = 0x3483F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348400u);
        ctx->pc = 0x3483FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483F8u;
        // 0x3483fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3483F8u, 0x348400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348400u;
label_348400:
    // 0x348400: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x348400u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348404:
    // 0x348404: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x348404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348408:
    // 0x348408: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x348408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34840c:
    // 0x34840c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34840cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348410:
    // 0x348410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348414:
    // 0x348414: 0x3e00008  jr          $ra
label_348418:
    if (ctx->pc == 0x348418u) {
        ctx->pc = 0x348418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348414u;
        // 0x348418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34841Cu;
        goto label_fallthrough_0x348414;
    }
    ctx->pc = 0x348414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348414u;
        // 0x348418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348414:
    ctx->pc = 0x34841Cu;
}
