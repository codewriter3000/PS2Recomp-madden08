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

// Function: sub_004FA598
// Address: 0x4fa598 - 0x4fa8b8
void sub_004FA598_0x4fa598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FA598_0x4fa598");
#endif

    switch (ctx->pc) {
        case 0x4fa5c0u: goto label_4fa5c0;
        case 0x4fa62cu: goto label_4fa62c;
        case 0x4fa634u: goto label_4fa634;
        case 0x4fa654u: goto label_4fa654;
        case 0x4fa664u: goto label_4fa664;
        case 0x4fa72cu: goto label_4fa72c;
        case 0x4fa74cu: goto label_4fa74c;
        case 0x4fa7e4u: goto label_4fa7e4;
        case 0x4fa7f8u: goto label_4fa7f8;
        case 0x4fa84cu: goto label_4fa84c;
        case 0x4fa85cu: goto label_4fa85c;
        case 0x4fa86cu: goto label_4fa86c;
        case 0x4fa880u: goto label_4fa880;
        case 0x4fa89cu: goto label_4fa89c;
        default: break;
    }

    ctx->pc = 0x4fa598u;

label_4fa598:
    // 0x4fa598: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4fa598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4fa59c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4fa59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4fa5a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4fa5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4fa5a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fa5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa5ac: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4fa5acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4fa5b0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4fa5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4fa5b4: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x4fa5b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4fa5b8: 0xc13e93c  jal         func_4FA4F0
    ctx->pc = 0x4FA5B8u;
    SET_GPR_U32(ctx, 31, 0x4FA5C0u);
    ctx->pc = 0x4FA5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA5B8u;
    // 0x4fa5bc: 0x90440002  lbu         $a0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA4F0u, 0x4FA5B8u, 0x4FA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA5C0u;
label_4fa5c0:
    // 0x4fa5c0: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4fa5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4fa5c4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4fa5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4fa5c8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4fa5c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4fa5cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4fa5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fa5d0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4fa5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4fa5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa5d8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x4fa5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x4fa5dc: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x4fa5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4fa5e0: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x4fa5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x4fa5e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4fa5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4fa5e8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4fa5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4fa5ec: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4fa5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4fa5f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4fa5f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA5F4u;
        // 0x4fa5f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA5FCu;
    // 0x4fa5fc: 0x0  nop
    ctx->pc = 0x4fa5fcu;
    // NOP
    // 0x4fa600: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x4fa600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4fa604: 0x0  nop
    ctx->pc = 0x4fa604u;
    // NOP
    // 0x4fa608: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4fa608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4fa60c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4fa60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4fa610: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4fa610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4fa614: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fa614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa61c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4fa61cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4fa620: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x4fa620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x4fa624: 0xc13e966  jal         func_4FA598
    ctx->pc = 0x4FA624u;
    SET_GPR_U32(ctx, 31, 0x4FA62Cu);
    ctx->pc = 0x4FA628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA624u;
    // 0x4fa628: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA598u;
    goto label_4fa598;
    ctx->pc = 0x4FA62Cu;
label_4fa62c:
    // 0x4fa62c: 0xc13e912  jal         func_4FA448
    ctx->pc = 0x4FA62Cu;
    SET_GPR_U32(ctx, 31, 0x4FA634u);
    ctx->pc = 0x4FA630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA62Cu;
    // 0x4fa630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA448u, 0x4FA62Cu, 0x4FA634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA634u;
label_4fa634:
    // 0x4fa634: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4fa634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4fa638: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4fa638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa63c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x4fa63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4fa640: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x4fa640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4fa644: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x4fa644u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4fa648: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x4fa648u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4fa64c: 0xc13ea7e  jal         func_4FA9F8
    ctx->pc = 0x4FA64Cu;
    SET_GPR_U32(ctx, 31, 0x4FA654u);
    ctx->pc = 0x4FA650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA64Cu;
    // 0x4fa650: 0x663021  addu        $a2, $v1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA9F8u, 0x4FA64Cu, 0x4FA654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA654u;
