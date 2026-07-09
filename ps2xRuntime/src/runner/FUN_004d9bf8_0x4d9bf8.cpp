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

// Function: FUN_004d9bf8
// Address: 0x4d9bf8 - 0x4d9eb0
void FUN_004d9bf8_0x4d9bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d9bf8_0x4d9bf8");
#endif

    switch (ctx->pc) {
        case 0x4d9cb4u: goto label_4d9cb4;
        case 0x4d9cccu: goto label_4d9ccc;
        case 0x4d9ce0u: goto label_4d9ce0;
        case 0x4d9cecu: goto label_4d9cec;
        case 0x4d9d08u: goto label_4d9d08;
        case 0x4d9d2cu: goto label_4d9d2c;
        case 0x4d9d44u: goto label_4d9d44;
        case 0x4d9d50u: goto label_4d9d50;
        case 0x4d9d60u: goto label_4d9d60;
        case 0x4d9e00u: goto label_4d9e00;
        case 0x4d9e20u: goto label_4d9e20;
        case 0x4d9e8cu: goto label_4d9e8c;
        default: break;
    }

    ctx->pc = 0x4d9bf8u;

    // 0x4d9bf8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4d9bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4d9bfc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4d9bfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9c00: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4d9c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4d9c04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4d9c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4d9c08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4d9c08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9c0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4d9c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4d9c10: 0x26500150  addiu       $s0, $s2, 0x150
    ctx->pc = 0x4d9c10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4d9c14: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4d9c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4d9c18: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4d9c18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9c1c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4d9c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4d9c20: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4d9c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4d9c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4d9c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4d9c28: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x4d9c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d9c2c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4d9c2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9c30: 0x0  nop
    ctx->pc = 0x4d9c30u;
    // NOP
    // 0x4d9c34: 0x4501005f  bc1t        . + 4 + (0x5F << 2)
    ctx->pc = 0x4D9C34u;
    {
        const bool branch_taken_0x4d9c34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D9C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9C34u;
        // 0x4d9c38: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9c34) {
            ctx->pc = 0x4D9DB4u;
            goto label_4d9db4;
        }
    }
    ctx->pc = 0x4D9C3Cu;
    // 0x4d9c3c: 0x92030030  lbu         $v1, 0x30($s0)
    ctx->pc = 0x4d9c3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x4d9c40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d9c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d9c44: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D9C44u;
    {
        const bool branch_taken_0x4d9c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d9c44) {
            ctx->pc = 0x4D9C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9C44u;
            // 0x4d9c48: 0x92140038  lbu         $s4, 0x38($s0) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9C6Cu;
            goto label_4d9c6c;
        }
    }
    ctx->pc = 0x4D9C4Cu;
    // 0x4d9c4c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x4d9c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4d9c50: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x4d9c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4d9c54: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D9C54u;
    {
        const bool branch_taken_0x4d9c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d9c54) {
            ctx->pc = 0x4D9C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9C54u;
            // 0x4d9c58: 0x92140038  lbu         $s4, 0x38($s0) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9C68u;
            goto label_4d9c68;
        }
    }
    ctx->pc = 0x4D9C5Cu;
    // 0x4d9c5c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4d9c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4d9c60: 0xa202002c  sb          $v0, 0x2C($s0)
    ctx->pc = 0x4d9c60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d9c64: 0x92140038  lbu         $s4, 0x38($s0)
    ctx->pc = 0x4d9c64u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
