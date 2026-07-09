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

// Function: sub_006F8328
// Address: 0x6f8328 - 0x6f86e8
void sub_006F8328_0x6f8328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F8328_0x6f8328");
#endif

    switch (ctx->pc) {
        case 0x6f837cu: goto label_6f837c;
        case 0x6f8394u: goto label_6f8394;
        case 0x6f83f0u: goto label_6f83f0;
        case 0x6f8400u: goto label_6f8400;
        case 0x6f842cu: goto label_6f842c;
        case 0x6f8444u: goto label_6f8444;
        case 0x6f8524u: goto label_6f8524;
        case 0x6f8548u: goto label_6f8548;
        case 0x6f8648u: goto label_6f8648;
        case 0x6f8694u: goto label_6f8694;
        case 0x6f86bcu: goto label_6f86bc;
        case 0x6f86ccu: goto label_6f86cc;
        default: break;
    }

    ctx->pc = 0x6f8328u;

    // 0x6f8328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f8328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f832c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6f832cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6f8330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f8330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f8334: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6f8334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6f8338: 0x9482da20  lhu         $v0, -0x25E0($a0)
    ctx->pc = 0x6f8338u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86DA20u));
    // 0x6f833c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f8340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8344: 0xaf80c7a0  sw          $zero, -0x3860($gp)
    ctx->pc = 0x6f8344u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952864), GPR_U32(ctx, 0));
    // 0x6f8348: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f834c: 0xac209f14  sw          $zero, -0x60EC($at)
    ctx->pc = 0x6f834cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F14u, _value); } while (0);
    // 0x6f8350: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F8350u;
    {
        const bool branch_taken_0x6f8350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8350u;
        // 0x6f8354: 0x2491da20  addiu       $s1, $a0, -0x25E0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8350) {
            ctx->pc = 0x6F8394u;
            goto label_6f8394;
        }
    }
    ctx->pc = 0x6F8358u;
    // 0x6f8358: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6f8358u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6f835c: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6F835Cu;
    {
        const bool branch_taken_0x6f835c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F8360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F835Cu;
        // 0x6f8360: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f835c) {
            ctx->pc = 0x6F8394u;
            goto label_6f8394;
        }
    }
    ctx->pc = 0x6F8364u;
    // 0x6f8364: 0x9487da20  lhu         $a3, -0x25E0($a0)
    ctx->pc = 0x6f8364u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294957600)));
    // 0x6f8368: 0x26102bf8  addiu       $s0, $s0, 0x2BF8
    ctx->pc = 0x6f8368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11256));
    // 0x6f836c: 0x2786c7a0  addiu       $a2, $gp, -0x3860
    ctx->pc = 0x6f836cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952864));
    // 0x6f8370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f8370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8374: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F8374u;
    SET_GPR_U32(ctx, 31, 0x6F837Cu);
    ctx->pc = 0x6F8378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8374u;
    // 0x6f8378: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F8374u, 0x6F837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F837Cu;
label_6f837c:
    // 0x6f837c: 0x96270002  lhu         $a3, 0x2($s1)
    ctx->pc = 0x6f837cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6f8380: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6f8380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8384: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f8384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8388: 0x24c69f14  addiu       $a2, $a2, -0x60EC
    ctx->pc = 0x6f8388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942484));
    // 0x6f838c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F838Cu;
    SET_GPR_U32(ctx, 31, 0x6F8394u);
    ctx->pc = 0x6F8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F838Cu;
    // 0x6f8390: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F838Cu, 0x6F8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8394u;
label_6f8394:
    // 0x6f8394: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f8394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8398: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f8398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f839c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f839cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f83a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F83A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F83A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F83A0u;
        // 0x6f83a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F83A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F83A8u;
    // 0x6f83a8: 0xaf80c7a8  sw          $zero, -0x3858($gp)
    ctx->pc = 0x6f83a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952872), GPR_U32(ctx, 0));
    // 0x6f83ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6F83ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F83B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F83ACu;
        // 0x6f83b0: 0xaf80c7ac  sw          $zero, -0x3854($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952876), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F83ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F83B4u;
    // 0x6f83b4: 0x0  nop
    ctx->pc = 0x6f83b4u;
    // NOP
    // 0x6f83b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f83b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f83bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f83bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f83c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f83c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f83c4: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6f83c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6f83c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6f83c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6f83cc: 0x2632da20  addiu       $s2, $s1, -0x25E0
    ctx->pc = 0x6f83ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957600));
    // 0x6f83d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f83d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f83d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6f83d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f83d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f83d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f83dc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f83dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f83e0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6f83e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6f83e4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6f83e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6f83e8: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F83E8u;
    SET_GPR_U32(ctx, 31, 0x6F83F0u);
    ctx->pc = 0x6F83ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F83E8u;
    // 0x6f83ec: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F83E8u, 0x6F83F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F83F0u;
