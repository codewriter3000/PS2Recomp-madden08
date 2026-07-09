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

// Function: FUN_003ea630
// Address: 0x3ea630 - 0x3ea830
void FUN_003ea630_0x3ea630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ea630_0x3ea630");
#endif

    switch (ctx->pc) {
        case 0x3ea684u: goto label_3ea684;
        case 0x3ea6a4u: goto label_3ea6a4;
        case 0x3ea6b0u: goto label_3ea6b0;
        case 0x3ea6bcu: goto label_3ea6bc;
        case 0x3ea6ccu: goto label_3ea6cc;
        case 0x3ea6e0u: goto label_3ea6e0;
        case 0x3ea6e8u: goto label_3ea6e8;
        case 0x3ea708u: goto label_3ea708;
        case 0x3ea718u: goto label_3ea718;
        case 0x3ea728u: goto label_3ea728;
        case 0x3ea754u: goto label_3ea754;
        case 0x3ea770u: goto label_3ea770;
        case 0x3ea778u: goto label_3ea778;
        case 0x3ea788u: goto label_3ea788;
        case 0x3ea79cu: goto label_3ea79c;
        case 0x3ea7a4u: goto label_3ea7a4;
        case 0x3ea7f8u: goto label_3ea7f8;
        default: break;
    }

    ctx->pc = 0x3ea630u;

    // 0x3ea630: 0x27bdfce0  addiu       $sp, $sp, -0x320
    ctx->pc = 0x3ea630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966496));
    // 0x3ea634: 0x7fb302e0  sq          $s3, 0x2E0($sp)
    ctx->pc = 0x3ea634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 19));
    // 0x3ea638: 0x7fb202f0  sq          $s2, 0x2F0($sp)
    ctx->pc = 0x3ea638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 18));
    // 0x3ea63c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3ea63cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea640: 0x7fbe0290  sq          $fp, 0x290($sp)
    ctx->pc = 0x3ea640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 30));
    // 0x3ea644: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x3ea644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea648: 0x7fb402d0  sq          $s4, 0x2D0($sp)
    ctx->pc = 0x3ea648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 20));
    // 0x3ea64c: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x3ea64cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea650: 0x7fb502c0  sq          $s5, 0x2C0($sp)
    ctx->pc = 0x3ea650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 21));
    // 0x3ea654: 0x7fb00310  sq          $s0, 0x310($sp)
    ctx->pc = 0x3ea654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 16));
    // 0x3ea658: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3ea658u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea65c: 0x7fb10300  sq          $s1, 0x300($sp)
    ctx->pc = 0x3ea65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 17));
    // 0x3ea660: 0x241401f4  addiu       $s4, $zero, 0x1F4
    ctx->pc = 0x3ea660u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x3ea664: 0x7fb602b0  sq          $s6, 0x2B0($sp)
    ctx->pc = 0x3ea664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 22));
    // 0x3ea668: 0x7fb702a0  sq          $s7, 0x2A0($sp)
    ctx->pc = 0x3ea668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 23));
    // 0x3ea66c: 0xffbf0280  sd          $ra, 0x280($sp)
    ctx->pc = 0x3ea66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 31));
    // 0x3ea670: 0xafa60270  sw          $a2, 0x270($sp)
    ctx->pc = 0x3ea670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 6));
    // 0x3ea674: 0xafa70274  sw          $a3, 0x274($sp)
    ctx->pc = 0x3ea674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 7));
    // 0x3ea678: 0xafa90278  sw          $t1, 0x278($sp)
    ctx->pc = 0x3ea678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 632), GPR_U32(ctx, 9));
    // 0x3ea67c: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x3EA67Cu;
    SET_GPR_U32(ctx, 31, 0x3EA684u);
    ctx->pc = 0x3EA680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA67Cu;
    // 0x3ea680: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x3EA67Cu, 0x3EA684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA684u;
