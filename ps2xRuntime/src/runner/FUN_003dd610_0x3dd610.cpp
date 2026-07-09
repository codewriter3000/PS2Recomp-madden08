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

// Function: FUN_003dd610
// Address: 0x3dd610 - 0x3dd7d0
void FUN_003dd610_0x3dd610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dd610_0x3dd610");
#endif

    switch (ctx->pc) {
        case 0x3dd64cu: goto label_3dd64c;
        case 0x3dd668u: goto label_3dd668;
        case 0x3dd690u: goto label_3dd690;
        case 0x3dd6e8u: goto label_3dd6e8;
        case 0x3dd7a0u: goto label_3dd7a0;
        case 0x3dd7b0u: goto label_3dd7b0;
        default: break;
    }

    ctx->pc = 0x3dd610u;

    // 0x3dd610: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3dd610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3dd614: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3dd614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3dd618: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3dd618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3dd61c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3dd61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd620: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3dd620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3dd624: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3dd624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd628: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3dd628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3dd62c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3dd62cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd630: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3dd630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3dd634: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3dd634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dd638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dd63c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DD63Cu;
    {
        const bool branch_taken_0x3dd63c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD63Cu;
        // 0x3dd640: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd63c) {
            ctx->pc = 0x3DD654u;
            goto label_3dd654;
        }
    }
    ctx->pc = 0x3DD644u;
    // 0x3dd644: 0xc0f713c  jal         func_3DC4F0
    ctx->pc = 0x3DD644u;
    SET_GPR_U32(ctx, 31, 0x3DD64Cu);
    ctx->pc = 0x3DD648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD644u;
    // 0x3dd648: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x3DD644u, 0x3DD64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD64Cu;
label_3dd64c:
    // 0x3dd64c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x3DD64Cu;
    {
        const bool branch_taken_0x3dd64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD64Cu;
        // 0x3dd650: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd64c) {
            ctx->pc = 0x3DD7B0u;
            goto label_3dd7b0;
        }
    }
    ctx->pc = 0x3DD654u;
label_3dd654:
    // 0x3dd654: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3dd654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd658: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3dd658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd65c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3dd65cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd660: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DD660u;
    SET_GPR_U32(ctx, 31, 0x3DD668u);
    ctx->pc = 0x3DD664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD660u;
    // 0x3dd664: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DD660u, 0x3DD668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD668u;
label_3dd668:
    // 0x3dd668: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dd668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd66c: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD66Cu;
    {
        const bool branch_taken_0x3dd66c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD66Cu;
        // 0x3dd670: 0x2511821  addu        $v1, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd66c) {
            ctx->pc = 0x3DD67Cu;
            goto label_3dd67c;
        }
    }
    ctx->pc = 0x3DD674u;
    // 0x3dd674: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x3DD674u;
    {
        const bool branch_taken_0x3dd674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD674u;
        // 0x3dd678: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd674) {
            ctx->pc = 0x3DD7B0u;
            goto label_3dd7b0;
        }
    }
    ctx->pc = 0x3DD67Cu;
label_3dd67c:
    // 0x3dd67c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x3dd67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dd680: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x3dd680u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3dd684: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3dd684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd688: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3dd688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd68c: 0x3c0b0089  lui         $t3, 0x89
    ctx->pc = 0x3dd68cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)137 << 16));
label_3dd690:
    // 0x3dd690: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3dd690u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dd694: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DD694u;
    {
        const bool branch_taken_0x3dd694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD694u;
        // 0x3dd698: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd694) {
            ctx->pc = 0x3DD6BCu;
            goto label_3dd6bc;
        }
    }
    ctx->pc = 0x3DD69Cu;
    // 0x3dd69c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD69Cu;
    {
        const bool branch_taken_0x3dd69c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3DD6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD69Cu;
        // 0x3dd6a0: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd69c) {
            ctx->pc = 0x3DD6ACu;
            goto label_3dd6ac;
        }
    }
    ctx->pc = 0x3DD6A4u;
    // 0x3dd6a4: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DD6A4u;
    {
        const bool branch_taken_0x3dd6a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3dd6a4) {
            ctx->pc = 0x3DD6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD6A4u;
            // 0x3dd6a8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd690;
        }
    }
    ctx->pc = 0x3DD6ACu;
label_3dd6ac:
    // 0x3dd6ac: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x3dd6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3dd6b0: 0x24c6fffe  addiu       $a2, $a2, -0x2
    ctx->pc = 0x3dd6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x3dd6b4: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dd6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd6b8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3dd6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3dd6bc:
    // 0x3dd6bc: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x3dd6bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3dd6c0: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x3DD6C0u;
    {
        const bool branch_taken_0x3dd6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dd6c0) {
            ctx->pc = 0x3DD6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD6C0u;
            // 0x3dd6c4: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD768u;
            goto label_3dd768;
        }
    }
    ctx->pc = 0x3DD6C8u;
    // 0x3dd6c8: 0x18c00026  blez        $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x3DD6C8u;
    {
        const bool branch_taken_0x3dd6c8 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3DD6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD6C8u;
        // 0x3dd6cc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd6c8) {
            ctx->pc = 0x3DD764u;
            goto label_3dd764;
        }
    }
    ctx->pc = 0x3DD6D0u;
    // 0x3dd6d0: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3dd6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x3dd6d4: 0x244a0680  addiu       $t2, $v0, 0x680
    ctx->pc = 0x3dd6d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 1664));
    // 0x3dd6d8: 0x24680780  addiu       $t0, $v1, 0x780
    ctx->pc = 0x3dd6d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1920));
    // 0x3dd6dc: 0x24090025  addiu       $t1, $zero, 0x25
    ctx->pc = 0x3dd6dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3dd6e0: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x3dd6e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dd6e4: 0x0  nop
    ctx->pc = 0x3dd6e4u;
    // NOP
