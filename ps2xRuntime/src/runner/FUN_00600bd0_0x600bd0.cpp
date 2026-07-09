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

// Function: FUN_00600bd0
// Address: 0x600bd0 - 0x601858
void FUN_00600bd0_0x600bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00600bd0_0x600bd0");
#endif

    switch (ctx->pc) {
        case 0x600c80u: goto label_600c80;
        case 0x600c94u: goto label_600c94;
        case 0x600cb4u: goto label_600cb4;
        case 0x600ce4u: goto label_600ce4;
        case 0x600d60u: goto label_600d60;
        case 0x600d70u: goto label_600d70;
        case 0x600d80u: goto label_600d80;
        case 0x600e4cu: goto label_600e4c;
        case 0x600f98u: goto label_600f98;
        case 0x601024u: goto label_601024;
        case 0x6010e4u: goto label_6010e4;
        case 0x601424u: goto label_601424;
        case 0x601438u: goto label_601438;
        case 0x601488u: goto label_601488;
        case 0x601490u: goto label_601490;
        case 0x6014a8u: goto label_6014a8;
        case 0x6014b8u: goto label_6014b8;
        case 0x6015bcu: goto label_6015bc;
        case 0x6015d4u: goto label_6015d4;
        case 0x6015f8u: goto label_6015f8;
        case 0x601614u: goto label_601614;
        case 0x60162cu: goto label_60162c;
        case 0x601634u: goto label_601634;
        case 0x601644u: goto label_601644;
        case 0x601658u: goto label_601658;
        case 0x6016b4u: goto label_6016b4;
        case 0x6016f0u: goto label_6016f0;
        case 0x601728u: goto label_601728;
        case 0x601764u: goto label_601764;
        case 0x6017b8u: goto label_6017b8;
        default: break;
    }

    ctx->pc = 0x600bd0u;

    // 0x600bd0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x600bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x600bd4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x600bd4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x600bd8: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x600bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x600bdc: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x600bdcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x600be0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x600be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x600be4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x600be4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600be8: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x600be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x600bec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x600becu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600bf0: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x600bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x600bf4: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x600bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x600bf8: 0xe7b40150  swc1        $f20, 0x150($sp)
    ctx->pc = 0x600bf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x600bfc: 0x27b60040  addiu       $s6, $sp, 0x40
    ctx->pc = 0x600bfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x600c00: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x600c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x600c04: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x600c04u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x600c08: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x600c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x600c0c: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x600c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x600c10: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x600c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x600c14: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x600c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x600c18: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x600c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x600c1c: 0xe7b70168  swc1        $f23, 0x168($sp)
    ctx->pc = 0x600c1cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x600c20: 0xe7b60160  swc1        $f22, 0x160($sp)
    ctx->pc = 0x600c20u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x600c24: 0xe7b50158  swc1        $f21, 0x158($sp)
    ctx->pc = 0x600c24u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x600c28: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x600c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x600c2c: 0x8e66005c  lw          $a2, 0x5C($s3)
    ctx->pc = 0x600c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x600c30: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x600c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x600c34: 0xafa800a4  sw          $t0, 0xA4($sp)
    ctx->pc = 0x600c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 8));
    // 0x600c38: 0xafa900a8  sw          $t1, 0xA8($sp)
    ctx->pc = 0x600c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 9));
    // 0x600c3c: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x600c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x600c40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x600c40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x600c44: 0x14640035  bne         $v1, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x600C44u;
    {
        const bool branch_taken_0x600c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x600C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600C44u;
        // 0x600c48: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600c44) {
            ctx->pc = 0x600D1Cu;
            goto label_600d1c;
        }
    }
    ctx->pc = 0x600C4Cu;
    // 0x600c4c: 0x90c20175  lbu         $v0, 0x175($a2)
    ctx->pc = 0x600c4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 373)));
    // 0x600c50: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x600c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x600c54: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x600C54u;
    {
        const bool branch_taken_0x600c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600C54u;
        // 0x600c58: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600c54) {
            ctx->pc = 0x600D1Cu;
            goto label_600d1c;
        }
    }
    ctx->pc = 0x600C5Cu;
    // 0x600c5c: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x600c5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x600c60: 0x34214f80  ori         $at, $at, 0x4F80
    ctx->pc = 0x600c60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20352);
    // 0x600c64: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x600c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x600c68: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x600c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x600c6c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x600c6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x600c70: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x600c70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x600c74: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x600c74u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x600c78: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x600c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x600c7c: 0x0  nop
    ctx->pc = 0x600c7cu;
    // NOP
label_600c80:
    // 0x600c80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x600c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600c84: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x600c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600c88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x600c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600c8c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x600C8Cu;
    SET_GPR_U32(ctx, 31, 0x600C94u);
    ctx->pc = 0x600C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600C8Cu;
    // 0x600c90: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x600C8Cu, 0x600C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600C94u;
label_600c94:
    // 0x600c94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x600c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600c98: 0x10be001b  beq         $a1, $fp, . + 4 + (0x1B << 2)
    ctx->pc = 0x600C98u;
    {
        const bool branch_taken_0x600c98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x600C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600C98u;
        // 0x600c9c: 0x93a20050  lbu         $v0, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600c98) {
            ctx->pc = 0x600D08u;
            goto label_600d08;
        }
    }
    ctx->pc = 0x600CA0u;
    // 0x600ca0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x600CA0u;
    {
        const bool branch_taken_0x600ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600CA0u;
        // 0x600ca4: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600ca0) {
            ctx->pc = 0x600D0Cu;
            goto label_600d0c;
        }
    }
    ctx->pc = 0x600CA8u;
    // 0x600ca8: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x600ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x600cac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x600CACu;
    SET_GPR_U32(ctx, 31, 0x600CB4u);
    ctx->pc = 0x600CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600CACu;
    // 0x600cb0: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x600CACu, 0x600CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600CB4u;
label_600cb4:
    // 0x600cb4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x600cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x600cb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x600cb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600cbc: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x600cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x600cc0: 0x46160840  add.s       $f1, $f1, $f22
    ctx->pc = 0x600cc0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
    // 0x600cc4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x600cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x600cc8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x600cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600ccc: 0x0  nop
    ctx->pc = 0x600cccu;
    // NOP
    // 0x600cd0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x600CD0u;
    {
        const bool branch_taken_0x600cd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x600CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600CD0u;
        // 0x600cd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600cd0) {
            ctx->pc = 0x600D08u;
            goto label_600d08;
        }
    }
    ctx->pc = 0x600CD8u;
    // 0x600cd8: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x600cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x600cdc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x600CDCu;
    SET_GPR_U32(ctx, 31, 0x600CE4u);
    ctx->pc = 0x600CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600CDCu;
    // 0x600ce0: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x600CDCu, 0x600CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600CE4u;
label_600ce4:
    // 0x600ce4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x600ce4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600ce8: 0x0  nop
    ctx->pc = 0x600ce8u;
    // NOP
    // 0x600cec: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x600CECu;
    {
        const bool branch_taken_0x600cec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x600CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600CECu;
        // 0x600cf0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600cec) {
            ctx->pc = 0x600D0Cu;
            goto label_600d0c;
        }
    }
    ctx->pc = 0x600CF4u;
    // 0x600cf4: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x600cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x600cf8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x600cf8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x600cfc: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x600cfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x600d00: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x600d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x600d04: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x600d04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_600d08:
    // 0x600d08: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x600d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_600d0c:
    // 0x600d0c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x600d0cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x600d10: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x600d10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x600d14: 0x5460ffda  bnel        $v1, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x600D14u;
    {
        const bool branch_taken_0x600d14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x600d14) {
            ctx->pc = 0x600D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600D14u;
            // 0x600d18: 0x8e62005c  lw          $v0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600c80;
        }
    }
    ctx->pc = 0x600D1Cu;
