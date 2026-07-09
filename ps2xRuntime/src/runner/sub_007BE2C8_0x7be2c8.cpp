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

// Function: sub_007BE2C8
// Address: 0x7be2c8 - 0x7be600
void sub_007BE2C8_0x7be2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BE2C8_0x7be2c8");
#endif

    switch (ctx->pc) {
        case 0x7be348u: goto label_7be348;
        case 0x7be35cu: goto label_7be35c;
        case 0x7be374u: goto label_7be374;
        case 0x7be3a0u: goto label_7be3a0;
        case 0x7be3b0u: goto label_7be3b0;
        case 0x7be3c0u: goto label_7be3c0;
        case 0x7be3c8u: goto label_7be3c8;
        case 0x7be40cu: goto label_7be40c;
        case 0x7be418u: goto label_7be418;
        case 0x7be478u: goto label_7be478;
        case 0x7be4a0u: goto label_7be4a0;
        case 0x7be4b4u: goto label_7be4b4;
        case 0x7be4c4u: goto label_7be4c4;
        case 0x7be4d4u: goto label_7be4d4;
        case 0x7be4e0u: goto label_7be4e0;
        case 0x7be514u: goto label_7be514;
        case 0x7be51cu: goto label_7be51c;
        case 0x7be534u: goto label_7be534;
        case 0x7be544u: goto label_7be544;
        case 0x7be554u: goto label_7be554;
        case 0x7be560u: goto label_7be560;
        case 0x7be5a0u: goto label_7be5a0;
        case 0x7be5a8u: goto label_7be5a8;
        default: break;
    }

    ctx->pc = 0x7be2c8u;

    // 0x7be2c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7be2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7be2cc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7be2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7be2d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7be2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7be2d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7be2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7be2d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7be2d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be2dc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7be2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7be2e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7be2e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be2e4: 0x90437a40  lbu         $v1, 0x7A40($v0)
    ctx->pc = 0x7be2e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7be2e8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7be2e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be2ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7be2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7be2f0: 0x10600052  beqz        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x7BE2F0u;
    {
        const bool branch_taken_0x7be2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE2F0u;
        // 0x7be2f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be2f0) {
            ctx->pc = 0x7BE43Cu;
            goto label_7be43c;
        }
    }
    ctx->pc = 0x7BE2F8u;
    // 0x7be2f8: 0x9383594c  lbu         $v1, 0x594C($gp)
    ctx->pc = 0x7be2f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22860)));
    // 0x7be2fc: 0x9385594e  lbu         $a1, 0x594E($gp)
    ctx->pc = 0x7be2fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22862)));
    // 0x7be300: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x7be300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7be304: 0xa383594d  sb          $v1, 0x594D($gp)
    ctx->pc = 0x7be304u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22861), (uint8_t)GPR_U32(ctx, 3));
    // 0x7be308: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x7be308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7be30c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7be30cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7be310: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7BE310u;
    {
        const bool branch_taken_0x7be310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE310u;
        // 0x7be314: 0xa384594c  sb          $a0, 0x594C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22860), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be310) {
            ctx->pc = 0x7BE31Cu;
            goto label_7be31c;
        }
    }
    ctx->pc = 0x7BE318u;
    // 0x7be318: 0xa380594c  sb          $zero, 0x594C($gp)
    ctx->pc = 0x7be318u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22860), (uint8_t)GPR_U32(ctx, 0));
label_7be31c:
    // 0x7be31c: 0x9383593a  lbu         $v1, 0x593A($gp)
    ctx->pc = 0x7be31cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
    // 0x7be320: 0x93821bc0  lbu         $v0, 0x1BC0($gp)
    ctx->pc = 0x7be320u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7104)));
    // 0x7be324: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7BE324u;
    {
        const bool branch_taken_0x7be324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE324u;
        // 0x7be328: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be324) {
            ctx->pc = 0x7BE37Cu;
            goto label_7be37c;
        }
    }
    ctx->pc = 0x7BE32Cu;
    // 0x7be32c: 0x9384594d  lbu         $a0, 0x594D($gp)
    ctx->pc = 0x7be32cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22861)));
    // 0x7be330: 0x24110170  addiu       $s1, $zero, 0x170
    ctx->pc = 0x7be330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
    // 0x7be334: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7be334u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7be338: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x7be338u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7be33c: 0x26108130  addiu       $s0, $s0, -0x7ED0
    ctx->pc = 0x7be33cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934832));
    // 0x7be340: 0xc1f02d6  jal         func_7C0B58
    ctx->pc = 0x7BE340u;
    SET_GPR_U32(ctx, 31, 0x7BE348u);
    ctx->pc = 0x7BE344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE340u;
    // 0x7be344: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0B58u, 0x7BE340u, 0x7BE348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE348u;
