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

// Function: sub_0022C610
// Address: 0x22c610 - 0x22c6d8
void sub_0022C610_0x22c610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C610_0x22c610");
#endif

    switch (ctx->pc) {
        case 0x22c668u: goto label_22c668;
        case 0x22c688u: goto label_22c688;
        case 0x22c69cu: goto label_22c69c;
        case 0x22c6b8u: goto label_22c6b8;
        default: break;
    }

    ctx->pc = 0x22c610u;

    // 0x22c610: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22c610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22c614: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x22c614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x22c618: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x22c618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x22c61c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x22c61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x22c620: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22c620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c624: 0x9783db2e  lhu         $v1, -0x24D2($gp)
    ctx->pc = 0x22c624u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957870)));
    // 0x22c628: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x22c628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c62c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x22c62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x22c630: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22c630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22c634: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x22c634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x22c638: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x22C638u;
    {
        const bool branch_taken_0x22c638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C638u;
        // 0x22c63c: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c638) {
            ctx->pc = 0x22C6A4u;
            goto label_22c6a4;
        }
    }
    ctx->pc = 0x22C640u;
    // 0x22c640: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22c640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22c644: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c648: 0x24424738  addiu       $v0, $v0, 0x4738
    ctx->pc = 0x22c648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18232));
    // 0x22c64c: 0x24a57520  addiu       $a1, $a1, 0x7520
    ctx->pc = 0x22c64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29984));
    // 0x22c650: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x22c650u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88473Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88473Cu, _value); } while (0);
    // 0x22c654: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x22c654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x22c658: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x22c658u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22c65c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22c65cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c660: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C660u;
    SET_GPR_U32(ctx, 31, 0x22C668u);
    ctx->pc = 0x22C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C660u;
    // 0x22c664: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C660u, 0x22C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C668u;
label_22c668:
    // 0x22c668: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x22c668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22c66c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c670: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x22c670u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x22c674: 0x24a57560  addiu       $a1, $a1, 0x7560
    ctx->pc = 0x22c674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30048));
    // 0x22c678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22c678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c67c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22c67cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C680u;
    SET_GPR_U32(ctx, 31, 0x22C688u);
    ctx->pc = 0x22C684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C680u;
    // 0x22c684: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C680u, 0x22C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C688u;
label_22c688:
    // 0x22c688: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22c688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c68c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22c68cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c690: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x22c690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c694: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x22C694u;
    SET_GPR_U32(ctx, 31, 0x22C69Cu);
    ctx->pc = 0x22C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C694u;
    // 0x22c698: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x22C694u, 0x22C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C69Cu;
label_22c69c:
    // 0x22c69c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22C69Cu;
    {
        const bool branch_taken_0x22c69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C69Cu;
        // 0x22c6a0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c69c) {
            ctx->pc = 0x22C6BCu;
            goto label_22c6bc;
        }
    }
    ctx->pc = 0x22C6A4u;
label_22c6a4:
    // 0x22c6a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c6a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22c6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c6ac: 0x24a5b278  addiu       $a1, $a1, -0x4D88
    ctx->pc = 0x22c6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    // 0x22c6b0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22C6B0u;
    SET_GPR_U32(ctx, 31, 0x22C6B8u);
    ctx->pc = 0x22C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C6B0u;
    // 0x22c6b4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22C6B0u, 0x22C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C6B8u;
label_22c6b8:
    // 0x22c6b8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x22c6b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_22c6bc:
    // 0x22c6bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x22c6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22c6c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x22c6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22c6c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x22c6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c6c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22c6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x22C6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C6CCu;
        // 0x22c6d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C6D4u;
    // 0x22c6d4: 0x0  nop
    ctx->pc = 0x22c6d4u;
    // NOP
}
