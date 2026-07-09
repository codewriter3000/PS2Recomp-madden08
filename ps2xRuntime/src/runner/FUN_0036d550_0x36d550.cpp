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

// Function: FUN_0036d550
// Address: 0x36d550 - 0x36d6b4
void FUN_0036d550_0x36d550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036d550_0x36d550");
#endif

    switch (ctx->pc) {
        case 0x36d550u: goto label_36d550;
        case 0x36d554u: goto label_36d554;
        case 0x36d558u: goto label_36d558;
        case 0x36d55cu: goto label_36d55c;
        case 0x36d560u: goto label_36d560;
        case 0x36d564u: goto label_36d564;
        case 0x36d568u: goto label_36d568;
        case 0x36d56cu: goto label_36d56c;
        case 0x36d570u: goto label_36d570;
        case 0x36d574u: goto label_36d574;
        case 0x36d578u: goto label_36d578;
        case 0x36d57cu: goto label_36d57c;
        case 0x36d580u: goto label_36d580;
        case 0x36d584u: goto label_36d584;
        case 0x36d588u: goto label_36d588;
        case 0x36d58cu: goto label_36d58c;
        case 0x36d590u: goto label_36d590;
        case 0x36d594u: goto label_36d594;
        case 0x36d598u: goto label_36d598;
        case 0x36d59cu: goto label_36d59c;
        case 0x36d5a0u: goto label_36d5a0;
        case 0x36d5a4u: goto label_36d5a4;
        case 0x36d5a8u: goto label_36d5a8;
        case 0x36d5acu: goto label_36d5ac;
        case 0x36d5b0u: goto label_36d5b0;
        case 0x36d5b4u: goto label_36d5b4;
        case 0x36d5b8u: goto label_36d5b8;
        case 0x36d5bcu: goto label_36d5bc;
        case 0x36d5c0u: goto label_36d5c0;
        case 0x36d5c4u: goto label_36d5c4;
        case 0x36d5c8u: goto label_36d5c8;
        case 0x36d5ccu: goto label_36d5cc;
        case 0x36d5d0u: goto label_36d5d0;
        case 0x36d5d4u: goto label_36d5d4;
        case 0x36d5d8u: goto label_36d5d8;
        case 0x36d5dcu: goto label_36d5dc;
        case 0x36d5e0u: goto label_36d5e0;
        case 0x36d5e4u: goto label_36d5e4;
        case 0x36d5e8u: goto label_36d5e8;
        case 0x36d5ecu: goto label_36d5ec;
        case 0x36d5f0u: goto label_36d5f0;
        case 0x36d5f4u: goto label_36d5f4;
        case 0x36d5f8u: goto label_36d5f8;
        case 0x36d5fcu: goto label_36d5fc;
        case 0x36d600u: goto label_36d600;
        case 0x36d604u: goto label_36d604;
        case 0x36d608u: goto label_36d608;
        case 0x36d60cu: goto label_36d60c;
        case 0x36d610u: goto label_36d610;
        case 0x36d614u: goto label_36d614;
        case 0x36d618u: goto label_36d618;
        case 0x36d61cu: goto label_36d61c;
        case 0x36d620u: goto label_36d620;
        case 0x36d624u: goto label_36d624;
        case 0x36d628u: goto label_36d628;
        case 0x36d62cu: goto label_36d62c;
        case 0x36d630u: goto label_36d630;
        case 0x36d634u: goto label_36d634;
        case 0x36d638u: goto label_36d638;
        case 0x36d63cu: goto label_36d63c;
        case 0x36d640u: goto label_36d640;
        case 0x36d644u: goto label_36d644;
        case 0x36d648u: goto label_36d648;
        case 0x36d64cu: goto label_36d64c;
        case 0x36d650u: goto label_36d650;
        case 0x36d654u: goto label_36d654;
        case 0x36d658u: goto label_36d658;
        case 0x36d65cu: goto label_36d65c;
        case 0x36d660u: goto label_36d660;
        case 0x36d664u: goto label_36d664;
        case 0x36d668u: goto label_36d668;
        case 0x36d66cu: goto label_36d66c;
        case 0x36d670u: goto label_36d670;
        case 0x36d674u: goto label_36d674;
        case 0x36d678u: goto label_36d678;
        case 0x36d67cu: goto label_36d67c;
        case 0x36d680u: goto label_36d680;
        case 0x36d684u: goto label_36d684;
        case 0x36d688u: goto label_36d688;
        case 0x36d68cu: goto label_36d68c;
        case 0x36d690u: goto label_36d690;
        case 0x36d694u: goto label_36d694;
        case 0x36d698u: goto label_36d698;
        case 0x36d69cu: goto label_36d69c;
        case 0x36d6a0u: goto label_36d6a0;
        case 0x36d6a4u: goto label_36d6a4;
        case 0x36d6a8u: goto label_36d6a8;
        case 0x36d6acu: goto label_36d6ac;
        case 0x36d6b0u: goto label_36d6b0;
        default: break;
    }

    ctx->pc = 0x36d550u;