label_600d1c:
    // 0x600d1c: 0x8ea3005c  lw          $v1, 0x5C($s5)
    ctx->pc = 0x600d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x600d20: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x600d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x600d24: 0x24470300  addiu       $a3, $v0, 0x300
    ctx->pc = 0x600d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
    // 0x600d28: 0x8e70005c  lw          $s0, 0x5C($s3)
    ctx->pc = 0x600d28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x600d2c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x600d2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x600d30: 0x247201b0  addiu       $s2, $v1, 0x1B0
    ctx->pc = 0x600d30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
    // 0x600d34: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x600d34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x600d38: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x600d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600d3c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x600d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x600d40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x600d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600d44: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x600d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x600d48: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x600d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x600d4c: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x600d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x600d50: 0xb3a30047  sdl         $v1, 0x47($sp)
    ctx->pc = 0x600d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600d54: 0xb7a30040  sdr         $v1, 0x40($sp)
    ctx->pc = 0x600d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600d58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x600D58u;
    SET_GPR_U32(ctx, 31, 0x600D60u);
    ctx->pc = 0x600D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600D58u;
    // 0x600d5c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x600D58u, 0x600D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600D60u;
label_600d60:
    // 0x600d60: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x600d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x600d64: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x600d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600d68: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x600D68u;
    SET_GPR_U32(ctx, 31, 0x600D70u);
    ctx->pc = 0x600D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600D68u;
    // 0x600d6c: 0x46000545  abs.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_ABS_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x600D68u, 0x600D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600D70u;
label_600d70:
    // 0x600d70: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x600d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x600d74: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x600d74u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x600d78: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x600D78u;
    SET_GPR_U32(ctx, 31, 0x600D80u);
    ctx->pc = 0x600D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600D78u;
    // 0x600d7c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x600D78u, 0x600D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600D80u;
label_600d80:
    // 0x600d80: 0x8ea3005c  lw          $v1, 0x5C($s5)
    ctx->pc = 0x600d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x600d84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x600d84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600d88: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x600d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x600d8c: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x600d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x600d90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x600D90u;
    {
        const bool branch_taken_0x600d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600D90u;
        // 0x600d94: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600d90) {
            ctx->pc = 0x600DA8u;
            goto label_600da8;
        }
    }
    ctx->pc = 0x600D98u;
    // 0x600d98: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x600d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x600d9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x600d9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600da0: 0x0  nop
    ctx->pc = 0x600da0u;
    // NOP
    // 0x600da4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x600da4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_600da8:
    // 0x600da8: 0x544000a2  bnel        $v0, $zero, . + 4 + (0xA2 << 2)
    ctx->pc = 0x600DA8u;
    {
        const bool branch_taken_0x600da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x600da8) {
            ctx->pc = 0x600DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600DA8u;
            // 0x600dac: 0x8ea2005c  lw          $v0, 0x5C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601034u;
            goto label_601034;
        }
    }
    ctx->pc = 0x600DB0u;
    // 0x600db0: 0x90630b30  lbu         $v1, 0xB30($v1)
    ctx->pc = 0x600db0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x600db4: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x600db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x600db8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x600DB8u;
    {
        const bool branch_taken_0x600db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600DB8u;
        // 0x600dbc: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600db8) {
            ctx->pc = 0x600E58u;
            goto label_600e58;
        }
    }
    ctx->pc = 0x600DC0u;
    // 0x600dc0: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x600DC0u;
    {
        const bool branch_taken_0x600dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x600dc0) {
            ctx->pc = 0x600DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600DC0u;
            // 0x600dc4: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600E5Cu;
            goto label_600e5c;
        }
    }
    ctx->pc = 0x600DC8u;
    // 0x600dc8: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x600dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x600dcc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x600dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x600dd0: 0x2c4200b4  sltiu       $v0, $v0, 0xB4
    ctx->pc = 0x600dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)180) ? 1 : 0);
    // 0x600dd4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x600DD4u;
    {
        const bool branch_taken_0x600dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600DD4u;
        // 0x600dd8: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600dd4) {
            ctx->pc = 0x600E30u;
            goto label_600e30;
        }
    }
    ctx->pc = 0x600DDCu;
    // 0x600ddc: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x600ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x600de0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x600de0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600de4: 0x0  nop
    ctx->pc = 0x600de4u;
    // NOP
    // 0x600de8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x600DE8u;
    {
        const bool branch_taken_0x600de8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x600DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600DE8u;
        // 0x600dec: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600de8) {
            ctx->pc = 0x600E00u;
            goto label_600e00;
        }
    }
    ctx->pc = 0x600DF0u;
    // 0x600df0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x600df0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600df4: 0x0  nop
    ctx->pc = 0x600df4u;
    // NOP
    // 0x600df8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x600DF8u;
    {
        const bool branch_taken_0x600df8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x600df8) {
            ctx->pc = 0x600E20u;
            goto label_600e20;
        }
    }
    ctx->pc = 0x600E00u;
label_600e00:
    // 0x600e00: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x600e00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600e04: 0x0  nop
    ctx->pc = 0x600e04u;
    // NOP
    // 0x600e08: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x600E08u;
    {
        const bool branch_taken_0x600e08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x600E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600E08u;
        // 0x600e0c: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600e08) {
            ctx->pc = 0x600E30u;
            goto label_600e30;
        }
    }
    ctx->pc = 0x600E10u;
    // 0x600e10: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x600e10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600e14: 0x0  nop
    ctx->pc = 0x600e14u;
    // NOP
    // 0x600e18: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x600E18u;
    {
        const bool branch_taken_0x600e18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x600e18) {
            ctx->pc = 0x600E30u;
            goto label_600e30;
        }
    }
    ctx->pc = 0x600E20u;
label_600e20:
    // 0x600e20: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x600e20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x600e24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x600e24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600e28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x600E28u;
    {
        const bool branch_taken_0x600e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x600e28) {
            ctx->pc = 0x600E38u;
            goto label_600e38;
        }
    }
    ctx->pc = 0x600E30u;
label_600e30:
    // 0x600e30: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x600e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x600e34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x600e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_600e38:
    // 0x600e38: 0x0  nop
    ctx->pc = 0x600e38u;
    // NOP
    // 0x600e3c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x600e3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600e40: 0x0  nop
    ctx->pc = 0x600e40u;
    // NOP
    // 0x600e44: 0x4502007b  bc1fl       . + 4 + (0x7B << 2)
    ctx->pc = 0x600E44u;
    {
        const bool branch_taken_0x600e44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x600e44) {
            ctx->pc = 0x600E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600E44u;
            // 0x600e48: 0x8ea2005c  lw          $v0, 0x5C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601034u;
            goto label_601034;
        }
    }
    ctx->pc = 0x600E4Cu;
label_600e4c:
    // 0x600e4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x600e4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600e50: 0x10000272  b           . + 4 + (0x272 << 2)
    ctx->pc = 0x600E50u;
    {
        const bool branch_taken_0x600e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600E50u;
        // 0x600e54: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600e50) {
            ctx->pc = 0x60181Cu;
            goto label_60181c;
        }
    }
    ctx->pc = 0x600E58u;
label_600e58:
    // 0x600e58: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x600e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_600e5c:
    // 0x600e5c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x600e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x600e60: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x600e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x600e64: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x600e64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x600e68: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x600e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x600e6c: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x600e6cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x600e70: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x600E70u;
    {
        const bool branch_taken_0x600e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x600E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600E70u;
        // 0x600e74: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600e70) {
            ctx->pc = 0x600E8Cu;
            goto label_600e8c;
        }
    }
    ctx->pc = 0x600E78u;
    // 0x600e78: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x600e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x600e7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x600e7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x600e80: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x600e80u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x600e84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x600E84u;
    {
        const bool branch_taken_0x600e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600E84u;
        // 0x600e88: 0x46010040  add.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600e84) {
            ctx->pc = 0x600E94u;
            goto label_600e94;
        }
    }
    ctx->pc = 0x600E8Cu;
