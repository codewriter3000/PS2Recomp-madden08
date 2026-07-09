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

// Function: FUN_0060c5f0
// Address: 0x60c5f0 - 0x60cac0
void FUN_0060c5f0_0x60c5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060c5f0_0x60c5f0");
#endif

    switch (ctx->pc) {
        case 0x60c654u: goto label_60c654;
        case 0x60c664u: goto label_60c664;
        case 0x60c750u: goto label_60c750;
        case 0x60c770u: goto label_60c770;
        case 0x60c780u: goto label_60c780;
        case 0x60c7c8u: goto label_60c7c8;
        case 0x60c7dcu: goto label_60c7dc;
        case 0x60c840u: goto label_60c840;
        case 0x60c860u: goto label_60c860;
        case 0x60c880u: goto label_60c880;
        case 0x60c8a4u: goto label_60c8a4;
        case 0x60c8b4u: goto label_60c8b4;
        case 0x60c8f8u: goto label_60c8f8;
        case 0x60c904u: goto label_60c904;
        case 0x60c914u: goto label_60c914;
        case 0x60c928u: goto label_60c928;
        case 0x60c948u: goto label_60c948;
        case 0x60c958u: goto label_60c958;
        case 0x60c968u: goto label_60c968;
        case 0x60c97cu: goto label_60c97c;
        case 0x60c990u: goto label_60c990;
        case 0x60c998u: goto label_60c998;
        case 0x60c9a4u: goto label_60c9a4;
        case 0x60c9b0u: goto label_60c9b0;
        case 0x60ca54u: goto label_60ca54;
        default: break;
    }

    ctx->pc = 0x60c5f0u;

    // 0x60c5f0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x60c5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x60c5f4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x60c5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x60c5f8: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x60c5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x60c5fc: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x60c5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x60c600: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x60c600u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c604: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x60c604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x60c608: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x60c608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x60c60c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x60c60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x60c610: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x60c610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x60c614: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x60c614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x60c618: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x60c618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x60c61c: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x60c61cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x60c620: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x60c620u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x60c624: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x60c624u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x60c628: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60C628u;
    {
        const bool branch_taken_0x60c628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C628u;
        // 0x60c62c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c628) {
            ctx->pc = 0x60C644u;
            goto label_60c644;
        }
    }
    ctx->pc = 0x60C630u;
    // 0x60c630: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x60c630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x60c634: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x60c634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x60c638: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x60c638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x60c63c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x60C63Cu;
    {
        const bool branch_taken_0x60c63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C63Cu;
        // 0x60c640: 0x3c100040  lui         $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c63c) {
            ctx->pc = 0x60C648u;
            goto label_60c648;
        }
    }
    ctx->pc = 0x60C644u;
label_60c644:
    // 0x60c644: 0x8e9001c8  lw          $s0, 0x1C8($s4)
    ctx->pc = 0x60c644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
label_60c648:
    // 0x60c648: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x60c648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c64c: 0xc14e186  jal         func_538618
    ctx->pc = 0x60C64Cu;
    SET_GPR_U32(ctx, 31, 0x60C654u);
    ctx->pc = 0x60C650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C64Cu;
    // 0x60c650: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x60C64Cu, 0x60C654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C654u;
label_60c654:
    // 0x60c654: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x60c654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60c658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c65c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60C65Cu;
    SET_GPR_U32(ctx, 31, 0x60C664u);
    ctx->pc = 0x60C660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C65Cu;
    // 0x60c660: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60C65Cu, 0x60C664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C664u;
