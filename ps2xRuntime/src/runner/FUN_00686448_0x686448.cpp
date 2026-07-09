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

// Function: FUN_00686448
// Address: 0x686448 - 0x686550
void FUN_00686448_0x686448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00686448_0x686448");
#endif

    switch (ctx->pc) {
        case 0x68647cu: goto label_68647c;
        case 0x6864ccu: goto label_6864cc;
        case 0x6864e8u: goto label_6864e8;
        case 0x686510u: goto label_686510;
        case 0x686530u: goto label_686530;
        default: break;
    }

    ctx->pc = 0x686448u;

    // 0x686448: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x686448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68644c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x68644cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x686450: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x686450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x686454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x686454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686458: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x686458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x68645c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x68645cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686460: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x686460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x686464: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x686464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686468: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x686468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x68646c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x68646cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x686470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x686474: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x686474u;
    SET_GPR_U32(ctx, 31, 0x68647Cu);
    ctx->pc = 0x686478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686474u;
    // 0x686478: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x686474u, 0x68647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68647Cu;
label_68647c:
    // 0x68647c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x68647cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x686480: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x686480u;
    {
        const bool branch_taken_0x686480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x686480) {
            ctx->pc = 0x6864F0u;
            goto label_6864f0;
        }
    }
    ctx->pc = 0x686488u;
    // 0x686488: 0x16230007  bne         $s1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x686488u;
    {
        const bool branch_taken_0x686488 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x68648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686488u;
        // 0x68648c: 0x24030054  addiu       $v1, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686488) {
            ctx->pc = 0x6864A8u;
            goto label_6864a8;
        }
    }
    ctx->pc = 0x686490u;
    // 0x686490: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x686490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x686494: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x686494u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x686498: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x686498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
    // 0x68649c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68649cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6864a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6864A0u;
    {
        const bool branch_taken_0x6864a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6864A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6864A0u;
        // 0x6864a4: 0x8c50000c  lw          $s0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6864a0) {
            ctx->pc = 0x6864BCu;
            goto label_6864bc;
        }
    }
    ctx->pc = 0x6864A8u;
label_6864a8:
    // 0x6864a8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6864a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6864ac: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x6864acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6864b0: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x6864b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
    // 0x6864b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6864b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6864b8: 0x8c500010  lw          $s0, 0x10($v0)
    ctx->pc = 0x6864b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_6864bc:
    // 0x6864bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6864bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6864c0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6864c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6864c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6864C4u;
    SET_GPR_U32(ctx, 31, 0x6864CCu);
    ctx->pc = 0x6864C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6864C4u;
    // 0x6864c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6864C4u, 0x6864CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6864CCu;
label_6864cc:
    // 0x6864cc: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x6864ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6864d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6864d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6864d4: 0x2851018  mult        $v0, $s4, $a1
    ctx->pc = 0x6864d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6864d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6864d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6864dc: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x6864dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6864e0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6864E0u;
    SET_GPR_U32(ctx, 31, 0x6864E8u);
    ctx->pc = 0x6864E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6864E0u;
    // 0x6864e4: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6864E0u, 0x6864E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6864E8u;
label_6864e8:
    // 0x6864e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6864E8u;
    {
        const bool branch_taken_0x6864e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6864ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6864E8u;
        // 0x6864ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6864e8) {
            ctx->pc = 0x686534u;
            goto label_686534;
        }
    }
    ctx->pc = 0x6864F0u;
label_6864f0:
    // 0x6864f0: 0x16230009  bne         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6864F0u;
    {
        const bool branch_taken_0x6864f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x6864F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6864F0u;
        // 0x6864f4: 0x24020054  addiu       $v0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6864f0) {
            ctx->pc = 0x686518u;
            goto label_686518;
        }
    }
    ctx->pc = 0x6864F8u;
    // 0x6864f8: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6864f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6864fc: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6864fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x686500: 0x24a5306c  addiu       $a1, $a1, 0x306C
    ctx->pc = 0x686500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12396));
    // 0x686504: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x686504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686508: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x686508u;
    SET_GPR_U32(ctx, 31, 0x686510u);
    ctx->pc = 0x68650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686508u;
    // 0x68650c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x686508u, 0x686510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686510u;
label_686510:
    // 0x686510: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x686510u;
    {
        const bool branch_taken_0x686510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x686514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686510u;
        // 0x686514: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686510) {
            ctx->pc = 0x686534u;
            goto label_686534;
        }
    }
    ctx->pc = 0x686518u;
label_686518:
    // 0x686518: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x686518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x68651c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x68651cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x686520: 0x24a5308c  addiu       $a1, $a1, 0x308C
    ctx->pc = 0x686520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12428));
    // 0x686524: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x686524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686528: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x686528u;
    SET_GPR_U32(ctx, 31, 0x686530u);
    ctx->pc = 0x68652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686528u;
    // 0x68652c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x686528u, 0x686530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686530u;
label_686530:
    // 0x686530: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x686530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_686534:
    // 0x686534: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x686534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x686538: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x686538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68653c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x68653cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x686540: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x686540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x686544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x686544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x686548: 0x3e00008  jr          $ra
    ctx->pc = 0x686548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686548u;
        // 0x68654c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686550u;
}
