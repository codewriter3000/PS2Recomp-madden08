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

// Function: sub_0041BF30
// Address: 0x41bf30 - 0x41bfe8
void sub_0041BF30_0x41bf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041BF30_0x41bf30");
#endif

    switch (ctx->pc) {
        case 0x41bf68u: goto label_41bf68;
        case 0x41bf80u: goto label_41bf80;
        case 0x41bf88u: goto label_41bf88;
        default: break;
    }

    ctx->pc = 0x41bf30u;

    // 0x41bf30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x41bf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x41bf34: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41bf38: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x41bf38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x41bf3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x41bf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x41bf40: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x41bf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x41bf44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41bf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41bf48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x41bf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x41bf4c: 0x24543880  addiu       $s4, $v0, 0x3880
    ctx->pc = 0x41bf4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 14464));
    // 0x41bf50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x41bf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x41bf54: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x41bf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x41bf58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bf58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bf5c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x41bf5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x41bf60: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41bf60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41bf64: 0x0  nop
    ctx->pc = 0x41bf64u;
    // NOP
label_41bf68:
    // 0x41bf68: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x41bf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x41bf6c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x41bf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x41bf70: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x41bf70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x41bf74: 0x749021  addu        $s2, $v1, $s4
    ctx->pc = 0x41bf74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x41bf78: 0x548821  addu        $s1, $v0, $s4
    ctx->pc = 0x41bf78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x41bf7c: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x41bf7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_41bf80:
    // 0x41bf80: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41BF80u;
    SET_GPR_U32(ctx, 31, 0x41BF88u);
    ctx->pc = 0x41BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BF80u;
    // 0x41bf84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41BF80u, 0x41BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BF88u;
label_41bf88:
    // 0x41bf88: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x41bf88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x41bf8c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41bf8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41bf90: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x41bf90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41bf94: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x41BF94u;
    {
        const bool branch_taken_0x41bf94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x41bf94) {
            ctx->pc = 0x41BF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41BF94u;
            // 0x41bf98: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41BFACu;
            goto label_41bfac;
        }
    }
    ctx->pc = 0x41BF9Cu;
    // 0x41bf9c: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x41bf9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x41bfa0: 0x1062fff7  beq         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x41BFA0u;
    {
        const bool branch_taken_0x41bfa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x41bfa0) {
            ctx->pc = 0x41BF80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41bf80;
        }
    }
    ctx->pc = 0x41BFA8u;
    // 0x41bfa8: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x41bfa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_41bfac:
    // 0x41bfac: 0x2e020030  sltiu       $v0, $s0, 0x30
    ctx->pc = 0x41bfacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x41bfb0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x41BFB0u;
    {
        const bool branch_taken_0x41bfb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BFB0u;
        // 0x41bfb4: 0xa6430000  sh          $v1, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41bfb0) {
            ctx->pc = 0x41BF68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41bf68;
        }
    }
    ctx->pc = 0x41BFB8u;
    // 0x41bfb8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41bfbc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x41bfbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41bfc0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x41bfc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41bfc4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x41bfc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41bfc8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x41bfc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41bfcc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x41bfccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41bfd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bfd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41bfd4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x41bfd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41bfd8: 0xac403868  sw          $zero, 0x3868($v0)
    ctx->pc = 0x41bfd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943868u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943868u, _value); } while (0);
    // 0x41bfdc: 0x3e00008  jr          $ra
    ctx->pc = 0x41BFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BFDCu;
        // 0x41bfe0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BFE4u;
    // 0x41bfe4: 0x0  nop
    ctx->pc = 0x41bfe4u;
    // NOP
}