label_3ea684:
    // 0x3ea684: 0x2403fff8  addiu       $v1, $zero, -0x8
    ctx->pc = 0x3ea684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x3ea688: 0xafa3027c  sw          $v1, 0x27C($sp)
    ctx->pc = 0x3ea688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 636), GPR_U32(ctx, 3));
    // 0x3ea68c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3ea68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ea690: 0x1443005b  bne         $v0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x3EA690u;
    {
        const bool branch_taken_0x3ea690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EA694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA690u;
        // 0x3ea694: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea690) {
            ctx->pc = 0x3EA800u;
            goto label_3ea800;
        }
    }
    ctx->pc = 0x3EA698u;
    // 0x3ea698: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x3ea698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3ea69c: 0xc101404  jal         func_405010
    ctx->pc = 0x3EA69Cu;
    SET_GPR_U32(ctx, 31, 0x3EA6A4u);
    ctx->pc = 0x3EA6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA69Cu;
    // 0x3ea6a0: 0x27b00200  addiu       $s0, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405010u, 0x3EA69Cu, 0x3EA6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA6A4u;
label_3ea6a4:
    // 0x3ea6a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ea6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea6a8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3EA6A8u;
    SET_GPR_U32(ctx, 31, 0x3EA6B0u);
    ctx->pc = 0x3EA6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA6A8u;
    // 0x3ea6ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3EA6A8u, 0x3EA6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA6B0u;
label_3ea6b0:
    // 0x3ea6b0: 0x27a40201  addiu       $a0, $sp, 0x201
    ctx->pc = 0x3ea6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 513));
    // 0x3ea6b4: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3EA6B4u;
    SET_GPR_U32(ctx, 31, 0x3EA6BCu);
    ctx->pc = 0x3EA6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA6B4u;
    // 0x3ea6b8: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3EA6B4u, 0x3EA6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA6BCu;
label_3ea6bc:
    // 0x3ea6bc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3EA6BCu;
    {
        const bool branch_taken_0x3ea6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ea6bc) {
            ctx->pc = 0x3EA6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EA6BCu;
            // 0x3ea6c0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EA6C4u;
            goto label_3ea6c4;
        }
    }
    ctx->pc = 0x3EA6C4u;
label_3ea6c4:
    // 0x3ea6c4: 0xc0fa7d8  jal         func_3E9F60
    ctx->pc = 0x3EA6C4u;
    SET_GPR_U32(ctx, 31, 0x3EA6CCu);
    ctx->pc = 0x3EA6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA6C4u;
    // 0x3ea6c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F60u, 0x3EA6C4u, 0x3EA6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA6CCu;
label_3ea6cc:
    // 0x3ea6cc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3ea6ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea6d0: 0x1ac00040  blez        $s6, . + 4 + (0x40 << 2)
    ctx->pc = 0x3EA6D0u;
    {
        const bool branch_taken_0x3ea6d0 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x3EA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA6D0u;
        // 0x3ea6d4: 0x27b70200  addiu       $s7, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea6d0) {
            ctx->pc = 0x3EA7D4u;
            goto label_3ea7d4;
        }
    }
    ctx->pc = 0x3EA6D8u;
    // 0x3ea6d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ea6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea6dc: 0x0  nop
    ctx->pc = 0x3ea6dcu;
    // NOP
label_3ea6e0:
    // 0x3ea6e0: 0xc0fa7bc  jal         func_3E9EF0
    ctx->pc = 0x3EA6E0u;
    SET_GPR_U32(ctx, 31, 0x3EA6E8u);
    ctx->pc = 0x3EA6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA6E0u;
    // 0x3ea6e4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9EF0u, 0x3EA6E0u, 0x3EA6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA6E8u;
label_3ea6e8:
    // 0x3ea6e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ea6e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea6ec: 0x12200035  beqz        $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x3EA6ECu;
    {
        const bool branch_taken_0x3ea6ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA6ECu;
        // 0x3ea6f0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea6ec) {
            ctx->pc = 0x3EA7C4u;
            goto label_3ea7c4;
        }
    }
    ctx->pc = 0x3EA6F4u;
    // 0x3ea6f4: 0x86220006  lh          $v0, 0x6($s1)
    ctx->pc = 0x3ea6f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x3ea6f8: 0x54430033  bnel        $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x3EA6F8u;
    {
        const bool branch_taken_0x3ea6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3ea6f8) {
            ctx->pc = 0x3EA6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EA6F8u;
            // 0x3ea6fc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EA7C8u;
            goto label_3ea7c8;
        }
    }
    ctx->pc = 0x3EA700u;
    // 0x3ea700: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3EA700u;
    SET_GPR_U32(ctx, 31, 0x3EA708u);
    ctx->pc = 0x3EA704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA700u;
    // 0x3ea704: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EA700u, 0x3EA708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA708u;
