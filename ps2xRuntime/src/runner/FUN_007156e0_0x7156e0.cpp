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

// Function: FUN_007156e0
// Address: 0x7156e0 - 0x71578c
void FUN_007156e0_0x7156e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007156e0_0x7156e0");
#endif

    switch (ctx->pc) {
        case 0x7156f8u: goto label_7156f8;
        case 0x715708u: goto label_715708;
        case 0x715730u: goto label_715730;
        case 0x71573cu: goto label_71573c;
        case 0x71574cu: goto label_71574c;
        case 0x71575cu: goto label_71575c;
        case 0x715764u: goto label_715764;
        default: break;
    }

    ctx->pc = 0x7156e0u;

    // 0x7156e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7156e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7156e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7156e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7156e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7156e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7156ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7156ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7156f0: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x7156F0u;
    SET_GPR_U32(ctx, 31, 0x7156F8u);
    ctx->pc = 0x7156F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7156F0u;
    // 0x7156f4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x7156F0u, 0x7156F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7156F8u;
label_7156f8:
    // 0x7156f8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7156F8u;
    {
        const bool branch_taken_0x7156f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7156f8) {
            ctx->pc = 0x715744u;
            goto label_715744;
        }
    }
    ctx->pc = 0x715700u;
    // 0x715700: 0xc147480  jal         func_51D200
    ctx->pc = 0x715700u;
    SET_GPR_U32(ctx, 31, 0x715708u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x715700u, 0x715708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715708u;
label_715708:
    // 0x715708: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x715708u;
    {
        const bool branch_taken_0x715708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x715708) {
            ctx->pc = 0x715728u;
            goto label_715728;
        }
    }
    ctx->pc = 0x715710u;
    // 0x715710: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x715710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x715714: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x715714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x715718: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x715718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x71571c: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x71571cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x715720: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x715720u;
    {
        const bool branch_taken_0x715720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715720u;
        // 0x715724: 0xc44001b8  lwc1        $f0, 0x1B8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x715720) {
            ctx->pc = 0x715778u;
            goto label_715778;
        }
    }
    ctx->pc = 0x715728u;
label_715728:
    // 0x715728: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x715728u;
    SET_GPR_U32(ctx, 31, 0x715730u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x715728u, 0x715730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715730u;
label_715730:
    // 0x715730: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x715730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715734: 0xc14750a  jal         func_51D428
    ctx->pc = 0x715734u;
    SET_GPR_U32(ctx, 31, 0x71573Cu);
    ctx->pc = 0x715738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715734u;
    // 0x715738: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x715734u, 0x71573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71573Cu;
label_71573c:
    // 0x71573c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x71573Cu;
    {
        const bool branch_taken_0x71573c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71573Cu;
        // 0x715740: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71573c) {
            ctx->pc = 0x715780u;
            goto label_715780;
        }
    }
    ctx->pc = 0x715744u;
label_715744:
    // 0x715744: 0xc11f484  jal         func_47D210
    ctx->pc = 0x715744u;
    SET_GPR_U32(ctx, 31, 0x71574Cu);
    ctx->pc = 0x715748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715744u;
    // 0x715748: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D210u, 0x715744u, 0x71574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71574Cu;
label_71574c:
    // 0x71574c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x71574Cu;
    {
        const bool branch_taken_0x71574c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71574c) {
            ctx->pc = 0x715750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71574Cu;
            // 0x715750: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715780u;
            goto label_715780;
        }
    }
    ctx->pc = 0x715754u;
    // 0x715754: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x715754u;
    SET_GPR_U32(ctx, 31, 0x71575Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x715754u, 0x71575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71575Cu;
label_71575c:
    // 0x71575c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x71575Cu;
    SET_GPR_U32(ctx, 31, 0x715764u);
    ctx->pc = 0x715760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71575Cu;
    // 0x715760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x71575Cu, 0x715764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715764u;
label_715764:
    // 0x715764: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x715764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x715768: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x715768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x71576c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x71576cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x715770: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x715770u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x715774: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x715774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_715778:
    // 0x715778: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x715778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x71577c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x71577cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_715780:
    // 0x715780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715784: 0x3e00008  jr          $ra
    ctx->pc = 0x715784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715784u;
        // 0x715788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71578Cu;
}
