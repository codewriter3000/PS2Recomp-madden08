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

// Function: FUN_00449430
// Address: 0x449430 - 0x4494d0
void FUN_00449430_0x449430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449430_0x449430");
#endif

    switch (ctx->pc) {
        case 0x449430u: goto label_449430;
        case 0x449434u: goto label_449434;
        case 0x449438u: goto label_449438;
        case 0x44943cu: goto label_44943c;
        case 0x449440u: goto label_449440;
        case 0x449444u: goto label_449444;
        case 0x449448u: goto label_449448;
        case 0x44944cu: goto label_44944c;
        case 0x449450u: goto label_449450;
        case 0x449454u: goto label_449454;
        case 0x449458u: goto label_449458;
        case 0x44945cu: goto label_44945c;
        case 0x449460u: goto label_449460;
        case 0x449464u: goto label_449464;
        case 0x449468u: goto label_449468;
        case 0x44946cu: goto label_44946c;
        case 0x449470u: goto label_449470;
        case 0x449474u: goto label_449474;
        case 0x449478u: goto label_449478;
        case 0x44947cu: goto label_44947c;
        case 0x449480u: goto label_449480;
        case 0x449484u: goto label_449484;
        case 0x449488u: goto label_449488;
        case 0x44948cu: goto label_44948c;
        case 0x449490u: goto label_449490;
        case 0x449494u: goto label_449494;
        case 0x449498u: goto label_449498;
        case 0x44949cu: goto label_44949c;
        case 0x4494a0u: goto label_4494a0;
        case 0x4494a4u: goto label_4494a4;
        case 0x4494a8u: goto label_4494a8;
        case 0x4494acu: goto label_4494ac;
        case 0x4494b0u: goto label_4494b0;
        case 0x4494b4u: goto label_4494b4;
        case 0x4494b8u: goto label_4494b8;
        case 0x4494bcu: goto label_4494bc;
        case 0x4494c0u: goto label_4494c0;
        case 0x4494c4u: goto label_4494c4;
        case 0x4494c8u: goto label_4494c8;
        case 0x4494ccu: goto label_4494cc;
        default: break;
    }

    ctx->pc = 0x449430u;

label_449430:
    // 0x449430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x449430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_449434:
    // 0x449434: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x449434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_449438:
    // 0x449438: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x449438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_44943c:
    // 0x44943c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44943cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_449440:
    // 0x449440: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x449440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_449444:
    // 0x449444: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x449444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_449448:
    // 0x449448: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x449448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44944c:
    // 0x44944c: 0x8c840a20  lw          $a0, 0xA20($a0)
    ctx->pc = 0x44944cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2592)));
label_449450:
    // 0x449450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_449454:
    // 0x449454: 0xc1eb932  jal         func_7AE4C8
label_449458:
    if (ctx->pc == 0x449458u) {
        ctx->pc = 0x449458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449454u;
        // 0x449458: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44945Cu;
        goto label_44945c;
    }
    ctx->pc = 0x449454u;
    SET_GPR_U32(ctx, 31, 0x44945Cu);
    ctx->pc = 0x449458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449454u;
    // 0x449458: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x449454u, 0x44945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44945Cu;
label_44945c:
    // 0x44945c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_449460:
    if (ctx->pc == 0x449460u) {
        ctx->pc = 0x449460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44945Cu;
        // 0x449460: 0x26070008  addiu       $a3, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449464u;
        goto label_449464;
    }
    ctx->pc = 0x44945Cu;
    {
        const bool branch_taken_0x44945c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x449460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44945Cu;
        // 0x449460: 0x26070008  addiu       $a3, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44945c) {
            ctx->pc = 0x449488u;
            goto label_449488;
        }
    }
    ctx->pc = 0x449464u;
label_449464:
    // 0x449464: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x449464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_449468:
    // 0x449468: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x449468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44946c:
    // 0x44946c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x44946cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_449470:
    // 0x449470: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x449470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_449474:
    // 0x449474: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x449474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_449478:
    // 0x449478: 0x40f809  jalr        $v0
label_44947c:
    if (ctx->pc == 0x44947Cu) {
        ctx->pc = 0x44947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449478u;
        // 0x44947c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449480u;
        goto label_449480;
    }
    ctx->pc = 0x449478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449480u);
        ctx->pc = 0x44947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449478u;
        // 0x44947c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449478u, 0x449480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449480u;
label_449480:
    // 0x449480: 0x1000000e  b           . + 4 + (0xE << 2)
label_449484:
    if (ctx->pc == 0x449484u) {
        ctx->pc = 0x449484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449480u;
        // 0x449484: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449488u;
        goto label_449488;
    }
    ctx->pc = 0x449480u;
    {
        const bool branch_taken_0x449480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449480u;
        // 0x449484: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449480) {
            ctx->pc = 0x4494BCu;
            goto label_4494bc;
        }
    }
    ctx->pc = 0x449488u;
label_449488:
    // 0x449488: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x449488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44948c:
    // 0x44948c: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x44948cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_449490:
    // 0x449490: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x449490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_449494:
    // 0x449494: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x449494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_449498:
    // 0x449498: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x449498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44949c:
    // 0x44949c: 0x40f809  jalr        $v0
label_4494a0:
    if (ctx->pc == 0x4494A0u) {
        ctx->pc = 0x4494A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44949Cu;
        // 0x4494a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4494A4u;
        goto label_4494a4;
    }
    ctx->pc = 0x44949Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4494A4u);
        ctx->pc = 0x4494A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44949Cu;
        // 0x4494a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44949Cu, 0x4494A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4494A4u;
label_4494a4:
    // 0x4494a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4494a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4494a8:
    // 0x4494a8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x4494a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_4494ac:
    // 0x4494ac: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x4494acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_4494b0:
    // 0x4494b0: 0xa0f809  jalr        $a1
label_4494b4:
    if (ctx->pc == 0x4494B4u) {
        ctx->pc = 0x4494B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494B0u;
        // 0x4494b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4494B8u;
        goto label_4494b8;
    }
    ctx->pc = 0x4494B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4494B8u);
        ctx->pc = 0x4494B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494B0u;
        // 0x4494b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4494B0u, 0x4494B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4494B8u;
label_4494b8:
    // 0x4494b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4494b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4494bc:
    // 0x4494bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4494bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4494c0:
    // 0x4494c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4494c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4494c4:
    // 0x4494c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4494c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4494c8:
    // 0x4494c8: 0x3e00008  jr          $ra
label_4494cc:
    if (ctx->pc == 0x4494CCu) {
        ctx->pc = 0x4494CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494C8u;
        // 0x4494cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4494D0u;
        goto label_fallthrough_0x4494c8;
    }
    ctx->pc = 0x4494C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4494CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494C8u;
        // 0x4494cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4494C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4494c8:
    ctx->pc = 0x4494D0u;
}
