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

// Function: sub_006B6D90
// Address: 0x6b6d90 - 0x6b6ec0
void sub_006B6D90_0x6b6d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B6D90_0x6b6d90");
#endif

    switch (ctx->pc) {
        case 0x6b6e18u: goto label_6b6e18;
        case 0x6b6e24u: goto label_6b6e24;
        default: break;
    }

    ctx->pc = 0x6b6d90u;

    // 0x6b6d90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6b6d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6b6d94: 0x24020238  addiu       $v0, $zero, 0x238
    ctx->pc = 0x6b6d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x6b6d98: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6b6d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6b6d9c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6b6d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6b6da0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6b6da0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6da4: 0x8f86b908  lw          $a2, -0x46F8($gp)
    ctx->pc = 0x6b6da4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6da8: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x6b6da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b6dac: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6b6dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6b6db0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b6db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b6db4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6b6db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6b6db8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6b6db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6b6dbc: 0x24a54ec0  addiu       $a1, $a1, 0x4EC0
    ctx->pc = 0x6b6dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20160));
    // 0x6b6dc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6b6dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6b6dc4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6b6dc4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6b6dc8: 0x244201bc  addiu       $v0, $v0, 0x1BC
    ctx->pc = 0x6b6dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 444));
    // 0x6b6dcc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6b6dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6b6dd0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6b6dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6b6dd4: 0xc28821  addu        $s1, $a2, $v0
    ctx->pc = 0x6b6dd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6b6dd8: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x6b6dd8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x6b6ddc: 0x2474c718  addiu       $s4, $v1, -0x38E8
    ctx->pc = 0x6b6ddcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952728));
    // 0x6b6de0: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x6b6de0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x6b6de4: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x6b6de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x6b6de8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b6de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b6dec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b6decu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6df0: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6b6df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6b6df4: 0x24160096  addiu       $s6, $zero, 0x96
    ctx->pc = 0x6b6df4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x6b6df8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x6b6df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x6b6dfc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6b6dfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6b6e00: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x6b6e00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b6e04: 0x3c013dba  lui         $at, 0x3DBA
    ctx->pc = 0x6b6e04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15802 << 16));
    // 0x6b6e08: 0x34212e8c  ori         $at, $at, 0x2E8C
    ctx->pc = 0x6b6e08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11916);
    // 0x6b6e0c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6b6e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6b6e10: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x6b6e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
    // 0x6b6e14: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x6b6e14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_6b6e18:
    // 0x6b6e18: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x6b6e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6b6e1c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B6E1Cu;
    SET_GPR_U32(ctx, 31, 0x6B6E24u);
    ctx->pc = 0x6B6E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6E1Cu;
    // 0x6b6e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B6E1Cu, 0x6B6E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6E24u;
label_6b6e24:
    // 0x6b6e24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6b6e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6b6e28: 0xa2160010  sb          $s6, 0x10($s0)
    ctx->pc = 0x6b6e28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 22));
    // 0x6b6e2c: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x6b6e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b6e30: 0xa2120011  sb          $s2, 0x11($s0)
    ctx->pc = 0x6b6e30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 18));
    // 0x6b6e34: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x6b6e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b6e38: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x6b6e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x6b6e3c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6b6e3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6b6e40: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b6e40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6b6e44: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x6b6e44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6b6e48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6b6e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b6e4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b6e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b6e50: 0x2c430004  sltiu       $v1, $v0, 0x4
    ctx->pc = 0x6b6e50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6b6e54: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B6E54u;
    {
        const bool branch_taken_0x6b6e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b6e54) {
            ctx->pc = 0x6B6E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B6E54u;
            // 0x6b6e58: 0xa2150013  sb          $s5, 0x13($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B6E68u;
            goto label_6b6e68;
        }
    }
    ctx->pc = 0x6B6E5Cu;
    // 0x6b6e5c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x6B6E5Cu;
    {
        const bool branch_taken_0x6b6e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b6e5c) {
            ctx->pc = 0x6B6E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B6E5Cu;
            // 0x6b6e60: 0xa2150013  sb          $s5, 0x13($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B6E68u;
            goto label_6b6e68;
        }
    }
    ctx->pc = 0x6B6E64u;
    // 0x6b6e64: 0xa2020013  sb          $v0, 0x13($s0)
    ctx->pc = 0x6b6e64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2));
label_6b6e68:
    // 0x6b6e68: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6b6e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b6e6c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6b6e6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6b6e70: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x6b6e70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x6b6e74: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x6b6e74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x6b6e78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b6e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b6e7c: 0x2e430006  sltiu       $v1, $s2, 0x6
    ctx->pc = 0x6b6e7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6b6e80: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x6B6E80u;
    {
        const bool branch_taken_0x6b6e80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6E80u;
        // 0x6b6e84: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6e80) {
            ctx->pc = 0x6B6E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6e18;
        }
    }
    ctx->pc = 0x6B6E88u;
    // 0x6b6e88: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6b6e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6e8c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6b6e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b6e90: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6b6e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b6e94: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6b6e94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b6e98: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6b6e98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b6e9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6b6e9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b6ea0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6b6ea0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b6ea4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6b6ea4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b6ea8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b6ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b6eac: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x6b6eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6b6eb0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x6b6eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b6eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6EB4u;
        // 0x6b6eb8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6EBCu;
    // 0x6b6ebc: 0x0  nop
    ctx->pc = 0x6b6ebcu;
    // NOP
}
