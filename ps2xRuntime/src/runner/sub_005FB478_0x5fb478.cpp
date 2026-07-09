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

// Function: sub_005FB478
// Address: 0x5fb478 - 0x5fb9f0
void sub_005FB478_0x5fb478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FB478_0x5fb478");
#endif

    switch (ctx->pc) {
        case 0x5fb4acu: goto label_5fb4ac;
        case 0x5fb4bcu: goto label_5fb4bc;
        case 0x5fb4ccu: goto label_5fb4cc;
        case 0x5fb4dcu: goto label_5fb4dc;
        case 0x5fb4e8u: goto label_5fb4e8;
        case 0x5fb4f0u: goto label_5fb4f0;
        case 0x5fb500u: goto label_5fb500;
        case 0x5fb508u: goto label_5fb508;
        case 0x5fb518u: goto label_5fb518;
        case 0x5fb528u: goto label_5fb528;
        case 0x5fb558u: goto label_5fb558;
        case 0x5fb5c8u: goto label_5fb5c8;
        case 0x5fb60cu: goto label_5fb60c;
        case 0x5fb65cu: goto label_5fb65c;
        case 0x5fb68cu: goto label_5fb68c;
        case 0x5fb69cu: goto label_5fb69c;
        case 0x5fb6dcu: goto label_5fb6dc;
        case 0x5fb73cu: goto label_5fb73c;
        case 0x5fb770u: goto label_5fb770;
        case 0x5fb7c8u: goto label_5fb7c8;
        case 0x5fb7d4u: goto label_5fb7d4;
        case 0x5fb7e8u: goto label_5fb7e8;
        case 0x5fb7f4u: goto label_5fb7f4;
        case 0x5fb800u: goto label_5fb800;
        case 0x5fb818u: goto label_5fb818;
        case 0x5fb85cu: goto label_5fb85c;
        case 0x5fb87cu: goto label_5fb87c;
        case 0x5fb8a4u: goto label_5fb8a4;
        case 0x5fb8fcu: goto label_5fb8fc;
        case 0x5fb908u: goto label_5fb908;
        case 0x5fb944u: goto label_5fb944;
        case 0x5fb950u: goto label_5fb950;
        case 0x5fb96cu: goto label_5fb96c;
        case 0x5fb978u: goto label_5fb978;
        case 0x5fb980u: goto label_5fb980;
        case 0x5fb994u: goto label_5fb994;
        case 0x5fb9a4u: goto label_5fb9a4;
        default: break;
    }

    ctx->pc = 0x5fb478u;

    // 0x5fb478: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x5fb478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x5fb47c: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x5fb47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x5fb480: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x5fb480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x5fb484: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x5fb484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x5fb488: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x5fb488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x5fb48c: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x5fb48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
    // 0x5fb490: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x5fb490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
    // 0x5fb494: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x5fb494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
    // 0x5fb498: 0x7fb701d0  sq          $s7, 0x1D0($sp)
    ctx->pc = 0x5fb498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 23));
    // 0x5fb49c: 0x7fbe01c0  sq          $fp, 0x1C0($sp)
    ctx->pc = 0x5fb49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 30));
    // 0x5fb4a0: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x5fb4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
    // 0x5fb4a4: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5FB4A4u;
    SET_GPR_U32(ctx, 31, 0x5FB4ACu);
    ctx->pc = 0x5FB4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB4A4u;
    // 0x5fb4a8: 0xe7b40250  swc1        $f20, 0x250($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 592), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5FB4A4u, 0x5FB4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB4ACu;
label_5fb4ac:
    // 0x5fb4ac: 0x14400143  bnez        $v0, . + 4 + (0x143 << 2)
    ctx->pc = 0x5FB4ACu;
    {
        const bool branch_taken_0x5fb4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB4ACu;
        // 0x5fb4b0: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb4ac) {
            ctx->pc = 0x5FB9BCu;
            goto label_5fb9bc;
        }
    }
    ctx->pc = 0x5FB4B4u;
    // 0x5fb4b4: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5FB4B4u;
    SET_GPR_U32(ctx, 31, 0x5FB4BCu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5FB4B4u, 0x5FB4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB4BCu;
label_5fb4bc:
    // 0x5fb4bc: 0x1440013f  bnez        $v0, . + 4 + (0x13F << 2)
    ctx->pc = 0x5FB4BCu;
    {
        const bool branch_taken_0x5fb4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB4BCu;
        // 0x5fb4c0: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb4bc) {
            ctx->pc = 0x5FB9BCu;
            goto label_5fb9bc;
        }
    }
    ctx->pc = 0x5FB4C4u;
    // 0x5fb4c4: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x5FB4C4u;
    SET_GPR_U32(ctx, 31, 0x5FB4CCu);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x5FB4C4u, 0x5FB4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB4CCu;
label_5fb4cc:
    // 0x5fb4cc: 0x1440013b  bnez        $v0, . + 4 + (0x13B << 2)
    ctx->pc = 0x5FB4CCu;
    {
        const bool branch_taken_0x5fb4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB4CCu;
        // 0x5fb4d0: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb4cc) {
            ctx->pc = 0x5FB9BCu;
            goto label_5fb9bc;
        }
    }
    ctx->pc = 0x5FB4D4u;
    // 0x5fb4d4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5FB4D4u;
    SET_GPR_U32(ctx, 31, 0x5FB4DCu);
    ctx->pc = 0x5FB4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB4D4u;
    // 0x5fb4d8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5FB4D4u, 0x5FB4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB4DCu;