label_4fa654:
    // 0x4fa654: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fa654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa658: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4fa658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4fa65c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4FA65Cu;
    SET_GPR_U32(ctx, 31, 0x4FA664u);
    ctx->pc = 0x4FA660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA65Cu;
    // 0x4fa660: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4FA65Cu, 0x4FA664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA664u;
label_4fa664:
    // 0x4fa664: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4fa664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fa668: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4fa668u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa66c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4fa66cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa674: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA674u;
        // 0x4fa678: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA67Cu;
    // 0x4fa67c: 0x0  nop
    ctx->pc = 0x4fa67cu;
    // NOP
    // 0x4fa680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4fa680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4fa684: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4fa684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa688: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4fa688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4fa68c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4fa68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4fa690: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fa690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa698: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4fa698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4fa69c: 0x30624000  andi        $v0, $v1, 0x4000
    ctx->pc = 0x4fa69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x4fa6a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA6A0u;
    {
        const bool branch_taken_0x4fa6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA6A0u;
        // 0x4fa6a4: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa6a0) {
            ctx->pc = 0x4FA6BCu;
            goto label_4fa6bc;
        }
    }
    ctx->pc = 0x4FA6A8u;
    // 0x4fa6a8: 0x92020214  lbu         $v0, 0x214($s0)
    ctx->pc = 0x4fa6a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x4fa6ac: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x4FA6ACu;
    {
        const bool branch_taken_0x4fa6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fa6ac) {
            ctx->pc = 0x4FA6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA6ACu;
            // 0x4fa6b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA808u;
            goto label_4fa808;
        }
    }
    ctx->pc = 0x4FA6B4u;
    // 0x4fa6b4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4FA6B4u;
    {
        const bool branch_taken_0x4fa6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA6B4u;
        // 0x4fa6b8: 0x8e0201c8  lw          $v0, 0x1C8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa6b4) {
            ctx->pc = 0x4FA700u;
            goto label_4fa700;
        }
    }
    ctx->pc = 0x4FA6BCu;
label_4fa6bc:
    // 0x4fa6bc: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x4fa6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4fa6c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FA6C0u;
    {
        const bool branch_taken_0x4fa6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA6C0u;
        // 0x4fa6c4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa6c0) {
            ctx->pc = 0x4FA6D0u;
            goto label_4fa6d0;
        }
    }
    ctx->pc = 0x4FA6C8u;
    // 0x4fa6c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4fa6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4fa6cc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4fa6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_4fa6d0:
    // 0x4fa6d0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4fa6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4fa6d4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4fa6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4fa6d8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FA6D8u;
    {
        const bool branch_taken_0x4fa6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA6D8u;
        // 0x4fa6dc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa6d8) {
            ctx->pc = 0x4FA720u;
            goto label_4fa720;
        }
    }
    ctx->pc = 0x4FA6E0u;
    // 0x4fa6e0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4fa6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4fa6e4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4fa6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4fa6e8: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x4fa6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x4fa6ec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4fa6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4fa6f0: 0x90a30004  lbu         $v1, 0x4($a1)
    ctx->pc = 0x4fa6f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4fa6f4: 0x54640002  bnel        $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA6F4u;
    {
        const bool branch_taken_0x4fa6f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4fa6f4) {
            ctx->pc = 0x4FA6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA6F4u;
            // 0x4fa6f8: 0x8e0201d0  lw          $v0, 0x1D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA700u;
            goto label_4fa700;
        }
    }
    ctx->pc = 0x4FA6FCu;
    // 0x4fa6fc: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4fa6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_4fa700:
    // 0x4fa700: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4fa700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4fa704: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fa704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fa708: 0xa2060214  sb          $a2, 0x214($s0)
    ctx->pc = 0x4fa708u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 6));
    // 0x4fa70c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4fa70cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4fa710: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4fa710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4fa714: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x4fa714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x4fa718: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4FA718u;
    {
        const bool branch_taken_0x4fa718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA718u;
        // 0x4fa71c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa718) {
            ctx->pc = 0x4FA808u;
            goto label_4fa808;
        }
    }
    ctx->pc = 0x4FA720u;