label_3ea708:
    // 0x3ea708: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3ea708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ea70c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ea70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea710: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3EA710u;
    SET_GPR_U32(ctx, 31, 0x3EA718u);
    ctx->pc = 0x3EA714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA710u;
    // 0x3ea714: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3EA710u, 0x3EA718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA718u;
label_3ea718:
    // 0x3ea718: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EA718u;
    {
        const bool branch_taken_0x3ea718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ea718) {
            ctx->pc = 0x3EA71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EA718u;
            // 0x3ea71c: 0x290a023  subu        $s4, $s4, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EA730u;
            goto label_3ea730;
        }
    }
    ctx->pc = 0x3EA720u;
    // 0x3ea720: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3EA720u;
    SET_GPR_U32(ctx, 31, 0x3EA728u);
    ctx->pc = 0x3EA724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA720u;
    // 0x3ea724: 0x27a40200  addiu       $a0, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EA720u, 0x3EA728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA728u;
label_3ea728:
    // 0x3ea728: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3ea728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3ea72c: 0x290a023  subu        $s4, $s4, $s0
    ctx->pc = 0x3ea72cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_3ea730:
    // 0x3ea730: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x3ea730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3ea734: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3EA734u;
    {
        const bool branch_taken_0x3ea734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA734u;
        // 0x3ea738: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea734) {
            ctx->pc = 0x3EA764u;
            goto label_3ea764;
        }
    }
    ctx->pc = 0x3EA73Cu;
    // 0x3ea73c: 0xa240ffff  sb          $zero, -0x1($s2)
    ctx->pc = 0x3ea73cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ea740: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ea740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea744: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x3ea744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea748: 0x8fa60270  lw          $a2, 0x270($sp)
    ctx->pc = 0x3ea748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3ea74c: 0xc0faa94  jal         func_3EAA50
    ctx->pc = 0x3EA74Cu;
    SET_GPR_U32(ctx, 31, 0x3EA754u);
    ctx->pc = 0x3EA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA74Cu;
    // 0x3ea750: 0x8fa80278  lw          $t0, 0x278($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAA50u, 0x3EA74Cu, 0x3EA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA754u;
label_3ea754:
    // 0x3ea754: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x3ea754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x3ea758: 0xafa2027c  sw          $v0, 0x27C($sp)
    ctx->pc = 0x3ea758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 636), GPR_U32(ctx, 2));
    // 0x3ea75c: 0x70a023  subu        $s4, $v1, $s0
    ctx->pc = 0x3ea75cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x3ea760: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x3ea760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ea764:
    // 0x3ea764: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3ea764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ea768: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3EA768u;
    SET_GPR_U32(ctx, 31, 0x3EA770u);
    ctx->pc = 0x3EA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA768u;
    // 0x3ea76c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3EA768u, 0x3EA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA770u;
label_3ea770:
    // 0x3ea770: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3EA770u;
    SET_GPR_U32(ctx, 31, 0x3EA778u);
    ctx->pc = 0x3EA774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA770u;
    // 0x3ea774: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EA770u, 0x3EA778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA778u;
label_3ea778:
    // 0x3ea778: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3ea778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ea77c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x3ea77cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3ea780: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3EA780u;
    SET_GPR_U32(ctx, 31, 0x3EA788u);
    ctx->pc = 0x3EA784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA780u;
    // 0x3ea784: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3EA780u, 0x3EA788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA788u;
label_3ea788:
    // 0x3ea788: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EA788u;
    {
        const bool branch_taken_0x3ea788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA788u;
        // 0x3ea78c: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea788) {
            ctx->pc = 0x3EA7ACu;
            goto label_3ea7ac;
        }
    }
    ctx->pc = 0x3EA790u;
    // 0x3ea790: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ea790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea794: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3EA794u;
    SET_GPR_U32(ctx, 31, 0x3EA79Cu);
    ctx->pc = 0x3EA798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA794u;
    // 0x3ea798: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3EA794u, 0x3EA79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA79Cu;
label_3ea79c:
    // 0x3ea79c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3EA79Cu;
    SET_GPR_U32(ctx, 31, 0x3EA7A4u);
    ctx->pc = 0x3EA7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA79Cu;
    // 0x3ea7a0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EA79Cu, 0x3EA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA7A4u;