label_5fb4dc:
    // 0x5fb4dc: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x5fb4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x5fb4e0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5FB4E0u;
    SET_GPR_U32(ctx, 31, 0x5FB4E8u);
    ctx->pc = 0x5FB4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB4E0u;
    // 0x5fb4e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5FB4E0u, 0x5FB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB4E8u;
label_5fb4e8:
    // 0x5fb4e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5FB4E8u;
    SET_GPR_U32(ctx, 31, 0x5FB4F0u);
    ctx->pc = 0x5FB4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB4E8u;
    // 0x5fb4ec: 0x241effff  addiu       $fp, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5FB4E8u, 0x5FB4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB4F0u;
label_5fb4f0:
    // 0x5fb4f0: 0xafa201a4  sw          $v0, 0x1A4($sp)
    ctx->pc = 0x5fb4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
    // 0x5fb4f4: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x5fb4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x5fb4f8: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x5fb4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
    // 0x5fb4fc: 0x8fa401a4  lw          $a0, 0x1A4($sp)
    ctx->pc = 0x5fb4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_5fb500:
    // 0x5fb500: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FB500u;
    SET_GPR_U32(ctx, 31, 0x5FB508u);
    ctx->pc = 0x5FB504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB500u;
    // 0x5fb504: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FB500u, 0x5FB508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB508u;
label_5fb508:
    // 0x5fb508: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5fb508u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb50c: 0x26740400  addiu       $s4, $s3, 0x400
    ctx->pc = 0x5fb50cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x5fb510: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5FB510u;
    SET_GPR_U32(ctx, 31, 0x5FB518u);
    ctx->pc = 0x5FB514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB510u;
    // 0x5fb514: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5FB510u, 0x5FB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB518u;
label_5fb518:
    // 0x5fb518: 0x14400123  bnez        $v0, . + 4 + (0x123 << 2)
    ctx->pc = 0x5FB518u;
    {
        const bool branch_taken_0x5fb518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB518u;
        // 0x5fb51c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb518) {
            ctx->pc = 0x5FB9A8u;
            goto label_5fb9a8;
        }
    }
    ctx->pc = 0x5FB520u;
    // 0x5fb520: 0xc18194c  jal         func_606530
    ctx->pc = 0x5FB520u;
    SET_GPR_U32(ctx, 31, 0x5FB528u);
    ctx->pc = 0x5FB524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB520u;
    // 0x5fb524: 0x8e64031c  lw          $a0, 0x31C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x5FB520u, 0x5FB528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB528u;
label_5fb528:
    // 0x5fb528: 0x1440011f  bnez        $v0, . + 4 + (0x11F << 2)
    ctx->pc = 0x5FB528u;
    {
        const bool branch_taken_0x5fb528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB528u;
        // 0x5fb52c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb528) {
            ctx->pc = 0x5FB9A8u;
            goto label_5fb9a8;
        }
    }
    ctx->pc = 0x5FB530u;
    // 0x5fb530: 0x8e630400  lw          $v1, 0x400($s3)
    ctx->pc = 0x5fb530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
    // 0x5fb534: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5fb534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5fb538: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FB538u;
    {
        const bool branch_taken_0x5fb538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FB53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB538u;
        // 0x5fb53c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb538) {
            ctx->pc = 0x5FB550u;
            goto label_5fb550;
        }
    }
    ctx->pc = 0x5FB540u;
    // 0x5fb540: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FB540u;
    {
        const bool branch_taken_0x5fb540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FB544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB540u;
        // 0x5fb544: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb540) {
            ctx->pc = 0x5FB550u;
            goto label_5fb550;
        }
    }
    ctx->pc = 0x5FB548u;
    // 0x5fb548: 0x14620117  bne         $v1, $v0, . + 4 + (0x117 << 2)
    ctx->pc = 0x5FB548u;
    {
        const bool branch_taken_0x5fb548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB548u;
        // 0x5fb54c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb548) {
            ctx->pc = 0x5FB9A8u;
            goto label_5fb9a8;
        }
    }
    ctx->pc = 0x5FB550u;
label_5fb550:
    // 0x5fb550: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FB550u;
    SET_GPR_U32(ctx, 31, 0x5FB558u);
    ctx->pc = 0x5FB554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB550u;
    // 0x5fb554: 0x26640404  addiu       $a0, $s3, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FB550u, 0x5FB558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB558u;