label_36d550:
    // 0x36d550: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x36d550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_36d554:
    // 0x36d554: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x36d554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_36d558:
    // 0x36d558: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x36d558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_36d55c:
    // 0x36d55c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36d55cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36d560:
    // 0x36d560: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x36d560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_36d564:
    // 0x36d564: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x36d564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_36d568:
    // 0x36d568: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x36d568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_36d56c:
    // 0x36d56c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x36d56cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_36d570:
    // 0x36d570: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x36d570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_36d574:
    // 0x36d574: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x36d574u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d578:
    // 0x36d578: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x36d578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_36d57c:
    // 0x36d57c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x36d57cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36d580:
    // 0x36d580: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_36d584:
    if (ctx->pc == 0x36D584u) {
        ctx->pc = 0x36D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D580u;
        // 0x36d584: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D588u;
        goto label_36d588;
    }
    ctx->pc = 0x36D580u;
    {
        const bool branch_taken_0x36d580 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x36D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D580u;
        // 0x36d584: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d580) {
            ctx->pc = 0x36D590u;
            goto label_36d590;
        }
    }
    ctx->pc = 0x36D588u;
label_36d588:
    // 0x36d588: 0x5240003b  beql        $s2, $zero, . + 4 + (0x3B << 2)
label_36d58c:
    if (ctx->pc == 0x36D58Cu) {
        ctx->pc = 0x36D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D588u;
        // 0x36d58c: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D590u;
        goto label_36d590;
    }
    ctx->pc = 0x36D588u;
    {
        const bool branch_taken_0x36d588 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d588) {
            ctx->pc = 0x36D58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D588u;
            // 0x36d58c: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D678u;
            goto label_36d678;
        }
    }
    ctx->pc = 0x36D590u;
label_36d590:
    // 0x36d590: 0x8e86000c  lw          $a2, 0xC($s4)
    ctx->pc = 0x36d590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_36d594:
    // 0x36d594: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x36d594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36d598:
    // 0x36d598: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36d598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36d59c:
    // 0x36d59c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36d59cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36d5a0:
    // 0x36d5a0: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36d5a4:
    // 0x36d5a4: 0x40f809  jalr        $v0
label_36d5a8:
    if (ctx->pc == 0x36D5A8u) {
        ctx->pc = 0x36D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5A4u;
        // 0x36d5a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5ACu;
        goto label_36d5ac;
    }
    ctx->pc = 0x36D5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D5ACu);
        ctx->pc = 0x36D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5A4u;
        // 0x36d5a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D5A4u, 0x36D5ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D5ACu;
label_36d5ac:
    // 0x36d5ac: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_36d5b0:
    if (ctx->pc == 0x36D5B0u) {
        ctx->pc = 0x36D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5ACu;
        // 0x36d5b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5B4u;
        goto label_36d5b4;
    }
    ctx->pc = 0x36D5ACu;
    {
        const bool branch_taken_0x36d5ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5ACu;
        // 0x36d5b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d5ac) {
            ctx->pc = 0x36D610u;
            goto label_36d610;
        }
    }
    ctx->pc = 0x36D5B4u;
label_36d5b4:
    // 0x36d5b4: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
label_36d5b8:
    if (ctx->pc == 0x36D5B8u) {
        ctx->pc = 0x36D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5B4u;
        // 0x36d5b8: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5BCu;
        goto label_36d5bc;
    }
    ctx->pc = 0x36D5B4u;
    {
        const bool branch_taken_0x36d5b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x36D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5B4u;
        // 0x36d5b8: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d5b4) {
            ctx->pc = 0x36D5E0u;
            goto label_36d5e0;
        }
    }
    ctx->pc = 0x36D5BCu;
