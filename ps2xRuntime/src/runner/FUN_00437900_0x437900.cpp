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

// Function: FUN_00437900
// Address: 0x437900 - 0x437958
void FUN_00437900_0x437900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437900_0x437900");
#endif

    switch (ctx->pc) {
        case 0x43794cu: goto label_43794c;
        default: break;
    }

    ctx->pc = 0x437900u;

    // 0x437900: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x437900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x437904: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x437904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437908: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x437908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x43790c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437910: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x437910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x437914: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x437914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437918: 0xc4450038  lwc1        $f5, 0x38($v0)
    ctx->pc = 0x437918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x43791c: 0xc4440024  lwc1        $f4, 0x24($v0)
    ctx->pc = 0x43791cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x437920: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x437920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437924: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x437924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437928: 0xc4420030  lwc1        $f2, 0x30($v0)
    ctx->pc = 0x437928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x43792c: 0xc4430034  lwc1        $f3, 0x34($v0)
    ctx->pc = 0x43792cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x437930: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x437930u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x437934: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x437934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x437938: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x437938u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x43793c: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x43793cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x437940: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x437940u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x437944: 0xc1544b8  jal         func_5512E0
    ctx->pc = 0x437944u;
    SET_GPR_U32(ctx, 31, 0x43794Cu);
    ctx->pc = 0x437948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437944u;
    // 0x437948: 0xe7a50014  swc1        $f5, 0x14($sp) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5512E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5512E0u, 0x437944u, 0x43794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43794Cu;
label_43794c:
    // 0x43794c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x43794cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x437950: 0x3e00008  jr          $ra
    ctx->pc = 0x437950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437950u;
        // 0x437954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437958u;
}
