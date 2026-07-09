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

// Function: sub_004E6B00
// Address: 0x4e6b00 - 0x4e6bd8
void sub_004E6B00_0x4e6b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E6B00_0x4e6b00");
#endif

    switch (ctx->pc) {
        case 0x4e6b58u: goto label_4e6b58;
        case 0x4e6b60u: goto label_4e6b60;
        case 0x4e6b80u: goto label_4e6b80;
        case 0x4e6b90u: goto label_4e6b90;
        case 0x4e6bb4u: goto label_4e6bb4;
        default: break;
    }

    ctx->pc = 0x4e6b00u;

    // 0x4e6b00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4e6b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4e6b04: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4e6b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4e6b08: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4e6b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4e6b0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e6b0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6b10: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x4E6B10u;
    {
        const bool branch_taken_0x4e6b10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6B10u;
        // 0x4e6b14: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6b10) {
            ctx->pc = 0x4E6BC0u;
            goto label_4e6bc0;
        }
    }
    ctx->pc = 0x4E6B18u;
    // 0x4e6b18: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4e6b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e6b1c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e6b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e6b20: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4e6b20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e6b24: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E6B24u;
    {
        const bool branch_taken_0x4e6b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6B24u;
        // 0x4e6b28: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6b24) {
            ctx->pc = 0x4E6B34u;
            goto label_4e6b34;
        }
    }
    ctx->pc = 0x4E6B2Cu;
    // 0x4e6b2c: 0x14820025  bne         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4E6B2Cu;
    {
        const bool branch_taken_0x4e6b2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6B2Cu;
        // 0x4e6b30: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6b2c) {
            ctx->pc = 0x4E6BC4u;
            goto label_4e6bc4;
        }
    }
    ctx->pc = 0x4E6B34u;
label_4e6b34:
    // 0x4e6b34: 0xc6210154  lwc1        $f1, 0x154($s1)
    ctx->pc = 0x4e6b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e6b38: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4e6b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e6b3c: 0xc6200150  lwc1        $f0, 0x150($s1)
    ctx->pc = 0x4e6b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6b40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e6b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6b44: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4e6b44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e6b48: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e6b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6b4c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e6b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e6b50: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E6B50u;
    SET_GPR_U32(ctx, 31, 0x4E6B58u);
    ctx->pc = 0x4E6B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6B50u;
    // 0x4e6b54: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E6B50u, 0x4E6B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6B58u;
label_4e6b58:
    // 0x4e6b58: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4E6B58u;
    SET_GPR_U32(ctx, 31, 0x4E6B60u);
    ctx->pc = 0x4E6B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6B58u;
    // 0x4e6b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4E6B58u, 0x4E6B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6B60u;
label_4e6b60:
    // 0x4e6b60: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4e6b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4e6b64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e6b64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e6b68: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4e6b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e6b6c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4e6b6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4e6b70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4e6b70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4e6b74: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4e6b74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4e6b78: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4E6B78u;
    SET_GPR_U32(ctx, 31, 0x4E6B80u);
    ctx->pc = 0x4E6B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6B78u;
    // 0x4e6b7c: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4E6B78u, 0x4E6B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6B80u;
label_4e6b80:
    // 0x4e6b80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E6B80u;
    {
        const bool branch_taken_0x4e6b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6B80u;
        // 0x4e6b84: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6b80) {
            ctx->pc = 0x4E6BACu;
            goto label_4e6bac;
        }
    }
    ctx->pc = 0x4E6B88u;
    // 0x4e6b88: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E6B88u;
    SET_GPR_U32(ctx, 31, 0x4E6B90u);
    ctx->pc = 0x4E6B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6B88u;
    // 0x4e6b8c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E6B88u, 0x4E6B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6B90u;
label_4e6b90:
    // 0x4e6b90: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4e6b90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4e6b94: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4e6b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e6b98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4e6b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e6b9c: 0x21442  srl         $v0, $v0, 17
    ctx->pc = 0x4e6b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 17));
    // 0x4e6ba0: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4e6ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4e6ba4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E6BA4u;
    {
        const bool branch_taken_0x4e6ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6BA4u;
        // 0x4e6ba8: 0xa0820002  sb          $v0, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6ba4) {
            ctx->pc = 0x4E6BC0u;
            goto label_4e6bc0;
        }
    }
    ctx->pc = 0x4E6BACu;
label_4e6bac:
    // 0x4e6bac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E6BACu;
    SET_GPR_U32(ctx, 31, 0x4E6BB4u);
    ctx->pc = 0x4E6BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6BACu;
    // 0x4e6bb0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E6BACu, 0x4E6BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6BB4u;
label_4e6bb4:
    // 0x4e6bb4: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4e6bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e6bb8: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x4e6bb8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x4e6bbc: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x4e6bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_4e6bc0:
    // 0x4e6bc0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4e6bc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4e6bc4:
    // 0x4e6bc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4e6bc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e6bc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e6bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e6bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6BCCu;
        // 0x4e6bd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6BD4u;
    // 0x4e6bd4: 0x0  nop
    ctx->pc = 0x4e6bd4u;
    // NOP
}