label_4fa720:
    // 0x4fa720: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4fa720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4fa724: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FA724u;
    SET_GPR_U32(ctx, 31, 0x4FA72Cu);
    ctx->pc = 0x4FA728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA724u;
    // 0x4fa728: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FA724u, 0x4FA72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA72Cu;
label_4fa72c:
    // 0x4fa72c: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x4fa72cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x4fa730: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4fa730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4fa734: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fa734u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fa738: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4FA738u;
    {
        const bool branch_taken_0x4fa738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa738) {
            ctx->pc = 0x4FA73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA738u;
            // 0x4fa73c: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA764u;
            goto label_4fa764;
        }
    }
    ctx->pc = 0x4FA740u;
    // 0x4fa740: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4fa740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4fa744: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FA744u;
    SET_GPR_U32(ctx, 31, 0x4FA74Cu);
    ctx->pc = 0x4FA748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA744u;
    // 0x4fa748: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FA744u, 0x4FA74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA74Cu;
label_4fa74c:
    // 0x4fa74c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x4fa74cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x4fa750: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x4fa750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x4fa754: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fa754u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fa758: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x4FA758u;
    {
        const bool branch_taken_0x4fa758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FA75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA758u;
        // 0x4fa75c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa758) {
            ctx->pc = 0x4FA808u;
            goto label_4fa808;
        }
    }
    ctx->pc = 0x4FA760u;
    // 0x4fa760: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x4fa760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_4fa764:
    // 0x4fa764: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fa764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fa768: 0x4410026  bgez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4FA768u;
    {
        const bool branch_taken_0x4fa768 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4FA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA768u;
        // 0x4fa76c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa768) {
            ctx->pc = 0x4FA804u;
            goto label_4fa804;
        }
    }
    ctx->pc = 0x4FA770u;
    // 0x4fa770: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x4fa770u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x4fa774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4fa774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa778: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4fa778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4fa77c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4fa77cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4fa780: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4fa780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4fa784: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x4fa784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4fa788: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fa788u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fa78c: 0x0  nop
    ctx->pc = 0x4fa78cu;
    // NOP
    // 0x4fa790: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fa790u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fa794: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4fa794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4fa798: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fa798u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fa79c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fa79cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fa7a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fa7a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fa7a4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x4fa7a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4fa7a8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4fa7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4fa7ac: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4fa7acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4fa7b0: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4fa7b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4fa7b4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4fa7b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4fa7b8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4fa7b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4fa7bc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fa7bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4fa7c0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4fa7c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4fa7c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fa7c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fa7c8: 0x0  nop
    ctx->pc = 0x4fa7c8u;
    // NOP
    // 0x4fa7cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fa7ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fa7d0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4fa7d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4fa7d4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fa7d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4fa7d8: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x4fa7d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x4fa7dc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4FA7DCu;
    SET_GPR_U32(ctx, 31, 0x4FA7E4u);
    ctx->pc = 0x4FA7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA7DCu;
    // 0x4fa7e0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4FA7DCu, 0x4FA7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA7E4u;
label_4fa7e4:
    // 0x4fa7e4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4fa7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4fa7e8: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FA7E8u;
    {
        const bool branch_taken_0x4fa7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fa7e8) {
            ctx->pc = 0x4FA7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA7E8u;
            // 0x4fa7ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA808u;
            goto label_4fa808;
        }
    }
    ctx->pc = 0x4FA7F0u;
    // 0x4fa7f0: 0xc1402ae  jal         func_500AB8
    ctx->pc = 0x4FA7F0u;
    SET_GPR_U32(ctx, 31, 0x4FA7F8u);
    ctx->pc = 0x4FA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA7F0u;
    // 0x4fa7f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x500AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x500AB8u, 0x4FA7F0u, 0x4FA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA7F8u;
label_4fa7f8:
    // 0x4fa7f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fa7f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa7fc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA7FCu;
    {
        const bool branch_taken_0x4fa7fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FA800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA7FCu;
        // 0x4fa800: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa7fc) {
            ctx->pc = 0x4FA808u;
            goto label_4fa808;
        }
    }
    ctx->pc = 0x4FA804u;