label_4d9c68:
    // 0x4d9c68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d9c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d9c6c:
    // 0x4d9c6c: 0x1682001a  bne         $s4, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4D9C6Cu;
    {
        const bool branch_taken_0x4d9c6c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d9c6c) {
            ctx->pc = 0x4D9CD8u;
            goto label_4d9cd8;
        }
    }
    ctx->pc = 0x4D9C74u;
    // 0x4d9c74: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x4d9c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d9c78: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d9c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4d9c7c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d9c7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d9c80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d9c80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9c84: 0x0  nop
    ctx->pc = 0x4d9c84u;
    // NOP
    // 0x4d9c88: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4d9c88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9c8c: 0x0  nop
    ctx->pc = 0x4d9c8cu;
    // NOP
    // 0x4d9c90: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4D9C90u;
    {
        const bool branch_taken_0x4d9c90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9c90) {
            ctx->pc = 0x4D9CD8u;
            goto label_4d9cd8;
        }
    }
    ctx->pc = 0x4D9C98u;
    // 0x4d9c98: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x4d9c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4d9c9c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x4d9c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4d9ca0: 0x14a2000d  bne         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D9CA0u;
    {
        const bool branch_taken_0x4d9ca0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D9CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9CA0u;
        // 0x4d9ca4: 0x3c110011  lui         $s1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9ca0) {
            ctx->pc = 0x4D9CD8u;
            goto label_4d9cd8;
        }
    }
    ctx->pc = 0x4D9CA8u;
    // 0x4d9ca8: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4d9ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4d9cac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D9CACu;
    SET_GPR_U32(ctx, 31, 0x4D9CB4u);
    ctx->pc = 0x4D9CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9CACu;
    // 0x4d9cb0: 0x3631c71b  ori         $s1, $s1, 0xC71B (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)50971);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D9CACu, 0x4D9CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9CB4u;
label_4d9cb4:
    // 0x4d9cb4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4d9cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d9cb8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D9CB8u;
    {
        const bool branch_taken_0x4d9cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d9cb8) {
            ctx->pc = 0x4D9CD8u;
            goto label_4d9cd8;
        }
    }
    ctx->pc = 0x4D9CC0u;
    // 0x4d9cc0: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4d9cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d9cc4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D9CC4u;
    SET_GPR_U32(ctx, 31, 0x4D9CCCu);
    ctx->pc = 0x4D9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9CC4u;
    // 0x4d9cc8: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D9CC4u, 0x4D9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9CCCu;
label_4d9ccc:
    // 0x4d9ccc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4d9cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d9cd0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4D9CD0u;
    {
        const bool branch_taken_0x4d9cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9cd0) {
            ctx->pc = 0x4D9CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9CD0u;
            // 0x4d9cd4: 0xa214002c  sb          $s4, 0x2C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9CD8u;
            goto label_4d9cd8;
        }
    }
    ctx->pc = 0x4D9CD8u;
label_4d9cd8:
    // 0x4d9cd8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D9CD8u;
    SET_GPR_U32(ctx, 31, 0x4D9CE0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D9CD8u, 0x4D9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9CE0u;
label_4d9ce0:
    // 0x4d9ce0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d9ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9ce4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4D9CE4u;
    SET_GPR_U32(ctx, 31, 0x4D9CECu);
    ctx->pc = 0x4D9CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9CE4u;
    // 0x4d9ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D9CE4u, 0x4D9CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9CECu;
label_4d9cec:
    // 0x4d9cec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4d9cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d9cf0: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4D9CF0u;
    {
        const bool branch_taken_0x4d9cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d9cf0) {
            ctx->pc = 0x4D9D48u;
            goto label_4d9d48;
        }
    }
    ctx->pc = 0x4D9CF8u;
    // 0x4d9cf8: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x4D9CF8u;
    {
        const bool branch_taken_0x4d9cf8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9CF8u;
        // 0x4d9cfc: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9cf8) {
            ctx->pc = 0x4D9D48u;
            goto label_4d9d48;
        }
    }
    ctx->pc = 0x4D9D00u;
    // 0x4d9d00: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D9D00u;
    SET_GPR_U32(ctx, 31, 0x4D9D08u);
    ctx->pc = 0x4D9D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9D00u;
    // 0x4d9d04: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D9D00u, 0x4D9D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9D08u;
