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

// Function: FUN_0050a410
// Address: 0x50a410 - 0x50a518
void FUN_0050a410_0x50a410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050a410_0x50a410");
#endif

    switch (ctx->pc) {
        case 0x50a434u: goto label_50a434;
        case 0x50a46cu: goto label_50a46c;
        case 0x50a474u: goto label_50a474;
        case 0x50a484u: goto label_50a484;
        case 0x50a490u: goto label_50a490;
        case 0x50a49cu: goto label_50a49c;
        case 0x50a4b4u: goto label_50a4b4;
        case 0x50a4bcu: goto label_50a4bc;
        case 0x50a4e4u: goto label_50a4e4;
        case 0x50a4f4u: goto label_50a4f4;
        default: break;
    }

    ctx->pc = 0x50a410u;

    // 0x50a410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x50a410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x50a414: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x50a414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x50a418: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x50a418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x50a41c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50a41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a420: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x50a420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x50a424: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x50a424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x50a428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50a428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50a42c: 0xc1521c0  jal         func_548700
    ctx->pc = 0x50A42Cu;
    SET_GPR_U32(ctx, 31, 0x50A434u);
    ctx->pc = 0x50A430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A42Cu;
    // 0x50a430: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548700u, 0x50A42Cu, 0x50A434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A434u;
label_50a434:
    // 0x50a434: 0x26130400  addiu       $s3, $s0, 0x400
    ctx->pc = 0x50a434u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x50a438: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x50a438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x50a43c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x50a43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x50a440: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50A440u;
    {
        const bool branch_taken_0x50a440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A440u;
        // 0x50a444: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a440) {
            ctx->pc = 0x50A45Cu;
            goto label_50a45c;
        }
    }
    ctx->pc = 0x50A448u;
    // 0x50a448: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x50a448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x50a44c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x50A44Cu;
    {
        const bool branch_taken_0x50a44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x50a44c) {
            ctx->pc = 0x50A4DCu;
            goto label_50a4dc;
        }
    }
    ctx->pc = 0x50A454u;
    // 0x50a454: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x50A454u;
    {
        const bool branch_taken_0x50a454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x50a454) {
            ctx->pc = 0x50A4ECu;
            goto label_50a4ec;
        }
    }
    ctx->pc = 0x50A45Cu;
label_50a45c:
    // 0x50a45c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x50a45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a460: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x50a460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a464: 0xc151888  jal         func_546220
    ctx->pc = 0x50A464u;
    SET_GPR_U32(ctx, 31, 0x50A46Cu);
    ctx->pc = 0x50A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A464u;
    // 0x50a468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x50A464u, 0x50A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A46Cu;
label_50a46c:
    // 0x50a46c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50A46Cu;
    SET_GPR_U32(ctx, 31, 0x50A474u);
    ctx->pc = 0x50A470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A46Cu;
    // 0x50a470: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50A46Cu, 0x50A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A474u;
label_50a474:
    // 0x50a474: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50a474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a478: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x50a478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x50a47c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50A47Cu;
    SET_GPR_U32(ctx, 31, 0x50A484u);
    ctx->pc = 0x50A480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A47Cu;
    // 0x50a480: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50A47Cu, 0x50A484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A484u;
label_50a484:
    // 0x50a484: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50a484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50a488: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50A488u;
    SET_GPR_U32(ctx, 31, 0x50A490u);
    ctx->pc = 0x50A48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A488u;
    // 0x50a48c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50A488u, 0x50A490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A490u;
label_50a490:
    // 0x50a490: 0x8e04020c  lw          $a0, 0x20C($s0)
    ctx->pc = 0x50a490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x50a494: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50A494u;
    SET_GPR_U32(ctx, 31, 0x50A49Cu);
    ctx->pc = 0x50A498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A494u;
    // 0x50a498: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50A494u, 0x50A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A49Cu;
label_50a49c:
    // 0x50a49c: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x50a49cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x50a4a0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50a4a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50a4a4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x50A4A4u;
    {
        const bool branch_taken_0x50a4a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A4A4u;
        // 0x50a4a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a4a4) {
            ctx->pc = 0x50A4C4u;
            goto label_50a4c4;
        }
    }
    ctx->pc = 0x50A4ACu;
    // 0x50a4ac: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50A4ACu;
    SET_GPR_U32(ctx, 31, 0x50A4B4u);
    ctx->pc = 0x50A4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A4ACu;
    // 0x50a4b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50A4ACu, 0x50A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A4B4u;
label_50a4b4:
    // 0x50a4b4: 0xc18165c  jal         func_605970
    ctx->pc = 0x50A4B4u;
    SET_GPR_U32(ctx, 31, 0x50A4BCu);
    ctx->pc = 0x50A4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A4B4u;
    // 0x50a4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50A4B4u, 0x50A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A4BCu;
label_50a4bc:
    // 0x50a4bc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x50A4BCu;
    {
        const bool branch_taken_0x50a4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A4BCu;
        // 0x50a4c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a4bc) {
            ctx->pc = 0x50A4FCu;
            goto label_50a4fc;
        }
    }
    ctx->pc = 0x50A4C4u;
label_50a4c4:
    // 0x50a4c4: 0x92220058  lbu         $v0, 0x58($s1)
    ctx->pc = 0x50a4c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x50a4c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x50a4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x50a4cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50A4CCu;
    {
        const bool branch_taken_0x50a4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A4CCu;
        // 0x50a4d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a4cc) {
            ctx->pc = 0x50A4ECu;
            goto label_50a4ec;
        }
    }
    ctx->pc = 0x50A4D4u;
    // 0x50a4d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x50A4D4u;
    {
        const bool branch_taken_0x50a4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A4D4u;
        // 0x50a4d8: 0xa2620059  sb          $v0, 0x59($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 89), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a4d4) {
            ctx->pc = 0x50A4ECu;
            goto label_50a4ec;
        }
    }
    ctx->pc = 0x50A4DCu;
label_50a4dc:
    // 0x50a4dc: 0xc151e22  jal         func_547888
    ctx->pc = 0x50A4DCu;
    SET_GPR_U32(ctx, 31, 0x50A4E4u);
    ctx->pc = 0x50A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A4DCu;
    // 0x50a4e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x50A4DCu, 0x50A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A4E4u;
label_50a4e4:
    // 0x50a4e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50A4E4u;
    {
        const bool branch_taken_0x50a4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A4E4u;
        // 0x50a4e8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a4e4) {
            ctx->pc = 0x50A4F8u;
            goto label_50a4f8;
        }
    }
    ctx->pc = 0x50A4ECu;
label_50a4ec:
    // 0x50a4ec: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x50A4ECu;
    SET_GPR_U32(ctx, 31, 0x50A4F4u);
    ctx->pc = 0x50A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A4ECu;
    // 0x50a4f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x50A4ECu, 0x50A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A4F4u;
label_50a4f4:
    // 0x50a4f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50a4f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50a4f8:
    // 0x50a4f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x50a4f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_50a4fc:
    // 0x50a4fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x50a4fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50a500: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x50a500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50a504: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x50a504u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50a508: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x50a508u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50a50c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50a50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50a510: 0x3e00008  jr          $ra
    ctx->pc = 0x50A510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A510u;
        // 0x50a514: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50A510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50A518u;
}
