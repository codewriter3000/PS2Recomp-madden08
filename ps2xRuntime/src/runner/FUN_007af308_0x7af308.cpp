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

// Function: FUN_007af308
// Address: 0x7af308 - 0x7af380
void FUN_007af308_0x7af308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af308_0x7af308");
#endif

    switch (ctx->pc) {
        case 0x7af31cu: goto label_7af31c;
        case 0x7af324u: goto label_7af324;
        case 0x7af32cu: goto label_7af32c;
        case 0x7af334u: goto label_7af334;
        case 0x7af33cu: goto label_7af33c;
        case 0x7af344u: goto label_7af344;
        case 0x7af370u: goto label_7af370;
        default: break;
    }

    ctx->pc = 0x7af308u;

    // 0x7af308: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7af308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7af30c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7af30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7af310: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7af310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7af314: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7AF314u;
    SET_GPR_U32(ctx, 31, 0x7AF31Cu);
    ctx->pc = 0x7AF318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF314u;
    // 0x7af318: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7AF314u, 0x7AF31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF31Cu;
label_7af31c:
    // 0x7af31c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7AF31Cu;
    SET_GPR_U32(ctx, 31, 0x7AF324u);
    ctx->pc = 0x7AF320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF31Cu;
    // 0x7af320: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7AF31Cu, 0x7AF324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF324u;
label_7af324:
    // 0x7af324: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x7AF324u;
    SET_GPR_U32(ctx, 31, 0x7AF32Cu);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x7AF324u, 0x7AF32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF32Cu;
label_7af32c:
    // 0x7af32c: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x7AF32Cu;
    SET_GPR_U32(ctx, 31, 0x7AF334u);
    ctx->pc = 0x7AF330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF32Cu;
    // 0x7af330: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x7AF32Cu, 0x7AF334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF334u;
label_7af334:
    // 0x7af334: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x7AF334u;
    SET_GPR_U32(ctx, 31, 0x7AF33Cu);
    ctx->pc = 0x7AF338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF334u;
    // 0x7af338: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x7AF334u, 0x7AF33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF33Cu;
label_7af33c:
    // 0x7af33c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x7AF33Cu;
    SET_GPR_U32(ctx, 31, 0x7AF344u);
    ctx->pc = 0x7AF340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF33Cu;
    // 0x7af340: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x7AF33Cu, 0x7AF344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF344u;
label_7af344:
    // 0x7af344: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x7af344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7af348: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7af348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af34c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7af34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af350: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x7af350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7af354: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x7af354u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x7af358: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7af358u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7af35c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7af35cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7af360: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x7af360u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7af364: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7af364u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7af368: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7AF368u;
    SET_GPR_U32(ctx, 31, 0x7AF370u);
    ctx->pc = 0x7AF36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF368u;
    // 0x7af36c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7AF368u, 0x7AF370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF370u;
label_7af370:
    // 0x7af370: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7af370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7af374: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7af374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7af378: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF378u;
        // 0x7af37c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF380u;
}
