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

// Function: sub_0029C5E8
// Address: 0x29c5e8 - 0x29c6b0
void sub_0029C5E8_0x29c5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029C5E8_0x29c5e8");
#endif

    switch (ctx->pc) {
        case 0x29c634u: goto label_29c634;
        case 0x29c658u: goto label_29c658;
        case 0x29c66cu: goto label_29c66c;
        case 0x29c694u: goto label_29c694;
        default: break;
    }

    ctx->pc = 0x29c5e8u;

    // 0x29c5e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29c5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29c5ec: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29c5ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29c5f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29c5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29c5f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29c5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29c5f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29c5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x29c5fc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x29c5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29c600: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29c600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29c604: 0x24a5b040  addiu       $a1, $a1, -0x4FC0
    ctx->pc = 0x29c604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946880));
    // 0x29c608: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29c608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29c60c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29c60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c610: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29c610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29c614: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x29c614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29c618: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x29c618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x29c61c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29c61cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c620: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x29c620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x29c624: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x29c624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c628: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x29c628u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29c62c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29C62Cu;
    SET_GPR_U32(ctx, 31, 0x29C634u);
    ctx->pc = 0x29C630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C62Cu;
    // 0x29c630: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29C62Cu, 0x29C634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C634u;
label_29c634:
    // 0x29c634: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x29c634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x29c638: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x29c638u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29c63c: 0x246327d8  addiu       $v1, $v1, 0x27D8
    ctx->pc = 0x29c63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10200));
    // 0x29c640: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x29C640u;
    {
        const bool branch_taken_0x29c640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C640u;
        // 0x29c644: 0xac640080  sw          $a0, 0x80($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 128), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c640) {
            ctx->pc = 0x29C68Cu;
            goto label_29c68c;
        }
    }
    ctx->pc = 0x29C648u;
    // 0x29c648: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29C648u;
    {
        const bool branch_taken_0x29c648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C648u;
        // 0x29c64c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c648) {
            ctx->pc = 0x29C68Cu;
            goto label_29c68c;
        }
    }
    ctx->pc = 0x29C650u;
    // 0x29c650: 0x3c120017  lui         $s2, 0x17
    ctx->pc = 0x29c650u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)23 << 16));
    // 0x29c654: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x29c654u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_29c658:
    // 0x29c658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29c658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c65c: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x29c65cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x29c660: 0x2645b108  addiu       $a1, $s2, -0x4EF8
    ctx->pc = 0x29c660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947080));
    // 0x29c664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29C664u;
    SET_GPR_U32(ctx, 31, 0x29C66Cu);
    ctx->pc = 0x29C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C664u;
    // 0x29c668: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29C664u, 0x29C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C66Cu;
label_29c66c:
    // 0x29c66c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x29c66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x29c670: 0x8e230080  lw          $v1, 0x80($s1)
    ctx->pc = 0x29c670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x29c674: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x29c674u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x29c678: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x29c678u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x29c67c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x29C67Cu;
    {
        const bool branch_taken_0x29c67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c67c) {
            ctx->pc = 0x29C68Cu;
            goto label_29c68c;
        }
    }
    ctx->pc = 0x29C684u;
    // 0x29c684: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x29C684u;
    {
        const bool branch_taken_0x29c684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C684u;
        // 0x29c688: 0x103880  sll         $a3, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c684) {
            ctx->pc = 0x29C658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29c658;
        }
    }
    ctx->pc = 0x29C68Cu;
label_29c68c:
    // 0x29c68c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29C68Cu;
    SET_GPR_U32(ctx, 31, 0x29C694u);
    ctx->pc = 0x29C690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C68Cu;
    // 0x29c690: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29C68Cu, 0x29C694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C694u;
label_29c694:
    // 0x29c694: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29c694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29c698: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29c698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29c69c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29c69cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29c6a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29c6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29c6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x29C6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C6A4u;
        // 0x29c6a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C6ACu;
    // 0x29c6ac: 0x0  nop
    ctx->pc = 0x29c6acu;
    // NOP
}
