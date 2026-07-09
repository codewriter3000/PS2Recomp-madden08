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

// Function: sub_007F49E8
// Address: 0x7f49e8 - 0x7f4a48
void sub_007F49E8_0x7f49e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F49E8_0x7f49e8");
#endif

    switch (ctx->pc) {
        case 0x7f4a38u: goto label_7f4a38;
        default: break;
    }

    ctx->pc = 0x7f49e8u;

    // 0x7f49e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f49e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f49ec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7f49ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f49f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f49f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f49f4: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x7f49f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f49f8: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x7f49f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f49fc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7f49fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f4a00: 0x0  nop
    ctx->pc = 0x7f4a00u;
    // NOP
    // 0x7f4a04: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7F4A04u;
    {
        const bool branch_taken_0x7f4a04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f4a04) {
            ctx->pc = 0x7F4A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F4A04u;
            // 0x7f4a08: 0xe44c0014  swc1        $f12, 0x14($v0) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F4A0Cu;
            goto label_7f4a0c;
        }
    }
    ctx->pc = 0x7F4A0Cu;
label_7f4a0c:
    // 0x7f4a0c: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x7f4a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f4a10: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x7f4a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f4a14: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7f4a14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f4a18: 0x0  nop
    ctx->pc = 0x7f4a18u;
    // NOP
    // 0x7f4a1c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7F4A1Cu;
    {
        const bool branch_taken_0x7f4a1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f4a1c) {
            ctx->pc = 0x7F4A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F4A1Cu;
            // 0x7f4a20: 0xe44d0018  swc1        $f13, 0x18($v0) (Delay Slot)
            { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F4A24u;
            goto label_7f4a24;
        }
    }
    ctx->pc = 0x7F4A24u;
label_7f4a24:
    // 0x7f4a24: 0xe44c000c  swc1        $f12, 0xC($v0)
    ctx->pc = 0x7f4a24u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x7f4a28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f4a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4a2c: 0xe44d0010  swc1        $f13, 0x10($v0)
    ctx->pc = 0x7f4a2cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x7f4a30: 0xc1fd11e  jal         func_7F4478
    ctx->pc = 0x7F4A30u;
    SET_GPR_U32(ctx, 31, 0x7F4A38u);
    ctx->pc = 0x7F4A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4A30u;
    // 0x7f4a34: 0xc48c00d8  lwc1        $f12, 0xD8($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4478u, 0x7F4A30u, 0x7F4A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4A38u;
label_7f4a38:
    // 0x7f4a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4A3Cu;
        // 0x7f4a40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4A44u;
    // 0x7f4a44: 0x0  nop
    ctx->pc = 0x7f4a44u;
    // NOP
}
