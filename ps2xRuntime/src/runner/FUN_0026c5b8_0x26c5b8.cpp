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

// Function: FUN_0026c5b8
// Address: 0x26c5b8 - 0x26c680
void FUN_0026c5b8_0x26c5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026c5b8_0x26c5b8");
#endif

    switch (ctx->pc) {
        case 0x26c610u: goto label_26c610;
        case 0x26c624u: goto label_26c624;
        case 0x26c638u: goto label_26c638;
        case 0x26c660u: goto label_26c660;
        default: break;
    }

    ctx->pc = 0x26c5b8u;

    // 0x26c5b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26c5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x26c5bc: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26c5bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26c5c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26c5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x26c5c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26c5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c5c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26c5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26c5cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26c5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26c5d0: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x26c5d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26c5d4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x26c5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x26c5d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x26c5d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c5dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26c5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26c5e0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x26c5e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c5e4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x26c5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x26c5e8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26c5e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c5ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26c5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26c5f0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x26c5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26c5f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26c5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26c5f8: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26c5f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x26c5fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26c5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26c600: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26c600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x26c604: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x26c604u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26c608: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26C608u;
    SET_GPR_U32(ctx, 31, 0x26C610u);
    ctx->pc = 0x26C60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C608u;
    // 0x26c60c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26C608u, 0x26C610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C610u;
label_26c610:
    // 0x26c610: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26c610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c614: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26c614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c618: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26c618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c61c: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26C61Cu;
    SET_GPR_U32(ctx, 31, 0x26C624u);
    ctx->pc = 0x26C620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C61Cu;
    // 0x26c620: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C61Cu, 0x26C624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C624u;
label_26c624:
    // 0x26c624: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26c624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c628: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26c628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c62c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26c62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c630: 0xc1b0b44  jal         func_6C2D10
    ctx->pc = 0x26C630u;
    SET_GPR_U32(ctx, 31, 0x26C638u);
    ctx->pc = 0x26C634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C630u;
    // 0x26c634: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D10u, 0x26C630u, 0x26C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C638u;
label_26c638:
    // 0x26c638: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26c638u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26c63c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c640: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c640u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c644: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26c644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c648: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26c64c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c64cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26c650: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26c654: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26c654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c658: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26C658u;
    SET_GPR_U32(ctx, 31, 0x26C660u);
    ctx->pc = 0x26C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C658u;
    // 0x26c65c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C658u, 0x26C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C660u;
label_26c660:
    // 0x26c660: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26c660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26c664: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26c664u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26c668: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26c668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26c66c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26c66cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26c670: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x26c670u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26c674: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26c674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26c678: 0x3e00008  jr          $ra
    ctx->pc = 0x26C678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C678u;
        // 0x26c67c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C680u;
}
