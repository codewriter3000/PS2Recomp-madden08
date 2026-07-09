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

// Function: sub_0027C5C8
// Address: 0x27c5c8 - 0x27c720
void sub_0027C5C8_0x27c5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C5C8_0x27c5c8");
#endif

    switch (ctx->pc) {
        case 0x27c60cu: goto label_27c60c;
        default: break;
    }

    ctx->pc = 0x27c5c8u;

    // 0x27c5c8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27c5cc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27c5ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27c5d0: 0x8c43136c  lw          $v1, 0x136C($v0)
    ctx->pc = 0x27c5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x94136Cu));
    // 0x27c5d4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x27c5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27c5d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x27c5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27c5dc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27c5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27c5e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27c5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27c5e4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x27c5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27c5e8: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x27c5e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c5ec: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x27c5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27c5f0: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x27c5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27c5f4: 0x24450ed0  addiu       $a1, $v0, 0xED0
    ctx->pc = 0x27c5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3792));
    // 0x27c5f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x27c5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x27c5fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27c5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c600: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27c600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27C604u;
    SET_GPR_U32(ctx, 31, 0x27C60Cu);
    ctx->pc = 0x27C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C604u;
    // 0x27c608: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27C604u, 0x27C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C60Cu;
label_27c60c:
    // 0x27c60c: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x27C60Cu;
    {
        const bool branch_taken_0x27c60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C60Cu;
        // 0x27c610: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c60c) {
            ctx->pc = 0x27C70Cu;
            goto label_27c70c;
        }
    }
    ctx->pc = 0x27C614u;
    // 0x27c614: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x27c614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c618: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x27c618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x27c61c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x27c61cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x27c620: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x27C620u;
    {
        const bool branch_taken_0x27c620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c620) {
            ctx->pc = 0x27C624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C620u;
            // 0x27c624: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C708u;
            goto label_27c708;
        }
    }
    ctx->pc = 0x27C628u;
    // 0x27c628: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x27c628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x27c62c: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x27C62Cu;
    {
        const bool branch_taken_0x27c62c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C62Cu;
        // 0x27c630: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c62c) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C634u;
    // 0x27c634: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x27C634u;
    {
        const bool branch_taken_0x27c634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C634u;
        // 0x27c638: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c634) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C63Cu;
    // 0x27c63c: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x27C63Cu;
    {
        const bool branch_taken_0x27c63c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C63Cu;
        // 0x27c640: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c63c) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C644u;
    // 0x27c644: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x27C644u;
    {
        const bool branch_taken_0x27c644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C644u;
        // 0x27c648: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c644) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C64Cu;
    // 0x27c64c: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x27C64Cu;
    {
        const bool branch_taken_0x27c64c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C64Cu;
        // 0x27c650: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c64c) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C654u;
    // 0x27c654: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x27C654u;
    {
        const bool branch_taken_0x27c654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C654u;
        // 0x27c658: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c654) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C65Cu;
    // 0x27c65c: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x27C65Cu;
    {
        const bool branch_taken_0x27c65c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C65Cu;
        // 0x27c660: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c65c) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C664u;
    // 0x27c664: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x27C664u;
    {
        const bool branch_taken_0x27c664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C664u;
        // 0x27c668: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c664) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C66Cu;
    // 0x27c66c: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x27C66Cu;
    {
        const bool branch_taken_0x27c66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C66Cu;
        // 0x27c670: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c66c) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C674u;
    // 0x27c674: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x27C674u;
    {
        const bool branch_taken_0x27c674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C674u;
        // 0x27c678: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c674) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C67Cu;
    // 0x27c67c: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x27C67Cu;
    {
        const bool branch_taken_0x27c67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C67Cu;
        // 0x27c680: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c67c) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C684u;
    // 0x27c684: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x27C684u;
    {
        const bool branch_taken_0x27c684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C684u;
        // 0x27c688: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c684) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C68Cu;
    // 0x27c68c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x27C68Cu;
    {
        const bool branch_taken_0x27c68c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C68Cu;
        // 0x27c690: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c68c) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C694u;
    // 0x27c694: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x27C694u;
    {
        const bool branch_taken_0x27c694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C694u;
        // 0x27c698: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c694) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C69Cu;
    // 0x27c69c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x27C69Cu;
    {
        const bool branch_taken_0x27c69c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C69Cu;
        // 0x27c6a0: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c69c) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6A4u;
    // 0x27c6a4: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x27C6A4u;
    {
        const bool branch_taken_0x27c6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6A4u;
        // 0x27c6a8: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6a4) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6ACu;
    // 0x27c6ac: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x27C6ACu;
    {
        const bool branch_taken_0x27c6ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6ACu;
        // 0x27c6b0: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6ac) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6B4u;
    // 0x27c6b4: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x27C6B4u;
    {
        const bool branch_taken_0x27c6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6B4u;
        // 0x27c6b8: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6b4) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6BCu;
    // 0x27c6bc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27C6BCu;
    {
        const bool branch_taken_0x27c6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6BCu;
        // 0x27c6c0: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6bc) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6C4u;
    // 0x27c6c4: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27C6C4u;
    {
        const bool branch_taken_0x27c6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6C4u;
        // 0x27c6c8: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6c4) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6CCu;
    // 0x27c6cc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x27C6CCu;
    {
        const bool branch_taken_0x27c6cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6CCu;
        // 0x27c6d0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6cc) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6D4u;
    // 0x27c6d4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27C6D4u;
    {
        const bool branch_taken_0x27c6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6D4u;
        // 0x27c6d8: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6d4) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6DCu;
    // 0x27c6dc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x27C6DCu;
    {
        const bool branch_taken_0x27c6dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6DCu;
        // 0x27c6e0: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6dc) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6E4u;
    // 0x27c6e4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27C6E4u;
    {
        const bool branch_taken_0x27c6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6E4u;
        // 0x27c6e8: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6e4) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6ECu;
    // 0x27c6ec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C6ECu;
    {
        const bool branch_taken_0x27c6ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6ECu;
        // 0x27c6f0: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6ec) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6F4u;
    // 0x27c6f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C6F4u;
    {
        const bool branch_taken_0x27c6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6F4u;
        // 0x27c6f8: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6f4) {
            ctx->pc = 0x27C704u;
            goto label_27c704;
        }
    }
    ctx->pc = 0x27C6FCu;
    // 0x27c6fc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C6FCu;
    {
        const bool branch_taken_0x27c6fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x27C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C6FCu;
        // 0x27c700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c6fc) {
            ctx->pc = 0x27C70Cu;
            goto label_27c70c;
        }
    }
    ctx->pc = 0x27C704u;
label_27c704:
    // 0x27c704: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x27c704u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_27c708:
    // 0x27c708: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x27c708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_27c70c:
    // 0x27c70c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27c70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27c710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27c714: 0x3e00008  jr          $ra
    ctx->pc = 0x27C714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C714u;
        // 0x27c718: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C71Cu;
    // 0x27c71c: 0x0  nop
    ctx->pc = 0x27c71cu;
    // NOP
}