label_5fb558:
    // 0x5fb558: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5fb558u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb55c: 0x92820059  lbu         $v0, 0x59($s4)
    ctx->pc = 0x5fb55cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 89)));
    // 0x5fb560: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FB560u;
    {
        const bool branch_taken_0x5fb560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB560u;
        // 0x5fb564: 0x26b20400  addiu       $s2, $s5, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb560) {
            ctx->pc = 0x5FB574u;
            goto label_5fb574;
        }
    }
    ctx->pc = 0x5FB568u;
    // 0x5fb568: 0x86420056  lh          $v0, 0x56($s2)
    ctx->pc = 0x5fb568u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 86)));
    // 0x5fb56c: 0x54400088  bnel        $v0, $zero, . + 4 + (0x88 << 2)
    ctx->pc = 0x5FB56Cu;
    {
        const bool branch_taken_0x5fb56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb56c) {
            ctx->pc = 0x5FB570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB56Cu;
            // 0x5fb570: 0x92820058  lbu         $v0, 0x58($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB790u;
            goto label_5fb790;
        }
    }
    ctx->pc = 0x5FB574u;
label_5fb574:
    // 0x5fb574: 0xc6600b18  lwc1        $f0, 0xB18($s3)
    ctx->pc = 0x5fb574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fb578: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5fb578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fb57c: 0x86650b98  lh          $a1, 0xB98($s3)
    ctx->pc = 0x5fb57cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2968)));
    // 0x5fb580: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5fb580u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5fb584: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x5fb584u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5fb588: 0x86620b9a  lh          $v0, 0xB9A($s3)
    ctx->pc = 0x5fb588u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2970)));
    // 0x5fb58c: 0x8e640414  lw          $a0, 0x414($s3)
    ctx->pc = 0x5fb58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1044)));
    // 0x5fb590: 0xa28821  addu        $s1, $a1, $v0
    ctx->pc = 0x5fb590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5fb594: 0x14860003  bne         $a0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FB594u;
    {
        const bool branch_taken_0x5fb594 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x5FB598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB594u;
        // 0x5fb598: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb594) {
            ctx->pc = 0x5FB5A4u;
            goto label_5fb5a4;
        }
    }
    ctx->pc = 0x5FB59Cu;
    // 0x5fb59c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FB59Cu;
    {
        const bool branch_taken_0x5fb59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB59Cu;
        // 0x5fb5a0: 0x86620bb2  lh          $v0, 0xBB2($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2994)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb59c) {
            ctx->pc = 0x5FB5A8u;
            goto label_5fb5a8;
        }
    }
    ctx->pc = 0x5FB5A4u;
label_5fb5a4:
    // 0x5fb5a4: 0x86620bb4  lh          $v0, 0xBB4($s3)
    ctx->pc = 0x5fb5a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2996)));
label_5fb5a8:
    // 0x5fb5a8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x5fb5a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5fb5ac: 0x3d1102a  slt         $v0, $fp, $s1
    ctx->pc = 0x5fb5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x5fb5b0: 0x26230003  addiu       $v1, $s1, 0x3
    ctx->pc = 0x5fb5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x5fb5b4: 0x222180b  movn        $v1, $s1, $v0
    ctx->pc = 0x5fb5b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
    // 0x5fb5b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fb5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb5bc: 0x38883  sra         $s1, $v1, 2
    ctx->pc = 0x5fb5bcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 2));
    // 0x5fb5c0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FB5C0u;
    SET_GPR_U32(ctx, 31, 0x5FB5C8u);
    ctx->pc = 0x5FB5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB5C0u;
    // 0x5fb5c4: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FB5C0u, 0x5FB5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB5C8u;
label_5fb5c8:
    // 0x5fb5c8: 0xc6a00b18  lwc1        $f0, 0xB18($s5)
    ctx->pc = 0x5fb5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fb5cc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x5fb5ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5fb5d0: 0x86a60b9c  lh          $a2, 0xB9C($s5)
    ctx->pc = 0x5fb5d0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2972)));
    // 0x5fb5d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fb5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb5d8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5fb5d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5fb5dc: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x5fb5dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x5fb5e0: 0x86a20b98  lh          $v0, 0xB98($s5)
    ctx->pc = 0x5fb5e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2968)));
    // 0x5fb5e4: 0x86a30bb0  lh          $v1, 0xBB0($s5)
    ctx->pc = 0x5fb5e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2992)));
    // 0x5fb5e8: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x5fb5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x5fb5ec: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5fb5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5fb5f0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x5fb5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5fb5f4: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x5fb5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x5fb5f8: 0x24d00003  addiu       $s0, $a2, 0x3
    ctx->pc = 0x5fb5f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x5fb5fc: 0x3c6102a  slt         $v0, $fp, $a2
    ctx->pc = 0x5fb5fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x5fb600: 0xc2800b  movn        $s0, $a2, $v0
    ctx->pc = 0x5fb600u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x5fb604: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FB604u;
    SET_GPR_U32(ctx, 31, 0x5FB60Cu);
    ctx->pc = 0x5FB608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB604u;
    // 0x5fb608: 0x108083  sra         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FB604u, 0x5FB60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB60Cu;