label_7be348:
    // 0x7be348: 0x9384594c  lbu         $a0, 0x594C($gp)
    ctx->pc = 0x7be348u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22860)));
    // 0x7be34c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7be34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be350: 0x911018  mult        $v0, $a0, $s1
    ctx->pc = 0x7be350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7be354: 0xc1f02f0  jal         func_7C0BC0
    ctx->pc = 0x7BE354u;
    SET_GPR_U32(ctx, 31, 0x7BE35Cu);
    ctx->pc = 0x7BE358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE354u;
    // 0x7be358: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0BC0u, 0x7BE354u, 0x7BE35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE35Cu;
label_7be35c:
    // 0x7be35c: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x7BE35Cu;
    {
        const bool branch_taken_0x7be35c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE35Cu;
        // 0x7be360: 0x93821c0c  lbu         $v0, 0x1C0C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be35c) {
            ctx->pc = 0x7BE3E4u;
            goto label_7be3e4;
        }
    }
    ctx->pc = 0x7BE364u;
    // 0x7be364: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7BE364u;
    {
        const bool branch_taken_0x7be364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE364u;
        // 0x7be368: 0x93825932  lbu         $v0, 0x5932($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22834)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be364) {
            ctx->pc = 0x7BE3E8u;
            goto label_7be3e8;
        }
    }
    ctx->pc = 0x7BE36Cu;
    // 0x7be36c: 0xc1ef88a  jal         func_7BE228
    ctx->pc = 0x7BE36Cu;
    SET_GPR_U32(ctx, 31, 0x7BE374u);
    ctx->pc = 0x7BE228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE228u, 0x7BE36Cu, 0x7BE374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE374u;
label_7be374:
    // 0x7be374: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x7BE374u;
    {
        const bool branch_taken_0x7be374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE374u;
        // 0x7be378: 0x93825932  lbu         $v0, 0x5932($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22834)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be374) {
            ctx->pc = 0x7BE3E8u;
            goto label_7be3e8;
        }
    }
    ctx->pc = 0x7BE37Cu;
label_7be37c:
    // 0x7be37c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BE37Cu;
    {
        const bool branch_taken_0x7be37c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE37Cu;
        // 0x7be380: 0x93821bfc  lbu         $v0, 0x1BFC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be37c) {
            ctx->pc = 0x7BE390u;
            goto label_7be390;
        }
    }
    ctx->pc = 0x7BE384u;
    // 0x7be384: 0xa380594d  sb          $zero, 0x594D($gp)
    ctx->pc = 0x7be384u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22861), (uint8_t)GPR_U32(ctx, 0));
    // 0x7be388: 0xa380594c  sb          $zero, 0x594C($gp)
    ctx->pc = 0x7be388u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22860), (uint8_t)GPR_U32(ctx, 0));
    // 0x7be38c: 0x93821bfc  lbu         $v0, 0x1BFC($gp)
    ctx->pc = 0x7be38cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7164)));
label_7be390:
    // 0x7be390: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BE390u;
    {
        const bool branch_taken_0x7be390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be390) {
            ctx->pc = 0x7BE3A8u;
            goto label_7be3a8;
        }
    }
    ctx->pc = 0x7BE398u;
    // 0x7be398: 0xc207e94  jal         func_81FA50
    ctx->pc = 0x7BE398u;
    SET_GPR_U32(ctx, 31, 0x7BE3A0u);
    ctx->pc = 0x7BE39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE398u;
    // 0x7be39c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA50u, 0x7BE398u, 0x7BE3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE3A0u;
label_7be3a0:
    // 0x7be3a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BE3A0u;
    {
        const bool branch_taken_0x7be3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE3A0u;
        // 0x7be3a4: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be3a0) {
            ctx->pc = 0x7BE3B4u;
            goto label_7be3b4;
        }
    }
    ctx->pc = 0x7BE3A8u;
