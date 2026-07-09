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

// Function: sub_005E22F0
// Address: 0x5e22f0 - 0x5e2340
void sub_005E22F0_0x5e22f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E22F0_0x5e22f0");
#endif

    switch (ctx->pc) {
        case 0x5e230cu: goto label_5e230c;
        case 0x5e2328u: goto label_5e2328;
        default: break;
    }

    ctx->pc = 0x5e22f0u;

    // 0x5e22f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e22f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e22f4: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x5e22f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x5e22f8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5e22f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5e22fc: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5e22fcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5e2300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e2300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e2304: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2304u;
    SET_GPR_U32(ctx, 31, 0x5E230Cu);
    ctx->pc = 0x5E2308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2304u;
    // 0x5e2308: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2304u, 0x5E230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E230Cu;
label_5e230c:
    // 0x5e230c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e230cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2310: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2310u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e2314: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e2314u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e2318: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2318u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e231c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x5e231cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5e2320: 0xc1903d6  jal         func_640F58
    ctx->pc = 0x5E2320u;
    SET_GPR_U32(ctx, 31, 0x5E2328u);
    ctx->pc = 0x640F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640F58u, 0x5E2320u, 0x5E2328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2328u;
label_5e2328:
    // 0x5e2328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e2328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e232c: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x5e232cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e2330: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5e2330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e2334: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2334u;
        // 0x5e2338: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E233Cu;
    // 0x5e233c: 0x0  nop
    ctx->pc = 0x5e233cu;
    // NOP
}