label_600e8c:
    // 0x600e8c: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x600e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x600e90: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x600e90u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_600e94:
    // 0x600e94: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x600e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x600e98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x600e98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600e9c: 0x0  nop
    ctx->pc = 0x600e9cu;
    // NOP
    // 0x600ea0: 0x45000057  bc1f        . + 4 + (0x57 << 2)
    ctx->pc = 0x600EA0u;
    {
        const bool branch_taken_0x600ea0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x600EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600EA0u;
        // 0x600ea4: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600ea0) {
            ctx->pc = 0x601000u;
            goto label_601000;
        }
    }
    ctx->pc = 0x600EA8u;
    // 0x600ea8: 0x8ea2005c  lw          $v0, 0x5C($s5)
    ctx->pc = 0x600ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x600eac: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x600eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x600eb0: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x600eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x600eb4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x600eb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x600eb8: 0x1064003d  beq         $v1, $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x600EB8u;
    {
        const bool branch_taken_0x600eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x600EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600EB8u;
        // 0x600ebc: 0x2862001f  slti        $v0, $v1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600eb8) {
            ctx->pc = 0x600FB0u;
            goto label_600fb0;
        }
    }
    ctx->pc = 0x600EC0u;
    // 0x600ec0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x600EC0u;
    {
        const bool branch_taken_0x600ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600EC0u;
        // 0x600ec4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600ec0) {
            ctx->pc = 0x600EFCu;
            goto label_600efc;
        }
    }
    ctx->pc = 0x600EC8u;
    // 0x600ec8: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x600EC8u;
    {
        const bool branch_taken_0x600ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x600ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600EC8u;
        // 0x600ecc: 0x28620017  slti        $v0, $v1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600ec8) {
            ctx->pc = 0x600F34u;
            goto label_600f34;
        }
    }
    ctx->pc = 0x600ED0u;
    // 0x600ed0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x600ED0u;
    {
        const bool branch_taken_0x600ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600ED0u;
        // 0x600ed4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600ed0) {
            ctx->pc = 0x600EE8u;
            goto label_600ee8;
        }
    }
    ctx->pc = 0x600ED8u;
    // 0x600ed8: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x600ED8u;
    {
        const bool branch_taken_0x600ed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x600ed8) {
            ctx->pc = 0x600FB0u;
            goto label_600fb0;
        }
    }
    ctx->pc = 0x600EE0u;
    // 0x600ee0: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x600EE0u;
    {
        const bool branch_taken_0x600ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x600ee0) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x600EE8u;
label_600ee8:
    // 0x600ee8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x600ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x600eec: 0x50620051  beql        $v1, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x600EECu;
    {
        const bool branch_taken_0x600eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x600eec) {
            ctx->pc = 0x600EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600EECu;
            // 0x600ef0: 0x8ea2005c  lw          $v0, 0x5C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601034u;
            goto label_601034;
        }
    }
    ctx->pc = 0x600EF4u;
    // 0x600ef4: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x600EF4u;
    {
        const bool branch_taken_0x600ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x600ef4) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x600EFCu;
label_600efc:
    // 0x600efc: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x600efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x600f00: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x600F00u;
    {
        const bool branch_taken_0x600f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x600F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600F00u;
        // 0x600f04: 0x28620034  slti        $v0, $v1, 0x34 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)52) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600f00) {
            ctx->pc = 0x600FB0u;
            goto label_600fb0;
        }
    }
    ctx->pc = 0x600F08u;
    // 0x600f08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x600F08u;
    {
        const bool branch_taken_0x600f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600F08u;
        // 0x600f0c: 0x2862002a  slti        $v0, $v1, 0x2A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)42) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600f08) {
            ctx->pc = 0x600F28u;
            goto label_600f28;
        }
    }
    ctx->pc = 0x600F10u;
    // 0x600f10: 0x1040ffce  beqz        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x600F10u;
    {
        const bool branch_taken_0x600f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600F10u;
        // 0x600f14: 0x28620025  slti        $v0, $v1, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600f10) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x600F18u;
    // 0x600f18: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x600F18u;
    {
        const bool branch_taken_0x600f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x600F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600F18u;
        // 0x600f1c: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600f18) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x600F20u;
    // 0x600f20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x600F20u;
    {
        const bool branch_taken_0x600f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x600f20) {
            ctx->pc = 0x600F38u;
            goto label_600f38;
        }
    }
    ctx->pc = 0x600F28u;
label_600f28:
    // 0x600f28: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x600f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x600f2c: 0x1462ffc7  bne         $v1, $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x600F2Cu;
    {
        const bool branch_taken_0x600f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x600f2c) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x600F34u;
label_600f34:
    // 0x600f34: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x600f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_600f38:
    // 0x600f38: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x600F38u;
    {
        const bool branch_taken_0x600f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x600f38) {
            ctx->pc = 0x600FB0u;
            goto label_600fb0;
        }
    }
    ctx->pc = 0x600F40u;
    // 0x600f40: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x600f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x600f44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x600f44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x600f48: 0x0  nop
    ctx->pc = 0x600f48u;
    // NOP
    // 0x600f4c: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x600f4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x600f50: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x600f50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600f54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x600f54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600f58: 0x45010230  bc1t        . + 4 + (0x230 << 2)
    ctx->pc = 0x600F58u;
    {
        const bool branch_taken_0x600f58 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x600F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600F58u;
        // 0x600f5c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600f58) {
            ctx->pc = 0x60181Cu;
            goto label_60181c;
        }
    }
    ctx->pc = 0x600F60u;
    // 0x600f60: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x600f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x600f64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x600f64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600f68: 0x0  nop
    ctx->pc = 0x600f68u;
    // NOP
    // 0x600f6c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x600f6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x600f70: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x600f70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600f74: 0x0  nop
    ctx->pc = 0x600f74u;
    // NOP
    // 0x600f78: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x600F78u;
    {
        const bool branch_taken_0x600f78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x600f78) {
            ctx->pc = 0x600FB0u;
            goto label_600fb0;
        }
    }
    ctx->pc = 0x600F80u;
    // 0x600f80: 0x46170834  c.lt.s      $f1, $f23
    ctx->pc = 0x600f80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600f84: 0x0  nop
    ctx->pc = 0x600f84u;
    // NOP
    // 0x600f88: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x600F88u;
    {
        const bool branch_taken_0x600f88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x600f88) {
            ctx->pc = 0x600FA0u;
            goto label_600fa0;
        }
    }
    ctx->pc = 0x600F90u;
    // 0x600f90: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x600F90u;
    SET_GPR_U32(ctx, 31, 0x600F98u);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x600F90u, 0x600F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600F98u;
label_600f98:
    // 0x600f98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x600F98u;
    {
        const bool branch_taken_0x600f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x600f98) {
            ctx->pc = 0x600FB0u;
            goto label_600fb0;
        }
    }
    ctx->pc = 0x600FA0u;
label_600fa0:
    // 0x600fa0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x600fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x600fa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x600fa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600fa8: 0x0  nop
    ctx->pc = 0x600fa8u;
    // NOP
    // 0x600fac: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x600facu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_600fb0:
    // 0x600fb0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x600fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x600fb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x600fb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600fb8: 0x0  nop
    ctx->pc = 0x600fb8u;
    // NOP
    // 0x600fbc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x600fbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600fc0: 0x0  nop
    ctx->pc = 0x600fc0u;
    // NOP
    // 0x600fc4: 0x4502001b  bc1fl       . + 4 + (0x1B << 2)
    ctx->pc = 0x600FC4u;
    {
        const bool branch_taken_0x600fc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x600fc4) {
            ctx->pc = 0x600FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600FC4u;
            // 0x600fc8: 0x8ea2005c  lw          $v0, 0x5C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601034u;
            goto label_601034;
        }
    }
    ctx->pc = 0x600FCCu;
    // 0x600fcc: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x600fccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x600fd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x600fd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600fd4: 0x0  nop
    ctx->pc = 0x600fd4u;
    // NOP
    // 0x600fd8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x600fd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600fdc: 0x0  nop
    ctx->pc = 0x600fdcu;
    // NOP
    // 0x600fe0: 0x4500ff9a  bc1f        . + 4 + (-0x66 << 2)
    ctx->pc = 0x600FE0u;
    {
        const bool branch_taken_0x600fe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x600FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600FE0u;
        // 0x600fe4: 0x8fa700a8  lw          $a3, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600fe0) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x600FE8u;
    // 0x600fe8: 0x10e0ff98  beqz        $a3, . + 4 + (-0x68 << 2)
    ctx->pc = 0x600FE8u;
    {
        const bool branch_taken_0x600fe8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x600fe8) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x600FF0u;
    // 0x600ff0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x600ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x600ff4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x600ff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600ff8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x600FF8u;
    {
        const bool branch_taken_0x600ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600FF8u;
        // 0x600ffc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600ff8) {
            ctx->pc = 0x601030u;
            goto label_601030;
        }
    }
    ctx->pc = 0x601000u;
