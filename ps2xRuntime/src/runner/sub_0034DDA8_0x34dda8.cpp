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

// Function: sub_0034DDA8
// Address: 0x34dda8 - 0x34dfc0
void sub_0034DDA8_0x34dda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034DDA8_0x34dda8");
#endif

    switch (ctx->pc) {
        case 0x34ddc0u: goto label_34ddc0;
        case 0x34ddccu: goto label_34ddcc;
        case 0x34ddd4u: goto label_34ddd4;
        case 0x34dde8u: goto label_34dde8;
        case 0x34ddf0u: goto label_34ddf0;
        case 0x34de78u: goto label_34de78;
        case 0x34df10u: goto label_34df10;
        case 0x34df24u: goto label_34df24;
        case 0x34df38u: goto label_34df38;
        case 0x34df4cu: goto label_34df4c;
        case 0x34df58u: goto label_34df58;
        case 0x34df64u: goto label_34df64;
        case 0x34df7cu: goto label_34df7c;
        case 0x34df88u: goto label_34df88;
        case 0x34df94u: goto label_34df94;
        case 0x34dfa8u: goto label_34dfa8;
        default: break;
    }

    ctx->pc = 0x34dda8u;

    // 0x34dda8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34dda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34ddac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34ddacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x34ddb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34ddb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34ddb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ddb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34ddb8: 0xc0dbe2a  jal         func_36F8A8
    ctx->pc = 0x34DDB8u;
    SET_GPR_U32(ctx, 31, 0x34DDC0u);
    ctx->pc = 0x34DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DDB8u;
    // 0x34ddbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F8A8u, 0x34DDB8u, 0x34DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DDC0u;
label_34ddc0:
    // 0x34ddc0: 0x2611002c  addiu       $s1, $s0, 0x2C
    ctx->pc = 0x34ddc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x34ddc4: 0xc11715c  jal         func_45C570
    ctx->pc = 0x34DDC4u;
    SET_GPR_U32(ctx, 31, 0x34DDCCu);
    ctx->pc = 0x34DDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DDC4u;
    // 0x34ddc8: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C570u, 0x34DDC4u, 0x34DDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DDCCu;
label_34ddcc:
    // 0x34ddcc: 0xc1197f4  jal         func_465FD0
    ctx->pc = 0x34DDCCu;
    SET_GPR_U32(ctx, 31, 0x34DDD4u);
    ctx->pc = 0x34DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DDCCu;
    // 0x34ddd0: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465FD0u, 0x34DDCCu, 0x34DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DDD4u;
label_34ddd4:
    // 0x34ddd4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34ddd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x34ddd8: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x34ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x34dddc: 0x24638a88  addiu       $v1, $v1, -0x7578
    ctx->pc = 0x34dddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937224));
    // 0x34dde0: 0xc0d6e76  jal         func_35B9D8
    ctx->pc = 0x34DDE0u;
    SET_GPR_U32(ctx, 31, 0x34DDE8u);
    ctx->pc = 0x34DDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DDE0u;
    // 0x34dde4: 0xae03002c  sw          $v1, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B9D8u, 0x34DDE0u, 0x34DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DDE8u;
label_34dde8:
    // 0x34dde8: 0xc119818  jal         func_466060
    ctx->pc = 0x34DDE8u;
    SET_GPR_U32(ctx, 31, 0x34DDF0u);
    ctx->pc = 0x34DDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DDE8u;
    // 0x34ddec: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466060u, 0x34DDE8u, 0x34DDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DDF0u;