label_36d5bc:
    // 0x36d5bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d5c0:
    // 0x36d5c0: 0x24e70608  addiu       $a3, $a3, 0x608
    ctx->pc = 0x36d5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1544));
label_36d5c4:
    // 0x36d5c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36d5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d5c8:
    // 0x36d5c8: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36d5c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36d5cc:
    // 0x36d5cc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x36d5ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36d5d0:
    // 0x36d5d0: 0xc0f7b0c  jal         func_3DEC30
label_36d5d4:
    if (ctx->pc == 0x36D5D4u) {
        ctx->pc = 0x36D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5D0u;
        // 0x36d5d4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5D8u;
        goto label_36d5d8;
    }
    ctx->pc = 0x36D5D0u;
    SET_GPR_U32(ctx, 31, 0x36D5D8u);
    ctx->pc = 0x36D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D5D0u;
    // 0x36d5d4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D5D0u, 0x36D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D5D8u;
label_36d5d8:
    // 0x36d5d8: 0x10000009  b           . + 4 + (0x9 << 2)
label_36d5dc:
    if (ctx->pc == 0x36D5DCu) {
        ctx->pc = 0x36D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5D8u;
        // 0x36d5dc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5E0u;
        goto label_36d5e0;
    }
    ctx->pc = 0x36D5D8u;
    {
        const bool branch_taken_0x36d5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5D8u;
        // 0x36d5dc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d5d8) {
            ctx->pc = 0x36D600u;
            goto label_36d600;
        }
    }
    ctx->pc = 0x36D5E0u;
label_36d5e0:
    // 0x36d5e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d5e4:
    // 0x36d5e4: 0x24e70608  addiu       $a3, $a3, 0x608
    ctx->pc = 0x36d5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1544));
label_36d5e8:
    // 0x36d5e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36d5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d5ec:
    // 0x36d5ec: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36d5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36d5f0:
    // 0x36d5f0: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x36d5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36d5f4:
    // 0x36d5f4: 0xc0f7b0c  jal         func_3DEC30
label_36d5f8:
    if (ctx->pc == 0x36D5F8u) {
        ctx->pc = 0x36D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5F4u;
        // 0x36d5f8: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5FCu;
        goto label_36d5fc;
    }
    ctx->pc = 0x36D5F4u;
    SET_GPR_U32(ctx, 31, 0x36D5FCu);
    ctx->pc = 0x36D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D5F4u;
    // 0x36d5f8: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D5F4u, 0x36D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D5FCu;
label_36d5fc:
    // 0x36d5fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36d5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36d600:
    // 0x36d600: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x36d600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d604:
    // 0x36d604: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x36d604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_36d608:
    // 0x36d608: 0xc20f070  jal         func_83C1C0
label_36d60c:
    if (ctx->pc == 0x36D60Cu) {
        ctx->pc = 0x36D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D608u;
        // 0x36d60c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D610u;
        goto label_36d610;
    }
    ctx->pc = 0x36D608u;
    SET_GPR_U32(ctx, 31, 0x36D610u);
    ctx->pc = 0x36D60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D608u;
    // 0x36d60c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x36D608u, 0x36D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D610u;
label_36d610:
    // 0x36d610: 0x52400019  beql        $s2, $zero, . + 4 + (0x19 << 2)
label_36d614:
    if (ctx->pc == 0x36D614u) {
        ctx->pc = 0x36D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D610u;
        // 0x36d614: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D618u;
        goto label_36d618;
    }
    ctx->pc = 0x36D610u;
    {
        const bool branch_taken_0x36d610 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d610) {
            ctx->pc = 0x36D614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D610u;
            // 0x36d614: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D678u;
            goto label_36d678;
        }
    }
    ctx->pc = 0x36D618u;
label_36d618:
    // 0x36d618: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
label_36d61c:
    if (ctx->pc == 0x36D61Cu) {
        ctx->pc = 0x36D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D618u;
        // 0x36d61c: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D620u;
        goto label_36d620;
    }
    ctx->pc = 0x36D618u;
    {
        const bool branch_taken_0x36d618 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x36D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D618u;
        // 0x36d61c: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d618) {
            ctx->pc = 0x36D644u;
            goto label_36d644;
        }
    }
    ctx->pc = 0x36D620u;
label_36d620:
    // 0x36d620: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d624:
    // 0x36d624: 0x24e70608  addiu       $a3, $a3, 0x608
    ctx->pc = 0x36d624u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1544));