label_6f83f0:
    // 0x6f83f0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6F83F0u;
    {
        const bool branch_taken_0x6f83f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F83F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F83F0u;
        // 0x6f83f4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f83f0) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F83F8u;
    // 0x6f83f8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F83F8u;
    SET_GPR_U32(ctx, 31, 0x6F8400u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F83F8u, 0x6F8400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8400u;
label_6f8400:
    // 0x6f8400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f8400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8404: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x6F8404u;
    {
        const bool branch_taken_0x6f8404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8404u;
        // 0x6f8408: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8404) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F840Cu;
    // 0x6f840c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6f840cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6f8410: 0x9628da20  lhu         $t0, -0x25E0($s1)
    ctx->pc = 0x6f8410u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294957600)));
    // 0x6f8414: 0x26102c30  addiu       $s0, $s0, 0x2C30
    ctx->pc = 0x6f8414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11312));
    // 0x6f8418: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f8418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f841c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6f841cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6f8420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f8420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F8424u;
    SET_GPR_U32(ctx, 31, 0x6F842Cu);
    ctx->pc = 0x6F8428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8424u;
    // 0x6f8428: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F8424u, 0x6F842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F842Cu;
label_6f842c:
    // 0x6f842c: 0x96480002  lhu         $t0, 0x2($s2)
    ctx->pc = 0x6f842cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x6f8430: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6f8430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f8434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8438: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x6f8438u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6f843c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F843Cu;
    SET_GPR_U32(ctx, 31, 0x6F8444u);
    ctx->pc = 0x6F8440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F843Cu;
    // 0x6f8440: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F843Cu, 0x6F8444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8444u;
label_6f8444:
    // 0x6f8444: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6f8444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f8448: 0x8f82c7a8  lw          $v0, -0x3858($gp)
    ctx->pc = 0x6f8448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952872)));
    // 0x6f844c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x6f844cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f8450: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x6f8450u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8454: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6F8454u;
    {
        const bool branch_taken_0x6f8454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8454u;
        // 0x6f8458: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8454) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F845Cu;
    // 0x6f845c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x6f845cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6f8460: 0x8f82c7ac  lw          $v0, -0x3854($gp)
    ctx->pc = 0x6f8460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952876)));
    // 0x6f8464: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x6f8464u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6f8468: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6f8468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f846c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6F846Cu;
    {
        const bool branch_taken_0x6f846c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F846Cu;
        // 0x6f8470: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f846c) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F8474u;
    // 0x6f8474: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x6f8474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6f8478: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x6f8478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6f847c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6f847cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6f8480: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x6f8480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f8484: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F8484u;
    {
        const bool branch_taken_0x6f8484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f8484) {
            ctx->pc = 0x6F8488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8484u;
            // 0x6f8488: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F848Cu;
            goto label_6f848c;
        }
    }
    ctx->pc = 0x6F848Cu;
label_6f848c:
    // 0x6f848c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6f848cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8490: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x6f8490u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6f8494: 0x1012  mflo        $v0
    ctx->pc = 0x6f8494u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6f8498: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6f8498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6f849c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6F849Cu;
    {
        const bool branch_taken_0x6f849c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f849c) {
            ctx->pc = 0x6F84A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F849Cu;
            // 0x6f84a0: 0xaf85c7b4  sw          $a1, -0x384C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294952884), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F84CCu;
            goto label_6f84cc;
        }
    }
    ctx->pc = 0x6F84A4u;
    // 0x6f84a4: 0x671018  mult        $v0, $v1, $a3
    ctx->pc = 0x6f84a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f84a8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6f84a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6f84ac: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F84ACu;
    {
        const bool branch_taken_0x6f84ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f84ac) {
            ctx->pc = 0x6F84B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F84ACu;
            // 0x6f84b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F84B4u;
            goto label_6f84b4;
        }
    }
    ctx->pc = 0x6F84B4u;
label_6f84b4:
    // 0x6f84b4: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x6f84b4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6f84b8: 0x1012  mflo        $v0
    ctx->pc = 0x6f84b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6f84bc: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x6f84bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x6f84c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F84C0u;
    {
        const bool branch_taken_0x6f84c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F84C0u;
        // 0x6f84c4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f84c0) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F84C8u;
    // 0x6f84c8: 0xaf85c7b4  sw          $a1, -0x384C($gp)
    ctx->pc = 0x6f84c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952884), GPR_U32(ctx, 5));
