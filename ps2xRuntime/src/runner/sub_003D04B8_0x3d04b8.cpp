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

// Function: sub_003D04B8
// Address: 0x3d04b8 - 0x3d05c8
void sub_003D04B8_0x3d04b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D04B8_0x3d04b8");
#endif

    switch (ctx->pc) {
        case 0x3d04b8u: goto label_3d04b8;
        case 0x3d04bcu: goto label_3d04bc;
        case 0x3d04c0u: goto label_3d04c0;
        case 0x3d04c4u: goto label_3d04c4;
        case 0x3d04c8u: goto label_3d04c8;
        case 0x3d04ccu: goto label_3d04cc;
        case 0x3d04d0u: goto label_3d04d0;
        case 0x3d04d4u: goto label_3d04d4;
        case 0x3d04d8u: goto label_3d04d8;
        case 0x3d04dcu: goto label_3d04dc;
        case 0x3d04e0u: goto label_3d04e0;
        case 0x3d04e4u: goto label_3d04e4;
        case 0x3d04e8u: goto label_3d04e8;
        case 0x3d04ecu: goto label_3d04ec;
        case 0x3d04f0u: goto label_3d04f0;
        case 0x3d04f4u: goto label_3d04f4;
        case 0x3d04f8u: goto label_3d04f8;
        case 0x3d04fcu: goto label_3d04fc;
        case 0x3d0500u: goto label_3d0500;
        case 0x3d0504u: goto label_3d0504;
        case 0x3d0508u: goto label_3d0508;
        case 0x3d050cu: goto label_3d050c;
        case 0x3d0510u: goto label_3d0510;
        case 0x3d0514u: goto label_3d0514;
        case 0x3d0518u: goto label_3d0518;
        case 0x3d051cu: goto label_3d051c;
        case 0x3d0520u: goto label_3d0520;
        case 0x3d0524u: goto label_3d0524;
        case 0x3d0528u: goto label_3d0528;
        case 0x3d052cu: goto label_3d052c;
        case 0x3d0530u: goto label_3d0530;
        case 0x3d0534u: goto label_3d0534;
        case 0x3d0538u: goto label_3d0538;
        case 0x3d053cu: goto label_3d053c;
        case 0x3d0540u: goto label_3d0540;
        case 0x3d0544u: goto label_3d0544;
        case 0x3d0548u: goto label_3d0548;
        case 0x3d054cu: goto label_3d054c;
        case 0x3d0550u: goto label_3d0550;
        case 0x3d0554u: goto label_3d0554;
        case 0x3d0558u: goto label_3d0558;
        case 0x3d055cu: goto label_3d055c;
        case 0x3d0560u: goto label_3d0560;
        case 0x3d0564u: goto label_3d0564;
        case 0x3d0568u: goto label_3d0568;
        case 0x3d056cu: goto label_3d056c;
        case 0x3d0570u: goto label_3d0570;
        case 0x3d0574u: goto label_3d0574;
        case 0x3d0578u: goto label_3d0578;
        case 0x3d057cu: goto label_3d057c;
        case 0x3d0580u: goto label_3d0580;
        case 0x3d0584u: goto label_3d0584;
        case 0x3d0588u: goto label_3d0588;
        case 0x3d058cu: goto label_3d058c;
        case 0x3d0590u: goto label_3d0590;
        case 0x3d0594u: goto label_3d0594;
        case 0x3d0598u: goto label_3d0598;
        case 0x3d059cu: goto label_3d059c;
        case 0x3d05a0u: goto label_3d05a0;
        case 0x3d05a4u: goto label_3d05a4;
        case 0x3d05a8u: goto label_3d05a8;
        case 0x3d05acu: goto label_3d05ac;
        case 0x3d05b0u: goto label_3d05b0;
        case 0x3d05b4u: goto label_3d05b4;
        case 0x3d05b8u: goto label_3d05b8;
        case 0x3d05bcu: goto label_3d05bc;
        case 0x3d05c0u: goto label_3d05c0;
        case 0x3d05c4u: goto label_3d05c4;
        default: break;
    }

    ctx->pc = 0x3d04b8u;

label_3d04b8:
    // 0x3d04b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d04b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3d04bc:
    // 0x3d04bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d04bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d04c0:
    // 0x3d04c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d04c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3d04c4:
    // 0x3d04c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d04c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d04c8:
    // 0x3d04c8: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
label_3d04cc:
    if (ctx->pc == 0x3D04CCu) {
        ctx->pc = 0x3D04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D04C8u;
        // 0x3d04cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D04D0u;
        goto label_3d04d0;
    }
    ctx->pc = 0x3D04C8u;
    {
        const bool branch_taken_0x3d04c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D04C8u;
        // 0x3d04cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d04c8) {
            ctx->pc = 0x3D050Cu;
            goto label_3d050c;
        }
    }
    ctx->pc = 0x3D04D0u;
