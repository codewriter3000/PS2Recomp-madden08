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

// Function: sub_006BC5F0
// Address: 0x6bc5f0 - 0x6bc7a0
void sub_006BC5F0_0x6bc5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BC5F0_0x6bc5f0");
#endif

    switch (ctx->pc) {
        case 0x6bc628u: goto label_6bc628;
        case 0x6bc67cu: goto label_6bc67c;
        case 0x6bc6a8u: goto label_6bc6a8;
        case 0x6bc6d8u: goto label_6bc6d8;
        case 0x6bc6e0u: goto label_6bc6e0;
        case 0x6bc6ecu: goto label_6bc6ec;
        case 0x6bc720u: goto label_6bc720;
        case 0x6bc73cu: goto label_6bc73c;
        case 0x6bc768u: goto label_6bc768;
        default: break;
    }

    ctx->pc = 0x6bc5f0u;

    // 0x6bc5f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6bc5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6bc5f4: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bc5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc5f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6bc5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6bc5fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6bc5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6bc600: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bc600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc604: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6bc604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6bc608: 0x1200004e  beqz        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x6BC608u;
    {
        const bool branch_taken_0x6bc608 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC608u;
        // 0x6bc60c: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc608) {
            ctx->pc = 0x6BC744u;
            goto label_6bc744;
        }
    }
    ctx->pc = 0x6BC610u;
    // 0x6bc610: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6bc610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6bc614: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6bc614u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6bc618: 0x5440004b  bnel        $v0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x6BC618u;
    {
        const bool branch_taken_0x6bc618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bc618) {
            ctx->pc = 0x6BC61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BC618u;
            // 0x6bc61c: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BC748u;
            goto label_6bc748;
        }
    }
    ctx->pc = 0x6BC620u;
    // 0x6bc620: 0xc1aef40  jal         func_6BBD00
    ctx->pc = 0x6BC620u;
    SET_GPR_U32(ctx, 31, 0x6BC628u);
    ctx->pc = 0x6BBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBD00u, 0x6BC620u, 0x6BC628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC628u;
label_6bc628:
    // 0x6bc628: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bc628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc62c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x6bc62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6bc630: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6bc630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6bc634: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6bc634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bc638: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6bc638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6bc63c: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x6bc63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6bc640: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x6bc640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6bc644: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x6BC644u;
    {
        const bool branch_taken_0x6bc644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6BC648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC644u;
        // 0x6bc648: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc644) {
            ctx->pc = 0x6BC684u;
            goto label_6bc684;
        }
    }
    ctx->pc = 0x6BC64Cu;
    // 0x6bc64c: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x6bc64cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x6bc650: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6bc650u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6bc654: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6bc654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6bc658: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6bc658u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6bc65c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bc65cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bc660: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6bc660u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc664: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bc664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bc668: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6bc668u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6bc66c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6bc66cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6bc670: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bc670u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bc674: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BC674u;
    SET_GPR_U32(ctx, 31, 0x6BC67Cu);
    ctx->pc = 0x6BC678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC674u;
    // 0x6bc678: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BC674u, 0x6BC67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC67Cu;
label_6bc67c:
    // 0x6bc67c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6BC67Cu;
    {
        const bool branch_taken_0x6bc67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC67Cu;
        // 0x6bc680: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc67c) {
            ctx->pc = 0x6BC6A8u;
            goto label_6bc6a8;
        }
    }
    ctx->pc = 0x6BC684u;
label_6bc684:
    // 0x6bc684: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x6bc684u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x6bc688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6bc688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc68c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6bc68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6bc690: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6bc690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6bc694: 0x24a55010  addiu       $a1, $a1, 0x5010
    ctx->pc = 0x6bc694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20496));
    // 0x6bc698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bc698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc69c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6bc69cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc6a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BC6A0u;
    SET_GPR_U32(ctx, 31, 0x6BC6A8u);
    ctx->pc = 0x6BC6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC6A0u;
    // 0x6bc6a4: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BC6A0u, 0x6BC6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC6A8u;
label_6bc6a8:
    // 0x6bc6a8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6bc6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bc6ac: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x6BC6ACu;
    {
        const bool branch_taken_0x6bc6ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC6ACu;
        // 0x6bc6b0: 0x8f86b990  lw          $a2, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc6ac) {
            ctx->pc = 0x6BC6ECu;
            goto label_6bc6ec;
        }
    }
    ctx->pc = 0x6BC6B4u;
    // 0x6bc6b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6bc6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bc6b8: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x6bc6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x6bc6bc: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6BC6BCu;
    {
        const bool branch_taken_0x6bc6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6BC6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC6BCu;
        // 0x6bc6c0: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc6bc) {
            ctx->pc = 0x6BC6F0u;
            goto label_6bc6f0;
        }
    }
    ctx->pc = 0x6BC6C4u;
    // 0x6bc6c4: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x6bc6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x6bc6c8: 0x24c721b0  addiu       $a3, $a2, 0x21B0
    ctx->pc = 0x6bc6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 8624));
    // 0x6bc6cc: 0x24c668d4  addiu       $a2, $a2, 0x68D4
    ctx->pc = 0x6bc6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26836));
    // 0x6bc6d0: 0xc1ad60c  jal         func_6B5830
    ctx->pc = 0x6BC6D0u;
    SET_GPR_U32(ctx, 31, 0x6BC6D8u);
    ctx->pc = 0x6BC6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC6D0u;
    // 0x6bc6d4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5830u, 0x6BC6D0u, 0x6BC6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC6D8u;
