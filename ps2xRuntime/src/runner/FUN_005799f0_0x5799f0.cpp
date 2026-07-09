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

// Function: FUN_005799f0
// Address: 0x5799f0 - 0x579a44
void FUN_005799f0_0x5799f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005799f0_0x5799f0");
#endif

    switch (ctx->pc) {
        case 0x579a04u: goto label_579a04;
        case 0x579a14u: goto label_579a14;
        case 0x579a24u: goto label_579a24;
        case 0x579a34u: goto label_579a34;
        default: break;
    }

    ctx->pc = 0x5799f0u;

    // 0x5799f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5799f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5799f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5799f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5799f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5799f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5799fc: 0xc15f788  jal         func_57DE20
    ctx->pc = 0x5799FCu;
    SET_GPR_U32(ctx, 31, 0x579A04u);
    ctx->pc = 0x579A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5799FCu;
    // 0x579a00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE20u, 0x5799FCu, 0x579A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579A04u;
label_579a04:
    // 0x579a04: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x579a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x579a08: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x579a08u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x579a0c: 0xc15f788  jal         func_57DE20
    ctx->pc = 0x579A0Cu;
    SET_GPR_U32(ctx, 31, 0x579A14u);
    ctx->pc = 0x579A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579A0Cu;
    // 0x579a10: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE20u, 0x579A0Cu, 0x579A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579A14u;
label_579a14:
    // 0x579a14: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x579a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x579a18: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x579a18u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x579a1c: 0xc15f788  jal         func_57DE20
    ctx->pc = 0x579A1Cu;
    SET_GPR_U32(ctx, 31, 0x579A24u);
    ctx->pc = 0x579A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579A1Cu;
    // 0x579a20: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE20u, 0x579A1Cu, 0x579A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579A24u;
label_579a24:
    // 0x579a24: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x579a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x579a28: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x579a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x579a2c: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x579A2Cu;
    SET_GPR_U32(ctx, 31, 0x579A34u);
    ctx->pc = 0x579A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579A2Cu;
    // 0x579a30: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x579A2Cu, 0x579A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579A34u;
label_579a34:
    // 0x579a34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x579a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x579a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x579a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x579a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x579A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579A3Cu;
        // 0x579a40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x579A44u;
}
