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

// Function: FUN_00431c20
// Address: 0x431c20 - 0x431d6c
void FUN_00431c20_0x431c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00431c20_0x431c20");
#endif

    switch (ctx->pc) {
        case 0x431c54u: goto label_431c54;
        case 0x431c68u: goto label_431c68;
        case 0x431c70u: goto label_431c70;
        case 0x431c80u: goto label_431c80;
        case 0x431c88u: goto label_431c88;
        case 0x431c90u: goto label_431c90;
        case 0x431ce0u: goto label_431ce0;
        case 0x431d08u: goto label_431d08;
        case 0x431d1cu: goto label_431d1c;
        case 0x431d3cu: goto label_431d3c;
        case 0x431d4cu: goto label_431d4c;
        case 0x431d54u: goto label_431d54;
        default: break;
    }

    ctx->pc = 0x431c20u;

    // 0x431c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x431c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x431c24: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x431c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x431c28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x431c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x431c2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x431c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x431c30: 0x24703dd8  addiu       $s0, $v1, 0x3DD8
    ctx->pc = 0x431c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 15832));
    // 0x431c34: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x431c34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x431c38: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x431c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431c40: 0x92020021  lbu         $v0, 0x21($s0)
    ctx->pc = 0x431c40u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943DF9u));
    // 0x431c44: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x431C44u;
    {
        const bool branch_taken_0x431c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x431C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431C44u;
        // 0x431c48: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x431c44) {
            ctx->pc = 0x431D44u;
            goto label_431d44;
        }
    }
    ctx->pc = 0x431C4Cu;
    // 0x431c4c: 0xc10c3e2  jal         func_430F88
    ctx->pc = 0x431C4Cu;
    SET_GPR_U32(ctx, 31, 0x431C54u);
    ctx->pc = 0x430F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430F88u, 0x431C4Cu, 0x431C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C54u;
label_431c54:
    // 0x431c54: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x431c54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x431c58: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x431C58u;
    {
        const bool branch_taken_0x431c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431C58u;
        // 0x431c5c: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431c58) {
            ctx->pc = 0x431C90u;
            goto label_431c90;
        }
    }
    ctx->pc = 0x431C60u;
    // 0x431c60: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x431C60u;
    SET_GPR_U32(ctx, 31, 0x431C68u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x431C60u, 0x431C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C68u;
label_431c68:
    // 0x431c68: 0xc151454  jal         func_545150
    ctx->pc = 0x431C68u;
    SET_GPR_U32(ctx, 31, 0x431C70u);
    ctx->pc = 0x431C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431C68u;
    // 0x431c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x431C68u, 0x431C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C70u;
label_431c70:
    // 0x431c70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x431C70u;
    {
        const bool branch_taken_0x431c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431C70u;
        // 0x431c74: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431c70) {
            ctx->pc = 0x431C90u;
            goto label_431c90;
        }
    }
    ctx->pc = 0x431C78u;
    // 0x431c78: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x431C78u;
    SET_GPR_U32(ctx, 31, 0x431C80u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x431C78u, 0x431C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C80u;
label_431c80:
    // 0x431c80: 0xc151454  jal         func_545150
    ctx->pc = 0x431C80u;
    SET_GPR_U32(ctx, 31, 0x431C88u);
    ctx->pc = 0x431C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431C80u;
    // 0x431c84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x431C80u, 0x431C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C88u;
label_431c88:
    // 0x431c88: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x431C88u;
    SET_GPR_U32(ctx, 31, 0x431C90u);
    ctx->pc = 0x431C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431C88u;
    // 0x431c8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x431C88u, 0x431C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C90u;
label_431c90:
    // 0x431c90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x431c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x431c94: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x431c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x431c98: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x431C98u;
    {
        const bool branch_taken_0x431c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x431c98) {
            ctx->pc = 0x431C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431C98u;
            // 0x431c9c: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431CF0u;
            goto label_431cf0;
        }
    }
    ctx->pc = 0x431CA0u;
    // 0x431ca0: 0x92020023  lbu         $v0, 0x23($s0)
    ctx->pc = 0x431ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    // 0x431ca4: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x431CA4u;
    {
        const bool branch_taken_0x431ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x431ca4) {
            ctx->pc = 0x431CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431CA4u;
            // 0x431ca8: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431CF0u;
            goto label_431cf0;
        }
    }
    ctx->pc = 0x431CACu;
    // 0x431cac: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x431cacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x431cb0: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x431CB0u;
    {
        const bool branch_taken_0x431cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x431cb0) {
            ctx->pc = 0x431CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431CB0u;
            // 0x431cb4: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431CF0u;
            goto label_431cf0;
        }
    }
    ctx->pc = 0x431CB8u;
    // 0x431cb8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x431cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431cbc: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x431cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x431cc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431cc4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x431cc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x431cc8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x431cc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431ccc: 0x0  nop
    ctx->pc = 0x431cccu;
    // NOP
    // 0x431cd0: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x431CD0u;
    {
        const bool branch_taken_0x431cd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431CD0u;
        // 0x431cd4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x431cd0) {
            ctx->pc = 0x431D4Cu;
            goto label_431d4c;
        }
    }
    ctx->pc = 0x431CD8u;
    // 0x431cd8: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x431CD8u;
    SET_GPR_U32(ctx, 31, 0x431CE0u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x431CD8u, 0x431CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431CE0u;
label_431ce0:
    // 0x431ce0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x431CE0u;
    {
        const bool branch_taken_0x431ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431CE0u;
        // 0x431ce4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431ce0) {
            ctx->pc = 0x431D14u;
            goto label_431d14;
        }
    }
    ctx->pc = 0x431CE8u;
    // 0x431ce8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x431CE8u;
    {
        const bool branch_taken_0x431ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431CE8u;
        // 0x431cec: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431ce8) {
            ctx->pc = 0x431D24u;
            goto label_431d24;
        }
    }
    ctx->pc = 0x431CF0u;
