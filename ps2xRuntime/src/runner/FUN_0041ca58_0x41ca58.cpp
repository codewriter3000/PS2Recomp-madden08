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

// Function: FUN_0041ca58
// Address: 0x41ca58 - 0x41cbac
void FUN_0041ca58_0x41ca58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041ca58_0x41ca58");
#endif

    switch (ctx->pc) {
        case 0x41ca8cu: goto label_41ca8c;
        case 0x41caa0u: goto label_41caa0;
        case 0x41caa8u: goto label_41caa8;
        case 0x41cab8u: goto label_41cab8;
        case 0x41cac0u: goto label_41cac0;
        case 0x41cac8u: goto label_41cac8;
        case 0x41cadcu: goto label_41cadc;
        case 0x41caf8u: goto label_41caf8;
        case 0x41cb18u: goto label_41cb18;
        case 0x41cb48u: goto label_41cb48;
        case 0x41cb50u: goto label_41cb50;
        case 0x41cb7cu: goto label_41cb7c;
        case 0x41cb8cu: goto label_41cb8c;
        case 0x41cb94u: goto label_41cb94;
        default: break;
    }

    ctx->pc = 0x41ca58u;

    // 0x41ca58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41ca58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41ca5c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41ca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41ca60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41ca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41ca64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41ca64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41ca68: 0x24703868  addiu       $s0, $v1, 0x3868
    ctx->pc = 0x41ca68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14440));
    // 0x41ca6c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x41ca6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x41ca70: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x41ca70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ca74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ca74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ca78: 0x92020079  lbu         $v0, 0x79($s0)
    ctx->pc = 0x41ca78u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9438E1u));
    // 0x41ca7c: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x41CA7Cu;
    {
        const bool branch_taken_0x41ca7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CA7Cu;
        // 0x41ca80: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ca7c) {
            ctx->pc = 0x41CB84u;
            goto label_41cb84;
        }
    }
    ctx->pc = 0x41CA84u;
    // 0x41ca84: 0xc107050  jal         func_41C140
    ctx->pc = 0x41CA84u;
    SET_GPR_U32(ctx, 31, 0x41CA8Cu);
    ctx->pc = 0x41C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41C140u, 0x41CA84u, 0x41CA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CA8Cu;
label_41ca8c:
    // 0x41ca8c: 0x9202007b  lbu         $v0, 0x7B($s0)
    ctx->pc = 0x41ca8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 123)));
    // 0x41ca90: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x41CA90u;
    {
        const bool branch_taken_0x41ca90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41ca90) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CA98u;
    // 0x41ca98: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41CA98u;
    SET_GPR_U32(ctx, 31, 0x41CAA0u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41CA98u, 0x41CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAA0u;
label_41caa0:
    // 0x41caa0: 0xc151454  jal         func_545150
    ctx->pc = 0x41CAA0u;
    SET_GPR_U32(ctx, 31, 0x41CAA8u);
    ctx->pc = 0x41CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CAA0u;
    // 0x41caa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41CAA0u, 0x41CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAA8u;
label_41caa8:
    // 0x41caa8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x41CAA8u;
    {
        const bool branch_taken_0x41caa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41caa8) {
            ctx->pc = 0x41CAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41CAA8u;
            // 0x41caac: 0x9202007b  lbu         $v0, 0x7B($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 123)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41CACCu;
            goto label_41cacc;
        }
    }
    ctx->pc = 0x41CAB0u;
    // 0x41cab0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41CAB0u;
    SET_GPR_U32(ctx, 31, 0x41CAB8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41CAB0u, 0x41CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAB8u;
label_41cab8:
    // 0x41cab8: 0xc151454  jal         func_545150
    ctx->pc = 0x41CAB8u;
    SET_GPR_U32(ctx, 31, 0x41CAC0u);
    ctx->pc = 0x41CABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CAB8u;
    // 0x41cabc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41CAB8u, 0x41CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAC0u;
label_41cac0:
    // 0x41cac0: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x41CAC0u;
    SET_GPR_U32(ctx, 31, 0x41CAC8u);
    ctx->pc = 0x41CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CAC0u;
    // 0x41cac4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x41CAC0u, 0x41CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAC8u;
label_41cac8:
    // 0x41cac8: 0x9202007b  lbu         $v0, 0x7B($s0)
    ctx->pc = 0x41cac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 123)));
