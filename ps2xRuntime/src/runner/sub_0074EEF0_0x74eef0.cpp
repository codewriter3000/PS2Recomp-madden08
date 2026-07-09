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

// Function: sub_0074EEF0
// Address: 0x74eef0 - 0x74efb8
void sub_0074EEF0_0x74eef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074EEF0_0x74eef0");
#endif

    switch (ctx->pc) {
        case 0x74ef00u: goto label_74ef00;
        case 0x74ef38u: goto label_74ef38;
        case 0x74ef98u: goto label_74ef98;
        default: break;
    }

    ctx->pc = 0x74eef0u;

    // 0x74eef0: 0x8f83cf04  lw          $v1, -0x30FC($gp)
    ctx->pc = 0x74eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954756)));
    // 0x74eef4: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x74EEF4u;
    {
        const bool branch_taken_0x74eef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x74EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EEF4u;
        // 0x74eef8: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74eef4) {
            ctx->pc = 0x74EF64u;
            goto label_74ef64;
        }
    }
    ctx->pc = 0x74EEFCu;
    // 0x74eefc: 0x0  nop
    ctx->pc = 0x74eefcu;
    // NOP
label_74ef00:
    // 0x74ef00: 0x42000039  di
    ctx->pc = 0x74ef00u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x74ef04: 0x40f  sync.p
    ctx->pc = 0x74ef04u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x74ef08: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x74ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x74ef0c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x74ef0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x74ef10: 0x0  nop
    ctx->pc = 0x74ef10u;
    // NOP
    // 0x74ef14: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74EF14u;
    {
        const bool branch_taken_0x74ef14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74ef14) {
            ctx->pc = 0x74EF00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74ef00;
        }
    }
    ctx->pc = 0x74EF1Cu;
    // 0x74ef1c: 0x1d2820  add         $a1, $zero, $sp
    ctx->pc = 0x74ef1cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 29);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
    // 0x74ef20: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x74ef20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ef24: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74ef24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74ef28: 0x8c632d10  lw          $v1, 0x2D10($v1)
    ctx->pc = 0x74ef28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D10u));
    // 0x74ef2c: 0x4e820  add         $sp, $zero, $a0
    ctx->pc = 0x74ef2cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 4);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 29, (int32_t)result);     } }
    // 0x74ef30: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x74EF30u;
    {
        const bool branch_taken_0x74ef30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x74ef30) {
            ctx->pc = 0x74EF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74EF30u;
            // 0x74ef34: 0xaf80cf04  sw          $zero, -0x30FC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294954756), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74EF58u;
            goto label_74ef58;
        }
    }
    ctx->pc = 0x74EF38u;
label_74ef38:
    // 0x74ef38: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x74ef38u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x74ef3c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x74ef3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x74ef40: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x74ef40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x74ef44: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x74ef44u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x74ef48: 0x0  nop
    ctx->pc = 0x74ef48u;
    // NOP
    // 0x74ef4c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74EF4Cu;
    {
        const bool branch_taken_0x74ef4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x74EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EF4Cu;
        // 0x74ef50: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ef4c) {
            ctx->pc = 0x74EF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74ef38;
        }
    }
    ctx->pc = 0x74EF54u;
    // 0x74ef54: 0xaf80cf04  sw          $zero, -0x30FC($gp)
    ctx->pc = 0x74ef54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954756), GPR_U32(ctx, 0));
label_74ef58:
    // 0x74ef58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x74ef58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x74ef5c: 0xac202d10  sw          $zero, 0x2D10($at)
    ctx->pc = 0x74ef5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D10u, _value); } while (0);
    // 0x74ef60: 0x42000038  ei
    ctx->pc = 0x74ef60u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_74ef64:
    // 0x74ef64: 0x3e00008  jr          $ra
    ctx->pc = 0x74EF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EF6Cu;
    // 0x74ef6c: 0x0  nop
    ctx->pc = 0x74ef6cu;
    // NOP
    // 0x74ef70: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x74ef70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x74ef74: 0x0  nop
    ctx->pc = 0x74ef74u;
    // NOP
    // 0x74ef78: 0x46006324  .word       0x46006324                   # cvt.w.s     $f12, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x74ef78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[12], &tmp, sizeof(tmp)); }
    // 0x74ef7c: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x74ef7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x74ef80: 0x3e00008  jr          $ra
    ctx->pc = 0x74EF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EF88u;
    // 0x74ef88: 0x46006324  .word       0x46006324                   # cvt.w.s     $f12, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x74ef88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[12], &tmp, sizeof(tmp)); }
    // 0x74ef8c: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x74ef8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x74ef90: 0x3e00008  jr          $ra
    ctx->pc = 0x74EF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EF90u;
        // 0x74ef94: 0x704010c8  pmaxw       $v0, $v0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, PS2_PMAXW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EF98u;
label_74ef98:
    // 0x74ef98: 0x81d3be6  j           func_74EF98
    ctx->pc = 0x74EF98u;
    ctx->pc = 0x74EF98u;
    if (runtime->shouldPreemptGuestExecution()) {
        return;
    }
    goto label_74ef98;
    ctx->pc = 0x74EFA0u;
    // 0x74efa0: 0x8f82cf10  lw          $v0, -0x30F0($gp)
    ctx->pc = 0x74efa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954768)));
    // 0x74efa4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x74efa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x74efa8: 0xaf82cf10  sw          $v0, -0x30F0($gp)
    ctx->pc = 0x74efa8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954768), GPR_U32(ctx, 2));
    // 0x74efac: 0x81e0fe2  j           func_783F88
    ctx->pc = 0x74EFACu;
    ctx->pc = 0x783F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F88u, 0x74EFACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x74EFB4u;
    // 0x74efb4: 0x0  nop
    ctx->pc = 0x74efb4u;
    // NOP
}