label_3dd6e8:
    // 0x3dd6e8: 0x8a1821  addu        $v1, $a0, $t2
    ctx->pc = 0x3dd6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x3dd6ec: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3dd6ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dd6f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3dd6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3dd6f4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3DD6F4u;
    {
        const bool branch_taken_0x3dd6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD6F4u;
        // 0x3dd6f8: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd6f4) {
            ctx->pc = 0x3DD740u;
            goto label_3dd740;
        }
    }
    ctx->pc = 0x3DD6FCu;
    // 0x3dd6fc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3DD6FCu;
    {
        const bool branch_taken_0x3dd6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD6FCu;
        // 0x3dd700: 0x24c6fffd  addiu       $a2, $a2, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd6fc) {
            ctx->pc = 0x3DD74Cu;
            goto label_3dd74c;
        }
    }
    ctx->pc = 0x3DD704u;
    // 0x3dd704: 0xa0a90000  sb          $t1, 0x0($a1)
    ctx->pc = 0x3dd704u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x3dd708: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dd708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dd70c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dd70cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dd710: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x3dd710u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3dd714: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3dd714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3dd718: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3dd718u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dd71c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3dd71cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dd720: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dd720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dd724: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dd724u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dd728: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3dd728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x3dd72c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3dd72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3dd730: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3dd730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dd734: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3dd734u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dd738: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3DD738u;
    {
        const bool branch_taken_0x3dd738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD738u;
        // 0x3dd73c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd738) {
            ctx->pc = 0x3DD74Cu;
            goto label_3dd74c;
        }
    }
    ctx->pc = 0x3DD740u;
label_3dd740:
    // 0x3dd740: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x3dd740u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x3dd744: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x3dd744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3dd748: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dd748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3dd74c:
    // 0x3dd74c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dd74cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dd750: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dd750u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dd754: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DD754u;
    {
        const bool branch_taken_0x3dd754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dd754) {
            ctx->pc = 0x3DD758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD754u;
            // 0x3dd758: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD768u;
            goto label_3dd768;
        }
    }
    ctx->pc = 0x3DD75Cu;
    // 0x3dd75c: 0x5cc0ffe2  bgtzl       $a2, . + 4 + (-0x1E << 2)
    ctx->pc = 0x3DD75Cu;
    {
        const bool branch_taken_0x3dd75c = (GPR_S32(ctx, 6) > 0);
        if (branch_taken_0x3dd75c) {
            ctx->pc = 0x3DD760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD75Cu;
            // 0x3dd760: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd6e8;
        }
    }
    ctx->pc = 0x3DD764u;
label_3dd764:
    // 0x3dd764: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3dd764u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3dd768:
    // 0x3dd768: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x3dd768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3dd76c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD76Cu;
    {
        const bool branch_taken_0x3dd76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3DD770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD76Cu;
        // 0x3dd770: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd76c) {
            ctx->pc = 0x3DD77Cu;
            goto label_3dd77c;
        }
    }
    ctx->pc = 0x3DD774u;
    // 0x3dd774: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DD774u;
    {
        const bool branch_taken_0x3dd774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DD778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD774u;
        // 0x3dd778: 0x8d62df84  lw          $v0, -0x207C($t3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294958980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd774) {
            ctx->pc = 0x3DD78Cu;
            goto label_3dd78c;
        }
    }
    ctx->pc = 0x3DD77Cu;
label_3dd77c:
    // 0x3dd77c: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x3dd77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3dd780: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dd780u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd784: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dd784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dd788: 0x8d62df84  lw          $v0, -0x207C($t3)
    ctx->pc = 0x3dd788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294958980)));
label_3dd78c:
    // 0x3dd78c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x3dd78cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3dd790: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DD790u;
    {
        const bool branch_taken_0x3dd790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD790u;
        // 0x3dd794: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd790) {
            ctx->pc = 0x3DD7A8u;
            goto label_3dd7a8;
        }
    }
    ctx->pc = 0x3DD798u;
    // 0x3dd798: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DD798u;
    SET_GPR_U32(ctx, 31, 0x3DD7A0u);
    ctx->pc = 0x3DD79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD798u;
    // 0x3dd79c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DD798u, 0x3DD7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD7A0u;
label_3dd7a0:
    // 0x3dd7a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3DD7A0u;
    {
        const bool branch_taken_0x3dd7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD7A0u;
        // 0x3dd7a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd7a0) {
            ctx->pc = 0x3DD7B4u;
            goto label_3dd7b4;
        }
    }
    ctx->pc = 0x3DD7A8u;
label_3dd7a8:
    // 0x3dd7a8: 0xc0f7124  jal         func_3DC490
    ctx->pc = 0x3DD7A8u;
    SET_GPR_U32(ctx, 31, 0x3DD7B0u);
    ctx->pc = 0x3DD7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD7A8u;
    // 0x3dd7ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC490u, 0x3DD7A8u, 0x3DD7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD7B0u;
label_3dd7b0:
    // 0x3dd7b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3dd7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3dd7b4:
    // 0x3dd7b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3dd7b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dd7b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3dd7b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dd7bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3dd7bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dd7c0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3dd7c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dd7c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dd7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dd7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DD7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD7C8u;
        // 0x3dd7cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD7D0u;
}