label_5fb60c:
    // 0x5fb60c: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x5fb60cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5fb610: 0x8e630414  lw          $v1, 0x414($s3)
    ctx->pc = 0x5fb610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1044)));
    // 0x5fb614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fb614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fb618: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5FB618u;
    {
        const bool branch_taken_0x5fb618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FB61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB618u;
        // 0x5fb61c: 0xd18023  subu        $s0, $a2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb618) {
            ctx->pc = 0x5FB680u;
            goto label_5fb680;
        }
    }
    ctx->pc = 0x5FB620u;
    // 0x5fb620: 0x92630b30  lbu         $v1, 0xB30($s3)
    ctx->pc = 0x5fb620u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x5fb624: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x5fb624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5fb628: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x5FB628u;
    {
        const bool branch_taken_0x5fb628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb628) {
            ctx->pc = 0x5FB62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB628u;
            // 0x5fb62c: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB6F4u;
            goto label_5fb6f4;
        }
    }
    ctx->pc = 0x5FB630u;
    // 0x5fb630: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x5fb630u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x5fb634: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FB634u;
    {
        const bool branch_taken_0x5fb634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb634) {
            ctx->pc = 0x5FB638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB634u;
            // 0x5fb638: 0x92820059  lbu         $v0, 0x59($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 89)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB64Cu;
            goto label_5fb64c;
        }
    }
    ctx->pc = 0x5FB63Cu;
    // 0x5fb63c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5fb63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5fb640: 0x5462002c  bnel        $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5FB640u;
    {
        const bool branch_taken_0x5fb640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fb640) {
            ctx->pc = 0x5FB644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB640u;
            // 0x5fb644: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB6F4u;
            goto label_5fb6f4;
        }
    }
    ctx->pc = 0x5FB648u;
    // 0x5fb648: 0x92820059  lbu         $v0, 0x59($s4)
    ctx->pc = 0x5fb648u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 89)));
label_5fb64c:
    // 0x5fb64c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FB64Cu;
    {
        const bool branch_taken_0x5fb64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB64Cu;
        // 0x5fb650: 0x26020003  addiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb64c) {
            ctx->pc = 0x5FB670u;
            goto label_5fb670;
        }
    }
    ctx->pc = 0x5FB654u;
    // 0x5fb654: 0xc181624  jal         func_605890
    ctx->pc = 0x5FB654u;
    SET_GPR_U32(ctx, 31, 0x5FB65Cu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FB654u, 0x5FB65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB65Cu;
label_5fb65c:
    // 0x5fb65c: 0x2c4200b4  sltiu       $v0, $v0, 0xB4
    ctx->pc = 0x5fb65cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)180) ? 1 : 0);
    // 0x5fb660: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FB660u;
    {
        const bool branch_taken_0x5fb660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB660u;
        // 0x5fb664: 0x26020003  addiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb660) {
            ctx->pc = 0x5FB670u;
            goto label_5fb670;
        }
    }
    ctx->pc = 0x5FB668u;
    // 0x5fb668: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5FB668u;
    {
        const bool branch_taken_0x5fb668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB668u;
        // 0x5fb66c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb668) {
            ctx->pc = 0x5FB6F0u;
            goto label_5fb6f0;
        }
    }
    ctx->pc = 0x5FB670u;
label_5fb670:
    // 0x5fb670: 0x3d0182a  slt         $v1, $fp, $s0
    ctx->pc = 0x5fb670u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5fb674: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x5fb674u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5fb678: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5FB678u;
    {
        const bool branch_taken_0x5fb678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB678u;
        // 0x5fb67c: 0x28083  sra         $s0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb678) {
            ctx->pc = 0x5FB6F0u;
            goto label_5fb6f0;
        }
    }
    ctx->pc = 0x5FB680u;
label_5fb680:
    // 0x5fb680: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5fb680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb684: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5FB684u;
    SET_GPR_U32(ctx, 31, 0x5FB68Cu);
    ctx->pc = 0x5FB688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB684u;
    // 0x5fb688: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5FB684u, 0x5FB68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB68Cu;
label_5fb68c:
    // 0x5fb68c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5FB68Cu;
    {
        const bool branch_taken_0x5fb68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb68c) {
            ctx->pc = 0x5FB6D4u;
            goto label_5fb6d4;
        }
    }
    ctx->pc = 0x5FB694u;
    // 0x5fb694: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5FB694u;
    SET_GPR_U32(ctx, 31, 0x5FB69Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5FB694u, 0x5FB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB69Cu;
label_5fb69c:
    // 0x5fb69c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5fb69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5fb6a0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5fb6a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5fb6a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fb6a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fb6a8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5fb6a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5fb6ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5fb6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5fb6b0: 0xafa30190  sw          $v1, 0x190($sp)
    ctx->pc = 0x5fb6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 3));
    // 0x5fb6b4: 0xafa20194  sw          $v0, 0x194($sp)
    ctx->pc = 0x5fb6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    // 0x5fb6b8: 0xc7a00194  lwc1        $f0, 0x194($sp)
    ctx->pc = 0x5fb6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fb6bc: 0xc7a10174  lwc1        $f1, 0x174($sp)
    ctx->pc = 0x5fb6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fb6c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5fb6c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5fb6c4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5fb6c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fb6c8: 0x0  nop
    ctx->pc = 0x5fb6c8u;
    // NOP
    // 0x5fb6cc: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5FB6CCu;
    {
        const bool branch_taken_0x5fb6cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fb6cc) {
            ctx->pc = 0x5FB6D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB6CCu;
            // 0x5fb6d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB6ECu;
            goto label_5fb6ec;
        }
    }
    ctx->pc = 0x5FB6D4u;