label_60c664:
    // 0x60c664: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x60c664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x60c668: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x60c668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c66c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x60c66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60c670: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x60c670u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x60c674: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x60C674u;
    {
        const bool branch_taken_0x60c674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C674u;
        // 0x60c678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c674) {
            ctx->pc = 0x60C680u;
            goto label_60c680;
        }
    }
    ctx->pc = 0x60C67Cu;
    // 0x60c67c: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x60c67cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_60c680:
    // 0x60c680: 0x12800101  beqz        $s4, . + 4 + (0x101 << 2)
    ctx->pc = 0x60C680u;
    {
        const bool branch_taken_0x60c680 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C680u;
        // 0x60c684: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c680) {
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60C688u;
    // 0x60c688: 0xc64201b4  lwc1        $f2, 0x1B4($s2)
    ctx->pc = 0x60c688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60c68c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x60c68cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x60c690: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60c690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60c694: 0x0  nop
    ctx->pc = 0x60c694u;
    // NOP
    // 0x60c698: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x60c698u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c69c: 0x0  nop
    ctx->pc = 0x60c69cu;
    // NOP
    // 0x60c6a0: 0x450000fa  bc1f        . + 4 + (0xFA << 2)
    ctx->pc = 0x60C6A0u;
    {
        const bool branch_taken_0x60c6a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C6A0u;
        // 0x60c6a4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c6a0) {
            ctx->pc = 0x60CA8Cu;
            goto label_60ca8c;
        }
    }
    ctx->pc = 0x60C6A8u;
    // 0x60c6a8: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x60C6A8u;
    {
        const bool branch_taken_0x60c6a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c6a8) {
            ctx->pc = 0x60C6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C6A8u;
            // 0x60c6ac: 0x8e82031c  lw          $v0, 0x31C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C6D0u;
            goto label_60c6d0;
        }
    }
    ctx->pc = 0x60C6B0u;
    // 0x60c6b0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x60c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x60c6b4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x60c6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x60c6b8: 0x104000f3  beqz        $v0, . + 4 + (0xF3 << 2)
    ctx->pc = 0x60C6B8u;
    {
        const bool branch_taken_0x60c6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C6B8u;
        // 0x60c6bc: 0x2182b  sltu        $v1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c6b8) {
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60C6C0u;
    // 0x60c6c0: 0x92420215  lbu         $v0, 0x215($s2)
    ctx->pc = 0x60c6c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 533)));
    // 0x60c6c4: 0x104300f1  beq         $v0, $v1, . + 4 + (0xF1 << 2)
    ctx->pc = 0x60C6C4u;
    {
        const bool branch_taken_0x60c6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C6C4u;
        // 0x60c6c8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c6c4) {
            ctx->pc = 0x60CA8Cu;
            goto label_60ca8c;
        }
    }
    ctx->pc = 0x60C6CCu;
    // 0x60c6cc: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x60c6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
label_60c6d0:
    // 0x60c6d0: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x60c6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x60c6d4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x60c6d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60c6d8: 0x108300eb  beq         $a0, $v1, . + 4 + (0xEB << 2)
    ctx->pc = 0x60C6D8u;
    {
        const bool branch_taken_0x60c6d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x60C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C6D8u;
        // 0x60c6dc: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c6d8) {
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60C6E0u;
    // 0x60c6e0: 0x108200ea  beq         $a0, $v0, . + 4 + (0xEA << 2)
    ctx->pc = 0x60C6E0u;
    {
        const bool branch_taken_0x60c6e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x60C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C6E0u;
        // 0x60c6e4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c6e0) {
            ctx->pc = 0x60CA8Cu;
            goto label_60ca8c;
        }
    }
    ctx->pc = 0x60C6E8u;
    // 0x60c6e8: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x60c6e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60c6ec: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60c6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60c6f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60c6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60c6f4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x60c6f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x60c6f8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60c6f8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60c6fc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x60c6fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c700: 0x0  nop
    ctx->pc = 0x60c700u;
    // NOP
    // 0x60c704: 0x450000e2  bc1f        . + 4 + (0xE2 << 2)
    ctx->pc = 0x60C704u;
    {
        const bool branch_taken_0x60c704 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C704u;
        // 0x60c708: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c704) {
            ctx->pc = 0x60CA90u;
            goto label_60ca90;
        }
    }
    ctx->pc = 0x60C70Cu;
    // 0x60c70c: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x60c70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60c710: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x60c710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60c714: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x60c714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x60c718: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60c718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60c71c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60c71cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60c720: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60c720u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60c724: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x60c724u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c728: 0x0  nop
    ctx->pc = 0x60c728u;
    // NOP
    // 0x60c72c: 0x450000d6  bc1f        . + 4 + (0xD6 << 2)
    ctx->pc = 0x60C72Cu;
    {
        const bool branch_taken_0x60c72c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C72Cu;
        // 0x60c730: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c72c) {
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60C734u;
    // 0x60c734: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x60c734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x60c738: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x60c738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x60c73c: 0x144000d4  bnez        $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x60C73Cu;
    {
        const bool branch_taken_0x60c73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C73Cu;
        // 0x60c740: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c73c) {
            ctx->pc = 0x60CA90u;
            goto label_60ca90;
        }
    }
    ctx->pc = 0x60C744u;
    // 0x60c744: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x60c744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x60c748: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60C748u;
    SET_GPR_U32(ctx, 31, 0x60C750u);
    ctx->pc = 0x60C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C748u;
    // 0x60c74c: 0x8e4501d0  lw          $a1, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60C748u, 0x60C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C750u;