label_3d04d0:
    // 0x3d04d0: 0xc117170  jal         func_45C5C0
label_3d04d4:
    if (ctx->pc == 0x3D04D4u) {
        ctx->pc = 0x3D04D8u;
        goto label_3d04d8;
    }
    ctx->pc = 0x3D04D0u;
    SET_GPR_U32(ctx, 31, 0x3D04D8u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3D04D0u, 0x3D04D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D04D8u;
label_3d04d8:
    // 0x3d04d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d04d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d04dc:
    // 0x3d04dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3d04dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d04e0:
    // 0x3d04e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d04e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d04e4:
    // 0x3d04e4: 0xc115ce6  jal         func_457398
label_3d04e8:
    if (ctx->pc == 0x3D04E8u) {
        ctx->pc = 0x3D04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D04E4u;
        // 0x3d04e8: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D04ECu;
        goto label_3d04ec;
    }
    ctx->pc = 0x3D04E4u;
    SET_GPR_U32(ctx, 31, 0x3D04ECu);
    ctx->pc = 0x3D04E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D04E4u;
    // 0x3d04e8: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3D04E4u, 0x3D04ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D04ECu;
label_3d04ec:
    // 0x3d04ec: 0xc0f1eb8  jal         func_3C7AE0
label_3d04f0:
    if (ctx->pc == 0x3D04F0u) {
        ctx->pc = 0x3D04F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D04ECu;
        // 0x3d04f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D04F4u;
        goto label_3d04f4;
    }
    ctx->pc = 0x3D04ECu;
    SET_GPR_U32(ctx, 31, 0x3D04F4u);
    ctx->pc = 0x3D04F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D04ECu;
    // 0x3d04f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C7AE0u, 0x3D04ECu, 0x3D04F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D04F4u;
label_3d04f4:
    // 0x3d04f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d04f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d04f8:
    // 0x3d04f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d04f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d04fc:
    // 0x3d04fc: 0xc0e3d10  jal         func_38F440
label_3d0500:
    if (ctx->pc == 0x3D0500u) {
        ctx->pc = 0x3D0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D04FCu;
        // 0x3d0500: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0504u;
        goto label_3d0504;
    }
    ctx->pc = 0x3D04FCu;
    SET_GPR_U32(ctx, 31, 0x3D0504u);
    ctx->pc = 0x3D0500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D04FCu;
    // 0x3d0500: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3D04FCu, 0x3D0504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0504u;
label_3d0504:
    // 0x3d0504: 0x1000000e  b           . + 4 + (0xE << 2)
label_3d0508:
    if (ctx->pc == 0x3D0508u) {
        ctx->pc = 0x3D0508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0504u;
        // 0x3d0508: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D050Cu;
        goto label_3d050c;
    }
    ctx->pc = 0x3D0504u;
    {
        const bool branch_taken_0x3d0504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0504u;
        // 0x3d0508: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0504) {
            ctx->pc = 0x3D0540u;
            goto label_3d0540;
        }
    }
    ctx->pc = 0x3D050Cu;
label_3d050c:
    // 0x3d050c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3d050cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d0510:
    // 0x3d0510: 0xc0e3d18  jal         func_38F460
label_3d0514:
    if (ctx->pc == 0x3D0514u) {
        ctx->pc = 0x3D0514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0510u;
        // 0x3d0514: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0518u;
        goto label_3d0518;
    }
    ctx->pc = 0x3D0510u;
    SET_GPR_U32(ctx, 31, 0x3D0518u);
    ctx->pc = 0x3D0514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0510u;
    // 0x3d0514: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3D0510u, 0x3D0518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0518u;
label_3d0518:
    // 0x3d0518: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3d0518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d051c:
    // 0x3d051c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3d0520:
    if (ctx->pc == 0x3D0520u) {
        ctx->pc = 0x3D0520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D051Cu;
        // 0x3d0520: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0524u;
        goto label_3d0524;
    }
    ctx->pc = 0x3D051Cu;
    {
        const bool branch_taken_0x3d051c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D051Cu;
        // 0x3d0520: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d051c) {
            ctx->pc = 0x3D0538u;
            goto label_3d0538;
        }
    }
    ctx->pc = 0x3D0524u;
label_3d0524:
    // 0x3d0524: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3d0524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3d0528:
    // 0x3d0528: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3d0528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3d052c:
    // 0x3d052c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3d052cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3d0530:
    // 0x3d0530: 0x60f809  jalr        $v1
label_3d0534:
    if (ctx->pc == 0x3D0534u) {
        ctx->pc = 0x3D0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0530u;
        // 0x3d0534: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0538u;
        goto label_3d0538;
    }
    ctx->pc = 0x3D0530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D0538u);
        ctx->pc = 0x3D0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0530u;
        // 0x3d0534: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0530u, 0x3D0538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D0538u;