label_36d628:
    // 0x36d628: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36d628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d62c:
    // 0x36d62c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36d62cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36d630:
    // 0x36d630: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x36d630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36d634:
    // 0x36d634: 0xc0f7b0c  jal         func_3DEC30
label_36d638:
    if (ctx->pc == 0x36D638u) {
        ctx->pc = 0x36D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D634u;
        // 0x36d638: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D63Cu;
        goto label_36d63c;
    }
    ctx->pc = 0x36D634u;
    SET_GPR_U32(ctx, 31, 0x36D63Cu);
    ctx->pc = 0x36D638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D634u;
    // 0x36d638: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D634u, 0x36D63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D63Cu;
label_36d63c:
    // 0x36d63c: 0x10000009  b           . + 4 + (0x9 << 2)
label_36d640:
    if (ctx->pc == 0x36D640u) {
        ctx->pc = 0x36D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D63Cu;
        // 0x36d640: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D644u;
        goto label_36d644;
    }
    ctx->pc = 0x36D63Cu;
    {
        const bool branch_taken_0x36d63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D63Cu;
        // 0x36d640: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d63c) {
            ctx->pc = 0x36D664u;
            goto label_36d664;
        }
    }
    ctx->pc = 0x36D644u;
label_36d644:
    // 0x36d644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d648:
    // 0x36d648: 0x24e70608  addiu       $a3, $a3, 0x608
    ctx->pc = 0x36d648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1544));
label_36d64c:
    // 0x36d64c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36d64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d650:
    // 0x36d650: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36d650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36d654:
    // 0x36d654: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x36d654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36d658:
    // 0x36d658: 0xc0f7b0c  jal         func_3DEC30
label_36d65c:
    if (ctx->pc == 0x36D65Cu) {
        ctx->pc = 0x36D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D658u;
        // 0x36d65c: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D660u;
        goto label_36d660;
    }
    ctx->pc = 0x36D658u;
    SET_GPR_U32(ctx, 31, 0x36D660u);
    ctx->pc = 0x36D65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D658u;
    // 0x36d65c: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D658u, 0x36D660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D660u;
label_36d660:
    // 0x36d660: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36d660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36d664:
    // 0x36d664: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36d664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36d668:
    // 0x36d668: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x36d668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_36d66c:
    // 0x36d66c: 0xc20f070  jal         func_83C1C0
label_36d670:
    if (ctx->pc == 0x36D670u) {
        ctx->pc = 0x36D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D66Cu;
        // 0x36d670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D674u;
        goto label_36d674;
    }
    ctx->pc = 0x36D66Cu;
    SET_GPR_U32(ctx, 31, 0x36D674u);
    ctx->pc = 0x36D670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D66Cu;
    // 0x36d670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x36D66Cu, 0x36D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D674u;
label_36d674:
    // 0x36d674: 0x8e86000c  lw          $a2, 0xC($s4)
    ctx->pc = 0x36d674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_36d678:
    // 0x36d678: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x36d678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36d67c:
    // 0x36d67c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36d680:
    // 0x36d680: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36d680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36d684:
    // 0x36d684: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x36d684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36d688:
    // 0x36d688: 0x40f809  jalr        $v0
label_36d68c:
    if (ctx->pc == 0x36D68Cu) {
        ctx->pc = 0x36D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D688u;
        // 0x36d68c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D690u;
        goto label_36d690;
    }
    ctx->pc = 0x36D688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D690u);
        ctx->pc = 0x36D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D688u;
        // 0x36d68c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D688u, 0x36D690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D690u;
label_36d690:
    // 0x36d690: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x36d690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36d694:
    // 0x36d694: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x36d694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36d698:
    // 0x36d698: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x36d698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36d69c:
    // 0x36d69c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x36d69cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36d6a0:
    // 0x36d6a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x36d6a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36d6a4:
    // 0x36d6a4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x36d6a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36d6a8:
    // 0x36d6a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36d6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36d6ac:
    // 0x36d6ac: 0x3e00008  jr          $ra
label_36d6b0:
    if (ctx->pc == 0x36D6B0u) {
        ctx->pc = 0x36D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6ACu;
        // 0x36d6b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D6B4u;
        goto label_fallthrough_0x36d6ac;
    }
    ctx->pc = 0x36D6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6ACu;
        // 0x36d6b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36d6ac:
    ctx->pc = 0x36D6B4u;
}