label_41cacc:
    // 0x41cacc: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x41CACCu;
    {
        const bool branch_taken_0x41cacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cacc) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CAD4u;
    // 0x41cad4: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x41CAD4u;
    SET_GPR_U32(ctx, 31, 0x41CADCu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x41CAD4u, 0x41CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CADCu;
label_41cadc:
    // 0x41cadc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x41CADCu;
    {
        const bool branch_taken_0x41cadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41cadc) {
            ctx->pc = 0x41CAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41CADCu;
            // 0x41cae0: 0x26303868  addiu       $s0, $s1, 0x3868 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14440));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41CB04u;
            goto label_41cb04;
        }
    }
    ctx->pc = 0x41CAE4u;
    // 0x41cae4: 0x9202007a  lbu         $v0, 0x7A($s0)
    ctx->pc = 0x41cae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 122)));
    // 0x41cae8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x41CAE8u;
    {
        const bool branch_taken_0x41cae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41cae8) {
            ctx->pc = 0x41CAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41CAE8u;
            // 0x41caec: 0x26303868  addiu       $s0, $s1, 0x3868 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14440));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41CB04u;
            goto label_41cb04;
        }
    }
    ctx->pc = 0x41CAF0u;
    // 0x41caf0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41CAF0u;
    SET_GPR_U32(ctx, 31, 0x41CAF8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41CAF0u, 0x41CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAF8u;
label_41caf8:
    // 0x41caf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41caf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41cafc: 0xa202007a  sb          $v0, 0x7A($s0)
    ctx->pc = 0x41cafcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 122), (uint8_t)GPR_U32(ctx, 2));
    // 0x41cb00: 0x26303868  addiu       $s0, $s1, 0x3868
    ctx->pc = 0x41cb00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14440));
label_41cb04:
    // 0x41cb04: 0x9202007d  lbu         $v0, 0x7D($s0)
    ctx->pc = 0x41cb04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 125)));
    // 0x41cb08: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x41CB08u;
    {
        const bool branch_taken_0x41cb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb08) {
            ctx->pc = 0x41CB40u;
            goto label_41cb40;
        }
    }
    ctx->pc = 0x41CB10u;
    // 0x41cb10: 0xc106f8a  jal         func_41BE28
    ctx->pc = 0x41CB10u;
    SET_GPR_U32(ctx, 31, 0x41CB18u);
    ctx->pc = 0x41BE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BE28u, 0x41CB10u, 0x41CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB18u;
label_41cb18:
    // 0x41cb18: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x41cb18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41cb1c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41cb1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41cb20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41cb20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41cb24: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x41cb24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41cb28: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41cb28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41cb2c: 0x0  nop
    ctx->pc = 0x41cb2cu;
    // NOP
    // 0x41cb30: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x41CB30u;
    {
        const bool branch_taken_0x41cb30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CB30u;
        // 0x41cb34: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41cb30) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CB38u;
    // 0x41cb38: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x41CB38u;
    {
        const bool branch_taken_0x41cb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb38) {
            ctx->pc = 0x41CB70u;
            goto label_41cb70;
        }
    }
    ctx->pc = 0x41CB40u;
label_41cb40:
    // 0x41cb40: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41CB40u;
    SET_GPR_U32(ctx, 31, 0x41CB48u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41CB40u, 0x41CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB48u;
label_41cb48:
    // 0x41cb48: 0xc1481a0  jal         func_520680
    ctx->pc = 0x41CB48u;
    SET_GPR_U32(ctx, 31, 0x41CB50u);
    ctx->pc = 0x41CB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CB48u;
    // 0x41cb4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x41CB48u, 0x41CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB50u;
label_41cb50:
    // 0x41cb50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41CB50u;
    {
        const bool branch_taken_0x41cb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb50) {
            ctx->pc = 0x41CB70u;
            goto label_41cb70;
        }
    }
    ctx->pc = 0x41CB58u;
    // 0x41cb58: 0x9202007c  lbu         $v0, 0x7C($s0)
    ctx->pc = 0x41cb58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x41cb5c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x41CB5Cu;
    {
        const bool branch_taken_0x41cb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb5c) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CB64u;
    // 0x41cb64: 0x9202007d  lbu         $v0, 0x7D($s0)
    ctx->pc = 0x41cb64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 125)));
    // 0x41cb68: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41CB68u;
    {
        const bool branch_taken_0x41cb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41cb68) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CB70u;
label_41cb70:
    // 0x41cb70: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41cb70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41cb74: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x41CB74u;
    SET_GPR_U32(ctx, 31, 0x41CB7Cu);
    ctx->pc = 0x41CB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CB74u;
    // 0x41cb78: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x41CB74u, 0x41CB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB7Cu;
label_41cb7c:
    // 0x41cb7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x41CB7Cu;
    {
        const bool branch_taken_0x41cb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb7c) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CB84u;
label_41cb84:
    // 0x41cb84: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41CB84u;
    SET_GPR_U32(ctx, 31, 0x41CB8Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41CB84u, 0x41CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB8Cu;
label_41cb8c:
    // 0x41cb8c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41CB8Cu;
    SET_GPR_U32(ctx, 31, 0x41CB94u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41CB8Cu, 0x41CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB94u;
label_41cb94:
    // 0x41cb94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41cb94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41cb98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41cb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41cb9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cb9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41cba0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x41cba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41cba4: 0x3e00008  jr          $ra
    ctx->pc = 0x41CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CBA4u;
        // 0x41cba8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CBACu;
}