label_60c750:
    // 0x60c750: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x60c750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x60c754: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x60c754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x60c758: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60c758u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60c75c: 0x546000cb  bnel        $v1, $zero, . + 4 + (0xCB << 2)
    ctx->pc = 0x60C75Cu;
    {
        const bool branch_taken_0x60c75c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c75c) {
            ctx->pc = 0x60C760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C75Cu;
            // 0x60c760: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CA8Cu;
            goto label_60ca8c;
        }
    }
    ctx->pc = 0x60C764u;
    // 0x60c764: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x60c764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c768: 0xc14e186  jal         func_538618
    ctx->pc = 0x60C768u;
    SET_GPR_U32(ctx, 31, 0x60C770u);
    ctx->pc = 0x60C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C768u;
    // 0x60c76c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x60C768u, 0x60C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C770u;
label_60c770:
    // 0x60c770: 0x269001b0  addiu       $s0, $s4, 0x1B0
    ctx->pc = 0x60c770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x60c774: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x60c774u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c778: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60C778u;
    SET_GPR_U32(ctx, 31, 0x60C780u);
    ctx->pc = 0x60C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C778u;
    // 0x60c77c: 0x3c110018  lui         $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60C778u, 0x60C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C780u;
label_60c780:
    // 0x60c780: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x60c780u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c784: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60c784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60c788: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x60c788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60c78c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60c78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60c790: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60c790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60c794: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x60c794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x60c798: 0x3631e38e  ori         $s1, $s1, 0xE38E
    ctx->pc = 0x60c798u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)58254);
    // 0x60c79c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x60c79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x60c7a0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x60c7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60c7a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60c7a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c7a8: 0x0  nop
    ctx->pc = 0x60c7a8u;
    // NOP
    // 0x60c7ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x60C7ACu;
    {
        const bool branch_taken_0x60c7ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x60C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C7ACu;
        // 0x60c7b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c7ac) {
            ctx->pc = 0x60C7B8u;
            goto label_60c7b8;
        }
    }
    ctx->pc = 0x60C7B4u;
    // 0x60c7b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x60c7b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_60c7b8:
    // 0x60c7b8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x60C7B8u;
    {
        const bool branch_taken_0x60c7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C7B8u;
        // 0x60c7bc: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c7b8) {
            ctx->pc = 0x60C818u;
            goto label_60c818;
        }
    }
    ctx->pc = 0x60C7C0u;
    // 0x60c7c0: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x60C7C0u;
    SET_GPR_U32(ctx, 31, 0x60C7C8u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x60C7C0u, 0x60C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C7C8u;
label_60c7c8:
    // 0x60c7c8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x60C7C8u;
    {
        const bool branch_taken_0x60c7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C7C8u;
        // 0x60c7cc: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c7c8) {
            ctx->pc = 0x60C818u;
            goto label_60c818;
        }
    }
    ctx->pc = 0x60C7D0u;
    // 0x60c7d0: 0x8e8501d0  lw          $a1, 0x1D0($s4)
    ctx->pc = 0x60c7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x60c7d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60C7D4u;
    SET_GPR_U32(ctx, 31, 0x60C7DCu);
    ctx->pc = 0x60C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C7D4u;
    // 0x60c7d8: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60C7D4u, 0x60C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C7DCu;