label_5fb6d4:
    // 0x5fb6d4: 0xc181624  jal         func_605890
    ctx->pc = 0x5FB6D4u;
    SET_GPR_U32(ctx, 31, 0x5FB6DCu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FB6D4u, 0x5FB6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB6DCu;
label_5fb6dc:
    // 0x5fb6dc: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x5fb6dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x5fb6e0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FB6E0u;
    {
        const bool branch_taken_0x5fb6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fb6e0) {
            ctx->pc = 0x5FB6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB6E0u;
            // 0x5fb6e4: 0x11800b  movn        $s0, $zero, $s1 (Delay Slot)
            if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB6F0u;
            goto label_5fb6f0;
        }
    }
    ctx->pc = 0x5FB6E8u;
    // 0x5fb6e8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5fb6e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5fb6ec:
    // 0x5fb6ec: 0x11800b  movn        $s0, $zero, $s1
    ctx->pc = 0x5fb6ecu;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5fb6f0:
    // 0x5fb6f0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x5fb6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_5fb6f4:
    // 0x5fb6f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5fb6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5fb6f8: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5FB6F8u;
    {
        const bool branch_taken_0x5fb6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fb6f8) {
            ctx->pc = 0x5FB6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB6F8u;
            // 0x5fb6fc: 0x92820059  lbu         $v0, 0x59($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 89)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB724u;
            goto label_5fb724;
        }
    }
    ctx->pc = 0x5FB700u;
    // 0x5fb700: 0xc6410038  lwc1        $f1, 0x38($s2)
    ctx->pc = 0x5fb700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fb704: 0xc6800038  lwc1        $f0, 0x38($s4)
    ctx->pc = 0x5fb704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fb708: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5fb708u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fb70c: 0x0  nop
    ctx->pc = 0x5fb70cu;
    // NOP
    // 0x5fb710: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5FB710u;
    {
        const bool branch_taken_0x5fb710 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FB714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB710u;
        // 0x5fb714: 0x1017c2  srl         $v0, $s0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb710) {
            ctx->pc = 0x5FB720u;
            goto label_5fb720;
        }
    }
    ctx->pc = 0x5FB718u;
    // 0x5fb718: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5fb718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5fb71c: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x5fb71cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_5fb720:
    // 0x5fb720: 0x92820059  lbu         $v0, 0x59($s4)
    ctx->pc = 0x5fb720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 89)));
label_5fb724:
    // 0x5fb724: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FB724u;
    {
        const bool branch_taken_0x5fb724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB724u;
        // 0x5fb728: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb724) {
            ctx->pc = 0x5FB748u;
            goto label_5fb748;
        }
    }
    ctx->pc = 0x5FB72Cu;
    // 0x5fb72c: 0x1a000007  blez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FB72Cu;
    {
        const bool branch_taken_0x5fb72c = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5FB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB72Cu;
        // 0x5fb730: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb72c) {
            ctx->pc = 0x5FB74Cu;
            goto label_5fb74c;
        }
    }
    ctx->pc = 0x5FB734u;
    // 0x5fb734: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FB734u;
    SET_GPR_U32(ctx, 31, 0x5FB73Cu);
    ctx->pc = 0x5FB738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB734u;
    // 0x5fb738: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FB734u, 0x5FB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB73Cu;
label_5fb73c:
    // 0x5fb73c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x5fb73cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5fb740: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5FB740u;
    {
        const bool branch_taken_0x5fb740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB740u;
        // 0x5fb744: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb740) {
            ctx->pc = 0x5FB74Cu;
            goto label_5fb74c;
        }
    }
    ctx->pc = 0x5FB748u;
label_5fb748:
    // 0x5fb748: 0xa2820058  sb          $v0, 0x58($s4)
    ctx->pc = 0x5fb748u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 88), (uint8_t)GPR_U32(ctx, 2));
label_5fb74c:
    // 0x5fb74c: 0x92820058  lbu         $v0, 0x58($s4)
    ctx->pc = 0x5fb74cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x5fb750: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5FB750u;
    {
        const bool branch_taken_0x5fb750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB750u;
        // 0x5fb754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb750) {
            ctx->pc = 0x5FB788u;
            goto label_5fb788;
        }
    }
    ctx->pc = 0x5FB758u;
    // 0x5fb758: 0x86620b9a  lh          $v0, 0xB9A($s3)
    ctx->pc = 0x5fb758u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2970)));
    // 0x5fb75c: 0x86a30b9a  lh          $v1, 0xB9A($s5)
    ctx->pc = 0x5fb75cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2970)));
    // 0x5fb760: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x5fb760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5fb764: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5fb764u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5fb768: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FB768u;
    SET_GPR_U32(ctx, 31, 0x5FB770u);
    ctx->pc = 0x5FB76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB768u;
    // 0x5fb76c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FB768u, 0x5FB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB770u;
label_5fb770:
    // 0x5fb770: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x5fb770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5fb774: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FB774u;
    {
        const bool branch_taken_0x5fb774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB774u;
        // 0x5fb778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb774) {
            ctx->pc = 0x5FB784u;
            goto label_5fb784;
        }
    }
    ctx->pc = 0x5FB77Cu;
    // 0x5fb77c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FB77Cu;
    {
        const bool branch_taken_0x5fb77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB77Cu;
        // 0x5fb780: 0xa2800055  sb          $zero, 0x55($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 85), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb77c) {
            ctx->pc = 0x5FB788u;
            goto label_5fb788;
        }
    }
    ctx->pc = 0x5FB784u;
