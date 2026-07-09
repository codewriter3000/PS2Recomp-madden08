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

// Function: FUN_00449398
// Address: 0x449398 - 0x449430
void FUN_00449398_0x449398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449398_0x449398");
#endif

    switch (ctx->pc) {
        case 0x449398u: goto label_449398;
        case 0x44939cu: goto label_44939c;
        case 0x4493a0u: goto label_4493a0;
        case 0x4493a4u: goto label_4493a4;
        case 0x4493a8u: goto label_4493a8;
        case 0x4493acu: goto label_4493ac;
        case 0x4493b0u: goto label_4493b0;
        case 0x4493b4u: goto label_4493b4;
        case 0x4493b8u: goto label_4493b8;
        case 0x4493bcu: goto label_4493bc;
        case 0x4493c0u: goto label_4493c0;
        case 0x4493c4u: goto label_4493c4;
        case 0x4493c8u: goto label_4493c8;
        case 0x4493ccu: goto label_4493cc;
        case 0x4493d0u: goto label_4493d0;
        case 0x4493d4u: goto label_4493d4;
        case 0x4493d8u: goto label_4493d8;
        case 0x4493dcu: goto label_4493dc;
        case 0x4493e0u: goto label_4493e0;
        case 0x4493e4u: goto label_4493e4;
        case 0x4493e8u: goto label_4493e8;
        case 0x4493ecu: goto label_4493ec;
        case 0x4493f0u: goto label_4493f0;
        case 0x4493f4u: goto label_4493f4;
        case 0x4493f8u: goto label_4493f8;
        case 0x4493fcu: goto label_4493fc;
        case 0x449400u: goto label_449400;
        case 0x449404u: goto label_449404;
        case 0x449408u: goto label_449408;
        case 0x44940cu: goto label_44940c;
        case 0x449410u: goto label_449410;
        case 0x449414u: goto label_449414;
        case 0x449418u: goto label_449418;
        case 0x44941cu: goto label_44941c;
        case 0x449420u: goto label_449420;
        case 0x449424u: goto label_449424;
        case 0x449428u: goto label_449428;
        case 0x44942cu: goto label_44942c;
        default: break;
    }

    ctx->pc = 0x449398u;

label_449398:
    // 0x449398: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x449398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_44939c:
    // 0x44939c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x44939cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_4493a0:
    // 0x4493a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4493a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_4493a4:
    // 0x4493a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4493a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4493a8:
    // 0x4493a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4493a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_4493ac:
    // 0x4493ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4493acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4493b0:
    // 0x4493b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4493b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_4493b4:
    // 0x4493b4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4493b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4493b8:
    // 0x4493b8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4493b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_4493bc:
    // 0x4493bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4493bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4493c0:
    // 0x4493c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4493c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4493c4:
    // 0x4493c4: 0x8c840a20  lw          $a0, 0xA20($a0)
    ctx->pc = 0x4493c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2592)));
label_4493c8:
    // 0x4493c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4493c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4493cc:
    // 0x4493cc: 0xc1eb932  jal         func_7AE4C8
label_4493d0:
    if (ctx->pc == 0x4493D0u) {
        ctx->pc = 0x4493D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493CCu;
        // 0x4493d0: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4493D4u;
        goto label_4493d4;
    }
    ctx->pc = 0x4493CCu;
    SET_GPR_U32(ctx, 31, 0x4493D4u);
    ctx->pc = 0x4493D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4493CCu;
    // 0x4493d0: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4493CCu, 0x4493D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4493D4u;
label_4493d4:
    // 0x4493d4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_4493d8:
    if (ctx->pc == 0x4493D8u) {
        ctx->pc = 0x4493D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493D4u;
        // 0x4493d8: 0x26090008  addiu       $t1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4493DCu;
        goto label_4493dc;
    }
    ctx->pc = 0x4493D4u;
    {
        const bool branch_taken_0x4493d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4493D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493D4u;
        // 0x4493d8: 0x26090008  addiu       $t1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4493d4) {
            ctx->pc = 0x449408u;
            goto label_449408;
        }
    }
    ctx->pc = 0x4493DCu;
label_4493dc:
    // 0x4493dc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x4493dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_4493e0:
    // 0x4493e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4493e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4493e4:
    // 0x4493e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4493e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4493e8:
    // 0x4493e8: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4493e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4493ec:
    // 0x4493ec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4493ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4493f0:
    // 0x4493f0: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4493f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4493f4:
    // 0x4493f4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4493f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4493f8:
    // 0x4493f8: 0x40f809  jalr        $v0
label_4493fc:
    if (ctx->pc == 0x4493FCu) {
        ctx->pc = 0x4493FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493F8u;
        // 0x4493fc: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449400u;
        goto label_449400;
    }
    ctx->pc = 0x4493F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449400u);
        ctx->pc = 0x4493FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4493F8u;
        // 0x4493fc: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4493F8u, 0x449400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449400u;
label_449400:
    // 0x449400: 0x10000004  b           . + 4 + (0x4 << 2)
label_449404:
    if (ctx->pc == 0x449404u) {
        ctx->pc = 0x449404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449400u;
        // 0x449404: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449408u;
        goto label_449408;
    }
    ctx->pc = 0x449400u;
    {
        const bool branch_taken_0x449400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449400u;
        // 0x449404: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449400) {
            ctx->pc = 0x449414u;
            goto label_449414;
        }
    }
    ctx->pc = 0x449408u;
label_449408:
    // 0x449408: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x449408u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_44940c:
    // 0x44940c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x44940cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_449410:
    // 0x449410: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x449410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_449414:
    // 0x449414: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x449414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_449418:
    // 0x449418: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x449418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44941c:
    // 0x44941c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x44941cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449420:
    // 0x449420: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x449420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_449424:
    // 0x449424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449428:
    // 0x449428: 0x3e00008  jr          $ra
label_44942c:
    if (ctx->pc == 0x44942Cu) {
        ctx->pc = 0x44942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449428u;
        // 0x44942c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449430u;
        goto label_fallthrough_0x449428;
    }
    ctx->pc = 0x449428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449428u;
        // 0x44942c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x449428:
    ctx->pc = 0x449430u;
}