label_7be3a8:
    // 0x7be3a8: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7BE3A8u;
    SET_GPR_U32(ctx, 31, 0x7BE3B0u);
    ctx->pc = 0x7BE3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE3A8u;
    // 0x7be3ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7BE3A8u, 0x7BE3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE3B0u;
label_7be3b0:
    // 0x7be3b0: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7be3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7be3b4:
    // 0x7be3b4: 0x9385594d  lbu         $a1, 0x594D($gp)
    ctx->pc = 0x7be3b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22861)));
    // 0x7be3b8: 0xc2076b8  jal         func_81DAE0
    ctx->pc = 0x7BE3B8u;
    SET_GPR_U32(ctx, 31, 0x7BE3C0u);
    ctx->pc = 0x7BE3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE3B8u;
    // 0x7be3bc: 0x24847f00  addiu       $a0, $a0, 0x7F00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DAE0u, 0x7BE3B8u, 0x7BE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE3C0u;
label_7be3c0:
    // 0x7be3c0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7be3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7be3c4: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x7be3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_7be3c8:
    // 0x7be3c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7be3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7be3cc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7be3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7be3d0: 0x0  nop
    ctx->pc = 0x7be3d0u;
    // NOP
    // 0x7be3d4: 0x0  nop
    ctx->pc = 0x7be3d4u;
    // NOP
    // 0x7be3d8: 0x0  nop
    ctx->pc = 0x7be3d8u;
    // NOP
    // 0x7be3dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BE3DCu;
    {
        const bool branch_taken_0x7be3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7be3dc) {
            ctx->pc = 0x7BE3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7be3c8;
        }
    }
    ctx->pc = 0x7BE3E4u;
label_7be3e4:
    // 0x7be3e4: 0x93825932  lbu         $v0, 0x5932($gp)
    ctx->pc = 0x7be3e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22834)));
label_7be3e8:
    // 0x7be3e8: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x7BE3E8u;
    {
        const bool branch_taken_0x7be3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE3E8u;
        // 0x7be3ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be3e8) {
            ctx->pc = 0x7BE5E0u;
            goto label_7be5e0;
        }
    }
    ctx->pc = 0x7BE3F0u;
    // 0x7be3f0: 0x93825933  lbu         $v0, 0x5933($gp)
    ctx->pc = 0x7be3f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22835)));
    // 0x7be3f4: 0x8f855934  lw          $a1, 0x5934($gp)
    ctx->pc = 0x7be3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22836)));
    // 0x7be3f8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x7be3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7be3fc: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x7be3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x7be400: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7be400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7be404: 0xc1ecbaa  jal         func_7B2EA8
    ctx->pc = 0x7BE404u;
    SET_GPR_U32(ctx, 31, 0x7BE40Cu);
    ctx->pc = 0x7BE408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE404u;
    // 0x7be408: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EA8u, 0x7BE404u, 0x7BE40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE40Cu;
label_7be40c:
    // 0x7be40c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7be40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7be410: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x7be410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x7be414: 0x0  nop
    ctx->pc = 0x7be414u;
    // NOP
label_7be418:
    // 0x7be418: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7be418u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7be41c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7be41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7be420: 0x0  nop
    ctx->pc = 0x7be420u;
    // NOP
    // 0x7be424: 0x0  nop
    ctx->pc = 0x7be424u;
    // NOP
    // 0x7be428: 0x0  nop
    ctx->pc = 0x7be428u;
    // NOP
    // 0x7be42c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BE42Cu;
    {
        const bool branch_taken_0x7be42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE42Cu;
        // 0x7be430: 0x93825933  lbu         $v0, 0x5933($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22835)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be42c) {
            ctx->pc = 0x7BE418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7be418;
        }
    }
    ctx->pc = 0x7BE434u;
    // 0x7be434: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x7BE434u;
    {
        const bool branch_taken_0x7be434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE434u;
        // 0x7be438: 0x93845932  lbu         $a0, 0x5932($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22834)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be434) {
            ctx->pc = 0x7BE5C8u;
            goto label_7be5c8;
        }
    }
    ctx->pc = 0x7BE43Cu;
