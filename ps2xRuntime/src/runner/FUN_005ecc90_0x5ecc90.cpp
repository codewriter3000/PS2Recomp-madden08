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

// Function: FUN_005ecc90
// Address: 0x5ecc90 - 0x5ecd08
void FUN_005ecc90_0x5ecc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ecc90_0x5ecc90");
#endif

    switch (ctx->pc) {
        case 0x5eccc0u: goto label_5eccc0;
        case 0x5eccd4u: goto label_5eccd4;
        case 0x5ecce0u: goto label_5ecce0;
        case 0x5eccf4u: goto label_5eccf4;
        case 0x5eccfcu: goto label_5eccfc;
        default: break;
    }

    ctx->pc = 0x5ecc90u;

    // 0x5ecc90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ecc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ecc94: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5ecc94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5ecc98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ecc98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ecc9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ecc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ecca0: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x5ecca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ecca4: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x5ecca4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x5ecca8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5ecca8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eccac: 0x0  nop
    ctx->pc = 0x5eccacu;
    // NOP
    // 0x5eccb0: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5ECCB0u;
    {
        const bool branch_taken_0x5eccb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5ECCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECCB0u;
        // 0x5eccb4: 0xe4800020  swc1        $f0, 0x20($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eccb0) {
            ctx->pc = 0x5ECCFCu;
            goto label_5eccfc;
        }
    }
    ctx->pc = 0x5ECCB8u;
    // 0x5eccb8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5ECCB8u;
    SET_GPR_U32(ctx, 31, 0x5ECCC0u);
    ctx->pc = 0x5ECCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECCB8u;
    // 0x5eccbc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5ECCB8u, 0x5ECCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCC0u;
label_5eccc0:
    // 0x5eccc0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5eccc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5eccc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eccc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eccc8: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5eccc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5ecccc: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5ECCCCu;
    SET_GPR_U32(ctx, 31, 0x5ECCD4u);
    ctx->pc = 0x5ECCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECCCCu;
    // 0x5eccd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5ECCCCu, 0x5ECCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCD4u;
label_5eccd4:
    // 0x5eccd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eccd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eccd8: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5ECCD8u;
    SET_GPR_U32(ctx, 31, 0x5ECCE0u);
    ctx->pc = 0x5ECCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECCD8u;
    // 0x5eccdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5ECCD8u, 0x5ECCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCE0u;
label_5ecce0:
    // 0x5ecce0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ecce0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecce4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5ecce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5ecce8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5ecce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eccec: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5ECCECu;
    SET_GPR_U32(ctx, 31, 0x5ECCF4u);
    ctx->pc = 0x5ECCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECCECu;
    // 0x5eccf0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5ECCECu, 0x5ECCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCF4u;
label_5eccf4:
    // 0x5eccf4: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x5ECCF4u;
    SET_GPR_U32(ctx, 31, 0x5ECCFCu);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x5ECCF4u, 0x5ECCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCFCu;
label_5eccfc:
    // 0x5eccfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eccfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ecd00: 0x3e00008  jr          $ra
    ctx->pc = 0x5ECD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ECD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECD00u;
        // 0x5ecd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ECD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ECD08u;
}
