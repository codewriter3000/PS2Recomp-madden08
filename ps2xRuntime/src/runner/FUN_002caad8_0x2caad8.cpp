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

// Function: FUN_002caad8
// Address: 0x2caad8 - 0x2caba0
void FUN_002caad8_0x2caad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002caad8_0x2caad8");
#endif

    switch (ctx->pc) {
        case 0x2caaecu: goto label_2caaec;
        case 0x2cab08u: goto label_2cab08;
        default: break;
    }

    ctx->pc = 0x2caad8u;

    // 0x2caad8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2caad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2caadc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x2caadcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2caae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2caae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2caae4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2CAAE4u;
    SET_GPR_U32(ctx, 31, 0x2CAAECu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2CAAE4u, 0x2CAAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAAECu;
label_2caaec:
    // 0x2caaec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2caaecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2caaf0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2caaf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2caaf4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2caaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2caaf8: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2CAAF8u;
    {
        const bool branch_taken_0x2caaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2CAAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAAF8u;
        // 0x2caafc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2caaf8) {
            ctx->pc = 0x2CAB90u;
            goto label_2cab90;
        }
    }
    ctx->pc = 0x2CAB00u;
    // 0x2cab00: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x2CAB00u;
    SET_GPR_U32(ctx, 31, 0x2CAB08u);
    ctx->pc = 0x2CAB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAB00u;
    // 0x2cab04: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x2CAB00u, 0x2CAB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAB08u;
label_2cab08:
    // 0x2cab08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2cab08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cab0c: 0x286200c9  slti        $v0, $v1, 0xC9
    ctx->pc = 0x2cab0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x2cab10: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2CAB10u;
    {
        const bool branch_taken_0x2cab10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAB10u;
        // 0x2cab14: 0x28620063  slti        $v0, $v1, 0x63 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cab10) {
            ctx->pc = 0x2CAB8Cu;
            goto label_2cab8c;
        }
    }
    ctx->pc = 0x2CAB18u;
    // 0x2cab18: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CAB18u;
    {
        const bool branch_taken_0x2cab18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAB18u;
        // 0x2cab1c: 0x28620066  slti        $v0, $v1, 0x66 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)102) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cab18) {
            ctx->pc = 0x2CAB4Cu;
            goto label_2cab4c;
        }
    }
    ctx->pc = 0x2CAB20u;
    // 0x2cab20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2cab20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cab24: 0x0  nop
    ctx->pc = 0x2cab24u;
    // NOP
    // 0x2cab28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2cab28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2cab2c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x2cab2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x2cab30: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x2cab30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x2cab34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2cab34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cab38: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2cab38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x2cab3c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2cab3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cab40: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x2cab40u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2cab44: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2CAB44u;
    {
        const bool branch_taken_0x2cab44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAB44u;
        // 0x2cab48: 0x4602a502  mul.s       $f20, $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cab44) {
            ctx->pc = 0x2CAB8Cu;
            goto label_2cab8c;
        }
    }
    ctx->pc = 0x2CAB4Cu;
label_2cab4c:
    // 0x2cab4c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CAB4Cu;
    {
        const bool branch_taken_0x2cab4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CAB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAB4Cu;
        // 0x2cab50: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cab4c) {
            ctx->pc = 0x2CAB90u;
            goto label_2cab90;
        }
    }
    ctx->pc = 0x2CAB54u;
    // 0x2cab54: 0x2462ff9c  addiu       $v0, $v1, -0x64
    ctx->pc = 0x2cab54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967196));
    // 0x2cab58: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x2cab58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x2cab5c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x2cab5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x2cab60: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2cab60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cab64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cab64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cab68: 0x0  nop
    ctx->pc = 0x2cab68u;
    // NOP
    // 0x2cab6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2cab6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2cab70: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x2cab70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x2cab74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2cab74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cab78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2cab78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2cab7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2cab7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cab80: 0x46030502  mul.s       $f20, $f0, $f3
    ctx->pc = 0x2cab80u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x2cab84: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x2cab84u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x2cab88: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x2cab88u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
label_2cab8c:
    // 0x2cab8c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x2cab8cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_2cab90:
    // 0x2cab90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cab90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cab94: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x2cab94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cab98: 0x3e00008  jr          $ra
    ctx->pc = 0x2CAB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CAB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAB98u;
        // 0x2cab9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CAB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CABA0u;
}
