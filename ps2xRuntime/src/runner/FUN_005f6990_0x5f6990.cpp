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

// Function: FUN_005f6990
// Address: 0x5f6990 - 0x5f6a10
void FUN_005f6990_0x5f6990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f6990_0x5f6990");
#endif

    switch (ctx->pc) {
        case 0x5f69c0u: goto label_5f69c0;
        case 0x5f69d4u: goto label_5f69d4;
        case 0x5f69e0u: goto label_5f69e0;
        case 0x5f69f4u: goto label_5f69f4;
        case 0x5f69fcu: goto label_5f69fc;
        case 0x5f6a04u: goto label_5f6a04;
        default: break;
    }

    ctx->pc = 0x5f6990u;

    // 0x5f6990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f6990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f6994: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5f6994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5f6998: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f6998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f699c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f699cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f69a0: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x5f69a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f69a4: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x5f69a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x5f69a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5f69a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f69ac: 0x0  nop
    ctx->pc = 0x5f69acu;
    // NOP
    // 0x5f69b0: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x5F69B0u;
    {
        const bool branch_taken_0x5f69b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F69B0u;
        // 0x5f69b4: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f69b0) {
            ctx->pc = 0x5F6A04u;
            goto label_5f6a04;
        }
    }
    ctx->pc = 0x5F69B8u;
    // 0x5f69b8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F69B8u;
    SET_GPR_U32(ctx, 31, 0x5F69C0u);
    ctx->pc = 0x5F69BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69B8u;
    // 0x5f69bc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F69B8u, 0x5F69C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69C0u;
label_5f69c0:
    // 0x5f69c0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f69c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f69c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f69c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f69c8: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5f69c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5f69cc: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F69CCu;
    SET_GPR_U32(ctx, 31, 0x5F69D4u);
    ctx->pc = 0x5F69D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69CCu;
    // 0x5f69d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F69CCu, 0x5F69D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69D4u;
label_5f69d4:
    // 0x5f69d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f69d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f69d8: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F69D8u;
    SET_GPR_U32(ctx, 31, 0x5F69E0u);
    ctx->pc = 0x5F69DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69D8u;
    // 0x5f69dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F69D8u, 0x5F69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69E0u;
label_5f69e0:
    // 0x5f69e0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f69e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f69e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f69e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f69e8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f69e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f69ec: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F69ECu;
    SET_GPR_U32(ctx, 31, 0x5F69F4u);
    ctx->pc = 0x5F69F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69ECu;
    // 0x5f69f0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F69ECu, 0x5F69F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69F4u;
label_5f69f4:
    // 0x5f69f4: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x5F69F4u;
    SET_GPR_U32(ctx, 31, 0x5F69FCu);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x5F69F4u, 0x5F69FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69FCu;
label_5f69fc:
    // 0x5f69fc: 0xc16348c  jal         func_58D230
    ctx->pc = 0x5F69FCu;
    SET_GPR_U32(ctx, 31, 0x5F6A04u);
    ctx->pc = 0x5F6A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69FCu;
    // 0x5f6a00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x5F69FCu, 0x5F6A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6A04u;
label_5f6a04:
    // 0x5f6a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f6a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f6a08: 0x3e00008  jr          $ra
    ctx->pc = 0x5F6A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6A08u;
        // 0x5f6a0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F6A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F6A10u;
}
