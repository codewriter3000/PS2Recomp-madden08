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

// Function: sub_0026B588
// Address: 0x26b588 - 0x26b660
void sub_0026B588_0x26b588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026B588_0x26b588");
#endif

    switch (ctx->pc) {
        case 0x26b5e8u: goto label_26b5e8;
        case 0x26b5fcu: goto label_26b5fc;
        case 0x26b610u: goto label_26b610;
        case 0x26b638u: goto label_26b638;
        default: break;
    }

    ctx->pc = 0x26b588u;

    // 0x26b588: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x26b588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26b58c: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26b58cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26b590: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x26b590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x26b594: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x26b594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x26b598: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x26b598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26b59c: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x26b59cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26b5a0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x26b5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x26b5a4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x26b5a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5a8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x26b5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x26b5ac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26b5acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26b5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26b5b4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x26b5b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x26b5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x26b5bc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26b5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5c0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x26b5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x26b5c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26b5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5c8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x26b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x26b5cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26b5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26b5d0: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26b5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x26b5d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26b5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26b5d8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26b5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x26b5dc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x26b5dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26b5e0: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26B5E0u;
    SET_GPR_U32(ctx, 31, 0x26B5E8u);
    ctx->pc = 0x26B5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B5E0u;
    // 0x26b5e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26B5E0u, 0x26B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B5E8u;
label_26b5e8:
    // 0x26b5e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26b5e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26b5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26b5f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5f4: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26B5F4u;
    SET_GPR_U32(ctx, 31, 0x26B5FCu);
    ctx->pc = 0x26B5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B5F4u;
    // 0x26b5f8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26B5F4u, 0x26B5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B5FCu;
label_26b5fc:
    // 0x26b5fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b604: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26b604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b608: 0xc1b0bc2  jal         func_6C2F08
    ctx->pc = 0x26B608u;
    SET_GPR_U32(ctx, 31, 0x26B610u);
    ctx->pc = 0x26B60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B608u;
    // 0x26b60c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2F08u, 0x26B608u, 0x26B610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B610u;
label_26b610:
    // 0x26b610: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26b610u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26b614: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26b614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b618: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26b618u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b61c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26b61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b620: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26b620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26b624: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26b624u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26b628: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26b628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26b62c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b630: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B630u;
    SET_GPR_U32(ctx, 31, 0x26B638u);
    ctx->pc = 0x26B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B630u;
    // 0x26b634: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B630u, 0x26B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B638u;
label_26b638:
    // 0x26b638: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26b638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26b63c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x26b63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26b640: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x26b640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26b644: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x26b644u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26b648: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x26b648u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26b64c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x26b64cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26b650: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26b650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b654: 0x3e00008  jr          $ra
    ctx->pc = 0x26B654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B654u;
        // 0x26b658: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B65Cu;
    // 0x26b65c: 0x0  nop
    ctx->pc = 0x26b65cu;
    // NOP
}