label_5fb784:
    // 0x5fb784: 0xa2820055  sb          $v0, 0x55($s4)
    ctx->pc = 0x5fb784u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 85), (uint8_t)GPR_U32(ctx, 2));
label_5fb788:
    // 0x5fb788: 0xa2800059  sb          $zero, 0x59($s4)
    ctx->pc = 0x5fb788u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 89), (uint8_t)GPR_U32(ctx, 0));
    // 0x5fb78c: 0x92820058  lbu         $v0, 0x58($s4)
    ctx->pc = 0x5fb78cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 88)));
label_5fb790:
    // 0x5fb790: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x5FB790u;
    {
        const bool branch_taken_0x5fb790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB790u;
        // 0x5fb794: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb790) {
            ctx->pc = 0x5FB9A8u;
            goto label_5fb9a8;
        }
    }
    ctx->pc = 0x5FB798u;
    // 0x5fb798: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x5fb798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x5fb79c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x5fb79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x5fb7a0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5fb7a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5fb7a4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5FB7A4u;
    {
        const bool branch_taken_0x5fb7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB7A4u;
        // 0x5fb7a8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb7a4) {
            ctx->pc = 0x5FB86Cu;
            goto label_5fb86c;
        }
    }
    ctx->pc = 0x5FB7ACu;
    // 0x5fb7ac: 0x27b20180  addiu       $s2, $sp, 0x180
    ctx->pc = 0x5fb7acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x5fb7b0: 0x267001b0  addiu       $s0, $s3, 0x1B0
    ctx->pc = 0x5fb7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5fb7b4: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x5fb7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x5fb7b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fb7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb7bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5fb7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb7c0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FB7C0u;
    SET_GPR_U32(ctx, 31, 0x5FB7C8u);
    ctx->pc = 0x5FB7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB7C0u;
    // 0x5fb7c4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FB7C0u, 0x5FB7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB7C8u;
label_5fb7c8:
    // 0x5fb7c8: 0xc7ac0184  lwc1        $f12, 0x184($sp)
    ctx->pc = 0x5fb7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fb7cc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FB7CCu;
    SET_GPR_U32(ctx, 31, 0x5FB7D4u);
    ctx->pc = 0x5FB7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB7CCu;
    // 0x5fb7d0: 0xc7ad0180  lwc1        $f13, 0x180($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FB7CCu, 0x5FB7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB7D4u;
label_5fb7d4:
    // 0x5fb7d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5fb7d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb7d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5fb7d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb7dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fb7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb7e0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FB7E0u;
    SET_GPR_U32(ctx, 31, 0x5FB7E8u);
    ctx->pc = 0x5FB7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB7E0u;
    // 0x5fb7e4: 0x26a501b0  addiu       $a1, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FB7E0u, 0x5FB7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB7E8u;
label_5fb7e8:
    // 0x5fb7e8: 0xc7ac0184  lwc1        $f12, 0x184($sp)
    ctx->pc = 0x5fb7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fb7ec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FB7ECu;
    SET_GPR_U32(ctx, 31, 0x5FB7F4u);
    ctx->pc = 0x5FB7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB7ECu;
    // 0x5fb7f0: 0xc7ad0180  lwc1        $f13, 0x180($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FB7ECu, 0x5FB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB7F4u;
label_5fb7f4:
    // 0x5fb7f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fb7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb7f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FB7F8u;
    SET_GPR_U32(ctx, 31, 0x5FB800u);
    ctx->pc = 0x5FB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB7F8u;
    // 0x5fb7fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FB7F8u, 0x5FB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB800u;
label_5fb800:
    // 0x5fb800: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x5fb800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x5fb804: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fb804u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fb808: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5FB808u;
    {
        const bool branch_taken_0x5fb808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB808u;
        // 0x5fb80c: 0x3c060035  lui         $a2, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb808) {
            ctx->pc = 0x5FB838u;
            goto label_5fb838;
        }
    }
    ctx->pc = 0x5FB810u;
    // 0x5fb810: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x5FB810u;
    SET_GPR_U32(ctx, 31, 0x5FB818u);
    ctx->pc = 0x5FB814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB810u;
    // 0x5fb814: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x5FB810u, 0x5FB818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB818u;
label_5fb818:
    // 0x5fb818: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x5fb818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x5fb81c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fb81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fb820: 0x0  nop
    ctx->pc = 0x5fb820u;
    // NOP
    // 0x5fb824: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fb824u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fb828: 0x0  nop
    ctx->pc = 0x5fb828u;
    // NOP
    // 0x5fb82c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5FB82Cu;
    {
        const bool branch_taken_0x5fb82c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fb82c) {
            ctx->pc = 0x5FB86Cu;
            goto label_5fb86c;
        }
    }
    ctx->pc = 0x5FB834u;
    // 0x5fb834: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x5fb834u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_5fb838:
    // 0x5fb838: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5fb838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5fb83c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fb83cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fb840: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5fb840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5fb844: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5fb844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5fb848: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5fb848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb84c: 0x8e6701c8  lw          $a3, 0x1C8($s3)
    ctx->pc = 0x5fb84cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x5fb850: 0x27a501a0  addiu       $a1, $sp, 0x1A0
    ctx->pc = 0x5fb850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x5fb854: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x5FB854u;
    SET_GPR_U32(ctx, 31, 0x5FB85Cu);
    ctx->pc = 0x5FB858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB854u;
    // 0x5fb858: 0x34c65555  ori         $a2, $a2, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x5FB854u, 0x5FB85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB85Cu;
