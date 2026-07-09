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

// Function: sub_007CEEB0
// Address: 0x7ceeb0 - 0x7cefa8
void sub_007CEEB0_0x7ceeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CEEB0_0x7ceeb0");
#endif

    switch (ctx->pc) {
        case 0x7ceed8u: goto label_7ceed8;
        case 0x7ceee8u: goto label_7ceee8;
        case 0x7cef0cu: goto label_7cef0c;
        case 0x7cef24u: goto label_7cef24;
        case 0x7cef3cu: goto label_7cef3c;
        case 0x7cef44u: goto label_7cef44;
        case 0x7cef4cu: goto label_7cef4c;
        case 0x7cef8cu: goto label_7cef8c;
        case 0x7cef94u: goto label_7cef94;
        default: break;
    }

    ctx->pc = 0x7ceeb0u;

    // 0x7ceeb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ceeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ceeb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ceeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ceeb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ceeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ceebc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7ceebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ceec0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ceec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ceec4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7ceec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ceec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ceec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ceecc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ceeccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ceed0: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x7CEED0u;
    SET_GPR_U32(ctx, 31, 0x7CEED8u);
    ctx->pc = 0x7CEED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEED0u;
    // 0x7ceed4: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x7CEED0u, 0x7CEED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEED8u;
label_7ceed8:
    // 0x7ceed8: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CEED8u;
    {
        const bool branch_taken_0x7ceed8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ceed8) {
            ctx->pc = 0x7CEEE8u;
            goto label_7ceee8;
        }
    }
    ctx->pc = 0x7CEEE0u;
    // 0x7ceee0: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7CEEE0u;
    SET_GPR_U32(ctx, 31, 0x7CEEE8u);
    ctx->pc = 0x7CEEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEEE0u;
    // 0x7ceee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7CEEE0u, 0x7CEEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEEE8u;
label_7ceee8:
    // 0x7ceee8: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7CEEE8u;
    {
        const bool branch_taken_0x7ceee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ceee8) {
            ctx->pc = 0x7CEF3Cu;
            goto label_7cef3c;
        }
    }
    ctx->pc = 0x7CEEF0u;
    // 0x7ceef0: 0xc79480c4  lwc1        $f20, -0x7F3C($gp)
    ctx->pc = 0x7ceef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7ceef4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7ceef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceef8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7ceef8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x7ceefc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ceefcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7cef00: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7cef00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7cef04: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x7CEF04u;
    SET_GPR_U32(ctx, 31, 0x7CEF0Cu);
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x7CEF04u, 0x7CEF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEF0Cu;
label_7cef0c:
    // 0x7cef0c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7cef0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cef10: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7cef10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x7cef14: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7cef14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7cef18: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7cef18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7cef1c: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x7CEF1Cu;
    SET_GPR_U32(ctx, 31, 0x7CEF24u);
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x7CEF1Cu, 0x7CEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEF24u;
label_7cef24:
    // 0x7cef24: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7cef24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cef28: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7cef28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x7cef2c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7cef2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7cef30: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7cef30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7cef34: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x7CEF34u;
    SET_GPR_U32(ctx, 31, 0x7CEF3Cu);
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x7CEF34u, 0x7CEF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEF3Cu;
label_7cef3c:
    // 0x7cef3c: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7CEF3Cu;
    SET_GPR_U32(ctx, 31, 0x7CEF44u);
    ctx->pc = 0x7CEF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEF3Cu;
    // 0x7cef40: 0x26440360  addiu       $a0, $s2, 0x360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7CEF3Cu, 0x7CEF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEF44u;
label_7cef44:
    // 0x7cef44: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7CEF44u;
    SET_GPR_U32(ctx, 31, 0x7CEF4Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7CEF44u, 0x7CEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEF4Cu;
label_7cef4c:
    // 0x7cef4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7cef4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cef50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7cef50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cef54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7cef54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cef58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cef58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cef5c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7cef5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7cef60: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEF60u;
        // 0x7cef64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CEF68u;
    // 0x7cef68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7cef68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7cef6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7cef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7cef70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cef70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cef74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cef74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cef78: 0x8e0403c8  lw          $a0, 0x3C8($s0)
    ctx->pc = 0x7cef78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 968)));
    // 0x7cef7c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CEF7Cu;
    {
        const bool branch_taken_0x7cef7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cef7c) {
            ctx->pc = 0x7CEF8Cu;
            goto label_7cef8c;
        }
    }
    ctx->pc = 0x7CEF84u;
    // 0x7cef84: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CEF84u;
    SET_GPR_U32(ctx, 31, 0x7CEF8Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CEF84u, 0x7CEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEF8Cu;
label_7cef8c:
    // 0x7cef8c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CEF8Cu;
    SET_GPR_U32(ctx, 31, 0x7CEF94u);
    ctx->pc = 0x7CEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEF8Cu;
    // 0x7cef90: 0x8e0403c4  lw          $a0, 0x3C4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CEF8Cu, 0x7CEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEF94u;
label_7cef94:
    // 0x7cef94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7cef94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cef98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cef98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cef9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEF9Cu;
        // 0x7cefa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CEFA4u;
    // 0x7cefa4: 0x0  nop
    ctx->pc = 0x7cefa4u;
    // NOP
}
