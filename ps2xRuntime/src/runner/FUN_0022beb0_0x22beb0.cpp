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

// Function: FUN_0022beb0
// Address: 0x22beb0 - 0x22bfc8
void FUN_0022beb0_0x22beb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022beb0_0x22beb0");
#endif

    switch (ctx->pc) {
        case 0x22bed8u: goto label_22bed8;
        case 0x22bef8u: goto label_22bef8;
        case 0x22bf0cu: goto label_22bf0c;
        case 0x22bf24u: goto label_22bf24;
        case 0x22bf58u: goto label_22bf58;
        case 0x22bf78u: goto label_22bf78;
        case 0x22bf90u: goto label_22bf90;
        default: break;
    }

    ctx->pc = 0x22beb0u;

    // 0x22beb0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x22beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x22beb4: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x22beb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x22beb8: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x22beb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x22bebc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22bebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bec0: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x22bec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x22bec4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22bec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bec8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x22bec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x22becc: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x22beccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x22bed0: 0xc08afa4  jal         func_22BE90
    ctx->pc = 0x22BED0u;
    SET_GPR_U32(ctx, 31, 0x22BED8u);
    ctx->pc = 0x22BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BED0u;
    // 0x22bed4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BE90u, 0x22BED0u, 0x22BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BED8u;
label_22bed8:
    // 0x22bed8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22bed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bedc: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x22bedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x22bee0: 0x90627170  lbu         $v0, 0x7170($v1)
    ctx->pc = 0x22bee0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x147170u));
    // 0x22bee4: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x22bee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x22bee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22bee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22beec: 0x240600c8  addiu       $a2, $zero, 0xC8
    ctx->pc = 0x22beecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x22bef0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22BEF0u;
    SET_GPR_U32(ctx, 31, 0x22BEF8u);
    ctx->pc = 0x22BEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BEF0u;
    // 0x22bef4: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22BEF0u, 0x22BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEF8u;
label_22bef8:
    // 0x22bef8: 0x230802a  slt         $s0, $s1, $s0
    ctx->pc = 0x22bef8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22befc: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x22BEFCu;
    {
        const bool branch_taken_0x22befc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BEFCu;
        // 0x22bf00: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22befc) {
            ctx->pc = 0x22BF2Cu;
            goto label_22bf2c;
        }
    }
    ctx->pc = 0x22BF04u;
    // 0x22bf04: 0xc08af8a  jal         func_22BE28
    ctx->pc = 0x22BF04u;
    SET_GPR_U32(ctx, 31, 0x22BF0Cu);
    ctx->pc = 0x22BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF04u;
    // 0x22bf08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BE28u, 0x22BF04u, 0x22BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF0Cu;
label_22bf0c:
    // 0x22bf0c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22bf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22bf10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x22bf10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf14: 0x24a57178  addiu       $a1, $a1, 0x7178
    ctx->pc = 0x22bf14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29048));
    // 0x22bf18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22bf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22BF1Cu;
    SET_GPR_U32(ctx, 31, 0x22BF24u);
    ctx->pc = 0x22BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF1Cu;
    // 0x22bf20: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22BF1Cu, 0x22BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF24u;
label_22bf24:
    // 0x22bf24: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22BF24u;
    {
        const bool branch_taken_0x22bf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF24u;
        // 0x22bf28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bf24) {
            ctx->pc = 0x22BF78u;
            goto label_22bf78;
        }
    }
    ctx->pc = 0x22BF2Cu;
label_22bf2c:
    // 0x22bf2c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22bf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22bf30: 0x24424718  addiu       $v0, $v0, 0x4718
    ctx->pc = 0x22bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18200));
    // 0x22bf34: 0x24a571b0  addiu       $a1, $a1, 0x71B0
    ctx->pc = 0x22bf34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29104));
    // 0x22bf38: 0xa4510004  sh          $s1, 0x4($v0)
    ctx->pc = 0x22bf38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x22bf3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22bf3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22bf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf44: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x22bf44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x22bf48: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x22bf48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x22bf4c: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x22bf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x22bf50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22BF50u;
    SET_GPR_U32(ctx, 31, 0x22BF58u);
    ctx->pc = 0x22BF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF50u;
    // 0x22bf54: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22BF50u, 0x22BF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF58u;
label_22bf58:
    // 0x22bf58: 0x3c060014  lui         $a2, 0x14
    ctx->pc = 0x22bf58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20 << 16));
    // 0x22bf5c: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x22bf5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x22bf60: 0x8fa800d0  lw          $t0, 0xD0($sp)
    ctx->pc = 0x22bf60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x22bf64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22bf64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf68: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x22bf68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x22bf6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22bf6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf70: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x22BF70u;
    SET_GPR_U32(ctx, 31, 0x22BF78u);
    ctx->pc = 0x22BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF70u;
    // 0x22bf74: 0x240500c9  addiu       $a1, $zero, 0xC9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x22BF70u, 0x22BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF78u;
label_22bf78:
    // 0x22bf78: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22BF78u;
    {
        const bool branch_taken_0x22bf78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF78u;
        // 0x22bf7c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bf78) {
            ctx->pc = 0x22BF98u;
            goto label_22bf98;
        }
    }
    ctx->pc = 0x22BF80u;
    // 0x22bf80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22bf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf84: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x22bf84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf88: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x22BF88u;
    SET_GPR_U32(ctx, 31, 0x22BF90u);
    ctx->pc = 0x22BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF88u;
    // 0x22bf8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x22BF88u, 0x22BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF90u;
label_22bf90:
    // 0x22bf90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22BF90u;
    {
        const bool branch_taken_0x22bf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF90u;
        // 0x22bf94: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bf90) {
            ctx->pc = 0x22BFB0u;
            goto label_22bfb0;
        }
    }
    ctx->pc = 0x22BF98u;
label_22bf98:
    // 0x22bf98: 0x2446b278  addiu       $a2, $v0, -0x4D88
    ctx->pc = 0x22bf98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x22bf9c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x22bf9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22bfa0: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x22bfa0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x22bfa4: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x22bfa4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22bfa8: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x22bfa8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x22bfac: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x22bfacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_22bfb0:
    // 0x22bfb0: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x22bfb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x22bfb4: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x22bfb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x22bfb8: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x22bfb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22bfbc: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x22bfbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x22bfc0: 0x3e00008  jr          $ra
    ctx->pc = 0x22BFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BFC0u;
        // 0x22bfc4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BFC8u;
}