label_60c7dc:
    // 0x60c7dc: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x60c7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x60c7e0: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x60c7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x60c7e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60c7e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60c7e8: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x60C7E8u;
    {
        const bool branch_taken_0x60c7e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c7e8) {
            ctx->pc = 0x60C7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C7E8u;
            // 0x60c7ec: 0x3c110063  lui         $s1, 0x63 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)99 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C810u;
            goto label_60c810;
        }
    }
    ctx->pc = 0x60C7F0u;
    // 0x60c7f0: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x60c7f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x60c7f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60C7F4u;
    {
        const bool branch_taken_0x60c7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C7F4u;
        // 0x60c7f8: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c7f4) {
            ctx->pc = 0x60C818u;
            goto label_60c818;
        }
    }
    ctx->pc = 0x60C7FCu;
    // 0x60c7fc: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x60c7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x60c800: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x60c800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x60c804: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x60C804u;
    {
        const bool branch_taken_0x60c804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C804u;
        // 0x60c808: 0x2231021  addu        $v0, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c804) {
            ctx->pc = 0x60C81Cu;
            goto label_60c81c;
        }
    }
    ctx->pc = 0x60C80Cu;
    // 0x60c80c: 0x3c110063  lui         $s1, 0x63
    ctx->pc = 0x60c80cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)99 << 16));
label_60c810:
    // 0x60c810: 0x36318e39  ori         $s1, $s1, 0x8E39
    ctx->pc = 0x60c810u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)36409);
    // 0x60c814: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x60c814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_60c818:
    // 0x60c818: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x60c818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_60c81c:
    // 0x60c81c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x60c81cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60c820: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x60C820u;
    {
        const bool branch_taken_0x60c820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C820u;
        // 0x60c824: 0x711023  subu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c820) {
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60C828u;
    // 0x60c828: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x60c828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x60c82c: 0x10400097  beqz        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x60C82Cu;
    {
        const bool branch_taken_0x60c82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C82Cu;
        // 0x60c830: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c82c) {
            ctx->pc = 0x60CA8Cu;
            goto label_60ca8c;
        }
    }
    ctx->pc = 0x60C834u;
    // 0x60c834: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x60c834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x60c838: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60C838u;
    SET_GPR_U32(ctx, 31, 0x60C840u);
    ctx->pc = 0x60C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C838u;
    // 0x60c83c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60C838u, 0x60C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C840u;
label_60c840:
    // 0x60c840: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x60c840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x60c844: 0x346371c6  ori         $v1, $v1, 0x71C6
    ctx->pc = 0x60c844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29126);
    // 0x60c848: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60c848u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60c84c: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x60C84Cu;
    {
        const bool branch_taken_0x60c84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c84c) {
            ctx->pc = 0x60C8F0u;
            goto label_60c8f0;
        }
    }
    ctx->pc = 0x60C854u;
    // 0x60c854: 0x8e8501d0  lw          $a1, 0x1D0($s4)
    ctx->pc = 0x60c854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x60c858: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60C858u;
    SET_GPR_U32(ctx, 31, 0x60C860u);
    ctx->pc = 0x60C85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C858u;
    // 0x60c85c: 0x3c0400c0  lui         $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60C858u, 0x60C860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C860u;