label_7be43c:
    // 0x7be43c: 0x93835939  lbu         $v1, 0x5939($gp)
    ctx->pc = 0x7be43cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22841)));
    // 0x7be440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7be440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7be444: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x7BE444u;
    {
        const bool branch_taken_0x7be444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BE448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE444u;
        // 0x7be448: 0x93821bfc  lbu         $v0, 0x1BFC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be444) {
            ctx->pc = 0x7BE524u;
            goto label_7be524;
        }
    }
    ctx->pc = 0x7BE44Cu;
    // 0x7be44c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BE44Cu;
    {
        const bool branch_taken_0x7be44c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE44Cu;
        // 0x7be450: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be44c) {
            ctx->pc = 0x7BE45Cu;
            goto label_7be45c;
        }
    }
    ctx->pc = 0x7BE454u;
    // 0x7be454: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7BE454u;
    {
        const bool branch_taken_0x7be454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE454u;
        // 0x7be458: 0x24447c20  addiu       $a0, $v0, 0x7C20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be454) {
            ctx->pc = 0x7BE464u;
            goto label_7be464;
        }
    }
    ctx->pc = 0x7BE45Cu;
label_7be45c:
    // 0x7be45c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7be45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7be460: 0x24447ab0  addiu       $a0, $v0, 0x7AB0
    ctx->pc = 0x7be460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31408));
label_7be464:
    // 0x7be464: 0x128400  sll         $s0, $s2, 16
    ctx->pc = 0x7be464u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x7be468: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x7be468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x7be46c: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x7be46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x7be470: 0xc207ab2  jal         func_81EAC8
    ctx->pc = 0x7BE470u;
    SET_GPR_U32(ctx, 31, 0x7BE478u);
    ctx->pc = 0x7BE474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE470u;
    // 0x7be474: 0x103c03  sra         $a3, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EAC8u, 0x7BE470u, 0x7BE478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE478u;
label_7be478:
    // 0x7be478: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BE478u;
    {
        const bool branch_taken_0x7be478 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE478u;
        // 0x7be47c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be478) {
            ctx->pc = 0x7BE488u;
            goto label_7be488;
        }
    }
    ctx->pc = 0x7BE480u;
    // 0x7be480: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7BE480u;
    {
        const bool branch_taken_0x7be480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE480u;
        // 0x7be484: 0x24447ca0  addiu       $a0, $v0, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be480) {
            ctx->pc = 0x7BE490u;
            goto label_7be490;
        }
    }
    ctx->pc = 0x7BE488u;
label_7be488:
    // 0x7be488: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7be488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7be48c: 0x24447b30  addiu       $a0, $v0, 0x7B30
    ctx->pc = 0x7be48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31536));
label_7be490:
    // 0x7be490: 0x103c03  sra         $a3, $s0, 16
    ctx->pc = 0x7be490u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 16), 16));
    // 0x7be494: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x7be494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x7be498: 0xc207ad4  jal         func_81EB50
    ctx->pc = 0x7BE498u;
    SET_GPR_U32(ctx, 31, 0x7BE4A0u);
    ctx->pc = 0x7BE49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE498u;
    // 0x7be49c: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EB50u, 0x7BE498u, 0x7BE4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE4A0u;
label_7be4a0:
    // 0x7be4a0: 0x93821bfc  lbu         $v0, 0x1BFC($gp)
    ctx->pc = 0x7be4a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7164)));
    // 0x7be4a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BE4A4u;
    {
        const bool branch_taken_0x7be4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be4a4) {
            ctx->pc = 0x7BE4BCu;
            goto label_7be4bc;
        }
    }
    ctx->pc = 0x7BE4ACu;
    // 0x7be4ac: 0xc207e94  jal         func_81FA50
    ctx->pc = 0x7BE4ACu;
    SET_GPR_U32(ctx, 31, 0x7BE4B4u);
    ctx->pc = 0x7BE4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE4ACu;
    // 0x7be4b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA50u, 0x7BE4ACu, 0x7BE4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE4B4u;
label_7be4b4:
    // 0x7be4b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BE4B4u;
    {
        const bool branch_taken_0x7be4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE4B4u;
        // 0x7be4b8: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be4b4) {
            ctx->pc = 0x7BE4C8u;
            goto label_7be4c8;
        }
    }
    ctx->pc = 0x7BE4BCu;
label_7be4bc:
    // 0x7be4bc: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7BE4BCu;
    SET_GPR_U32(ctx, 31, 0x7BE4C4u);
    ctx->pc = 0x7BE4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE4BCu;
    // 0x7be4c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7BE4BCu, 0x7BE4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE4C4u;
