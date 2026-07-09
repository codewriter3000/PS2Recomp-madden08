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

// Function: FUN_0027f588
// Address: 0x27f588 - 0x27f690
void FUN_0027f588_0x27f588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027f588_0x27f588");
#endif

    switch (ctx->pc) {
        case 0x27f5ecu: goto label_27f5ec;
        case 0x27f618u: goto label_27f618;
        case 0x27f660u: goto label_27f660;
        case 0x27f670u: goto label_27f670;
        default: break;
    }

    ctx->pc = 0x27f588u;

    // 0x27f588: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x27f588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x27f58c: 0x9782f400  lhu         $v0, -0xC00($gp)
    ctx->pc = 0x27f58cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
    // 0x27f590: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x27f590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x27f594: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x27f594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x27f598: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x27f598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x27f59c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x27f59cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f5a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x27f5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x27f5a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x27f5a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f5a8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x27f5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x27f5ac: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x27f5acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f5b0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x27f5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x27f5b4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x27f5b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f5b8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x27f5b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27f5bc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x27F5BCu;
    {
        const bool branch_taken_0x27f5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F5BCu;
        // 0x27f5c0: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f5bc) {
            ctx->pc = 0x27F620u;
            goto label_27f620;
        }
    }
    ctx->pc = 0x27F5C4u;
    // 0x27f5c4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27f5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27f5c8: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x27f5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27f5cc: 0x24421450  addiu       $v0, $v0, 0x1450
    ctx->pc = 0x27f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5200));
    // 0x27f5d0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27f5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27f5d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x27f5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x27f5d8: 0x24a528d8  addiu       $a1, $a1, 0x28D8
    ctx->pc = 0x27f5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10456));
    // 0x27f5dc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x27f5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27f5e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27f5e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f5e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F5E4u;
    SET_GPR_U32(ctx, 31, 0x27F5ECu);
    ctx->pc = 0x27F5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F5E4u;
    // 0x27f5e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F5E4u, 0x27F5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F5ECu;
label_27f5ec:
    // 0x27f5ec: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27f5f0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x27f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27f5f4: 0x246313d0  addiu       $v1, $v1, 0x13D0
    ctx->pc = 0x27f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5072));
    // 0x27f5f8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27f5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27f5fc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x27f5fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x27f600: 0x24a52910  addiu       $a1, $a1, 0x2910
    ctx->pc = 0x27f600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10512));
    // 0x27f604: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x27f604u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27f608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f60c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x27f60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f610: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F610u;
    SET_GPR_U32(ctx, 31, 0x27F618u);
    ctx->pc = 0x27F614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F610u;
    // 0x27f614: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F610u, 0x27F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F618u;
label_27f618:
    // 0x27f618: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x27F618u;
    {
        const bool branch_taken_0x27f618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F618u;
        // 0x27f61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f618) {
            ctx->pc = 0x27F654u;
            goto label_27f654;
        }
    }
    ctx->pc = 0x27F620u;
label_27f620:
    // 0x27f620: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x27f620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x27f624: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x27f624u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27f628: 0x8c44cb90  lw          $a0, -0x3470($v0)
    ctx->pc = 0x27f628u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90CB90u));
    // 0x27f62c: 0x2443cb90  addiu       $v1, $v0, -0x3470
    ctx->pc = 0x27f62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953872));
    // 0x27f630: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x27f630u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90CB96u));
    // 0x27f634: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x27f634u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90CB94u));
    // 0x27f638: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x27f638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x27f63c: 0xa7a20024  sh          $v0, 0x24($sp)
    ctx->pc = 0x27f63cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x27f640: 0xa3a50026  sb          $a1, 0x26($sp)
    ctx->pc = 0x27f640u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 38), (uint8_t)GPR_U32(ctx, 5));
    // 0x27f644: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x27f644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x27f648: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x27f648u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x27f64c: 0xa3a50006  sb          $a1, 0x6($sp)
    ctx->pc = 0x27f64cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x27f650: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27f650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_27f654:
    // 0x27f654: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x27f654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f658: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27F658u;
    SET_GPR_U32(ctx, 31, 0x27F660u);
    ctx->pc = 0x27F65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F658u;
    // 0x27f65c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27F658u, 0x27F660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F660u;
label_27f660:
    // 0x27f660: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x27f660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f664: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27f664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f668: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27F668u;
    SET_GPR_U32(ctx, 31, 0x27F670u);
    ctx->pc = 0x27F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F668u;
    // 0x27f66c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27F668u, 0x27F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F670u;
label_27f670:
    // 0x27f670: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x27f670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27f674: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x27f674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27f678: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x27f678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27f67c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x27f67cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27f680: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x27f680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27f684: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x27f684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27f688: 0x3e00008  jr          $ra
    ctx->pc = 0x27F688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F688u;
        // 0x27f68c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F690u;
}
