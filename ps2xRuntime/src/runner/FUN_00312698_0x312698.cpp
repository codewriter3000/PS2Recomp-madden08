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

// Function: FUN_00312698
// Address: 0x312698 - 0x312740
void FUN_00312698_0x312698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00312698_0x312698");
#endif

    switch (ctx->pc) {
        case 0x312698u: goto label_312698;
        case 0x31269cu: goto label_31269c;
        case 0x3126a0u: goto label_3126a0;
        case 0x3126a4u: goto label_3126a4;
        case 0x3126a8u: goto label_3126a8;
        case 0x3126acu: goto label_3126ac;
        case 0x3126b0u: goto label_3126b0;
        case 0x3126b4u: goto label_3126b4;
        case 0x3126b8u: goto label_3126b8;
        case 0x3126bcu: goto label_3126bc;
        case 0x3126c0u: goto label_3126c0;
        case 0x3126c4u: goto label_3126c4;
        case 0x3126c8u: goto label_3126c8;
        case 0x3126ccu: goto label_3126cc;
        case 0x3126d0u: goto label_3126d0;
        case 0x3126d4u: goto label_3126d4;
        case 0x3126d8u: goto label_3126d8;
        case 0x3126dcu: goto label_3126dc;
        case 0x3126e0u: goto label_3126e0;
        case 0x3126e4u: goto label_3126e4;
        case 0x3126e8u: goto label_3126e8;
        case 0x3126ecu: goto label_3126ec;
        case 0x3126f0u: goto label_3126f0;
        case 0x3126f4u: goto label_3126f4;
        case 0x3126f8u: goto label_3126f8;
        case 0x3126fcu: goto label_3126fc;
        case 0x312700u: goto label_312700;
        case 0x312704u: goto label_312704;
        case 0x312708u: goto label_312708;
        case 0x31270cu: goto label_31270c;
        case 0x312710u: goto label_312710;
        case 0x312714u: goto label_312714;
        case 0x312718u: goto label_312718;
        case 0x31271cu: goto label_31271c;
        case 0x312720u: goto label_312720;
        case 0x312724u: goto label_312724;
        case 0x312728u: goto label_312728;
        case 0x31272cu: goto label_31272c;
        case 0x312730u: goto label_312730;
        case 0x312734u: goto label_312734;
        case 0x312738u: goto label_312738;
        case 0x31273cu: goto label_31273c;
        default: break;
    }

    ctx->pc = 0x312698u;

label_312698:
    // 0x312698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x312698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_31269c:
    // 0x31269c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x31269cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3126a0:
    // 0x3126a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3126a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3126a4:
    // 0x3126a4: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x3126a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
label_3126a8:
    // 0x3126a8: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x3126a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_3126ac:
    // 0x3126ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x3126acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3126b0:
    // 0x3126b0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x3126b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_3126b4:
    // 0x3126b4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x3126b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_3126b8:
    // 0x3126b8: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x3126b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_3126bc:
    // 0x3126bc: 0xc443000c  lwc1        $f3, 0xC($v0)
    ctx->pc = 0x3126bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_3126c0:
    // 0x3126c0: 0xc4440010  lwc1        $f4, 0x10($v0)
    ctx->pc = 0x3126c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_3126c4:
    // 0x3126c4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x3126c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_3126c8:
    // 0x3126c8: 0xc4450014  lwc1        $f5, 0x14($v0)
    ctx->pc = 0x3126c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_3126cc:
    // 0x3126cc: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x3126ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3126d0:
    // 0x3126d0: 0xc4460018  lwc1        $f6, 0x18($v0)
    ctx->pc = 0x3126d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_3126d4:
    // 0x3126d4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x3126d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_3126d8:
    // 0x3126d8: 0xc447001c  lwc1        $f7, 0x1C($v0)
    ctx->pc = 0x3126d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_3126dc:
    // 0x3126dc: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x3126dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_3126e0:
    // 0x3126e0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x3126e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3126e4:
    // 0x3126e4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x3126e4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_3126e8:
    // 0x3126e8: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x3126e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_3126ec:
    // 0x3126ec: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x3126ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3126f0:
    // 0x3126f0: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x3126f0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_3126f4:
    // 0x3126f4: 0xe443000c  swc1        $f3, 0xC($v0)
    ctx->pc = 0x3126f4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_3126f8:
    // 0x3126f8: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x3126f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3126fc:
    // 0x3126fc: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x3126fcu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
label_312700:
    // 0x312700: 0xe4440010  swc1        $f4, 0x10($v0)
    ctx->pc = 0x312700u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
label_312704:
    // 0x312704: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x312704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_312708:
    // 0x312708: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x312708u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
label_31270c:
    // 0x31270c: 0xe4450014  swc1        $f5, 0x14($v0)
    ctx->pc = 0x31270cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
label_312710:
    // 0x312710: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x312710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_312714:
    // 0x312714: 0x46003180  add.s       $f6, $f6, $f0
    ctx->pc = 0x312714u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
label_312718:
    // 0x312718: 0xe4460018  swc1        $f6, 0x18($v0)
    ctx->pc = 0x312718u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
label_31271c:
    // 0x31271c: 0xc4a0001c  lwc1        $f0, 0x1C($a1)
    ctx->pc = 0x31271cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_312720:
    // 0x312720: 0x460039c0  add.s       $f7, $f7, $f0
    ctx->pc = 0x312720u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
label_312724:
    // 0x312724: 0xe447001c  swc1        $f7, 0x1C($v0)
    ctx->pc = 0x312724u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
label_312728:
    // 0x312728: 0x8cc330d4  lw          $v1, 0x30D4($a2)
    ctx->pc = 0x312728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12500)));
label_31272c:
    // 0x31272c: 0x60f809  jalr        $v1
label_312730:
    if (ctx->pc == 0x312730u) {
        ctx->pc = 0x312734u;
        goto label_312734;
    }
    ctx->pc = 0x31272Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x312734u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31272Cu, 0x312734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312734u;
label_312734:
    // 0x312734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x312734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_312738:
    // 0x312738: 0x3e00008  jr          $ra
label_31273c:
    if (ctx->pc == 0x31273Cu) {
        ctx->pc = 0x31273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312738u;
        // 0x31273c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312740u;
        goto label_fallthrough_0x312738;
    }
    ctx->pc = 0x312738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312738u;
        // 0x31273c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x312738:
    ctx->pc = 0x312740u;
}