label_4d9d08:
    // 0x4d9d08: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4d9d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4d9d0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d9d0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9d10: 0x0  nop
    ctx->pc = 0x4d9d10u;
    // NOP
    // 0x4d9d14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d9d14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9d18: 0x0  nop
    ctx->pc = 0x4d9d18u;
    // NOP
    // 0x4d9d1c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4D9D1Cu;
    {
        const bool branch_taken_0x4d9d1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9d1c) {
            ctx->pc = 0x4D9D48u;
            goto label_4d9d48;
        }
    }
    ctx->pc = 0x4D9D24u;
    // 0x4d9d24: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D9D24u;
    SET_GPR_U32(ctx, 31, 0x4D9D2Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D9D24u, 0x4D9D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9D2Cu;
label_4d9d2c:
    // 0x4d9d2c: 0x9208002c  lbu         $t0, 0x2C($s0)
    ctx->pc = 0x4d9d2cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x4d9d30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d9d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9d34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4d9d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9d38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d9d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9d3c: 0xc135916  jal         func_4D6458
    ctx->pc = 0x4D9D3Cu;
    SET_GPR_U32(ctx, 31, 0x4D9D44u);
    ctx->pc = 0x4D9D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9D3Cu;
    // 0x4d9d40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D6458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D6458u, 0x4D9D3Cu, 0x4D9D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9D44u;
label_4d9d44:
    // 0x4d9d44: 0xa202002c  sb          $v0, 0x2C($s0)
    ctx->pc = 0x4d9d44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
label_4d9d48:
    // 0x4d9d48: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4D9D48u;
    SET_GPR_U32(ctx, 31, 0x4D9D50u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D9D48u, 0x4D9D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9D50u;
label_4d9d50:
    // 0x4d9d50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d9d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9d54: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x4d9d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4d9d58: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4D9D58u;
    SET_GPR_U32(ctx, 31, 0x4D9D60u);
    ctx->pc = 0x4D9D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9D58u;
    // 0x4d9d5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4D9D58u, 0x4D9D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9D60u;
label_4d9d60:
    // 0x4d9d60: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D9D60u;
    {
        const bool branch_taken_0x4d9d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9d60) {
            ctx->pc = 0x4D9D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9D60u;
            // 0x4d9d64: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9D88u;
            goto label_4d9d88;
        }
    }
    ctx->pc = 0x4D9D68u;
    // 0x4d9d68: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x4d9d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d9d6c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d9d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4d9d70: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d9d70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d9d74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d9d74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9d78: 0x0  nop
    ctx->pc = 0x4d9d78u;
    // NOP
    // 0x4d9d7c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4d9d7cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4d9d80: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x4d9d80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x4d9d84: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x4d9d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_4d9d88:
    // 0x4d9d88: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x4d9d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4d9d8c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D9D8Cu;
    {
        const bool branch_taken_0x4d9d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D9D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9D8Cu;
        // 0x4d9d90: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9d8c) {
            ctx->pc = 0x4D9D98u;
            goto label_4d9d98;
        }
    }
    ctx->pc = 0x4D9D94u;
    // 0x4d9d94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4d9d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d9d98:
    // 0x4d9d98: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4d9d98u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4d9d9c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x4d9d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4d9da0: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4d9da0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4d9da4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x4d9da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4d9da8: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4d9da8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4d9dac: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x4d9dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d9db0: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4d9db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
label_4d9db4:
    // 0x4d9db4: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x4d9db4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x4d9db8: 0xa2420215  sb          $v0, 0x215($s2)
    ctx->pc = 0x4d9db8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d9dbc: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x4d9dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4d9dc0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x4d9dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4d9dc4: 0x54a2002b  bnel        $a1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4D9DC4u;
    {
        const bool branch_taken_0x4d9dc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d9dc4) {
            ctx->pc = 0x4D9DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9DC4u;
            // 0x4d9dc8: 0x92030031  lbu         $v1, 0x31($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9E74u;
            goto label_4d9e74;
        }
    }
    ctx->pc = 0x4D9DCCu;
    // 0x4d9dcc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d9dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d9dd0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4d9dd0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d9dd4: 0x3c013c11  lui         $at, 0x3C11
    ctx->pc = 0x4d9dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15377 << 16));
    // 0x4d9dd8: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4d9dd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4d9ddc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d9ddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9de0: 0xc64201cc  lwc1        $f2, 0x1CC($s2)
    ctx->pc = 0x4d9de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d9de4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d9de4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d9de8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d9de8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9dec: 0x0  nop
    ctx->pc = 0x4d9decu;
    // NOP
    // 0x4d9df0: 0x45020020  bc1fl       . + 4 + (0x20 << 2)
    ctx->pc = 0x4D9DF0u;
    {
        const bool branch_taken_0x4d9df0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9df0) {
            ctx->pc = 0x4D9DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9DF0u;
            // 0x4d9df4: 0x92030031  lbu         $v1, 0x31($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9E74u;
            goto label_4d9e74;
        }
    }
    ctx->pc = 0x4D9DF8u;
    // 0x4d9df8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D9DF8u;
    SET_GPR_U32(ctx, 31, 0x4D9E00u);
    ctx->pc = 0x4D9DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9DF8u;
    // 0x4d9dfc: 0x8e4401d0  lw          $a0, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D9DF8u, 0x4D9E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9E00u;