label_601000:
    // 0x601000: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x601000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x601004: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601008: 0x0  nop
    ctx->pc = 0x601008u;
    // NOP
    // 0x60100c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x60100cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601010: 0x0  nop
    ctx->pc = 0x601010u;
    // NOP
    // 0x601014: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x601014u;
    {
        const bool branch_taken_0x601014 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601014) {
            ctx->pc = 0x601018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601014u;
            // 0x601018: 0x8ea2005c  lw          $v0, 0x5C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601034u;
            goto label_601034;
        }
    }
    ctx->pc = 0x60101Cu;
    // 0x60101c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x60101Cu;
    SET_GPR_U32(ctx, 31, 0x601024u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x60101Cu, 0x601024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601024u;
label_601024:
    // 0x601024: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x601024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x601028: 0x1443ff88  bne         $v0, $v1, . + 4 + (-0x78 << 2)
    ctx->pc = 0x601028u;
    {
        const bool branch_taken_0x601028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x601028) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x601030u;
label_601030:
    // 0x601030: 0x8ea2005c  lw          $v0, 0x5C($s5)
    ctx->pc = 0x601030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
label_601034:
    // 0x601034: 0x8e65005c  lw          $a1, 0x5C($s3)
    ctx->pc = 0x601034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x601038: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x601038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60103c: 0x8ca3040c  lw          $v1, 0x40C($a1)
    ctx->pc = 0x60103cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1036)));
    // 0x601040: 0x1064014d  beq         $v1, $a0, . + 4 + (0x14D << 2)
    ctx->pc = 0x601040u;
    {
        const bool branch_taken_0x601040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x601044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601040u;
        // 0x601044: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601040) {
            ctx->pc = 0x601578u;
            goto label_601578;
        }
    }
    ctx->pc = 0x601048u;
    // 0x601048: 0x90a20b30  lbu         $v0, 0xB30($a1)
    ctx->pc = 0x601048u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2864)));
    // 0x60104c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x60104cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x601050: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x601050u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x601054: 0x10600121  beqz        $v1, . + 4 + (0x121 << 2)
    ctx->pc = 0x601054u;
    {
        const bool branch_taken_0x601054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x601058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601054u;
        // 0x601058: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601054) {
            ctx->pc = 0x6014DCu;
            goto label_6014dc;
        }
    }
    ctx->pc = 0x60105Cu;
    // 0x60105c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x60105cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x601060: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x601060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x601064: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x601064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x601068: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x601068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60106c: 0x800008  jr          $a0
    ctx->pc = 0x60106Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x601074u: goto label_601074;
            case 0x60110Cu: goto label_60110c;
            case 0x601268u: goto label_601268;
            case 0x601400u: goto label_601400;
            case 0x6014DCu: goto label_6014dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60106Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x601074u;
label_601074:
    // 0x601074: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x601074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x601078: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x601078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x60107c: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x60107cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x601080: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x601080u;
    {
        const bool branch_taken_0x601080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x601084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601080u;
        // 0x601084: 0x8fa800a8  lw          $t0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601080) {
            ctx->pc = 0x6010C0u;
            goto label_6010c0;
        }
    }
    ctx->pc = 0x601088u;
    // 0x601088: 0x1500000d  bnez        $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x601088u;
    {
        const bool branch_taken_0x601088 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x60108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601088u;
        // 0x60108c: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601088) {
            ctx->pc = 0x6010C0u;
            goto label_6010c0;
        }
    }
    ctx->pc = 0x601090u;
    // 0x601090: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x601090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x601094: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x601094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x601098: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x601098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60109c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x60109cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x6010a0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6010a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6010a4: 0x0  nop
    ctx->pc = 0x6010a4u;
    // NOP
    // 0x6010a8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6010A8u;
    {
        const bool branch_taken_0x6010a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6010a8) {
            ctx->pc = 0x6010C0u;
            goto label_6010c0;
        }
    }
    ctx->pc = 0x6010B0u;
    // 0x6010b0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6010b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6010b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6010b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6010b8: 0x0  nop
    ctx->pc = 0x6010b8u;
    // NOP
    // 0x6010bc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6010bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6010c0:
    // 0x6010c0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6010c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6010c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6010c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6010c8: 0x0  nop
    ctx->pc = 0x6010c8u;
    // NOP
    // 0x6010cc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x6010ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6010d0: 0x0  nop
    ctx->pc = 0x6010d0u;
    // NOP
    // 0x6010d4: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x6010D4u;
    {
        const bool branch_taken_0x6010d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6010d4) {
            ctx->pc = 0x6010D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6010D4u;
            // 0x6010d8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6010FCu;
            goto label_6010fc;
        }
    }
    ctx->pc = 0x6010DCu;
    // 0x6010dc: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x6010DCu;
    SET_GPR_U32(ctx, 31, 0x6010E4u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x6010DCu, 0x6010E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6010E4u;
label_6010e4:
    // 0x6010e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6010E4u;
    {
        const bool branch_taken_0x6010e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6010E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6010E4u;
        // 0x6010e8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6010e4) {
            ctx->pc = 0x6010FCu;
            goto label_6010fc;
        }
    }
    ctx->pc = 0x6010ECu;
    // 0x6010ec: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6010ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6010f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6010f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6010f4: 0x0  nop
    ctx->pc = 0x6010f4u;
    // NOP
    // 0x6010f8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6010f8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6010fc:
    // 0x6010fc: 0x50550104  beql        $v0, $s5, . + 4 + (0x104 << 2)
    ctx->pc = 0x6010FCu;
    {
        const bool branch_taken_0x6010fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x6010fc) {
            ctx->pc = 0x601100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6010FCu;
            // 0x601100: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x601510u;
            goto label_601510;
        }
    }
    ctx->pc = 0x601104u;
    // 0x601104: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x601104u;
    {
        const bool branch_taken_0x601104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601104u;
        // 0x601108: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601104) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x60110Cu;
label_60110c:
    // 0x60110c: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x60110cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x601110: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x601110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x601114: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x601114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x601118: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x601118u;
    {
        const bool branch_taken_0x601118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601118u;
        // 0x60111c: 0x8fa900a8  lw          $t1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601118) {
            ctx->pc = 0x60116Cu;
            goto label_60116c;
        }
    }
    ctx->pc = 0x601120u;
    // 0x601120: 0x55200013  bnel        $t1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x601120u;
    {
        const bool branch_taken_0x601120 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x601120) {
            ctx->pc = 0x601124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601120u;
            // 0x601124: 0x8c620054  lw          $v0, 0x54($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601170u;
            goto label_601170;
        }
    }
    ctx->pc = 0x601128u;
    // 0x601128: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x601128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60112c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x60112cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601130: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x601130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601134: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x601134u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x601138: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x601138u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60113c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x60113cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x601140: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x601140u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x601144: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x601144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601148: 0x0  nop
    ctx->pc = 0x601148u;
    // NOP
    // 0x60114c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x60114Cu;
    {
        const bool branch_taken_0x60114c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60114c) {
            ctx->pc = 0x601150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60114Cu;
            // 0x601150: 0x8c620054  lw          $v0, 0x54($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601170u;
            goto label_601170;
        }
    }
    ctx->pc = 0x601154u;
    // 0x601154: 0x3c013f6b  lui         $at, 0x3F6B
    ctx->pc = 0x601154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16235 << 16));
    // 0x601158: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x601158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x60115c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60115cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601160: 0x0  nop
    ctx->pc = 0x601160u;
    // NOP
    // 0x601164: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x601164u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x601168: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x601168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
