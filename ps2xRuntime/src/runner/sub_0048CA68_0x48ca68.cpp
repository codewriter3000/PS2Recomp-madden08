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

// Function: sub_0048CA68
// Address: 0x48ca68 - 0x48cb70
void sub_0048CA68_0x48ca68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048CA68_0x48ca68");
#endif

    ctx->pc = 0x48ca68u;

    // 0x48ca68: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x48ca68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x48ca6c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x48ca6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48ca70: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x48ca70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x48ca74: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48CA74u;
    {
        const bool branch_taken_0x48ca74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CA74u;
        // 0x48ca78: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ca74) {
            ctx->pc = 0x48CA8Cu;
            goto label_48ca8c;
        }
    }
    ctx->pc = 0x48CA7Cu;
    // 0x48ca7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48ca7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48ca80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48ca80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48ca84: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x48CA84u;
    {
        const bool branch_taken_0x48ca84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48ca84) {
            ctx->pc = 0x48CB08u;
            goto label_48cb08;
        }
    }
    ctx->pc = 0x48CA8Cu;
label_48ca8c:
    // 0x48ca8c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48CA8Cu;
    {
        const bool branch_taken_0x48ca8c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48CA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CA8Cu;
        // 0x48ca90: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ca8c) {
            ctx->pc = 0x48CAA8u;
            goto label_48caa8;
        }
    }
    ctx->pc = 0x48CA94u;
    // 0x48ca94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48ca94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48ca98: 0x0  nop
    ctx->pc = 0x48ca98u;
    // NOP
    // 0x48ca9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48ca9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48caa0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48CAA0u;
    {
        const bool branch_taken_0x48caa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CAA0u;
        // 0x48caa4: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48caa0) {
            ctx->pc = 0x48CAC4u;
            goto label_48cac4;
        }
    }
    ctx->pc = 0x48CAA8u;
label_48caa8:
    // 0x48caa8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x48caa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x48caac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48caacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48cab0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48cab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48cab4: 0x0  nop
    ctx->pc = 0x48cab4u;
    // NOP
    // 0x48cab8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48cab8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48cabc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x48cabcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x48cac0: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x48cac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_48cac4:
    // 0x48cac4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x48cac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x48cac8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48CAC8u;
    {
        const bool branch_taken_0x48cac8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CAC8u;
        // 0x48cacc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cac8) {
            ctx->pc = 0x48CAE4u;
            goto label_48cae4;
        }
    }
    ctx->pc = 0x48CAD0u;
    // 0x48cad0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48cad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cad4: 0x0  nop
    ctx->pc = 0x48cad4u;
    // NOP
    // 0x48cad8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48cad8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48cadc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48CADCu;
    {
        const bool branch_taken_0x48cadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48cadc) {
            ctx->pc = 0x48CAFCu;
            goto label_48cafc;
        }
    }
    ctx->pc = 0x48CAE4u;
label_48cae4:
    // 0x48cae4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x48cae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x48cae8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48cae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48caec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48caecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48caf0: 0x0  nop
    ctx->pc = 0x48caf0u;
    // NOP
    // 0x48caf4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48caf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48caf8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x48caf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_48cafc:
    // 0x48cafc: 0x0  nop
    ctx->pc = 0x48cafcu;
    // NOP
    // 0x48cb00: 0x0  nop
    ctx->pc = 0x48cb00u;
    // NOP
    // 0x48cb04: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x48cb04u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_48cb08:
    // 0x48cb08: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x48cb08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x48cb0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cb0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cb10: 0x0  nop
    ctx->pc = 0x48cb10u;
    // NOP
    // 0x48cb14: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x48cb14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48cb18: 0x0  nop
    ctx->pc = 0x48cb18u;
    // NOP
    // 0x48cb1c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x48CB1Cu;
    {
        const bool branch_taken_0x48cb1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48cb1c) {
            ctx->pc = 0x48CB34u;
            goto label_48cb34;
        }
    }
    ctx->pc = 0x48CB24u;
    // 0x48cb24: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x48cb24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x48cb28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cb28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cb2c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x48CB2Cu;
    {
        const bool branch_taken_0x48cb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CB2Cu;
        // 0x48cb30: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cb2c) {
            ctx->pc = 0x48CB64u;
            goto label_48cb64;
        }
    }
    ctx->pc = 0x48CB34u;
label_48cb34:
    // 0x48cb34: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x48cb34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x48cb38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cb38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cb3c: 0x0  nop
    ctx->pc = 0x48cb3cu;
    // NOP
    // 0x48cb40: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x48cb40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48cb44: 0x0  nop
    ctx->pc = 0x48cb44u;
    // NOP
    // 0x48cb48: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x48CB48u;
    {
        const bool branch_taken_0x48cb48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48cb48) {
            ctx->pc = 0x48CB64u;
            goto label_48cb64;
        }
    }
    ctx->pc = 0x48CB50u;
    // 0x48cb50: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x48cb50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x48cb54: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48cb54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48cb58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cb58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cb5c: 0x0  nop
    ctx->pc = 0x48cb5cu;
    // NOP
    // 0x48cb60: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x48cb60u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_48cb64:
    // 0x48cb64: 0x3e00008  jr          $ra
    ctx->pc = 0x48CB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CB64u;
        // 0x48cb68: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CB6Cu;
    // 0x48cb6c: 0x0  nop
    ctx->pc = 0x48cb6cu;
    // NOP
}
