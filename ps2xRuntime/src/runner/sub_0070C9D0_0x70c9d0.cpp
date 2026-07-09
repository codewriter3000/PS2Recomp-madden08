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

// Function: sub_0070C9D0
// Address: 0x70c9d0 - 0x70ca80
void sub_0070C9D0_0x70c9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070C9D0_0x70c9d0");
#endif

    switch (ctx->pc) {
        case 0x70c9e8u: goto label_70c9e8;
        case 0x70c9f0u: goto label_70c9f0;
        case 0x70ca20u: goto label_70ca20;
        case 0x70ca44u: goto label_70ca44;
        default: break;
    }

    ctx->pc = 0x70c9d0u;

    // 0x70c9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70c9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70c9d4: 0xa380cb00  sb          $zero, -0x3500($gp)
    ctx->pc = 0x70c9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953728), (uint8_t)GPR_U32(ctx, 0));
    // 0x70c9d8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x70c9d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x70c9dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70c9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70c9e0: 0xc184d56  jal         func_613558
    ctx->pc = 0x70C9E0u;
    SET_GPR_U32(ctx, 31, 0x70C9E8u);
    ctx->pc = 0x70C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C9E0u;
    // 0x70c9e4: 0xa380cb01  sb          $zero, -0x34FF($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953729), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x70C9E0u, 0x70C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C9E8u;
label_70c9e8:
    // 0x70c9e8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x70C9E8u;
    SET_GPR_U32(ctx, 31, 0x70C9F0u);
    ctx->pc = 0x70C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C9E8u;
    // 0x70c9ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x70C9E8u, 0x70C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C9F0u;
label_70c9f0:
    // 0x70c9f0: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x70c9f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x70c9f4: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x70c9f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x70c9f8: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x70C9F8u;
    {
        const bool branch_taken_0x70c9f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x70c9f8) {
            ctx->pc = 0x70CA50u;
            goto label_70ca50;
        }
    }
    ctx->pc = 0x70CA00u;
    // 0x70ca00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x70ca00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70ca04: 0x0  nop
    ctx->pc = 0x70ca04u;
    // NOP
    // 0x70ca08: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x70ca08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70ca0c: 0x0  nop
    ctx->pc = 0x70ca0cu;
    // NOP
    // 0x70ca10: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x70CA10u;
    {
        const bool branch_taken_0x70ca10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x70CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CA10u;
        // 0x70ca14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ca10) {
            ctx->pc = 0x70CA6Cu;
            goto label_70ca6c;
        }
    }
    ctx->pc = 0x70CA18u;
    // 0x70ca18: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70CA18u;
    SET_GPR_U32(ctx, 31, 0x70CA20u);
    ctx->pc = 0x70CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CA18u;
    // 0x70ca1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70CA18u, 0x70CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CA20u;
label_70ca20:
    // 0x70ca20: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x70ca20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x70ca24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x70ca24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70ca28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70ca28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ca2c: 0x2405012c  addiu       $a1, $zero, 0x12C
    ctx->pc = 0x70ca2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x70ca30: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x70ca30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x70ca34: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x70ca34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x70ca38: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x70ca38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x70ca3c: 0xc1c4836  jal         func_7120D8
    ctx->pc = 0x70CA3Cu;
    SET_GPR_U32(ctx, 31, 0x70CA44u);
    ctx->pc = 0x70CA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CA3Cu;
    // 0x70ca40: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7120D8u, 0x70CA3Cu, 0x70CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CA44u;
label_70ca44:
    // 0x70ca44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70ca44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ca48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x70CA48u;
    {
        const bool branch_taken_0x70ca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CA48u;
        // 0x70ca4c: 0xa382cb00  sb          $v0, -0x3500($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953728), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ca48) {
            ctx->pc = 0x70CA6Cu;
            goto label_70ca6c;
        }
    }
    ctx->pc = 0x70CA50u;
label_70ca50:
    // 0x70ca50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x70ca50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70ca54: 0x0  nop
    ctx->pc = 0x70ca54u;
    // NOP
    // 0x70ca58: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x70ca58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70ca5c: 0x0  nop
    ctx->pc = 0x70ca5cu;
    // NOP
    // 0x70ca60: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x70CA60u;
    {
        const bool branch_taken_0x70ca60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x70CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CA60u;
        // 0x70ca64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ca60) {
            ctx->pc = 0x70CA6Cu;
            goto label_70ca6c;
        }
    }
    ctx->pc = 0x70CA68u;
    // 0x70ca68: 0xa382cb01  sb          $v0, -0x34FF($gp)
    ctx->pc = 0x70ca68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953729), (uint8_t)GPR_U32(ctx, 2));
label_70ca6c:
    // 0x70ca6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70ca6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70ca70: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x70ca70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x70ca74: 0x3e00008  jr          $ra
    ctx->pc = 0x70CA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CA74u;
        // 0x70ca78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70CA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70CA7Cu;
    // 0x70ca7c: 0x0  nop
    ctx->pc = 0x70ca7cu;
    // NOP
}