label_60116c:
    // 0x60116c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x60116cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_601170:
    // 0x601170: 0x2c42000f  sltiu       $v0, $v0, 0xF
    ctx->pc = 0x601170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x601174: 0x104000e6  beqz        $v0, . + 4 + (0xE6 << 2)
    ctx->pc = 0x601174u;
    {
        const bool branch_taken_0x601174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601174u;
        // 0x601178: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601174) {
            ctx->pc = 0x601510u;
            goto label_601510;
        }
    }
    ctx->pc = 0x60117Cu;
    // 0x60117c: 0x144000e7  bnez        $v0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x60117Cu;
    {
        const bool branch_taken_0x60117c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x601180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60117Cu;
        // 0x601180: 0xc7a20040  lwc1        $f2, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60117c) {
            ctx->pc = 0x60151Cu;
            goto label_60151c;
        }
    }
    ctx->pc = 0x601184u;
    // 0x601184: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x601184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601188: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x601188u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60118c: 0x0  nop
    ctx->pc = 0x60118cu;
    // NOP
    // 0x601190: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x601190u;
    {
        const bool branch_taken_0x601190 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601190) {
            ctx->pc = 0x6011ACu;
            goto label_6011ac;
        }
    }
    ctx->pc = 0x601198u;
    // 0x601198: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x601198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60119c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60119cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6011a0: 0x0  nop
    ctx->pc = 0x6011a0u;
    // NOP
    // 0x6011a4: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x6011A4u;
    {
        const bool branch_taken_0x6011a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6011a4) {
            ctx->pc = 0x6011D0u;
            goto label_6011d0;
        }
    }
    ctx->pc = 0x6011ACu;
label_6011ac:
    // 0x6011ac: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x6011acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6011b0: 0x0  nop
    ctx->pc = 0x6011b0u;
    // NOP
    // 0x6011b4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x6011B4u;
    {
        const bool branch_taken_0x6011b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6011b4) {
            ctx->pc = 0x6011E0u;
            goto label_6011e0;
        }
    }
    ctx->pc = 0x6011BCu;
    // 0x6011bc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x6011bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6011c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6011c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6011c4: 0x0  nop
    ctx->pc = 0x6011c4u;
    // NOP
    // 0x6011c8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6011C8u;
    {
        const bool branch_taken_0x6011c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6011c8) {
            ctx->pc = 0x6011E0u;
            goto label_6011e0;
        }
    }
    ctx->pc = 0x6011D0u;
label_6011d0:
    // 0x6011d0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6011d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6011d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6011d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6011d8: 0x0  nop
    ctx->pc = 0x6011d8u;
    // NOP
    // 0x6011dc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6011dcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6011e0:
    // 0x6011e0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6011e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6011e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6011e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6011e8: 0x0  nop
    ctx->pc = 0x6011e8u;
    // NOP
    // 0x6011ec: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x6011ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6011f0: 0x0  nop
    ctx->pc = 0x6011f0u;
    // NOP
    // 0x6011f4: 0x450000c7  bc1f        . + 4 + (0xC7 << 2)
    ctx->pc = 0x6011F4u;
    {
        const bool branch_taken_0x6011f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6011F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6011F4u;
        // 0x6011f8: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6011f4) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6011FCu;
    // 0x6011fc: 0x8ea2005c  lw          $v0, 0x5C($s5)
    ctx->pc = 0x6011fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x601200: 0x90420b30  lbu         $v0, 0xB30($v0)
    ctx->pc = 0x601200u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x601204: 0x2843000d  slti        $v1, $v0, 0xD
    ctx->pc = 0x601204u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x601208: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x601208u;
    {
        const bool branch_taken_0x601208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x60120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601208u;
        // 0x60120c: 0x2842000a  slti        $v0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601208) {
            ctx->pc = 0x601254u;
            goto label_601254;
        }
    }
    ctx->pc = 0x601210u;
    // 0x601210: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x601210u;
    {
        const bool branch_taken_0x601210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x601214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601210u;
        // 0x601214: 0xc7a20000  lwc1        $f2, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601210) {
            ctx->pc = 0x601254u;
            goto label_601254;
        }
    }
    ctx->pc = 0x601218u;
    // 0x601218: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x601218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60121c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x60121cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601220: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x601220u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x601224: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x601224u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x601228: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x601228u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x60122c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60122cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x601230: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x601230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601234: 0x0  nop
    ctx->pc = 0x601234u;
    // NOP
    // 0x601238: 0x450000b6  bc1f        . + 4 + (0xB6 << 2)
    ctx->pc = 0x601238u;
    {
        const bool branch_taken_0x601238 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601238u;
        // 0x60123c: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601238) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x601240u;
    // 0x601240: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x601240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x601244: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x601244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x601248: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60124c: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x60124Cu;
    {
        const bool branch_taken_0x60124c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60124Cu;
        // 0x601250: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60124c) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x601254u;
label_601254:
    // 0x601254: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x601254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x601258: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x601258u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x60125c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60125cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601260: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x601260u;
    {
        const bool branch_taken_0x601260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601260u;
        // 0x601264: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601260) {
            ctx->pc = 0x601510u;
            goto label_601510;
        }
    }
    ctx->pc = 0x601268u;
label_601268:
    // 0x601268: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x601268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60126c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x60126cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601270: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x601270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x601274: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x601274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x601278: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x601278u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60127c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60127cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x601280: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x601280u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601284: 0x0  nop
    ctx->pc = 0x601284u;
    // NOP
    // 0x601288: 0x450000a1  bc1f        . + 4 + (0xA1 << 2)
    ctx->pc = 0x601288u;
    {
        const bool branch_taken_0x601288 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601288u;
        // 0x60128c: 0x8f859b88  lw          $a1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601288) {
            ctx->pc = 0x601510u;
            goto label_601510;
        }
    }
    ctx->pc = 0x601290u;
    // 0x601290: 0x8ca40054  lw          $a0, 0x54($a1)
    ctx->pc = 0x601290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x601294: 0x2c8200b4  sltiu       $v0, $a0, 0xB4
    ctx->pc = 0x601294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)180) ? 1 : 0);
    // 0x601298: 0x1040009e  beqz        $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x601298u;
    {
        const bool branch_taken_0x601298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601298u;
        // 0x60129c: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601298) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6012A0u;
    // 0x6012a0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x6012a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x6012a4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x6012a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x6012a8: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x6012A8u;
    {
        const bool branch_taken_0x6012a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6012a8) {
            ctx->pc = 0x6012ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6012A8u;
            // 0x6012ac: 0x90c30b30  lbu         $v1, 0xB30($a2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6012F4u;
            goto label_6012f4;
        }
    }
    ctx->pc = 0x6012B0u;
    // 0x6012b0: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x6012b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6012b4: 0x0  nop
    ctx->pc = 0x6012b4u;
    // NOP
    // 0x6012b8: 0x4501fee4  bc1t        . + 4 + (-0x11C << 2)
    ctx->pc = 0x6012B8u;
    {
        const bool branch_taken_0x6012b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6012BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6012B8u;
        // 0x6012bc: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6012b8) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x6012C0u;
    // 0x6012c0: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x6012C0u;
    {
        const bool branch_taken_0x6012c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6012c0) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6012C8u;
    // 0x6012c8: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x6012c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x6012cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6012ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6012d0: 0x0  nop
    ctx->pc = 0x6012d0u;
    // NOP
    // 0x6012d4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x6012d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6012d8: 0x0  nop
    ctx->pc = 0x6012d8u;
    // NOP
    // 0x6012dc: 0x4500008d  bc1f        . + 4 + (0x8D << 2)
    ctx->pc = 0x6012DCu;
    {
        const bool branch_taken_0x6012dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6012dc) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6012E4u;
    // 0x6012e4: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x6012e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x6012e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6012e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6012ec: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x6012ECu;
    {
        const bool branch_taken_0x6012ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6012F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6012ECu;
        // 0x6012f0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6012ec) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6012F4u;
label_6012f4:
    // 0x6012f4: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x6012f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x6012f8: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x6012F8u;
    {
        const bool branch_taken_0x6012f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6012FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6012F8u;
        // 0x6012fc: 0x2862000d  slti        $v0, $v1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6012f8) {
            ctx->pc = 0x6013B4u;
            goto label_6013b4;
        }
    }
    ctx->pc = 0x601300u;
    // 0x601300: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x601300u;
    {
        const bool branch_taken_0x601300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x601304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601300u;
        // 0x601304: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601300) {
            ctx->pc = 0x601318u;
            goto label_601318;
        }
    }
    ctx->pc = 0x601308u;
    // 0x601308: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x601308u;
    {
        const bool branch_taken_0x601308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x601308) {
            ctx->pc = 0x601370u;
            goto label_601370;
        }
    }
    ctx->pc = 0x601310u;
    // 0x601310: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x601310u;
    {
        const bool branch_taken_0x601310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x601310) {
            ctx->pc = 0x6013B4u;
            goto label_6013b4;
        }
    }
    ctx->pc = 0x601318u;