label_3ea7a4:
    // 0x3ea7a4: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x3ea7a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3ea7a8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x3ea7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3ea7ac:
    // 0x3ea7ac: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x3ea7acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x3ea7b0: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x3ea7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3ea7b4: 0x8fa30274  lw          $v1, 0x274($sp)
    ctx->pc = 0x3ea7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 628)));
    // 0x3ea7b8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3EA7B8u;
    {
        const bool branch_taken_0x3ea7b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA7B8u;
        // 0x3ea7bc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea7b8) {
            ctx->pc = 0x3EA7C4u;
            goto label_3ea7c4;
        }
    }
    ctx->pc = 0x3EA7C0u;
    // 0x3ea7c0: 0xa6200006  sh          $zero, 0x6($s1)
    ctx->pc = 0x3ea7c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 0));
label_3ea7c4:
    // 0x3ea7c4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3ea7c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_3ea7c8:
    // 0x3ea7c8: 0x2b6102a  slt         $v0, $s5, $s6
    ctx->pc = 0x3ea7c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x3ea7cc: 0x5440ffc4  bnel        $v0, $zero, . + 4 + (-0x3C << 2)
    ctx->pc = 0x3EA7CCu;
    {
        const bool branch_taken_0x3ea7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ea7cc) {
            ctx->pc = 0x3EA7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EA7CCu;
            // 0x3ea7d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EA6E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ea6e0;
        }
    }
    ctx->pc = 0x3EA7D4u;
label_3ea7d4:
    // 0x3ea7d4: 0x3b2102b  sltu        $v0, $sp, $s2
    ctx->pc = 0x3ea7d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 29) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3ea7d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EA7D8u;
    {
        const bool branch_taken_0x3ea7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA7D8u;
        // 0x3ea7dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea7d8) {
            ctx->pc = 0x3EA7FCu;
            goto label_3ea7fc;
        }
    }
    ctx->pc = 0x3EA7E0u;
    // 0x3ea7e0: 0xa240ffff  sb          $zero, -0x1($s2)
    ctx->pc = 0x3ea7e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ea7e4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x3ea7e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea7e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ea7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea7ec: 0x8fa60270  lw          $a2, 0x270($sp)
    ctx->pc = 0x3ea7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3ea7f0: 0xc0faa94  jal         func_3EAA50
    ctx->pc = 0x3EA7F0u;
    SET_GPR_U32(ctx, 31, 0x3EA7F8u);
    ctx->pc = 0x3EA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA7F0u;
    // 0x3ea7f4: 0x8fa80278  lw          $t0, 0x278($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAA50u, 0x3EA7F0u, 0x3EA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA7F8u;
label_3ea7f8:
    // 0x3ea7f8: 0xafa2027c  sw          $v0, 0x27C($sp)
    ctx->pc = 0x3ea7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 636), GPR_U32(ctx, 2));
label_3ea7fc:
    // 0x3ea7fc: 0x8fa2027c  lw          $v0, 0x27C($sp)
    ctx->pc = 0x3ea7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 636)));
label_3ea800:
    // 0x3ea800: 0x7bb00310  lq          $s0, 0x310($sp)
    ctx->pc = 0x3ea800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x3ea804: 0x7bb10300  lq          $s1, 0x300($sp)
    ctx->pc = 0x3ea804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x3ea808: 0x7bb202f0  lq          $s2, 0x2F0($sp)
    ctx->pc = 0x3ea808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x3ea80c: 0x7bb302e0  lq          $s3, 0x2E0($sp)
    ctx->pc = 0x3ea80cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x3ea810: 0x7bb402d0  lq          $s4, 0x2D0($sp)
    ctx->pc = 0x3ea810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x3ea814: 0x7bb502c0  lq          $s5, 0x2C0($sp)
    ctx->pc = 0x3ea814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x3ea818: 0x7bb602b0  lq          $s6, 0x2B0($sp)
    ctx->pc = 0x3ea818u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x3ea81c: 0x7bb702a0  lq          $s7, 0x2A0($sp)
    ctx->pc = 0x3ea81cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x3ea820: 0x7bbe0290  lq          $fp, 0x290($sp)
    ctx->pc = 0x3ea820u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x3ea824: 0xdfbf0280  ld          $ra, 0x280($sp)
    ctx->pc = 0x3ea824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x3ea828: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA828u;
        // 0x3ea82c: 0x27bd0320  addiu       $sp, $sp, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA830u;
}