label_3d0538:
    // 0x3d0538: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3d0538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3d053c:
    // 0x3d053c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d053cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d0540:
    // 0x3d0540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d0544:
    // 0x3d0544: 0x3e00008  jr          $ra
label_3d0548:
    if (ctx->pc == 0x3D0548u) {
        ctx->pc = 0x3D0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0544u;
        // 0x3d0548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D054Cu;
        goto label_3d054c;
    }
    ctx->pc = 0x3D0544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0544u;
        // 0x3d0548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D054Cu;
label_3d054c:
    // 0x3d054c: 0x0  nop
    ctx->pc = 0x3d054cu;
    // NOP
label_3d0550:
    // 0x3d0550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d0554:
    // 0x3d0554: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d0554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d0558:
    // 0x3d0558: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d055c:
    // 0x3d055c: 0x24423578  addiu       $v0, $v0, 0x3578
    ctx->pc = 0x3d055cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13688));
label_3d0560:
    // 0x3d0560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d0560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d0564:
    // 0x3d0564: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d0564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d0568:
    // 0x3d0568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d056c:
    // 0x3d056c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d056cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d0570:
    // 0x3d0570: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d0570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d0574:
    // 0x3d0574: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d0574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3d0578:
    // 0x3d0578: 0xc0f4178  jal         func_3D05E0
label_3d057c:
    if (ctx->pc == 0x3D057Cu) {
        ctx->pc = 0x3D057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0578u;
        // 0x3d057c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0580u;
        goto label_3d0580;
    }
    ctx->pc = 0x3D0578u;
    SET_GPR_U32(ctx, 31, 0x3D0580u);
    ctx->pc = 0x3D057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0578u;
    // 0x3d057c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D05E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D05E0u, 0x3D0578u, 0x3D0580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0580u;
label_3d0580:
    // 0x3d0580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d0580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d0584:
    // 0x3d0584: 0xc0e94a2  jal         func_3A5288
label_3d0588:
    if (ctx->pc == 0x3D0588u) {
        ctx->pc = 0x3D0588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0584u;
        // 0x3d0588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D058Cu;
        goto label_3d058c;
    }
    ctx->pc = 0x3D0584u;
    SET_GPR_U32(ctx, 31, 0x3D058Cu);
    ctx->pc = 0x3D0588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0584u;
    // 0x3d0588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D0584u, 0x3D058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D058Cu;
label_3d058c:
    // 0x3d058c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d058cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d0590:
    // 0x3d0590: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3d0594:
    if (ctx->pc == 0x3D0594u) {
        ctx->pc = 0x3D0594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0590u;
        // 0x3d0594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0598u;
        goto label_3d0598;
    }
    ctx->pc = 0x3D0590u;
    {
        const bool branch_taken_0x3d0590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0590u;
        // 0x3d0594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0590) {
            ctx->pc = 0x3D05A0u;
            goto label_3d05a0;
        }
    }
    ctx->pc = 0x3D0598u;
label_3d0598:
    // 0x3d0598: 0xc0b615a  jal         func_2D8568
label_3d059c:
    if (ctx->pc == 0x3D059Cu) {
        ctx->pc = 0x3D059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0598u;
        // 0x3d059c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D05A0u;
        goto label_3d05a0;
    }
    ctx->pc = 0x3D0598u;
    SET_GPR_U32(ctx, 31, 0x3D05A0u);
    ctx->pc = 0x3D059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0598u;
    // 0x3d059c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D0598u, 0x3D05A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D05A0u;
label_3d05a0:
    // 0x3d05a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d05a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d05a4:
    // 0x3d05a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d05a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d05a8:
    // 0x3d05a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d05a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d05ac:
    // 0x3d05ac: 0x3e00008  jr          $ra
label_3d05b0:
    if (ctx->pc == 0x3D05B0u) {
        ctx->pc = 0x3D05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D05ACu;
        // 0x3d05b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D05B4u;
        goto label_3d05b4;
    }
    ctx->pc = 0x3D05ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D05ACu;
        // 0x3d05b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D05ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D05B4u;
label_3d05b4:
    // 0x3d05b4: 0x0  nop
    ctx->pc = 0x3d05b4u;
    // NOP
label_3d05b8:
    // 0x3d05b8: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3d05b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3d05bc:
    // 0x3d05bc: 0x3e00008  jr          $ra
label_3d05c0:
    if (ctx->pc == 0x3D05C0u) {
        ctx->pc = 0x3D05C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D05BCu;
        // 0x3d05c0: 0x2442a3b0  addiu       $v0, $v0, -0x5C50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D05C4u;
        goto label_3d05c4;
    }
    ctx->pc = 0x3D05BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D05C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D05BCu;
        // 0x3d05c0: 0x2442a3b0  addiu       $v0, $v0, -0x5C50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943664));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D05BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D05C4u;
label_3d05c4:
    // 0x3d05c4: 0x0  nop
    ctx->pc = 0x3d05c4u;
    // NOP
}
