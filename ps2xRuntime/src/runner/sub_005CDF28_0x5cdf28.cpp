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

// Function: sub_005CDF28
// Address: 0x5cdf28 - 0x5cdfe8
void sub_005CDF28_0x5cdf28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CDF28_0x5cdf28");
#endif

    switch (ctx->pc) {
        case 0x5cdf50u: goto label_5cdf50;
        case 0x5cdf60u: goto label_5cdf60;
        case 0x5cdf68u: goto label_5cdf68;
        default: break;
    }

    ctx->pc = 0x5cdf28u;

    // 0x5cdf28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5cdf28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5cdf2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5cdf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5cdf30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5cdf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5cdf34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5cdf34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdf38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5cdf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5cdf3c: 0x3c110004  lui         $s1, 0x4
    ctx->pc = 0x5cdf3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
    // 0x5cdf40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5cdf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5cdf44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cdf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cdf48: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CDF48u;
    SET_GPR_U32(ctx, 31, 0x5CDF50u);
    ctx->pc = 0x5CDF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDF48u;
    // 0x5cdf4c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CDF48u, 0x5CDF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDF50u;
label_5cdf50:
    // 0x5cdf50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5cdf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5cdf54: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5cdf54u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cdf58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5cdf58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdf5c: 0x0  nop
    ctx->pc = 0x5cdf5cu;
    // NOP
label_5cdf60:
    // 0x5cdf60: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CDF60u;
    SET_GPR_U32(ctx, 31, 0x5CDF68u);
    ctx->pc = 0x5CDF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDF60u;
    // 0x5cdf64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CDF60u, 0x5CDF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDF68u;
label_5cdf68:
    // 0x5cdf68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5cdf68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdf6c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5cdf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5cdf70: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x5cdf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x5cdf74: 0x5051000f  beql        $v0, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x5CDF74u;
    {
        const bool branch_taken_0x5cdf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5cdf74) {
            ctx->pc = 0x5CDF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDF74u;
            // 0x5cdf78: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDFB4u;
            goto label_5cdfb4;
        }
    }
    ctx->pc = 0x5CDF7Cu;
    // 0x5cdf7c: 0xc46001d8  lwc1        $f0, 0x1D8($v1)
    ctx->pc = 0x5cdf7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cdf80: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5cdf80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cdf84: 0x0  nop
    ctx->pc = 0x5cdf84u;
    // NOP
    // 0x5cdf88: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5cdf88u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cdf8c: 0x0  nop
    ctx->pc = 0x5cdf8cu;
    // NOP
    // 0x5cdf90: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5CDF90u;
    {
        const bool branch_taken_0x5cdf90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cdf90) {
            ctx->pc = 0x5CDF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDF90u;
            // 0x5cdf94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDFB0u;
            goto label_5cdfb0;
        }
    }
    ctx->pc = 0x5CDF98u;
    // 0x5cdf98: 0xc46001dc  lwc1        $f0, 0x1DC($v1)
    ctx->pc = 0x5cdf98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cdf9c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5cdf9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cdfa0: 0x0  nop
    ctx->pc = 0x5cdfa0u;
    // NOP
    // 0x5cdfa4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x5CDFA4u;
    {
        const bool branch_taken_0x5cdfa4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CDFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDFA4u;
        // 0x5cdfa8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdfa4) {
            ctx->pc = 0x5CDFB4u;
            goto label_5cdfb4;
        }
    }
    ctx->pc = 0x5CDFACu;
    // 0x5cdfac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5cdfacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5cdfb0:
    // 0x5cdfb0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5cdfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5cdfb4:
    // 0x5cdfb4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5cdfb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5cdfb8: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5cdfb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cdfbc: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5CDFBCu;
    {
        const bool branch_taken_0x5cdfbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CDFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDFBCu;
        // 0x5cdfc0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdfbc) {
            ctx->pc = 0x5CDF60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cdf60;
        }
    }
    ctx->pc = 0x5CDFC4u;
    // 0x5cdfc4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5cdfc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdfc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5cdfc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cdfcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5cdfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cdfd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5cdfd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cdfd4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5cdfd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cdfd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cdfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cdfdc: 0x3e00008  jr          $ra
    ctx->pc = 0x5CDFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CDFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDFDCu;
        // 0x5cdfe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CDFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CDFE4u;
    // 0x5cdfe4: 0x0  nop
    ctx->pc = 0x5cdfe4u;
    // NOP
}