label_7be4c4:
    // 0x7be4c4: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7be4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7be4c8:
    // 0x7be4c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7be4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be4cc: 0xc207bb0  jal         func_81EEC0
    ctx->pc = 0x7BE4CCu;
    SET_GPR_U32(ctx, 31, 0x7BE4D4u);
    ctx->pc = 0x7BE4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE4CCu;
    // 0x7be4d0: 0x24847a50  addiu       $a0, $a0, 0x7A50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EEC0u, 0x7BE4CCu, 0x7BE4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE4D4u;
label_7be4d4:
    // 0x7be4d4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7be4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7be4d8: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x7be4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x7be4dc: 0x0  nop
    ctx->pc = 0x7be4dcu;
    // NOP
label_7be4e0:
    // 0x7be4e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7be4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7be4e4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7be4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7be4e8: 0x0  nop
    ctx->pc = 0x7be4e8u;
    // NOP
    // 0x7be4ec: 0x0  nop
    ctx->pc = 0x7be4ecu;
    // NOP
    // 0x7be4f0: 0x0  nop
    ctx->pc = 0x7be4f0u;
    // NOP
    // 0x7be4f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BE4F4u;
    {
        const bool branch_taken_0x7be4f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7be4f4) {
            ctx->pc = 0x7BE4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7be4e0;
        }
    }
    ctx->pc = 0x7BE4FCu;
    // 0x7be4fc: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BE4FCu;
    {
        const bool branch_taken_0x7be4fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE4FCu;
        // 0x7be500: 0x93821c0c  lbu         $v0, 0x1C0C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be4fc) {
            ctx->pc = 0x7BE514u;
            goto label_7be514;
        }
    }
    ctx->pc = 0x7BE504u;
    // 0x7be504: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BE504u;
    {
        const bool branch_taken_0x7be504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be504) {
            ctx->pc = 0x7BE514u;
            goto label_7be514;
        }
    }
    ctx->pc = 0x7BE50Cu;
    // 0x7be50c: 0xc1ef88a  jal         func_7BE228
    ctx->pc = 0x7BE50Cu;
    SET_GPR_U32(ctx, 31, 0x7BE514u);
    ctx->pc = 0x7BE228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE228u, 0x7BE50Cu, 0x7BE514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE514u;
label_7be514:
    // 0x7be514: 0xc1ef89e  jal         func_7BE278
    ctx->pc = 0x7BE514u;
    SET_GPR_U32(ctx, 31, 0x7BE51Cu);
    ctx->pc = 0x7BE278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE278u, 0x7BE514u, 0x7BE51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE51Cu;
label_7be51c:
    // 0x7be51c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7BE51Cu;
    {
        const bool branch_taken_0x7be51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE51Cu;
        // 0x7be520: 0x93825932  lbu         $v0, 0x5932($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22834)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be51c) {
            ctx->pc = 0x7BE57Cu;
            goto label_7be57c;
        }
    }
    ctx->pc = 0x7BE524u;
label_7be524:
    // 0x7be524: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BE524u;
    {
        const bool branch_taken_0x7be524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be524) {
            ctx->pc = 0x7BE53Cu;
            goto label_7be53c;
        }
    }
    ctx->pc = 0x7BE52Cu;
    // 0x7be52c: 0xc207e94  jal         func_81FA50
    ctx->pc = 0x7BE52Cu;
    SET_GPR_U32(ctx, 31, 0x7BE534u);
    ctx->pc = 0x7BE530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE52Cu;
    // 0x7be530: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA50u, 0x7BE52Cu, 0x7BE534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE534u;
label_7be534:
    // 0x7be534: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BE534u;
    {
        const bool branch_taken_0x7be534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE534u;
        // 0x7be538: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be534) {
            ctx->pc = 0x7BE548u;
            goto label_7be548;
        }
    }
    ctx->pc = 0x7BE53Cu;
label_7be53c:
    // 0x7be53c: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7BE53Cu;
    SET_GPR_U32(ctx, 31, 0x7BE544u);
    ctx->pc = 0x7BE540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE53Cu;
    // 0x7be540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7BE53Cu, 0x7BE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE544u;