label_34ddf0:
    // 0x34ddf0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34ddf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x34ddf4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34ddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x34ddf8: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x34ddf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x34ddfc: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x34ddfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
    // 0x34de00: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x34de00u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
    // 0x34de04: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x34de04u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
    // 0x34de08: 0x24638bb8  addiu       $v1, $v1, -0x7448
    ctx->pc = 0x34de08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937528));
    // 0x34de0c: 0x24428b60  addiu       $v0, $v0, -0x74A0
    ctx->pc = 0x34de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937440));
    // 0x34de10: 0x24848b40  addiu       $a0, $a0, -0x74C0
    ctx->pc = 0x34de10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937408));
    // 0x34de14: 0x24e78b18  addiu       $a3, $a3, -0x74E8
    ctx->pc = 0x34de14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294937368));
    // 0x34de18: 0x25088af8  addiu       $t0, $t0, -0x7508
    ctx->pc = 0x34de18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294937336));
    // 0x34de1c: 0x25298c08  addiu       $t1, $t1, -0x73F8
    ctx->pc = 0x34de1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294937608));
    // 0x34de20: 0xae080034  sw          $t0, 0x34($s0)
    ctx->pc = 0x34de20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 8));
    // 0x34de24: 0x3c062b6b  lui         $a2, 0x2B6B
    ctx->pc = 0x34de24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11115 << 16));
    // 0x34de28: 0xae090004  sw          $t1, 0x4($s0)
    ctx->pc = 0x34de28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 9));
    // 0x34de2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34de2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34de30: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x34de30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x34de34: 0x34c6696b  ori         $a2, $a2, 0x696B
    ctx->pc = 0x34de34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26987);
    // 0x34de38: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x34de38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x34de3c: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x34de3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
    // 0x34de40: 0xae070030  sw          $a3, 0x30($s0)
    ctx->pc = 0x34de40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 7));
    // 0x34de44: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x34de44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x34de48: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x34de48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x34de4c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x34de4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x34de50: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x34de50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x34de54: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x34de54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x34de58: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x34de58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x34de5c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x34de5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x34de60: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x34de60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x34de64: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34de64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34de68: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34de68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34de6c: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x34de6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x34de70: 0xc0d5ce8  jal         func_3573A0
    ctx->pc = 0x34DE70u;
    SET_GPR_U32(ctx, 31, 0x34DE78u);
    ctx->pc = 0x34DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DE70u;
    // 0x34de74: 0x8ce40014  lw          $a0, 0x14($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x34DE70u, 0x34DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DE78u;
label_34de78:
    // 0x34de78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34de78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34de7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34de7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34de80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34de80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34de84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34de84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34de88: 0x3e00008  jr          $ra
    ctx->pc = 0x34DE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DE88u;
        // 0x34de8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DE90u;
    // 0x34de90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34de90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34de94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34de94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x34de98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34de98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x34de9c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34de9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x34dea0: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x34dea0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x34dea4: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x34dea4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
    // 0x34dea8: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x34dea8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
    // 0x34deac: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x34deacu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
    // 0x34deb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34deb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34deb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34deb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34deb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34deb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34debc: 0x24428bb8  addiu       $v0, $v0, -0x7448
    ctx->pc = 0x34debcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937528));
    // 0x34dec0: 0x24638b60  addiu       $v1, $v1, -0x74A0
    ctx->pc = 0x34dec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937440));
    // 0x34dec4: 0x24c68b40  addiu       $a2, $a2, -0x74C0
    ctx->pc = 0x34dec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937408));
    // 0x34dec8: 0x24e78b18  addiu       $a3, $a3, -0x74E8
    ctx->pc = 0x34dec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294937368));
    // 0x34decc: 0x25088af8  addiu       $t0, $t0, -0x7508
    ctx->pc = 0x34deccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294937336));
    // 0x34ded0: 0x25298c08  addiu       $t1, $t1, -0x73F8
    ctx->pc = 0x34ded0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294937608));
    // 0x34ded4: 0xae06002c  sw          $a2, 0x2C($s0)
    ctx->pc = 0x34ded4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 6));
    // 0x34ded8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x34ded8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x34dedc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34dedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dee0: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x34dee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x34dee4: 0x3c062b6b  lui         $a2, 0x2B6B
    ctx->pc = 0x34dee4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11115 << 16));
    // 0x34dee8: 0xae070030  sw          $a3, 0x30($s0)
    ctx->pc = 0x34dee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 7));
    // 0x34deec: 0x2605002c  addiu       $a1, $s0, 0x2C
    ctx->pc = 0x34deecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x34def0: 0xae080034  sw          $t0, 0x34($s0)
    ctx->pc = 0x34def0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 8));
    // 0x34def4: 0x34c6696b  ori         $a2, $a2, 0x696B
    ctx->pc = 0x34def4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26987);
    // 0x34def8: 0xae090004  sw          $t1, 0x4($s0)
    ctx->pc = 0x34def8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 9));
    // 0x34defc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34defcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34df00: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34df00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34df04: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x34df04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x34df08: 0xc0d5d16  jal         func_357458
    ctx->pc = 0x34DF08u;
    SET_GPR_U32(ctx, 31, 0x34DF10u);
    ctx->pc = 0x34DF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DF08u;
    // 0x34df0c: 0x8ce40014  lw          $a0, 0x14($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x34DF08u, 0x34DF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF10u;
