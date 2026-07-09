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

// Function: FUN_00732f18
// Address: 0x732f18 - 0x732fa8
void FUN_00732f18_0x732f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00732f18_0x732f18");
#endif

    switch (ctx->pc) {
        case 0x732f2cu: goto label_732f2c;
        case 0x732f58u: goto label_732f58;
        case 0x732f98u: goto label_732f98;
        default: break;
    }

    ctx->pc = 0x732f18u;

    // 0x732f18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x732f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x732f1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x732f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x732f20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x732f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x732f24: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x732F24u;
    SET_GPR_U32(ctx, 31, 0x732F2Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x732F24u, 0x732F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732F2Cu;
label_732f2c:
    // 0x732f2c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x732f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x732f30: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x732f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x732f34: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x732f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x732f38: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x732f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x732f3c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x732f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x732f40: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x732f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x732f44: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x732f44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x732f48: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x732f48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x732f4c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x732f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x732f50: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x732F50u;
    SET_GPR_U32(ctx, 31, 0x732F58u);
    ctx->pc = 0x732F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732F50u;
    // 0x732f54: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x732F50u, 0x732F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732F58u;
label_732f58:
    // 0x732f58: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x732f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x732f5c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x732f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x732f60: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x732f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x732f64: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x732f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x732f68: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x732f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x732f6c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x732f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x732f70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x732f70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x732f74: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x732f74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x732f78: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x732f78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x732f7c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x732f7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x732f80: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x732f80u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x732f84: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x732f84u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x732f88: 0x0  nop
    ctx->pc = 0x732f88u;
    // NOP
    // 0x732f8c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x732f8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x732f90: 0xc1cb8c0  jal         func_72E300
    ctx->pc = 0x732F90u;
    SET_GPR_U32(ctx, 31, 0x732F98u);
    ctx->pc = 0x72E300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E300u, 0x732F90u, 0x732F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732F98u;
label_732f98:
    // 0x732f98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x732f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x732f9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x732f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x732fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x732FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x732FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732FA0u;
        // 0x732fa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x732FA8u;
}