label_4d9e00:
    // 0x4d9e00: 0x3c030071  lui         $v1, 0x71
    ctx->pc = 0x4d9e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)113 << 16));
    // 0x4d9e04: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x4d9e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x4d9e08: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d9e08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d9e0c: 0x50600019  beql        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4D9E0Cu;
    {
        const bool branch_taken_0x4d9e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9e0c) {
            ctx->pc = 0x4D9E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9E0Cu;
            // 0x4d9e10: 0x92030031  lbu         $v1, 0x31($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9E74u;
            goto label_4d9e74;
        }
    }
    ctx->pc = 0x4D9E14u;
    // 0x4d9e14: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4d9e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4d9e18: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D9E18u;
    SET_GPR_U32(ctx, 31, 0x4D9E20u);
    ctx->pc = 0x4D9E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9E18u;
    // 0x4d9e1c: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D9E18u, 0x4D9E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9E20u;
label_4d9e20:
    // 0x4d9e20: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4d9e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4d9e24: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4d9e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4d9e28: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d9e28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d9e2c: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4D9E2Cu;
    {
        const bool branch_taken_0x4d9e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d9e2c) {
            ctx->pc = 0x4D9E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9E2Cu;
            // 0x4d9e30: 0x92030031  lbu         $v1, 0x31($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9E74u;
            goto label_4d9e74;
        }
    }
    ctx->pc = 0x4D9E34u;
    // 0x4d9e34: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x4d9e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4d9e38: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4d9e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d9e3c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x4d9e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4d9e40: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D9E40u;
    {
        const bool branch_taken_0x4d9e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D9E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9E40u;
        // 0x4d9e44: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9e40) {
            ctx->pc = 0x4D9E4Cu;
            goto label_4d9e4c;
        }
    }
    ctx->pc = 0x4D9E48u;
    // 0x4d9e48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4d9e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d9e4c:
    // 0x4d9e4c: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4d9e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4d9e50: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4d9e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d9e54: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x4d9e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4d9e58: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4d9e58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4d9e5c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x4d9e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4d9e60: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4d9e60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4d9e64: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x4d9e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d9e68: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4d9e68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4d9e6c: 0xa6040036  sh          $a0, 0x36($s0)
    ctx->pc = 0x4d9e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 4));
    // 0x4d9e70: 0x92030031  lbu         $v1, 0x31($s0)
    ctx->pc = 0x4d9e70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
label_4d9e74:
    // 0x4d9e74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d9e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d9e78: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D9E78u;
    {
        const bool branch_taken_0x4d9e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9E78u;
        // 0x4d9e7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9e78) {
            ctx->pc = 0x4D9E90u;
            goto label_4d9e90;
        }
    }
    ctx->pc = 0x4D9E80u;
    // 0x4d9e80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d9e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9e84: 0xc13601e  jal         func_4D8078
    ctx->pc = 0x4D9E84u;
    SET_GPR_U32(ctx, 31, 0x4D9E8Cu);
    ctx->pc = 0x4D9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9E84u;
    // 0x4d9e88: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D8078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D8078u, 0x4D9E84u, 0x4D9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9E8Cu;
label_4d9e8c:
    // 0x4d9e8c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4d9e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4d9e90:
    // 0x4d9e90: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4d9e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d9e94: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4d9e94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d9e98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4d9e98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d9e9c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4d9e9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d9ea0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4d9ea0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d9ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d9ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d9ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x4D9EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9EA8u;
        // 0x4d9eac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D9EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D9EB0u;
}