label_7be544:
    // 0x7be544: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7be544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7be548:
    // 0x7be548: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7be548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be54c: 0xc2076b8  jal         func_81DAE0
    ctx->pc = 0x7BE54Cu;
    SET_GPR_U32(ctx, 31, 0x7BE554u);
    ctx->pc = 0x7BE550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE54Cu;
    // 0x7be550: 0x24847f00  addiu       $a0, $a0, 0x7F00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DAE0u, 0x7BE54Cu, 0x7BE554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE554u;
label_7be554:
    // 0x7be554: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7be554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7be558: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x7be558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x7be55c: 0x0  nop
    ctx->pc = 0x7be55cu;
    // NOP
label_7be560:
    // 0x7be560: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7be560u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7be564: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7be564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7be568: 0x0  nop
    ctx->pc = 0x7be568u;
    // NOP
    // 0x7be56c: 0x0  nop
    ctx->pc = 0x7be56cu;
    // NOP
    // 0x7be570: 0x0  nop
    ctx->pc = 0x7be570u;
    // NOP
    // 0x7be574: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BE574u;
    {
        const bool branch_taken_0x7be574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE574u;
        // 0x7be578: 0x93825932  lbu         $v0, 0x5932($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22834)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be574) {
            ctx->pc = 0x7BE560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7be560;
        }
    }
    ctx->pc = 0x7BE57Cu;
label_7be57c:
    // 0x7be57c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7BE57Cu;
    {
        const bool branch_taken_0x7be57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE57Cu;
        // 0x7be580: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be57c) {
            ctx->pc = 0x7BE5E0u;
            goto label_7be5e0;
        }
    }
    ctx->pc = 0x7BE584u;
    // 0x7be584: 0x93825933  lbu         $v0, 0x5933($gp)
    ctx->pc = 0x7be584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22835)));
    // 0x7be588: 0x8f855934  lw          $a1, 0x5934($gp)
    ctx->pc = 0x7be588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22836)));
    // 0x7be58c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x7be58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7be590: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x7be590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x7be594: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7be594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7be598: 0xc1ecbaa  jal         func_7B2EA8
    ctx->pc = 0x7BE598u;
    SET_GPR_U32(ctx, 31, 0x7BE5A0u);
    ctx->pc = 0x7BE59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE598u;
    // 0x7be59c: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EA8u, 0x7BE598u, 0x7BE5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE5A0u;
label_7be5a0:
    // 0x7be5a0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7be5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7be5a4: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x7be5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_7be5a8:
    // 0x7be5a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7be5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7be5ac: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7be5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7be5b0: 0x0  nop
    ctx->pc = 0x7be5b0u;
    // NOP
    // 0x7be5b4: 0x0  nop
    ctx->pc = 0x7be5b4u;
    // NOP
    // 0x7be5b8: 0x0  nop
    ctx->pc = 0x7be5b8u;
    // NOP
    // 0x7be5bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BE5BCu;
    {
        const bool branch_taken_0x7be5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE5BCu;
        // 0x7be5c0: 0x93825933  lbu         $v0, 0x5933($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22835)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be5bc) {
            ctx->pc = 0x7BE5A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7be5a8;
        }
    }
    ctx->pc = 0x7BE5C4u;
    // 0x7be5c4: 0x93845932  lbu         $a0, 0x5932($gp)
    ctx->pc = 0x7be5c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22834)));
label_7be5c8:
    // 0x7be5c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7be5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7be5cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7be5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7be5d0: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x7be5d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7be5d4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7BE5D4u;
    {
        const bool branch_taken_0x7be5d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE5D4u;
        // 0x7be5d8: 0xa3825933  sb          $v0, 0x5933($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22835), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be5d4) {
            ctx->pc = 0x7BE5E0u;
            goto label_7be5e0;
        }
    }
    ctx->pc = 0x7BE5DCu;
    // 0x7be5dc: 0xa3805933  sb          $zero, 0x5933($gp)
    ctx->pc = 0x7be5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22835), (uint8_t)GPR_U32(ctx, 0));
label_7be5e0:
    // 0x7be5e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7be5e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7be5e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7be5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7be5e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7be5e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7be5ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7be5ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7be5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7be5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7be5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BE5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE5F4u;
        // 0x7be5f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE5FCu;
    // 0x7be5fc: 0x0  nop
    ctx->pc = 0x7be5fcu;
    // NOP
}