label_6f84cc:
    // 0x6f84cc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6f84ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f84d0: 0xaf85c7b0  sw          $a1, -0x3850($gp)
    ctx->pc = 0x6f84d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952880), GPR_U32(ctx, 5));
    // 0x6f84d4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6f84d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f84d8:
    // 0x6f84d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f84d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f84dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f84dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f84e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f84e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f84e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6f84e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f84e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f84e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f84ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6F84ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F84F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F84ECu;
        // 0x6f84f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F84ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F84F4u;
    // 0x6f84f4: 0x0  nop
    ctx->pc = 0x6f84f4u;
    // NOP
    // 0x6f84f8: 0x8f83c7c0  lw          $v1, -0x3840($gp)
    ctx->pc = 0x6f84f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952896)));
    // 0x6f84fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f84fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8500: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f8500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f8504: 0x8c429f34  lw          $v0, -0x60CC($v0)
    ctx->pc = 0x6f8504u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909F34u));
    // 0x6f8508: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f8508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f850c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f850cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8510: 0xaf83c7c8  sw          $v1, -0x3838($gp)
    ctx->pc = 0x6f8510u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952904), GPR_U32(ctx, 3));
    // 0x6f8514: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8518: 0xac229f3c  sw          $v0, -0x60C4($at)
    ctx->pc = 0x6f8518u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x909F3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F3Cu, _value); } while (0);
    // 0x6f851c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F851Cu;
    SET_GPR_U32(ctx, 31, 0x6F8524u);
    ctx->pc = 0x6F8520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F851Cu;
    // 0x6f8520: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F851Cu, 0x6F8524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8524u;
label_6f8524:
    // 0x6f8524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f8528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f852c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F852Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F852Cu;
        // 0x6f8530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F852Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8534u;
    // 0x6f8534: 0x0  nop
    ctx->pc = 0x6f8534u;
    // NOP
    // 0x6f8538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f8538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f853c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f853cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8540: 0xc1be1ba  jal         func_6F86E8
    ctx->pc = 0x6F8540u;
    SET_GPR_U32(ctx, 31, 0x6F8548u);
    ctx->pc = 0x6F86E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F86E8u, 0x6F8540u, 0x6F8548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8548u;
label_6f8548:
    // 0x6f8548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f854c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F854Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F854Cu;
        // 0x6f8550: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F854Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8554u;
    // 0x6f8554: 0x0  nop
    ctx->pc = 0x6f8554u;
    // NOP
    // 0x6f8558: 0xaf80c7b8  sw          $zero, -0x3848($gp)
    ctx->pc = 0x6f8558u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952888), GPR_U32(ctx, 0));
    // 0x6f855c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f855cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8560: 0xac209f2c  sw          $zero, -0x60D4($at)
    ctx->pc = 0x6f8560u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F2Cu, _value); } while (0);
    // 0x6f8564: 0xaf80c7c0  sw          $zero, -0x3840($gp)
    ctx->pc = 0x6f8564u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952896), GPR_U32(ctx, 0));
    // 0x6f8568: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f856c: 0xac209f34  sw          $zero, -0x60CC($at)
    ctx->pc = 0x6f856cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F34u, _value); } while (0);
    // 0x6f8570: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8578u;
    // 0x6f8578: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8578u;
        // 0x6f857c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8580u;
    // 0x6f8580: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8580u;
        // 0x6f8584: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8588u;
    // 0x6f8588: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8590u;
    // 0x6f8590: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f8590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f8594: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f8594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f8598: 0x2445da68  addiu       $a1, $v0, -0x2598
    ctx->pc = 0x6f8598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957672));
    // 0x6f859c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f859cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f85a0: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F85A0u;
    {
        const bool branch_taken_0x6f85a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F85A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F85A0u;
        // 0x6f85a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f85a0) {
            ctx->pc = 0x6F85C4u;
            goto label_6f85c4;
        }
    }
    ctx->pc = 0x6F85A8u;
    // 0x6f85a8: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6f85a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f85ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F85ACu;
    {
        const bool branch_taken_0x6f85ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F85B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F85ACu;
        // 0x6f85b0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f85ac) {
            ctx->pc = 0x6F85CCu;
            goto label_6f85cc;
        }
    }
    ctx->pc = 0x6F85B4u;
    // 0x6f85b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F85B4u;
    {
        const bool branch_taken_0x6f85b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f85b4) {
            ctx->pc = 0x6F85B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F85B4u;
            // 0x6f85b8: 0x90a30004  lbu         $v1, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F85C8u;
            goto label_6f85c8;
        }
    }
    ctx->pc = 0x6F85BCu;
    // 0x6f85bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F85BCu;
    {
        const bool branch_taken_0x6f85bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f85bc) {
            ctx->pc = 0x6F85CCu;
            goto label_6f85cc;
        }
    }
    ctx->pc = 0x6F85C4u;