label_60c860:
    // 0x60c860: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x60c860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x60c864: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x60c864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x60c868: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60c868u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60c86c: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x60C86Cu;
    {
        const bool branch_taken_0x60c86c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x60c86c) {
            ctx->pc = 0x60C8F0u;
            goto label_60c8f0;
        }
    }
    ctx->pc = 0x60C874u;
    // 0x60c874: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x60c874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x60c878: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60C878u;
    SET_GPR_U32(ctx, 31, 0x60C880u);
    ctx->pc = 0x60C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C878u;
    // 0x60c87c: 0x8e4501d0  lw          $a1, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60C878u, 0x60C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C880u;
label_60c880:
    // 0x60c880: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x60c880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x60c884: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x60c884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x60c888: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60c888u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60c88c: 0x54600018  bnel        $v1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x60C88Cu;
    {
        const bool branch_taken_0x60c88c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c88c) {
            ctx->pc = 0x60C890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C88Cu;
            // 0x60c890: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C8F0u;
            goto label_60c8f0;
        }
    }
    ctx->pc = 0x60C894u;
    // 0x60c894: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x60c894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c898: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x60c898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c89c: 0xc184082  jal         func_610208
    ctx->pc = 0x60C89Cu;
    SET_GPR_U32(ctx, 31, 0x60C8A4u);
    ctx->pc = 0x60C8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C89Cu;
    // 0x60c8a0: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60C89Cu, 0x60C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C8A4u;
label_60c8a4:
    // 0x60c8a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x60c8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c8a8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x60c8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60c8ac: 0xc184082  jal         func_610208
    ctx->pc = 0x60C8ACu;
    SET_GPR_U32(ctx, 31, 0x60C8B4u);
    ctx->pc = 0x60C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C8ACu;
    // 0x60c8b0: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60C8ACu, 0x60C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C8B4u;
label_60c8b4:
    // 0x60c8b4: 0xc64401b0  lwc1        $f4, 0x1B0($s2)
    ctx->pc = 0x60c8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x60c8b8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x60c8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60c8bc: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x60c8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60c8c0: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x60c8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60c8c4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x60c8c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60c8c8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x60c8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x60c8cc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60c8ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60c8d0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60c8d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60c8d4: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x60c8d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x60c8d8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60c8d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60c8dc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60c8dcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60c8e0: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x60c8e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c8e4: 0x0  nop
    ctx->pc = 0x60c8e4u;
    // NOP
    // 0x60c8e8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60C8E8u;
    {
        const bool branch_taken_0x60c8e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c8e8) {
            ctx->pc = 0x60C8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C8E8u;
            // 0x60c8ec: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C8F0u;
            goto label_60c8f0;
        }
    }
    ctx->pc = 0x60C8F0u;
label_60c8f0:
    // 0x60c8f0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x60C8F0u;
    SET_GPR_U32(ctx, 31, 0x60C8F8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x60C8F0u, 0x60C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C8F8u;
label_60c8f8:
    // 0x60c8f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60c8f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c8fc: 0xc1481a0  jal         func_520680
    ctx->pc = 0x60C8FCu;
    SET_GPR_U32(ctx, 31, 0x60C904u);
    ctx->pc = 0x60C900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C8FCu;
    // 0x60c900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x60C8FCu, 0x60C904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C904u;
label_60c904:
    // 0x60c904: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x60C904u;
    {
        const bool branch_taken_0x60c904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C904u;
        // 0x60c908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c904) {
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60C90Cu;
    // 0x60c90c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x60C90Cu;
    SET_GPR_U32(ctx, 31, 0x60C914u);
    ctx->pc = 0x60C910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C90Cu;
    // 0x60c910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x60C90Cu, 0x60C914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C914u;
label_60c914:
    // 0x60c914: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x60c914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60c918: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x60C918u;
    {
        const bool branch_taken_0x60c918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C918u;
        // 0x60c91c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c918) {
            ctx->pc = 0x60C934u;
            goto label_60c934;
        }
    }
    ctx->pc = 0x60C920u;
    // 0x60c920: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x60C920u;
    SET_GPR_U32(ctx, 31, 0x60C928u);
    ctx->pc = 0x60C924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C920u;
    // 0x60c924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x60C920u, 0x60C928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C928u;
label_60c928:
    // 0x60c928: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x60c928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x60c92c: 0x14430057  bne         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x60C92Cu;
    {
        const bool branch_taken_0x60c92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C92Cu;
        // 0x60c930: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c92c) {
            ctx->pc = 0x60CA8Cu;
            goto label_60ca8c;
        }
    }
    ctx->pc = 0x60C934u;
