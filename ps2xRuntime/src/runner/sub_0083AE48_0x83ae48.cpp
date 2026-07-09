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

// Function: sub_0083AE48
// Address: 0x83ae48 - 0x83aea8
void sub_0083AE48_0x83ae48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083AE48_0x83ae48");
#endif

    switch (ctx->pc) {
        case 0x83ae5cu: goto label_83ae5c;
        case 0x83ae74u: goto label_83ae74;
        default: break;
    }

    ctx->pc = 0x83ae48u;

    // 0x83ae48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83ae48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83ae4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83ae4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83ae50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83ae50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83ae54: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x83AE54u;
    SET_GPR_U32(ctx, 31, 0x83AE5Cu);
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x83AE54u, 0x83AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AE5Cu;
label_83ae5c:
    // 0x83ae5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83ae5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ae60: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x83AE60u;
    {
        const bool branch_taken_0x83ae60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AE60u;
        // 0x83ae64: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ae60) {
            ctx->pc = 0x83AE94u;
            goto label_83ae94;
        }
    }
    ctx->pc = 0x83AE68u;
    // 0x83ae68: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83ae68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83ae6c: 0xc20ed82  jal         func_83B608
    ctx->pc = 0x83AE6Cu;
    SET_GPR_U32(ctx, 31, 0x83AE74u);
    ctx->pc = 0x83B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B608u, 0x83AE6Cu, 0x83AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AE74u;
label_83ae74:
    // 0x83ae74: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83AE74u;
    {
        const bool branch_taken_0x83ae74 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x83ae74) {
            ctx->pc = 0x83AE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83AE74u;
            // 0x83ae78: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83AE98u;
            goto label_83ae98;
        }
    }
    ctx->pc = 0x83AE7Cu;
    // 0x83ae7c: 0xc6000144  lwc1        $f0, 0x144($s0)
    ctx->pc = 0x83ae7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x83ae80: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x83ae80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x83ae84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83ae84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83ae88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x83ae88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x83ae8c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x83ae8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x83ae90: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x83ae90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_83ae94:
    // 0x83ae94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83ae94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83ae98:
    // 0x83ae98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83ae98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83ae9c: 0x3e00008  jr          $ra
    ctx->pc = 0x83AE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AE9Cu;
        // 0x83aea0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83AE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83AEA4u;
    // 0x83aea4: 0x0  nop
    ctx->pc = 0x83aea4u;
    // NOP
}