label_601318:
    // 0x601318: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x601318u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60131c: 0x0  nop
    ctx->pc = 0x60131cu;
    // NOP
    // 0x601320: 0x4501feca  bc1t        . + 4 + (-0x136 << 2)
    ctx->pc = 0x601320u;
    {
        const bool branch_taken_0x601320 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x601320) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x601328u;
    // 0x601328: 0x90a20059  lbu         $v0, 0x59($a1)
    ctx->pc = 0x601328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 89)));
    // 0x60132c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x60132Cu;
    {
        const bool branch_taken_0x60132c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60132Cu;
        // 0x601330: 0x2c82005a  sltiu       $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60132c) {
            ctx->pc = 0x60135Cu;
            goto label_60135c;
        }
    }
    ctx->pc = 0x601334u;
    // 0x601334: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x601334u;
    {
        const bool branch_taken_0x601334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x601334) {
            ctx->pc = 0x60135Cu;
            goto label_60135c;
        }
    }
    ctx->pc = 0x60133Cu;
    // 0x60133c: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x60133cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x601340: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x601340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x601344: 0x8c430260  lw          $v1, 0x260($v0)
    ctx->pc = 0x601344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 608)));
    // 0x601348: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x601348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x60134c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x60134cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x601350: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601350u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601354: 0x5483006e  bnel        $a0, $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x601354u;
    {
        const bool branch_taken_0x601354 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x601354) {
            ctx->pc = 0x601358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601354u;
            // 0x601358: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x601510u;
            goto label_601510;
        }
    }
    ctx->pc = 0x60135Cu;
label_60135c:
    // 0x60135c: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x60135cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x601360: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x601360u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x601364: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601368: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x601368u;
    {
        const bool branch_taken_0x601368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601368u;
        // 0x60136c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601368) {
            ctx->pc = 0x601510u;
            goto label_601510;
        }
    }
    ctx->pc = 0x601370u;
