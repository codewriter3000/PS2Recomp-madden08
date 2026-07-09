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

// Function: FUN_004368c8
// Address: 0x4368c8 - 0x436940
void FUN_004368c8_0x4368c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004368c8_0x4368c8");
#endif

    switch (ctx->pc) {
        case 0x436934u: goto label_436934;
        default: break;
    }

    ctx->pc = 0x4368c8u;

    // 0x4368c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4368c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4368cc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4368ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4368d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4368d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4368d4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x4368d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4368d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4368d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4368dc: 0x94650016  lhu         $a1, 0x16($v1)
    ctx->pc = 0x4368dcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x4368e0: 0x24428ba8  addiu       $v0, $v0, -0x7458
    ctx->pc = 0x4368e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937512));
    // 0x4368e4: 0xa63018  mult        $a2, $a1, $a2
    ctx->pc = 0x4368e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x4368e8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x4368e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4368ec: 0x454821  addu        $t1, $v0, $a1
    ctx->pc = 0x4368ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4368f0: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x4368f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4368f4: 0x463821  addu        $a3, $v0, $a2
    ctx->pc = 0x4368f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4368f8: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x4368f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4368fc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x4368fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436900: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x436900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436904: 0xe4610024  swc1        $f1, 0x24($v1)
    ctx->pc = 0x436904u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x436908: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x436908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43690c: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x43690cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x436910: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x436910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x436914: 0xac60003c  sw          $zero, 0x3C($v1)
    ctx->pc = 0x436914u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0));
    // 0x436918: 0xe461002c  swc1        $f1, 0x2C($v1)
    ctx->pc = 0x436918u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x43691c: 0xac600040  sw          $zero, 0x40($v1)
    ctx->pc = 0x43691cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 0));
    // 0x436920: 0x8d220020  lw          $v0, 0x20($t1)
    ctx->pc = 0x436920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x436924: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x436924u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    // 0x436928: 0xc4a00028  lwc1        $f0, 0x28($a1)
    ctx->pc = 0x436928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43692c: 0xc10da50  jal         func_436940
    ctx->pc = 0x43692Cu;
    SET_GPR_U32(ctx, 31, 0x436934u);
    ctx->pc = 0x436930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43692Cu;
    // 0x436930: 0xe460006c  swc1        $f0, 0x6C($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 108), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x436940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436940u, 0x43692Cu, 0x436934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436934u;
label_436934:
    // 0x436934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436938: 0x3e00008  jr          $ra
    ctx->pc = 0x436938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436938u;
        // 0x43693c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436940u;
}