label_60c934:
    // 0x60c934: 0x12c00054  beqz        $s6, . + 4 + (0x54 << 2)
    ctx->pc = 0x60C934u;
    {
        const bool branch_taken_0x60c934 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C934u;
        // 0x60c938: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c934) {
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60C93Cu;
    // 0x60c93c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60c93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c940: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x60C940u;
    SET_GPR_U32(ctx, 31, 0x60C948u);
    ctx->pc = 0x60C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C940u;
    // 0x60c944: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x60C940u, 0x60C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C948u;
label_60c948:
    // 0x60c948: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x60c948u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x60c94c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60c94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c950: 0xc14750a  jal         func_51D428
    ctx->pc = 0x60C950u;
    SET_GPR_U32(ctx, 31, 0x60C958u);
    ctx->pc = 0x60C954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C950u;
    // 0x60c954: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x60C950u, 0x60C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C958u;
label_60c958:
    // 0x60c958: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x60c958u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x60c95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60c95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c960: 0xc147552  jal         func_51D548
    ctx->pc = 0x60C960u;
    SET_GPR_U32(ctx, 31, 0x60C968u);
    ctx->pc = 0x60C964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C960u;
    // 0x60c964: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x60C960u, 0x60C968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C968u;
label_60c968:
    // 0x60c968: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x60c968u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x60c96c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x60c96cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c970: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x60c970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c974: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60C974u;
    SET_GPR_U32(ctx, 31, 0x60C97Cu);
    ctx->pc = 0x60C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C974u;
    // 0x60c978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60C974u, 0x60C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C97Cu;
label_60c97c:
    // 0x60c97c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x60c97cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x60c980: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x60c980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c984: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x60c984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c988: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60C988u;
    SET_GPR_U32(ctx, 31, 0x60C990u);
    ctx->pc = 0x60C98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C988u;
    // 0x60c98c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60C988u, 0x60C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C990u;
label_60c990:
    // 0x60c990: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x60C990u;
    SET_GPR_U32(ctx, 31, 0x60C998u);
    ctx->pc = 0x60C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C990u;
    // 0x60c994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x60C990u, 0x60C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C998u;
label_60c998:
    // 0x60c998: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x60c998u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x60c99c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x60C99Cu;
    SET_GPR_U32(ctx, 31, 0x60C9A4u);
    ctx->pc = 0x60C9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C99Cu;
    // 0x60c9a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x60C99Cu, 0x60C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C9A4u;
label_60c9a4:
    // 0x60c9a4: 0x4600a543  div.s       $f21, $f20, $f0
    ctx->pc = 0x60c9a4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[21] = ctx->f[20] / ctx->f[0];
    // 0x60c9a8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x60C9A8u;
    SET_GPR_U32(ctx, 31, 0x60C9B0u);
    ctx->pc = 0x60C9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C9A8u;
    // 0x60c9ac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x60C9A8u, 0x60C9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C9B0u;
label_60c9b0:
    // 0x60c9b0: 0x86820b9c  lh          $v0, 0xB9C($s4)
    ctx->pc = 0x60c9b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2972)));
    // 0x60c9b4: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x60c9b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x60c9b8: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x60c9b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x60c9bc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x60c9bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x60c9c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x60c9c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60c9c4: 0x0  nop
    ctx->pc = 0x60c9c4u;
    // NOP
    // 0x60c9c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x60c9c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x60c9cc: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x60c9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x60c9d0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60c9d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60c9d4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x60c9d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x60c9d8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x60c9d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x60c9dc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x60c9dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x60c9e0: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x60c9e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x60c9e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x60c9e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x60c9e8: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x60c9e8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x60c9ec: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x60c9ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x60c9f0: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x60c9f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x60c9f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60c9f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60c9f8: 0x0  nop
    ctx->pc = 0x60c9f8u;
    // NOP
    // 0x60c9fc: 0x4602a881  sub.s       $f2, $f21, $f2
    ctx->pc = 0x60c9fcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x60ca00: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x60ca00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x60ca04: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x60ca04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x60ca08: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x60ca08u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x60ca0c: 0x46030503  div.s       $f20, $f0, $f3
    ctx->pc = 0x60ca0cu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[3];
    // 0x60ca10: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x60ca10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ca14: 0x0  nop
    ctx->pc = 0x60ca14u;
    // NOP
    // 0x60ca18: 0x4503001b  bc1tl       . + 4 + (0x1B << 2)
    ctx->pc = 0x60CA18u;
    {
        const bool branch_taken_0x60ca18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60ca18) {
            ctx->pc = 0x60CA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60CA18u;
            // 0x60ca1c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60CA20u;
    // 0x60ca20: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x60ca20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x60ca24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60ca24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60ca28: 0x0  nop
    ctx->pc = 0x60ca28u;
    // NOP
    // 0x60ca2c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x60ca2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ca30: 0x0  nop
    ctx->pc = 0x60ca30u;
    // NOP
    // 0x60ca34: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x60CA34u;
    {
        const bool branch_taken_0x60ca34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60ca34) {
            ctx->pc = 0x60CA4Cu;
            goto label_60ca4c;
        }
    }
    ctx->pc = 0x60CA3Cu;
    // 0x60ca3c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x60ca3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ca40: 0x0  nop
    ctx->pc = 0x60ca40u;
    // NOP
    // 0x60ca44: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x60CA44u;
    {
        const bool branch_taken_0x60ca44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60ca44) {
            ctx->pc = 0x60CA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60CA44u;
            // 0x60ca48: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60CA4Cu;
label_60ca4c:
    // 0x60ca4c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x60CA4Cu;
    SET_GPR_U32(ctx, 31, 0x60CA54u);
    ctx->pc = 0x60CA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CA4Cu;
    // 0x60ca50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x60CA4Cu, 0x60CA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CA54u;
label_60ca54:
    // 0x60ca54: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x60ca54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x60ca58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60ca58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60ca5c: 0x0  nop
    ctx->pc = 0x60ca5cu;
    // NOP
    // 0x60ca60: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60ca60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ca64: 0x0  nop
    ctx->pc = 0x60ca64u;
    // NOP
    // 0x60ca68: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x60CA68u;
    {
        const bool branch_taken_0x60ca68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60ca68) {
            ctx->pc = 0x60CA78u;
            goto label_60ca78;
        }
    }
    ctx->pc = 0x60CA70u;
    // 0x60ca70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x60CA70u;
    {
        const bool branch_taken_0x60ca70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CA70u;
        // 0x60ca74: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ca70) {
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60CA78u;
label_60ca78:
    // 0x60ca78: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x60ca78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ca7c: 0x0  nop
    ctx->pc = 0x60ca7cu;
    // NOP
    // 0x60ca80: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60CA80u;
    {
        const bool branch_taken_0x60ca80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60ca80) {
            ctx->pc = 0x60CA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60CA80u;
            // 0x60ca84: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CA88u;
            goto label_60ca88;
        }
    }
    ctx->pc = 0x60CA88u;
label_60ca88:
    // 0x60ca88: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x60ca88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_60ca8c:
    // 0x60ca8c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x60ca8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_60ca90:
    // 0x60ca90: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x60ca90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x60ca94: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x60ca94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x60ca98: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x60ca98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60ca9c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x60ca9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60caa0: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x60caa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60caa4: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x60caa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60caa8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x60caa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60caac: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x60caacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60cab0: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x60cab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x60cab4: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x60cab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60cab8: 0x3e00008  jr          $ra
    ctx->pc = 0x60CAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CAB8u;
        // 0x60cabc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CAC0u;
}