label_431cf0:
    // 0x431cf0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x431cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x431cf4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x431cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x431cf8: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x431CF8u;
    {
        const bool branch_taken_0x431cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x431cf8) {
            ctx->pc = 0x431D4Cu;
            goto label_431d4c;
        }
    }
    ctx->pc = 0x431D00u;
    // 0x431d00: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x431D00u;
    SET_GPR_U32(ctx, 31, 0x431D08u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x431D00u, 0x431D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D08u;
label_431d08:
    // 0x431d08: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x431D08u;
    {
        const bool branch_taken_0x431d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x431d08) {
            ctx->pc = 0x431D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431D08u;
            // 0x431d0c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431D24u;
            goto label_431d24;
        }
    }
    ctx->pc = 0x431D10u;
    // 0x431d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x431d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_431d14:
    // 0x431d14: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x431D14u;
    SET_GPR_U32(ctx, 31, 0x431D1Cu);
    ctx->pc = 0x431D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D14u;
    // 0x431d18: 0xa2020021  sb          $v0, 0x21($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x431D14u, 0x431D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D1Cu;
label_431d1c:
    // 0x431d1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x431D1Cu;
    {
        const bool branch_taken_0x431d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431d1c) {
            ctx->pc = 0x431D4Cu;
            goto label_431d4c;
        }
    }
    ctx->pc = 0x431D24u;
label_431d24:
    // 0x431d24: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x431d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x431d28: 0xa2000022  sb          $zero, 0x22($s0)
    ctx->pc = 0x431d28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x431d2c: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x431d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x431d30: 0xa2000023  sb          $zero, 0x23($s0)
    ctx->pc = 0x431d30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x431d34: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x431D34u;
    SET_GPR_U32(ctx, 31, 0x431D3Cu);
    ctx->pc = 0x431D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D34u;
    // 0x431d38: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x431D34u, 0x431D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D3Cu;
label_431d3c:
    // 0x431d3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x431D3Cu;
    {
        const bool branch_taken_0x431d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431d3c) {
            ctx->pc = 0x431D4Cu;
            goto label_431d4c;
        }
    }
    ctx->pc = 0x431D44u;
label_431d44:
    // 0x431d44: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x431D44u;
    SET_GPR_U32(ctx, 31, 0x431D4Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x431D44u, 0x431D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D4Cu;
label_431d4c:
    // 0x431d4c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x431D4Cu;
    SET_GPR_U32(ctx, 31, 0x431D54u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x431D4Cu, 0x431D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D54u;
label_431d54:
    // 0x431d54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x431d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x431d58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x431d58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x431d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431d60: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x431d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x431d64: 0x3e00008  jr          $ra
    ctx->pc = 0x431D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431D64u;
        // 0x431d68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431D6Cu;
}