label_601370:
    // 0x601370: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x601370u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601374: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x601374u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601378: 0x45010128  bc1t        . + 4 + (0x128 << 2)
    ctx->pc = 0x601378u;
    {
        const bool branch_taken_0x601378 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x60137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601378u;
        // 0x60137c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601378) {
            ctx->pc = 0x60181Cu;
            goto label_60181c;
        }
    }
    ctx->pc = 0x601380u;
    // 0x601380: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x601380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x601384: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601388: 0x0  nop
    ctx->pc = 0x601388u;
    // NOP
    // 0x60138c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x60138cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601390: 0x0  nop
    ctx->pc = 0x601390u;
    // NOP
    // 0x601394: 0x4500005e  bc1f        . + 4 + (0x5E << 2)
    ctx->pc = 0x601394u;
    {
        const bool branch_taken_0x601394 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601394u;
        // 0x601398: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601394) {
            ctx->pc = 0x601510u;
            goto label_601510;
        }
    }
    ctx->pc = 0x60139Cu;
    // 0x60139c: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x60139Cu;
    {
        const bool branch_taken_0x60139c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6013A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60139Cu;
        // 0x6013a0: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60139c) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6013A4u;
    // 0x6013a4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6013a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6013a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6013a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6013ac: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x6013ACu;
    {
        const bool branch_taken_0x6013ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6013B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6013ACu;
        // 0x6013b0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6013ac) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6013B4u;
label_6013b4:
    // 0x6013b4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6013b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6013b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6013b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6013bc: 0x0  nop
    ctx->pc = 0x6013bcu;
    // NOP
    // 0x6013c0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x6013c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6013c4: 0x0  nop
    ctx->pc = 0x6013c4u;
    // NOP
    // 0x6013c8: 0x4501fea0  bc1t        . + 4 + (-0x160 << 2)
    ctx->pc = 0x6013C8u;
    {
        const bool branch_taken_0x6013c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6013CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6013C8u;
        // 0x6013cc: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6013c8) {
            ctx->pc = 0x600E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600e4c;
        }
    }
    ctx->pc = 0x6013D0u;
    // 0x6013d0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x6013d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6013d4: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x6013d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x6013d8: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x6013D8u;
    {
        const bool branch_taken_0x6013d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6013DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6013D8u;
        // 0x6013dc: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6013d8) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6013E0u;
    // 0x6013e0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x6013e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6013e4: 0x0  nop
    ctx->pc = 0x6013e4u;
    // NOP
    // 0x6013e8: 0x4500004a  bc1f        . + 4 + (0x4A << 2)
    ctx->pc = 0x6013E8u;
    {
        const bool branch_taken_0x6013e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6013e8) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6013F0u;
    // 0x6013f0: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x6013f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x6013f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6013f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6013f8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x6013F8u;
    {
        const bool branch_taken_0x6013f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6013FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6013F8u;
        // 0x6013fc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6013f8) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x601400u;
label_601400:
    // 0x601400: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x601400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x601404: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x601404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x601408: 0x0  nop
    ctx->pc = 0x601408u;
    // NOP
    // 0x60140c: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x60140cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601410: 0x0  nop
    ctx->pc = 0x601410u;
    // NOP
    // 0x601414: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x601414u;
    {
        const bool branch_taken_0x601414 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601414u;
        // 0x601418: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601414) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x60141Cu;
    // 0x60141c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x60141Cu;
    SET_GPR_U32(ctx, 31, 0x601424u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x60141Cu, 0x601424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601424u;
label_601424:
    // 0x601424: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x601424u;
    {
        const bool branch_taken_0x601424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601424u;
        // 0x601428: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601424) {
            ctx->pc = 0x601510u;
            goto label_601510;
        }
    }
    ctx->pc = 0x60142Cu;
    // 0x60142c: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x60142cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x601430: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x601430u;
    SET_GPR_U32(ctx, 31, 0x601438u);
    ctx->pc = 0x601434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601430u;
    // 0x601434: 0x8ea5005c  lw          $a1, 0x5C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x601430u, 0x601438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601438u;
label_601438:
    // 0x601438: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x601438u;
    {
        const bool branch_taken_0x601438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601438u;
        // 0x60143c: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601438) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x601440u;
    // 0x601440: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x601440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x601444: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x601444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x601448: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x601448u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x60144c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x60144cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x601450: 0x14830030  bne         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x601450u;
    {
        const bool branch_taken_0x601450 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x601454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601450u;
        // 0x601454: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601450) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x601458u;
    // 0x601458: 0x8cc30400  lw          $v1, 0x400($a2)
    ctx->pc = 0x601458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1024)));
    // 0x60145c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60145cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x601460: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x601460u;
    {
        const bool branch_taken_0x601460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x601464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601460u;
        // 0x601464: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601460) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x601468u;
    // 0x601468: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x601468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x60146c: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x60146cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x601470: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x601470u;
    {
        const bool branch_taken_0x601470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x601474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601470u;
        // 0x601474: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601470) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x601478u;
    // 0x601478: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x601478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60147c: 0x24c601b0  addiu       $a2, $a2, 0x1B0
    ctx->pc = 0x60147cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x601480: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x601480u;
    SET_GPR_U32(ctx, 31, 0x601488u);
    ctx->pc = 0x601484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601480u;
    // 0x601484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x601480u, 0x601488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601488u;
label_601488:
    // 0x601488: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x601488u;
    SET_GPR_U32(ctx, 31, 0x601490u);
    ctx->pc = 0x60148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601488u;
    // 0x60148c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x601488u, 0x601490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601490u;
label_601490:
    // 0x601490: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x601490u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601494: 0x0  nop
    ctx->pc = 0x601494u;
    // NOP
    // 0x601498: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x601498u;
    {
        const bool branch_taken_0x601498 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601498u;
        // 0x60149c: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601498) {
            ctx->pc = 0x601510u;
            goto label_601510;
        }
    }
    ctx->pc = 0x6014A0u;
    // 0x6014a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6014A0u;
    SET_GPR_U32(ctx, 31, 0x6014A8u);
    ctx->pc = 0x6014A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6014A0u;
    // 0x6014a4: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6014A0u, 0x6014A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6014A8u;
label_6014a8:
    // 0x6014a8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x6014a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6014ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6014acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6014b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6014B0u;
    SET_GPR_U32(ctx, 31, 0x6014B8u);
    ctx->pc = 0x6014B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6014B0u;
    // 0x6014b4: 0x8c6501c8  lw          $a1, 0x1C8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6014B0u, 0x6014B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6014B8u;
label_6014b8:
    // 0x6014b8: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x6014b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x6014bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6014bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6014c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6014c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6014c4: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6014C4u;
    {
        const bool branch_taken_0x6014c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6014C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6014C4u;
        // 0x6014c8: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6014c4) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6014CCu;
    // 0x6014cc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6014ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6014d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6014d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6014d4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6014D4u;
    {
        const bool branch_taken_0x6014d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6014D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6014D4u;
        // 0x6014d8: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6014d4) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x6014DCu;
label_6014dc:
    // 0x6014dc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x6014dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6014e0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6014e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6014e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6014e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6014e8: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x6014e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6014ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x6014ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x6014f0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6014f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6014f4: 0x0  nop
    ctx->pc = 0x6014f4u;
    // NOP
    // 0x6014f8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6014F8u;
    {
        const bool branch_taken_0x6014f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6014FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6014F8u;
        // 0x6014fc: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6014f8) {
            ctx->pc = 0x601514u;
            goto label_601514;
        }
    }
    ctx->pc = 0x601500u;
    // 0x601500: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x601500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x601504: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601508: 0x0  nop
    ctx->pc = 0x601508u;
    // NOP
    // 0x60150c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x60150cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_601510:
    // 0x601510: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x601510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_601514:
    // 0x601514: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x601514u;
    {
        const bool branch_taken_0x601514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x601518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601514u;
        // 0x601518: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601514) {
            ctx->pc = 0x60157Cu;
            goto label_60157c;
        }
    }
    ctx->pc = 0x60151Cu;
label_60151c:
    // 0x60151c: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x60151cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x601520: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601524: 0x0  nop
    ctx->pc = 0x601524u;
    // NOP
    // 0x601528: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x601528u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60152c: 0x0  nop
    ctx->pc = 0x60152cu;
    // NOP
    // 0x601530: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x601530u;
    {
        const bool branch_taken_0x601530 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601530u;
        // 0x601534: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601530) {
            ctx->pc = 0x60157Cu;
            goto label_60157c;
        }
    }
    ctx->pc = 0x601538u;
    // 0x601538: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x601538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x60153c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60153cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601540: 0x0  nop
    ctx->pc = 0x601540u;
    // NOP
    // 0x601544: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x601544u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601548: 0x0  nop
    ctx->pc = 0x601548u;
    // NOP
    // 0x60154c: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x60154Cu;
    {
        const bool branch_taken_0x60154c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60154c) {
            ctx->pc = 0x601550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60154Cu;
            // 0x601550: 0x8c620054  lw          $v0, 0x54($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601580u;
            goto label_601580;
        }
    }
    ctx->pc = 0x601554u;
    // 0x601554: 0x8ea3005c  lw          $v1, 0x5C($s5)
    ctx->pc = 0x601554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x601558: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x601558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x60155c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x60155cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x601560: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x601560u;
    {
        const bool branch_taken_0x601560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601560u;
        // 0x601564: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601560) {
            ctx->pc = 0x60157Cu;
            goto label_60157c;
        }
    }
    ctx->pc = 0x601568u;
    // 0x601568: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x601568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x60156c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60156cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601570: 0x0  nop
    ctx->pc = 0x601570u;
    // NOP
    // 0x601574: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x601574u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_601578:
    // 0x601578: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x601578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
label_60157c:
    // 0x60157c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x60157cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_601580:
    // 0x601580: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x601580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x601584: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x601584u;
    {
        const bool branch_taken_0x601584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x601584) {
            ctx->pc = 0x601588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601584u;
            // 0x601588: 0x8ea6005c  lw          $a2, 0x5C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60161Cu;
            goto label_60161c;
        }
    }
    ctx->pc = 0x60158Cu;
    // 0x60158c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60158cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601590: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x601590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x601594: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x601594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x601598: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x601598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60159c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x60159cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x6015a0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6015a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6015a4: 0x0  nop
    ctx->pc = 0x6015a4u;
    // NOP
    // 0x6015a8: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x6015A8u;
    {
        const bool branch_taken_0x6015a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6015a8) {
            ctx->pc = 0x6015ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6015A8u;
            // 0x6015ac: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6015DCu;
            goto label_6015dc;
        }
    }
    ctx->pc = 0x6015B0u;
    // 0x6015b0: 0x8e640060  lw          $a0, 0x60($s3)
    ctx->pc = 0x6015b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x6015b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6015B4u;
    SET_GPR_U32(ctx, 31, 0x6015BCu);
    ctx->pc = 0x6015B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6015B4u;
    // 0x6015b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6015B4u, 0x6015BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6015BCu;
label_6015bc:
    // 0x6015bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6015bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6015c0: 0x24440003  addiu       $a0, $v0, 0x3
    ctx->pc = 0x6015c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x6015c4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6015c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6015c8: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x6015c8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x6015cc: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x6015CCu;
    SET_GPR_U32(ctx, 31, 0x6015D4u);
    ctx->pc = 0x6015D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6015CCu;
    // 0x6015d0: 0x42083  sra         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x6015CCu, 0x6015D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6015D4u;
label_6015d4:
    // 0x6015d4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6015d4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x6015d8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x6015d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_6015dc:
    // 0x6015dc: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x6015dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x6015e0: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x6015e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x6015e4: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x6015e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x6015e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6015e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6015ec: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x6015ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x6015f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6015F0u;
    SET_GPR_U32(ctx, 31, 0x6015F8u);
    ctx->pc = 0x6015F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6015F0u;
    // 0x6015f4: 0x452824  and         $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6015F0u, 0x6015F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6015F8u;
label_6015f8:
    // 0x6015f8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6015f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6015fc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x6015fcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x601600: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x601600u;
    {
        const bool branch_taken_0x601600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x601600) {
            ctx->pc = 0x601604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601600u;
            // 0x601604: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x601608u;
            goto label_601608;
        }
    }
    ctx->pc = 0x601608u;
