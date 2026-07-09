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

// Function: FUN_00491688
// Address: 0x491688 - 0x491750
void FUN_00491688_0x491688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00491688_0x491688");
#endif

    switch (ctx->pc) {
        case 0x4916b4u: goto label_4916b4;
        case 0x4916ecu: goto label_4916ec;
        case 0x4916fcu: goto label_4916fc;
        default: break;
    }

    ctx->pc = 0x491688u;

    // 0x491688: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x491688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49168c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x49168cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x491690: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x491690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x491694: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x491694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491698: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x491698u;
    {
        const bool branch_taken_0x491698 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x49169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491698u;
        // 0x49169c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491698) {
            ctx->pc = 0x49173Cu;
            goto label_49173c;
        }
    }
    ctx->pc = 0x4916A0u;
    // 0x4916a0: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x4916a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4916a4: 0x52200026  beql        $s1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x4916A4u;
    {
        const bool branch_taken_0x4916a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4916a4) {
            ctx->pc = 0x4916A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4916A4u;
            // 0x4916a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x491740u;
            goto label_491740;
        }
    }
    ctx->pc = 0x4916ACu;
    // 0x4916ac: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4916ACu;
    SET_GPR_U32(ctx, 31, 0x4916B4u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4916ACu, 0x4916B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4916B4u;
label_4916b4:
    // 0x4916b4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4916B4u;
    {
        const bool branch_taken_0x4916b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4916B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4916B4u;
        // 0x4916b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4916b4) {
            ctx->pc = 0x491704u;
            goto label_491704;
        }
    }
    ctx->pc = 0x4916BCu;
    // 0x4916bc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x4916bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4916c0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4916c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4916c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4916c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4916c8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4916c8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4916cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4916ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4916d0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4916d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4916d4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x4916d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4916d8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4916d8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4916dc: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x4916dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4916e0: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x4916e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4916e4: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x4916E4u;
    SET_GPR_U32(ctx, 31, 0x4916ECu);
    ctx->pc = 0x4916E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4916E4u;
    // 0x4916e8: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x4916E4u, 0x4916ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4916ECu;
label_4916ec:
    // 0x4916ec: 0x2624007c  addiu       $a0, $s1, 0x7C
    ctx->pc = 0x4916ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x4916f0: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x4916f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x4916f4: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x4916F4u;
    SET_GPR_U32(ctx, 31, 0x4916FCu);
    ctx->pc = 0x4916F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4916F4u;
    // 0x4916f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x4916F4u, 0x4916FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4916FCu;
label_4916fc:
    // 0x4916fc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4916FCu;
    {
        const bool branch_taken_0x4916fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4916FCu;
        // 0x491700: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4916fc) {
            ctx->pc = 0x491740u;
            goto label_491740;
        }
    }
    ctx->pc = 0x491704u;
label_491704:
    // 0x491704: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x491704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x491708: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x491708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x49170c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x49170cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x491710: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x491710u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x491714: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x491714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x491718: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x491718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x49171c: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x49171cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x491720: 0xe621007c  swc1        $f1, 0x7C($s1)
    ctx->pc = 0x491720u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 124), bits); }
    // 0x491724: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x491724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x491728: 0xe6200080  swc1        $f0, 0x80($s1)
    ctx->pc = 0x491728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 128), bits); }
    // 0x49172c: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x49172cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x491730: 0xe6210084  swc1        $f1, 0x84($s1)
    ctx->pc = 0x491730u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 132), bits); }
    // 0x491734: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x491734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x491738: 0xe6200088  swc1        $f0, 0x88($s1)
    ctx->pc = 0x491738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 136), bits); }
label_49173c:
    // 0x49173c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x49173cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_491740:
    // 0x491740: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x491740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x491744: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x491744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x491748: 0x3e00008  jr          $ra
    ctx->pc = 0x491748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491748u;
        // 0x49174c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491750u;
}
