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

// Function: sub_005BFE98
// Address: 0x5bfe98 - 0x5bff58
void sub_005BFE98_0x5bfe98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BFE98_0x5bfe98");
#endif

    switch (ctx->pc) {
        case 0x5bfeacu: goto label_5bfeac;
        case 0x5bfec8u: goto label_5bfec8;
        default: break;
    }

    ctx->pc = 0x5bfe98u;

    // 0x5bfe98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5bfe98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5bfe9c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5bfe9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5bfea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bfea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bfea4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5BFEA4u;
    SET_GPR_U32(ctx, 31, 0x5BFEACu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5BFEA4u, 0x5BFEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFEACu;
label_5bfeac:
    // 0x5bfeac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5bfeacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5bfeb0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5bfeb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5bfeb4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5bfeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bfeb8: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5BFEB8u;
    {
        const bool branch_taken_0x5bfeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BFEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFEB8u;
        // 0x5bfebc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfeb8) {
            ctx->pc = 0x5BFF44u;
            goto label_5bff44;
        }
    }
    ctx->pc = 0x5BFEC0u;
    // 0x5bfec0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x5BFEC0u;
    SET_GPR_U32(ctx, 31, 0x5BFEC8u);
    ctx->pc = 0x5BFEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFEC0u;
    // 0x5bfec4: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x5BFEC0u, 0x5BFEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFEC8u;
label_5bfec8:
    // 0x5bfec8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5bfec8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bfecc: 0x286200c9  slti        $v0, $v1, 0xC9
    ctx->pc = 0x5bfeccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x5bfed0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5BFED0u;
    {
        const bool branch_taken_0x5bfed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFED0u;
        // 0x5bfed4: 0x28620063  slti        $v0, $v1, 0x63 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfed0) {
            ctx->pc = 0x5BFF40u;
            goto label_5bff40;
        }
    }
    ctx->pc = 0x5BFED8u;
    // 0x5bfed8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BFED8u;
    {
        const bool branch_taken_0x5bfed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFED8u;
        // 0x5bfedc: 0x28620066  slti        $v0, $v1, 0x66 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)102) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfed8) {
            ctx->pc = 0x5BFF00u;
            goto label_5bff00;
        }
    }
    ctx->pc = 0x5BFEE0u;
    // 0x5bfee0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5bfee0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bfee4: 0x0  nop
    ctx->pc = 0x5bfee4u;
    // NOP
    // 0x5bfee8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5bfee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5bfeec: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5bfeecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5bfef0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5bfef0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5bfef4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bfef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bfef8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5BFEF8u;
    {
        const bool branch_taken_0x5bfef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFEF8u;
        // 0x5bfefc: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfef8) {
            ctx->pc = 0x5BFF40u;
            goto label_5bff40;
        }
    }
    ctx->pc = 0x5BFF00u;
label_5bff00:
    // 0x5bff00: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5BFF00u;
    {
        const bool branch_taken_0x5bff00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFF00u;
        // 0x5bff04: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bff00) {
            ctx->pc = 0x5BFF44u;
            goto label_5bff44;
        }
    }
    ctx->pc = 0x5BFF08u;
    // 0x5bff08: 0x2462ff9c  addiu       $v0, $v1, -0x64
    ctx->pc = 0x5bff08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967196));
    // 0x5bff0c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5bff0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5bff10: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5bff10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5bff14: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5bff14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5bff18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5bff18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bff1c: 0x0  nop
    ctx->pc = 0x5bff1cu;
    // NOP
    // 0x5bff20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5bff20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5bff24: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5bff24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5bff28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bff28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bff2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5bff2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5bff30: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5bff30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5bff34: 0x46030502  mul.s       $f20, $f0, $f3
    ctx->pc = 0x5bff34u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5bff38: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x5bff38u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x5bff3c: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x5bff3cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
label_5bff40:
    // 0x5bff40: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5bff40u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5bff44:
    // 0x5bff44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bff44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bff48: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5bff48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5bff4c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BFF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BFF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFF4Cu;
        // 0x5bff50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BFF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BFF54u;
    // 0x5bff54: 0x0  nop
    ctx->pc = 0x5bff54u;
    // NOP
}