label_601608:
    // 0x601608: 0x2012  mflo        $a0
    ctx->pc = 0x601608u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x60160c: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x60160Cu;
    SET_GPR_U32(ctx, 31, 0x601614u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x60160Cu, 0x601614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601614u;
label_601614:
    // 0x601614: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x601614u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x601618: 0x8ea6005c  lw          $a2, 0x5C($s5)
    ctx->pc = 0x601618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
label_60161c:
    // 0x60161c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x60161cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x601620: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x601620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x601624: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x601624u;
    SET_GPR_U32(ctx, 31, 0x60162Cu);
    ctx->pc = 0x601628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601624u;
    // 0x601628: 0x24c601b0  addiu       $a2, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x601624u, 0x60162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60162Cu;
label_60162c:
    // 0x60162c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x60162Cu;
    SET_GPR_U32(ctx, 31, 0x601634u);
    ctx->pc = 0x601630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60162Cu;
    // 0x601630: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x60162Cu, 0x601634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601634u;
label_601634:
    // 0x601634: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x601634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x601638: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x601638u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x60163c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x60163Cu;
    SET_GPR_U32(ctx, 31, 0x601644u);
    ctx->pc = 0x601640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60163Cu;
    // 0x601640: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x60163Cu, 0x601644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601644u;
label_601644:
    // 0x601644: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x601644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x601648: 0x8e450020  lw          $a1, 0x20($s2)
    ctx->pc = 0x601648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x60164c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x60164cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x601650: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x601650u;
    SET_GPR_U32(ctx, 31, 0x601658u);
    ctx->pc = 0x601654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601650u;
    // 0x601654: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x601650u, 0x601658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601658u;
label_601658:
    // 0x601658: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x601658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x60165c: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x60165cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x601660: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x601660u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x601664: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x601664u;
    {
        const bool branch_taken_0x601664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x601668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601664u;
        // 0x601668: 0x8e64005c  lw          $a0, 0x5C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601664) {
            ctx->pc = 0x60169Cu;
            goto label_60169c;
        }
    }
    ctx->pc = 0x60166Cu;
    // 0x60166c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x60166cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x601670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601674: 0x0  nop
    ctx->pc = 0x601674u;
    // NOP
    // 0x601678: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x601678u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60167c: 0x0  nop
    ctx->pc = 0x60167cu;
    // NOP
    // 0x601680: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x601680u;
    {
        const bool branch_taken_0x601680 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601680) {
            ctx->pc = 0x60169Cu;
            goto label_60169c;
        }
    }
    ctx->pc = 0x601688u;
    // 0x601688: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x601688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x60168c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x60168cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x601690: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601694: 0x0  nop
    ctx->pc = 0x601694u;
    // NOP
    // 0x601698: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x601698u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_60169c:
    // 0x60169c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x60169cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6016a0: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x6016a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x6016a4: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x6016A4u;
    {
        const bool branch_taken_0x6016a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6016A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6016A4u;
        // 0x6016a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6016a4) {
            ctx->pc = 0x601720u;
            goto label_601720;
        }
    }
    ctx->pc = 0x6016ACu;
    // 0x6016ac: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6016ACu;
    SET_GPR_U32(ctx, 31, 0x6016B4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6016ACu, 0x6016B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6016B4u;
label_6016b4:
    // 0x6016b4: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x6016b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6016b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6016b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6016bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6016bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6016c0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6016c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6016c4: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x6016c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x6016c8: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x6016c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x6016cc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x6016ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6016d0: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x6016d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6016d4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6016d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6016d8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x6016d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6016dc: 0x0  nop
    ctx->pc = 0x6016dcu;
    // NOP
    // 0x6016e0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x6016E0u;
    {
        const bool branch_taken_0x6016e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6016e0) {
            ctx->pc = 0x601720u;
            goto label_601720;
        }
    }
    ctx->pc = 0x6016E8u;
    // 0x6016e8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6016E8u;
    SET_GPR_U32(ctx, 31, 0x6016F0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6016E8u, 0x6016F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6016F0u;
label_6016f0:
    // 0x6016f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6016f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6016f4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6016f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6016f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6016f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6016fc: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x6016fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x601700: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x601700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x601704: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x601704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601708: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x601708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60170c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60170cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x601710: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x601710u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601714: 0x0  nop
    ctx->pc = 0x601714u;
    // NOP
    // 0x601718: 0x4503001e  bc1tl       . + 4 + (0x1E << 2)
    ctx->pc = 0x601718u;
    {
        const bool branch_taken_0x601718 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x601718) {
            ctx->pc = 0x60171Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601718u;
            // 0x60171c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601794u;
            goto label_601794;
        }
    }
    ctx->pc = 0x601720u;
label_601720:
    // 0x601720: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x601720u;
    SET_GPR_U32(ctx, 31, 0x601728u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x601720u, 0x601728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601728u;
label_601728:
    // 0x601728: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x601728u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x60172c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60172cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x601730: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x601730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x601734: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x601734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x601738: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x601738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x60173c: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x60173cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x601740: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x601740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601744: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x601744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601748: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x601748u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60174c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x60174cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601750: 0x0  nop
    ctx->pc = 0x601750u;
    // NOP
    // 0x601754: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x601754u;
    {
        const bool branch_taken_0x601754 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601754) {
            ctx->pc = 0x601794u;
            goto label_601794;
        }
    }
    ctx->pc = 0x60175Cu;
    // 0x60175c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60175Cu;
    SET_GPR_U32(ctx, 31, 0x601764u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60175Cu, 0x601764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601764u;
label_601764:
    // 0x601764: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x601764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x601768: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x601768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60176c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60176cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x601770: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x601770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x601774: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x601774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x601778: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x601778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60177c: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x60177cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601780: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x601780u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x601784: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x601784u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601788: 0x0  nop
    ctx->pc = 0x601788u;
    // NOP
    // 0x60178c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60178Cu;
    {
        const bool branch_taken_0x60178c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60178c) {
            ctx->pc = 0x601790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60178Cu;
            // 0x601790: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601794u;
            goto label_601794;
        }
    }
    ctx->pc = 0x601794u;
label_601794:
    // 0x601794: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x601794u;
    {
        const bool branch_taken_0x601794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x601798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601794u;
        // 0x601798: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601794) {
            ctx->pc = 0x6017B0u;
            goto label_6017b0;
        }
    }
    ctx->pc = 0x60179Cu;
    // 0x60179c: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x60179cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x6017a0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6017a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6017a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6017a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6017a8: 0x0  nop
    ctx->pc = 0x6017a8u;
    // NOP
    // 0x6017ac: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6017acu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6017b0:
    // 0x6017b0: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6017B0u;
    SET_GPR_U32(ctx, 31, 0x6017B8u);
    ctx->pc = 0x6017B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6017B0u;
    // 0x6017b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6017B0u, 0x6017B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6017B8u;
label_6017b8:
    // 0x6017b8: 0x3c014044  lui         $at, 0x4044
    ctx->pc = 0x6017b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16452 << 16));
    // 0x6017bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6017bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6017c0: 0x0  nop
    ctx->pc = 0x6017c0u;
    // NOP
    // 0x6017c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6017c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6017c8: 0x0  nop
    ctx->pc = 0x6017c8u;
    // NOP
    // 0x6017cc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6017CCu;
    {
        const bool branch_taken_0x6017cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6017D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6017CCu;
        // 0x6017d0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6017cc) {
            ctx->pc = 0x6017E8u;
            goto label_6017e8;
        }
    }
    ctx->pc = 0x6017D4u;
    // 0x6017d4: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x6017d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x6017d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6017d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6017dc: 0x0  nop
    ctx->pc = 0x6017dcu;
    // NOP
    // 0x6017e0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6017e0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x6017e4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x6017e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_6017e8:
    // 0x6017e8: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x6017e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6017ec: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6017ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6017f0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6017f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6017f4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6017f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6017f8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6017f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x6017fc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6017fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x601800: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x601800u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x601804: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x601804u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x601808: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x601808u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x60180c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x60180cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x601810: 0x4602a528  max.s       $f20, $f20, $f2
    ctx->pc = 0x601810u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[2]);
    // 0x601814: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x601814u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x601818: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x601818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_60181c:
    // 0x60181c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x60181cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x601820: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x601820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x601824: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x601824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x601828: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x601828u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x60182c: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x60182cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x601830: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x601830u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x601834: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x601834u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x601838: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x601838u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60183c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x60183cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x601840: 0xc7b70168  lwc1        $f23, 0x168($sp)
    ctx->pc = 0x601840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x601844: 0xc7b60160  lwc1        $f22, 0x160($sp)
    ctx->pc = 0x601844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x601848: 0xc7b50158  lwc1        $f21, 0x158($sp)
    ctx->pc = 0x601848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x60184c: 0xc7b40150  lwc1        $f20, 0x150($sp)
    ctx->pc = 0x60184cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x601850: 0x3e00008  jr          $ra
    ctx->pc = 0x601850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x601854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601850u;
        // 0x601854: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x601850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x601858u;
}
