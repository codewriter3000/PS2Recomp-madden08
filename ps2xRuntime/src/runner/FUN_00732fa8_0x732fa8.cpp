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

// Function: FUN_00732fa8
// Address: 0x732fa8 - 0x733038
void FUN_00732fa8_0x732fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00732fa8_0x732fa8");
#endif

    switch (ctx->pc) {
        case 0x732fbcu: goto label_732fbc;
        case 0x732fe8u: goto label_732fe8;
        case 0x733028u: goto label_733028;
        default: break;
    }

    ctx->pc = 0x732fa8u;

    // 0x732fa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x732fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x732fac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x732facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x732fb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x732fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x732fb4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x732FB4u;
    SET_GPR_U32(ctx, 31, 0x732FBCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x732FB4u, 0x732FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732FBCu;
label_732fbc:
    // 0x732fbc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x732fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x732fc0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x732fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x732fc4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x732fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x732fc8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x732fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x732fcc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x732fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x732fd0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x732fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x732fd4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x732fd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x732fd8: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x732fd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x732fdc: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x732fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x732fe0: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x732FE0u;
    SET_GPR_U32(ctx, 31, 0x732FE8u);
    ctx->pc = 0x732FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732FE0u;
    // 0x732fe4: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x732FE0u, 0x732FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732FE8u;
label_732fe8:
    // 0x732fe8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x732fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x732fec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x732fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x732ff0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x732ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x732ff4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x732ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x732ff8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x732ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x732ffc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x732ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x733000: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x733000u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x733004: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x733004u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x733008: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x733008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x73300c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x73300cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x733010: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x733010u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x733014: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x733014u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x733018: 0x0  nop
    ctx->pc = 0x733018u;
    // NOP
    // 0x73301c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x73301cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x733020: 0xc1cb8d2  jal         func_72E348
    ctx->pc = 0x733020u;
    SET_GPR_U32(ctx, 31, 0x733028u);
    ctx->pc = 0x72E348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E348u, 0x733020u, 0x733028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733028u;
label_733028:
    // 0x733028: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x733028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73302c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x73302cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x733030: 0x3e00008  jr          $ra
    ctx->pc = 0x733030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x733034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733030u;
        // 0x733034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x733030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x733038u;
}