label_6f85c4:
    // 0x6f85c4: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6f85c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_6f85c8:
    // 0x6f85c8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f85c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6f85cc:
    // 0x6f85cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F85CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F85CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F85D4u;
    // 0x6f85d4: 0x0  nop
    ctx->pc = 0x6f85d4u;
    // NOP
    // 0x6f85d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f85d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f85dc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f85dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f85e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f85e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f85e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f85e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f85e8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f85e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f85ec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f85ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f85f0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6f85f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6f85f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f85f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f85f8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6f85f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f85fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f85fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f8600: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6f8600u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8604: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f8604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f8608: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f8608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f860c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f860cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f8610: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f8610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f8614: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f8614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f8618: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f8618u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f861c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f861cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f8620: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f8620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f8624: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f8624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f8628: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f8628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f862c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f862cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f8630: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f8630u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f8634: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f8634u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f8638: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f8638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f863c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f863cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8640: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F8640u;
    SET_GPR_U32(ctx, 31, 0x6F8648u);
    ctx->pc = 0x6F8644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8640u;
    // 0x6f8644: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F8640u, 0x6F8648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8648u;
label_6f8648:
    // 0x6f8648: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f8648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f864c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F864Cu;
    {
        const bool branch_taken_0x6f864c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F864Cu;
        // 0x6f8650: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f864c) {
            ctx->pc = 0x6F8670u;
            goto label_6f8670;
        }
    }
    ctx->pc = 0x6F8654u;
    // 0x6f8654: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6F8654u;
    {
        const bool branch_taken_0x6f8654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8654u;
        // 0x6f8658: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8654) {
            ctx->pc = 0x6F86C0u;
            goto label_6f86c0;
        }
    }
    ctx->pc = 0x6F865Cu;
    // 0x6f865c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f865cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f8660: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F8660u;
    {
        const bool branch_taken_0x6f8660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8660u;
        // 0x6f8664: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8660) {
            ctx->pc = 0x6F869Cu;
            goto label_6f869c;
        }
    }
    ctx->pc = 0x6F8668u;
    // 0x6f8668: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6F8668u;
    {
        const bool branch_taken_0x6f8668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8668u;
        // 0x6f866c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8668) {
            ctx->pc = 0x6F86C4u;
            goto label_6f86c4;
        }
    }
    ctx->pc = 0x6F8670u;
label_6f8670:
    // 0x6f8670: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6f8670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f8674: 0x2783c7b8  addiu       $v1, $gp, -0x3848
    ctx->pc = 0x6f8674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952888));
    // 0x6f8678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f8678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f867c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f867cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8680: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f8680u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f8684: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f8684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f8688: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f8688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f868c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F868Cu;
    SET_GPR_U32(ctx, 31, 0x6F8694u);
    ctx->pc = 0x6F8690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F868Cu;
    // 0x6f8690: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F868Cu, 0x6F8694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8694u;
label_6f8694:
    // 0x6f8694: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6F8694u;
    {
        const bool branch_taken_0x6f8694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8694u;
        // 0x6f8698: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8694) {
            ctx->pc = 0x6F86C0u;
            goto label_6f86c0;
        }
    }
    ctx->pc = 0x6F869Cu;
label_6f869c:
    // 0x6f869c: 0x2783c7c0  addiu       $v1, $gp, -0x3840
    ctx->pc = 0x6f869cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952896));
    // 0x6f86a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f86a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f86a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f86a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f86a8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f86a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f86ac: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f86acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f86b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f86b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f86b4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F86B4u;
    SET_GPR_U32(ctx, 31, 0x6F86BCu);
    ctx->pc = 0x6F86B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F86B4u;
    // 0x6f86b8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F86B4u, 0x6F86BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F86BCu;
label_6f86bc:
    // 0x6f86bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f86bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f86c0:
    // 0x6f86c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f86c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f86c4:
    // 0x6f86c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F86C4u;
    SET_GPR_U32(ctx, 31, 0x6F86CCu);
    ctx->pc = 0x6F86C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F86C4u;
    // 0x6f86c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F86C4u, 0x6F86CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F86CCu;
label_6f86cc:
    // 0x6f86cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f86ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f86d0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f86d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f86d4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f86d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f86d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f86d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f86dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f86dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f86e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F86E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F86E0u;
        // 0x6f86e4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F86E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F86E8u;
}
