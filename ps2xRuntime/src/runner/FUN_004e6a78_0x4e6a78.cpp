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

// Function: FUN_004e6a78
// Address: 0x4e6a78 - 0x4e6ae0
void FUN_004e6a78_0x4e6a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e6a78_0x4e6a78");
#endif

    switch (ctx->pc) {
        case 0x4e6a9cu: goto label_4e6a9c;
        case 0x4e6aa4u: goto label_4e6aa4;
        case 0x4e6ac8u: goto label_4e6ac8;
        default: break;
    }

    ctx->pc = 0x4e6a78u;

    // 0x4e6a78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e6a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e6a7c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4e6a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6a80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e6a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e6a84: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4e6a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6a88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e6a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6a8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e6a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e6a90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e6a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6a94: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E6A94u;
    SET_GPR_U32(ctx, 31, 0x4E6A9Cu);
    ctx->pc = 0x4E6A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6A94u;
    // 0x4e6a98: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E6A94u, 0x4E6A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6A9Cu;
label_4e6a9c:
    // 0x4e6a9c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4E6A9Cu;
    SET_GPR_U32(ctx, 31, 0x4E6AA4u);
    ctx->pc = 0x4E6AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6A9Cu;
    // 0x4e6aa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4E6A9Cu, 0x4E6AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6AA4u;
label_4e6aa4:
    // 0x4e6aa4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4e6aa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4e6aa8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e6aa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e6aac: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e6aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e6ab0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4e6ab0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4e6ab4: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4e6ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4e6ab8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4e6ab8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4e6abc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4e6abcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4e6ac0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E6AC0u;
    SET_GPR_U32(ctx, 31, 0x4E6AC8u);
    ctx->pc = 0x4E6AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6AC0u;
    // 0x4e6ac4: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E6AC0u, 0x4E6AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6AC8u;
label_4e6ac8:
    // 0x4e6ac8: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x4e6ac8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x4e6acc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e6accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e6ad0: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x4e6ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e6ad4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e6ad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e6ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6AD8u;
        // 0x4e6adc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6AE0u;
}