label_4fa804:
    // 0x4fa804: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4fa804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4fa808:
    // 0x4fa808: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4fa808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fa80c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4fa80cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa814: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA814u;
        // 0x4fa818: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA81Cu;
    // 0x4fa81c: 0x0  nop
    ctx->pc = 0x4fa81cu;
    // NOP
    // 0x4fa820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4fa820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4fa824: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4fa824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4fa828: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4fa828u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4fa82c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fa82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fa830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa834: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fa834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa838: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4fa838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fa83c: 0x54500013  bnel        $v0, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4FA83Cu;
    {
        const bool branch_taken_0x4fa83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4fa83c) {
            ctx->pc = 0x4FA840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA83Cu;
            // 0x4fa840: 0x920203fe  lbu         $v0, 0x3FE($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1022)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA88Cu;
            goto label_4fa88c;
        }
    }
    ctx->pc = 0x4FA844u;
    // 0x4fa844: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4FA844u;
    SET_GPR_U32(ctx, 31, 0x4FA84Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4FA844u, 0x4FA84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA84Cu;
label_4fa84c:
    // 0x4fa84c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4FA84Cu;
    {
        const bool branch_taken_0x4fa84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa84c) {
            ctx->pc = 0x4FA850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA84Cu;
            // 0x4fa850: 0x920203fe  lbu         $v0, 0x3FE($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1022)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA88Cu;
            goto label_4fa88c;
        }
    }
    ctx->pc = 0x4FA854u;
    // 0x4fa854: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FA854u;
    SET_GPR_U32(ctx, 31, 0x4FA85Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FA854u, 0x4FA85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA85Cu;
label_4fa85c:
    // 0x4fa85c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4fa85cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4fa860: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fa860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa864: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x4FA864u;
    SET_GPR_U32(ctx, 31, 0x4FA86Cu);
    ctx->pc = 0x4FA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA864u;
    // 0x4fa868: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x4FA864u, 0x4FA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA86Cu;
label_4fa86c:
    // 0x4fa86c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4fa86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4fa870: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4FA870u;
    {
        const bool branch_taken_0x4fa870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FA874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA870u;
        // 0x4fa874: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa870) {
            ctx->pc = 0x4FA89Cu;
            goto label_4fa89c;
        }
    }
    ctx->pc = 0x4FA878u;
    // 0x4fa878: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4FA878u;
    SET_GPR_U32(ctx, 31, 0x4FA880u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4FA878u, 0x4FA880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA880u;
label_4fa880:
    // 0x4fa880: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA880u;
    {
        const bool branch_taken_0x4fa880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA880u;
        // 0x4fa884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa880) {
            ctx->pc = 0x4FA89Cu;
            goto label_4fa89c;
        }
    }
    ctx->pc = 0x4FA888u;
    // 0x4fa888: 0x920203fe  lbu         $v0, 0x3FE($s0)
    ctx->pc = 0x4fa888u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1022)));
label_4fa88c:
    // 0x4fa88c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FA88Cu;
    {
        const bool branch_taken_0x4fa88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA88Cu;
        // 0x4fa890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa88c) {
            ctx->pc = 0x4FA89Cu;
            goto label_4fa89c;
        }
    }
    ctx->pc = 0x4FA894u;
    // 0x4fa894: 0xc151e22  jal         func_547888
    ctx->pc = 0x4FA894u;
    SET_GPR_U32(ctx, 31, 0x4FA89Cu);
    ctx->pc = 0x4FA898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA894u;
    // 0x4fa898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4FA894u, 0x4FA89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA89Cu;
label_4fa89c:
    // 0x4fa89c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fa89cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA8A4u;
        // 0x4fa8a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA8ACu;
    // 0x4fa8ac: 0x0  nop
    ctx->pc = 0x4fa8acu;
    // NOP
    // 0x4fa8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA8B0u;
        // 0x4fa8b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA8B8u;
}
