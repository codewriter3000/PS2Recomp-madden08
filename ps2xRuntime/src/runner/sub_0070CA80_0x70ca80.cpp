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

// Function: sub_0070CA80
// Address: 0x70ca80 - 0x70cb68
void sub_0070CA80_0x70ca80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070CA80_0x70ca80");
#endif

    switch (ctx->pc) {
        case 0x70caacu: goto label_70caac;
        case 0x70cac0u: goto label_70cac0;
        case 0x70cac8u: goto label_70cac8;
        case 0x70caf8u: goto label_70caf8;
        case 0x70cb0cu: goto label_70cb0c;
        case 0x70cb34u: goto label_70cb34;
        case 0x70cb40u: goto label_70cb40;
        case 0x70cb54u: goto label_70cb54;
        default: break;
    }

    ctx->pc = 0x70ca80u;

    // 0x70ca80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ca84: 0xa382cb02  sb          $v0, -0x34FE($gp)
    ctx->pc = 0x70ca84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953730), (uint8_t)GPR_U32(ctx, 2));
    // 0x70ca88: 0x3e00008  jr          $ra
    ctx->pc = 0x70CA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CA88u;
        // 0x70ca8c: 0xa382cb03  sb          $v0, -0x34FD($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953731), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70CA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70CA90u;
    // 0x70ca90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70ca90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70ca94: 0x9382cb02  lbu         $v0, -0x34FE($gp)
    ctx->pc = 0x70ca94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953730)));
    // 0x70ca98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70ca98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70ca9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70CA9Cu;
    {
        const bool branch_taken_0x70ca9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CA9Cu;
        // 0x70caa0: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ca9c) {
            ctx->pc = 0x70CAACu;
            goto label_70caac;
        }
    }
    ctx->pc = 0x70CAA4u;
    // 0x70caa4: 0xc1c3274  jal         func_70C9D0
    ctx->pc = 0x70CAA4u;
    SET_GPR_U32(ctx, 31, 0x70CAACu);
    ctx->pc = 0x70CAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CAA4u;
    // 0x70caa8: 0xa380cb02  sb          $zero, -0x34FE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953730), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C9D0u, 0x70CAA4u, 0x70CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CAACu;
label_70caac:
    // 0x70caac: 0x9382cb00  lbu         $v0, -0x3500($gp)
    ctx->pc = 0x70caacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953728)));
    // 0x70cab0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x70CAB0u;
    {
        const bool branch_taken_0x70cab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CAB0u;
        // 0x70cab4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cab0) {
            ctx->pc = 0x70CB58u;
            goto label_70cb58;
        }
    }
    ctx->pc = 0x70CAB8u;
    // 0x70cab8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x70CAB8u;
    SET_GPR_U32(ctx, 31, 0x70CAC0u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x70CAB8u, 0x70CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CAC0u;
label_70cac0:
    // 0x70cac0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x70CAC0u;
    SET_GPR_U32(ctx, 31, 0x70CAC8u);
    ctx->pc = 0x70CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CAC0u;
    // 0x70cac4: 0xc4540020  lwc1        $f20, 0x20($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x70CAC0u, 0x70CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CAC8u;
label_70cac8:
    // 0x70cac8: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x70cac8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x70cacc: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x70caccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x70cad0: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x70CAD0u;
    {
        const bool branch_taken_0x70cad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CAD0u;
        // 0x70cad4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cad0) {
            ctx->pc = 0x70CB58u;
            goto label_70cb58;
        }
    }
    ctx->pc = 0x70CAD8u;
    // 0x70cad8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x70cad8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70cadc: 0x0  nop
    ctx->pc = 0x70cadcu;
    // NOP
    // 0x70cae0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x70cae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70cae4: 0x0  nop
    ctx->pc = 0x70cae4u;
    // NOP
    // 0x70cae8: 0x4502001c  bc1fl       . + 4 + (0x1C << 2)
    ctx->pc = 0x70CAE8u;
    {
        const bool branch_taken_0x70cae8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x70cae8) {
            ctx->pc = 0x70CAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70CAE8u;
            // 0x70caec: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x70CB5Cu;
            goto label_70cb5c;
        }
    }
    ctx->pc = 0x70CAF0u;
    // 0x70caf0: 0xc1c53bc  jal         func_714EF0
    ctx->pc = 0x70CAF0u;
    SET_GPR_U32(ctx, 31, 0x70CAF8u);
    ctx->pc = 0x714EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714EF0u, 0x70CAF0u, 0x70CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CAF8u;
label_70caf8:
    // 0x70caf8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x70CAF8u;
    {
        const bool branch_taken_0x70caf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CAF8u;
        // 0x70cafc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70caf8) {
            ctx->pc = 0x70CB14u;
            goto label_70cb14;
        }
    }
    ctx->pc = 0x70CB00u;
    // 0x70cb00: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x70cb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x70cb04: 0xc1c4836  jal         func_7120D8
    ctx->pc = 0x70CB04u;
    SET_GPR_U32(ctx, 31, 0x70CB0Cu);
    ctx->pc = 0x70CB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CB04u;
    // 0x70cb08: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7120D8u, 0x70CB04u, 0x70CB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CB0Cu;
label_70cb0c:
    // 0x70cb0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x70CB0Cu;
    {
        const bool branch_taken_0x70cb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CB0Cu;
        // 0x70cb10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cb0c) {
            ctx->pc = 0x70CB38u;
            goto label_70cb38;
        }
    }
    ctx->pc = 0x70CB14u;
label_70cb14:
    // 0x70cb14: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x70cb14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x70cb18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x70cb18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70cb1c: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x70cb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x70cb20: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x70cb20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x70cb24: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x70cb24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x70cb28: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x70cb28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x70cb2c: 0xc1c4836  jal         func_7120D8
    ctx->pc = 0x70CB2Cu;
    SET_GPR_U32(ctx, 31, 0x70CB34u);
    ctx->pc = 0x70CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CB2Cu;
    // 0x70cb30: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7120D8u, 0x70CB2Cu, 0x70CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CB34u;
label_70cb34:
    // 0x70cb34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70cb34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70cb38:
    // 0x70cb38: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70CB38u;
    SET_GPR_U32(ctx, 31, 0x70CB40u);
    ctx->pc = 0x70CB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CB38u;
    // 0x70cb3c: 0x34058ca0  ori         $a1, $zero, 0x8CA0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70CB38u, 0x70CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CB40u;
label_70cb40:
    // 0x70cb40: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x70cb40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x70cb44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70CB44u;
    {
        const bool branch_taken_0x70cb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CB44u;
        // 0x70cb48: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cb44) {
            ctx->pc = 0x70CB54u;
            goto label_70cb54;
        }
    }
    ctx->pc = 0x70CB4Cu;
    // 0x70cb4c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x70CB4Cu;
    SET_GPR_U32(ctx, 31, 0x70CB54u);
    ctx->pc = 0x70CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CB4Cu;
    // 0x70cb50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x70CB4Cu, 0x70CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CB54u;
label_70cb54:
    // 0x70cb54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70cb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70cb58:
    // 0x70cb58: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x70cb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_70cb5c:
    // 0x70cb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x70CB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CB5Cu;
        // 0x70cb60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70CB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70CB64u;
    // 0x70cb64: 0x0  nop
    ctx->pc = 0x70cb64u;
    // NOP
}
