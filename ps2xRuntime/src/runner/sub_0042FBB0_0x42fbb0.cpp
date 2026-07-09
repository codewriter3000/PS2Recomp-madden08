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

// Function: sub_0042FBB0
// Address: 0x42fbb0 - 0x42fc18
void sub_0042FBB0_0x42fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042FBB0_0x42fbb0");
#endif

    switch (ctx->pc) {
        case 0x42fbf0u: goto label_42fbf0;
        case 0x42fbf8u: goto label_42fbf8;
        case 0x42fc00u: goto label_42fc00;
        case 0x42fc08u: goto label_42fc08;
        default: break;
    }

    ctx->pc = 0x42fbb0u;

    // 0x42fbb0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42fbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42fbb4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42fbb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42fbb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42fbb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42fbbc: 0xc4403db8  lwc1        $f0, 0x3DB8($v0)
    ctx->pc = 0x42fbbcu;
    { uint32_t bits = FAST_READ32(0x943DB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42fbc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42fbc4: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x42fbc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x42fbc8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x42fbc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x42fbcc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x42fbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x42fbd0: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x42fbd0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x42fbd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42fbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42fbd8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x42fbd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x42fbdc: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x42fbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x42fbe0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42fbe0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42fbe4: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x42fbe4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x42fbe8: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x42FBE8u;
    SET_GPR_U32(ctx, 31, 0x42FBF0u);
    ctx->pc = 0x42FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FBE8u;
    // 0x42fbec: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x42FBE8u, 0x42FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FBF0u;
label_42fbf0:
    // 0x42fbf0: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x42FBF0u;
    SET_GPR_U32(ctx, 31, 0x42FBF8u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x42FBF0u, 0x42FBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FBF8u;
label_42fbf8:
    // 0x42fbf8: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x42FBF8u;
    SET_GPR_U32(ctx, 31, 0x42FC00u);
    ctx->pc = 0x42FBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FBF8u;
    // 0x42fbfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x42FBF8u, 0x42FC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FC00u;
label_42fc00:
    // 0x42fc00: 0xc10bdda  jal         func_42F768
    ctx->pc = 0x42FC00u;
    SET_GPR_U32(ctx, 31, 0x42FC08u);
    ctx->pc = 0x42FC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FC00u;
    // 0x42fc04: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F768u, 0x42FC00u, 0x42FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FC08u;
label_42fc08:
    // 0x42fc08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42fc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42fc0c: 0x3e00008  jr          $ra
    ctx->pc = 0x42FC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FC0Cu;
        // 0x42fc10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42FC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42FC14u;
    // 0x42fc14: 0x0  nop
    ctx->pc = 0x42fc14u;
    // NOP
}