label_5fb85c:
    // 0x5fb85c: 0x50550003  beql        $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FB85Cu;
    {
        const bool branch_taken_0x5fb85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x5fb85c) {
            ctx->pc = 0x5FB860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB85Cu;
            // 0x5fb860: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB86Cu;
            goto label_5fb86c;
        }
    }
    ctx->pc = 0x5FB864u;
    // 0x5fb864: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5FB864u;
    {
        const bool branch_taken_0x5fb864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fb864) {
            ctx->pc = 0x5FB868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB864u;
            // 0x5fb868: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB86Cu;
            goto label_5fb86c;
        }
    }
    ctx->pc = 0x5FB86Cu;
label_5fb86c:
    // 0x5fb86c: 0x12c0004d  beqz        $s6, . + 4 + (0x4D << 2)
    ctx->pc = 0x5FB86Cu;
    {
        const bool branch_taken_0x5fb86c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB86Cu;
        // 0x5fb870: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb86c) {
            ctx->pc = 0x5FB9A4u;
            goto label_5fb9a4;
        }
    }
    ctx->pc = 0x5FB874u;
    // 0x5fb874: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x5FB874u;
    SET_GPR_U32(ctx, 31, 0x5FB87Cu);
    ctx->pc = 0x5FB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB874u;
    // 0x5fb878: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x5FB874u, 0x5FB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB87Cu;
label_5fb87c:
    // 0x5fb87c: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x5FB87Cu;
    {
        const bool branch_taken_0x5fb87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB87Cu;
        // 0x5fb880: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb87c) {
            ctx->pc = 0x5FB9A4u;
            goto label_5fb9a4;
        }
    }
    ctx->pc = 0x5FB884u;
    // 0x5fb884: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5fb884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5fb888: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5fb888u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5fb88c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fb88cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fb890: 0xc6a201cc  lwc1        $f2, 0x1CC($s5)
    ctx->pc = 0x5fb890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fb894: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fb894u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fb898: 0x46001503  div.s       $f20, $f2, $f0
    ctx->pc = 0x5fb898u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[20] = ctx->f[2] / ctx->f[0];
    // 0x5fb89c: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FB89Cu;
    SET_GPR_U32(ctx, 31, 0x5FB8A4u);
    ctx->pc = 0x5FB8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB89Cu;
    // 0x5fb8a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FB89Cu, 0x5FB8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB8A4u;
label_5fb8a4:
    // 0x5fb8a4: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x5fb8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x5fb8a8: 0xafb50004  sw          $s5, 0x4($sp)
    ctx->pc = 0x5fb8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    // 0x5fb8ac: 0x92820055  lbu         $v0, 0x55($s4)
    ctx->pc = 0x5fb8acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 85)));
    // 0x5fb8b0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5FB8B0u;
    {
        const bool branch_taken_0x5fb8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB8B0u;
        // 0x5fb8b4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb8b0) {
            ctx->pc = 0x5FB8BCu;
            goto label_5fb8bc;
        }
    }
    ctx->pc = 0x5FB8B8u;
    // 0x5fb8b8: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x5fb8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_5fb8bc:
    // 0x5fb8bc: 0xa7a20140  sh          $v0, 0x140($sp)
    ctx->pc = 0x5fb8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x5fb8c0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5fb8c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5fb8c4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fb8c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fb8c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fb8c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fb8cc: 0x0  nop
    ctx->pc = 0x5fb8ccu;
    // NOP
    // 0x5fb8d0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5fb8d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fb8d4: 0x0  nop
    ctx->pc = 0x5fb8d4u;
    // NOP
    // 0x5fb8d8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5FB8D8u;
    {
        const bool branch_taken_0x5fb8d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FB8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB8D8u;
        // 0x5fb8dc: 0x27b00150  addiu       $s0, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb8d8) {
            ctx->pc = 0x5FB908u;
            goto label_5fb908;
        }
    }
    ctx->pc = 0x5FB8E0u;
    // 0x5fb8e0: 0x8fa401a8  lw          $a0, 0x1A8($sp)
    ctx->pc = 0x5fb8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x5fb8e4: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x5fb8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x5fb8e8: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fb8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fb8ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fb8ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fb8f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fb8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fb8f4: 0xc17e772  jal         func_5F9DC8
    ctx->pc = 0x5FB8F4u;
    SET_GPR_U32(ctx, 31, 0x5FB8FCu);
    ctx->pc = 0x5FB8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB8F4u;
    // 0x5fb8f8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9DC8u, 0x5FB8F4u, 0x5FB8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB8FCu;
label_5fb8fc:
    // 0x5fb8fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5fb8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb900: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FB900u;
    SET_GPR_U32(ctx, 31, 0x5FB908u);
    ctx->pc = 0x5FB904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB900u;
    // 0x5fb904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FB900u, 0x5FB908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB908u;