label_6bc6d8:
    // 0x6bc6d8: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BC6D8u;
    SET_GPR_U32(ctx, 31, 0x6BC6E0u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BC6D8u, 0x6BC6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC6E0u;
label_6bc6e0:
    // 0x6bc6e0: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6bc6e0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6bc6e4: 0xc1695a6  jal         func_5A5698
    ctx->pc = 0x6BC6E4u;
    SET_GPR_U32(ctx, 31, 0x6BC6ECu);
    ctx->pc = 0x6BC6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC6E4u;
    // 0x6bc6e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5698u, 0x6BC6E4u, 0x6BC6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC6ECu;
label_6bc6ec:
    // 0x6bc6ec: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bc6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bc6f0:
    // 0x6bc6f0: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6bc6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6bc6f4: 0x3c064c54  lui         $a2, 0x4C54
    ctx->pc = 0x6bc6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19540 << 16));
    // 0x6bc6f8: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6bc6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6bc6fc: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x6bc6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6bc700: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bc700u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bc704: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bc704u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bc708: 0x34c64553  ori         $a2, $a2, 0x4553
    ctx->pc = 0x6bc708u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    // 0x6bc70c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6bc70cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc710: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6bc710u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6bc714: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bc714u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bc718: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BC718u;
    SET_GPR_U32(ctx, 31, 0x6BC720u);
    ctx->pc = 0x6BC71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC718u;
    // 0x6bc71c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BC718u, 0x6BC720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC720u;
label_6bc720:
    // 0x6bc720: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bc720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc724: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6bc724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc728: 0x3c014030  lui         $at, 0x4030
    ctx->pc = 0x6bc728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16432 << 16));
    // 0x6bc72c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6bc72cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6bc730: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x6bc730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6bc734: 0xc1af14e  jal         func_6BC538
    ctx->pc = 0x6BC734u;
    SET_GPR_U32(ctx, 31, 0x6BC73Cu);
    ctx->pc = 0x6BC738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC734u;
    // 0x6bc738: 0x248439e8  addiu       $a0, $a0, 0x39E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC538u, 0x6BC734u, 0x6BC73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC73Cu;
label_6bc73c:
    // 0x6bc73c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6BC73Cu;
    {
        const bool branch_taken_0x6bc73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC73Cu;
        // 0x6bc740: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc73c) {
            ctx->pc = 0x6BC788u;
            goto label_6bc788;
        }
    }
    ctx->pc = 0x6BC744u;
label_6bc744:
    // 0x6bc744: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6bc744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_6bc748:
    // 0x6bc748: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6BC748u;
    {
        const bool branch_taken_0x6bc748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC748u;
        // 0x6bc74c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc748) {
            ctx->pc = 0x6BC788u;
            goto label_6bc788;
        }
    }
    ctx->pc = 0x6BC750u;
    // 0x6bc750: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bc750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bc754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc758: 0x3c01c348  lui         $at, 0xC348
    ctx->pc = 0x6bc758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49992 << 16));
    // 0x6bc75c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bc75cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bc760: 0x244339e8  addiu       $v1, $v0, 0x39E8
    ctx->pc = 0x6bc760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14824));
    // 0x6bc764: 0x0  nop
    ctx->pc = 0x6bc764u;
    // NOP
label_6bc768:
    // 0x6bc768: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x6bc768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x6bc76c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6bc76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6bc770: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x6bc770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x6bc774: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6bc774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6bc778: 0x0  nop
    ctx->pc = 0x6bc778u;
    // NOP
    // 0x6bc77c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6BC77Cu;
    {
        const bool branch_taken_0x6bc77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC77Cu;
        // 0x6bc780: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc77c) {
            ctx->pc = 0x6BC768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bc768;
        }
    }
    ctx->pc = 0x6BC784u;
    // 0x6bc784: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6bc784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6bc788:
    // 0x6bc788: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6bc788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bc78c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6bc78cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bc790: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6bc790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bc794: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC794u;
        // 0x6bc798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC79Cu;
    // 0x6bc79c: 0x0  nop
    ctx->pc = 0x6bc79cu;
    // NOP
}