label_34df10:
    // 0x34df10: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x34df10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x34df14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34DF14u;
    {
        const bool branch_taken_0x34df14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34df14) {
            ctx->pc = 0x34DF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DF14u;
            // 0x34df18: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DF28u;
            goto label_34df28;
        }
    }
    ctx->pc = 0x34DF1Cu;
    // 0x34df1c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34DF1Cu;
    SET_GPR_U32(ctx, 31, 0x34DF24u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34DF1Cu, 0x34DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF24u;
label_34df24:
    // 0x34df24: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x34df24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_34df28:
    // 0x34df28: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34DF28u;
    {
        const bool branch_taken_0x34df28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34df28) {
            ctx->pc = 0x34DF2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DF28u;
            // 0x34df2c: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DF3Cu;
            goto label_34df3c;
        }
    }
    ctx->pc = 0x34DF30u;
    // 0x34df30: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34DF30u;
    SET_GPR_U32(ctx, 31, 0x34DF38u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34DF30u, 0x34DF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF38u;
label_34df38:
    // 0x34df38: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x34df38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_34df3c:
    // 0x34df3c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34DF3Cu;
    {
        const bool branch_taken_0x34df3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34df3c) {
            ctx->pc = 0x34DF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DF3Cu;
            // 0x34df40: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DF50u;
            goto label_34df50;
        }
    }
    ctx->pc = 0x34DF44u;
    // 0x34df44: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34DF44u;
    SET_GPR_U32(ctx, 31, 0x34DF4Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34DF44u, 0x34DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF4Cu;
label_34df4c:
    // 0x34df4c: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x34df4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_34df50:
    // 0x34df50: 0xc11981e  jal         func_466078
    ctx->pc = 0x34DF50u;
    SET_GPR_U32(ctx, 31, 0x34DF58u);
    ctx->pc = 0x34DF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DF50u;
    // 0x34df54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466078u, 0x34DF50u, 0x34DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF58u;
label_34df58:
    // 0x34df58: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x34df58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x34df5c: 0xc0d6e7c  jal         func_35B9F0
    ctx->pc = 0x34DF5Cu;
    SET_GPR_U32(ctx, 31, 0x34DF64u);
    ctx->pc = 0x34DF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DF5Cu;
    // 0x34df60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B9F0u, 0x34DF5Cu, 0x34DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF64u;
label_34df64:
    // 0x34df64: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34df64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x34df68: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x34df68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x34df6c: 0x24428a88  addiu       $v0, $v0, -0x7578
    ctx->pc = 0x34df6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937224));
    // 0x34df70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34df70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34df74: 0xc1197fa  jal         func_465FE8
    ctx->pc = 0x34DF74u;
    SET_GPR_U32(ctx, 31, 0x34DF7Cu);
    ctx->pc = 0x34DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DF74u;
    // 0x34df78: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465FE8u, 0x34DF74u, 0x34DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF7Cu;
label_34df7c:
    // 0x34df7c: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x34df7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x34df80: 0xc117162  jal         func_45C588
    ctx->pc = 0x34DF80u;
    SET_GPR_U32(ctx, 31, 0x34DF88u);
    ctx->pc = 0x34DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DF80u;
    // 0x34df84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x34DF80u, 0x34DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF88u;
label_34df88:
    // 0x34df88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34df88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34df8c: 0xc0dbe40  jal         func_36F900
    ctx->pc = 0x34DF8Cu;
    SET_GPR_U32(ctx, 31, 0x34DF94u);
    ctx->pc = 0x34DF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DF8Cu;
    // 0x34df90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F900u, 0x34DF8Cu, 0x34DF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF94u;
label_34df94:
    // 0x34df94: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x34df94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x34df98: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34DF98u;
    {
        const bool branch_taken_0x34df98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34df98) {
            ctx->pc = 0x34DF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DF98u;
            // 0x34df9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DFACu;
            goto label_34dfac;
        }
    }
    ctx->pc = 0x34DFA0u;
    // 0x34dfa0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x34DFA0u;
    SET_GPR_U32(ctx, 31, 0x34DFA8u);
    ctx->pc = 0x34DFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DFA0u;
    // 0x34dfa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x34DFA0u, 0x34DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DFA8u;
label_34dfa8:
    // 0x34dfa8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34dfa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34dfac:
    // 0x34dfac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34dfacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34dfb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34dfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34dfb4: 0x3e00008  jr          $ra
    ctx->pc = 0x34DFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DFB4u;
        // 0x34dfb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DFBCu;
    // 0x34dfbc: 0x0  nop
    ctx->pc = 0x34dfbcu;
    // NOP
}