label_5fb908:
    // 0x5fb908: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x5fb908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x5fb90c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5fb90cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5fb910: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fb910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fb914: 0x0  nop
    ctx->pc = 0x5fb914u;
    // NOP
    // 0x5fb918: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5fb918u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fb91c: 0x0  nop
    ctx->pc = 0x5fb91cu;
    // NOP
    // 0x5fb920: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5FB920u;
    {
        const bool branch_taken_0x5fb920 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fb920) {
            ctx->pc = 0x5FB950u;
            goto label_5fb950;
        }
    }
    ctx->pc = 0x5FB928u;
    // 0x5fb928: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fb928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fb92c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fb92cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fb930: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fb930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fb934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fb934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb938: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x5fb938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x5fb93c: 0xc17e772  jal         func_5F9DC8
    ctx->pc = 0x5FB93Cu;
    SET_GPR_U32(ctx, 31, 0x5FB944u);
    ctx->pc = 0x5FB940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB93Cu;
    // 0x5fb940: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9DC8u, 0x5FB93Cu, 0x5FB944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB944u;
label_5fb944:
    // 0x5fb944: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fb944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb948: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FB948u;
    SET_GPR_U32(ctx, 31, 0x5FB950u);
    ctx->pc = 0x5FB94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB948u;
    // 0x5fb94c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FB948u, 0x5FB950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB950u;
label_5fb950:
    // 0x5fb950: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fb950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fb954: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fb954u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fb958: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fb958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fb95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fb95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb960: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x5fb960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x5fb964: 0xc17e772  jal         func_5F9DC8
    ctx->pc = 0x5FB964u;
    SET_GPR_U32(ctx, 31, 0x5FB96Cu);
    ctx->pc = 0x5FB968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB964u;
    // 0x5fb968: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9DC8u, 0x5FB964u, 0x5FB96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB96Cu;
label_5fb96c:
    // 0x5fb96c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fb96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb970: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FB970u;
    SET_GPR_U32(ctx, 31, 0x5FB978u);
    ctx->pc = 0x5FB974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB970u;
    // 0x5fb974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FB970u, 0x5FB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB978u;
label_5fb978:
    // 0x5fb978: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FB978u;
    SET_GPR_U32(ctx, 31, 0x5FB980u);
    ctx->pc = 0x5FB97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB978u;
    // 0x5fb97c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FB978u, 0x5FB980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB980u;
label_5fb980:
    // 0x5fb980: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FB980u;
    {
        const bool branch_taken_0x5fb980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB980u;
        // 0x5fb984: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb980) {
            ctx->pc = 0x5FB9A4u;
            goto label_5fb9a4;
        }
    }
    ctx->pc = 0x5FB988u;
    // 0x5fb988: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5fb988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb98c: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FB98Cu;
    SET_GPR_U32(ctx, 31, 0x5FB994u);
    ctx->pc = 0x5FB990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB98Cu;
    // 0x5fb990: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FB98Cu, 0x5FB994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB994u;
label_5fb994:
    // 0x5fb994: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5fb994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb998: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5fb998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb99c: 0xc18168a  jal         func_605A28
    ctx->pc = 0x5FB99Cu;
    SET_GPR_U32(ctx, 31, 0x5FB9A4u);
    ctx->pc = 0x5FB9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB99Cu;
    // 0x5fb9a0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x5FB99Cu, 0x5FB9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB9A4u;
label_5fb9a4:
    // 0x5fb9a4: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x5fb9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_5fb9a8:
    // 0x5fb9a8: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x5fb9a8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5fb9ac: 0x2ee3000b  sltiu       $v1, $s7, 0xB
    ctx->pc = 0x5fb9acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5fb9b0: 0x1460fed3  bnez        $v1, . + 4 + (-0x12D << 2)
    ctx->pc = 0x5FB9B0u;
    {
        const bool branch_taken_0x5fb9b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB9B0u;
        // 0x5fb9b4: 0x8fa401a4  lw          $a0, 0x1A4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb9b0) {
            ctx->pc = 0x5FB500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fb500;
        }
    }
    ctx->pc = 0x5FB9B8u;
    // 0x5fb9b8: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x5fb9b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_5fb9bc:
    // 0x5fb9bc: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x5fb9bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5fb9c0: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x5fb9c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5fb9c4: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x5fb9c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5fb9c8: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x5fb9c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5fb9cc: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x5fb9ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5fb9d0: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x5fb9d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5fb9d4: 0x7bb701d0  lq          $s7, 0x1D0($sp)
    ctx->pc = 0x5fb9d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5fb9d8: 0x7bbe01c0  lq          $fp, 0x1C0($sp)
    ctx->pc = 0x5fb9d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5fb9dc: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x5fb9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x5fb9e0: 0xc7b40250  lwc1        $f20, 0x250($sp)
    ctx->pc = 0x5fb9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5fb9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5FB9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FB9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB9E4u;
        // 0x5fb9e8: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FB9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FB9ECu;
    // 0x5fb9ec: 0x0  nop
    ctx->pc = 0x5fb9ecu;
    // NOP
}
