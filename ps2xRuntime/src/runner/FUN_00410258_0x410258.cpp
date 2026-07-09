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

// Function: FUN_00410258
// Address: 0x410258 - 0x4102d0
void FUN_00410258_0x410258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00410258_0x410258");
#endif

    switch (ctx->pc) {
        case 0x410278u: goto label_410278;
        case 0x410280u: goto label_410280;
        case 0x410288u: goto label_410288;
        case 0x4102a4u: goto label_4102a4;
        case 0x4102b4u: goto label_4102b4;
        case 0x4102bcu: goto label_4102bc;
        default: break;
    }

    ctx->pc = 0x410258u;

    // 0x410258: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x410258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x41025c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41025cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x410260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x410260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x410264: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x410264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x410268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41026c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x41026cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x410270: 0xc104108  jal         func_410420
    ctx->pc = 0x410270u;
    SET_GPR_U32(ctx, 31, 0x410278u);
    ctx->pc = 0x410274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410270u;
    // 0x410274: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410270u, 0x410278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410278u;
label_410278:
    // 0x410278: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x410278u;
    SET_GPR_U32(ctx, 31, 0x410280u);
    ctx->pc = 0x41027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410278u;
    // 0x41027c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x410278u, 0x410280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410280u;
label_410280:
    // 0x410280: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x410280u;
    SET_GPR_U32(ctx, 31, 0x410288u);
    ctx->pc = 0x410284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410280u;
    // 0x410284: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x410280u, 0x410288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410288u;
label_410288:
    // 0x410288: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x410288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x41028c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x41028cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x410290: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x410290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x410294: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x410294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x410298: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x410298u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41029c: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x41029Cu;
    SET_GPR_U32(ctx, 31, 0x4102A4u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x41029Cu, 0x4102A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4102A4u;
label_4102a4:
    // 0x4102a4: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x4102a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x4102a8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4102a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4102ac: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x4102ACu;
    SET_GPR_U32(ctx, 31, 0x4102B4u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x4102ACu, 0x4102B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4102B4u;
label_4102b4:
    // 0x4102b4: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x4102B4u;
    SET_GPR_U32(ctx, 31, 0x4102BCu);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x4102B4u, 0x4102BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4102BCu;
label_4102bc:
    // 0x4102bc: 0x8f820918  lw          $v0, 0x918($gp)
    ctx->pc = 0x4102bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x4102c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4102c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4102c4: 0xa040004d  sb          $zero, 0x4D($v0)
    ctx->pc = 0x4102c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 77), (uint8_t)GPR_U32(ctx, 0));
    // 0x4102c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4102C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4102CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4102C8u;
        // 0x4102cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4102C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4102D0u;
}
