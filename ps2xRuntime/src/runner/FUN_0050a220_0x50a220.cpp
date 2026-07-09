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

// Function: FUN_0050a220
// Address: 0x50a220 - 0x50a27c
void FUN_0050a220_0x50a220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050a220_0x50a220");
#endif

    switch (ctx->pc) {
        case 0x50a238u: goto label_50a238;
        case 0x50a264u: goto label_50a264;
        default: break;
    }

    ctx->pc = 0x50a220u;

    // 0x50a220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x50a220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x50a224: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x50a224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x50a228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x50a228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x50a22c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50a22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50a230: 0xc1398d2  jal         func_4E6348
    ctx->pc = 0x50A230u;
    SET_GPR_U32(ctx, 31, 0x50A238u);
    ctx->pc = 0x50A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A230u;
    // 0x50a234: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6348u, 0x50A230u, 0x50A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A238u;
label_50a238:
    // 0x50a238: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x50a238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x50a23c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x50a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50a240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50a240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a244: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x50a244u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x50a248: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x50a248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a24c: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x50a24cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x50a250: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x50a250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a254: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x50a254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x50a258: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x50a258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a25c: 0xc14286e  jal         func_50A1B8
    ctx->pc = 0x50A25Cu;
    SET_GPR_U32(ctx, 31, 0x50A264u);
    ctx->pc = 0x50A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A25Cu;
    // 0x50a260: 0xe6000208  swc1        $f0, 0x208($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x50A1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50A1B8u, 0x50A25Cu, 0x50A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A264u;
label_50a264:
    // 0x50a264: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x50a264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50a268: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50a268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a26c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x50a26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50a270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50a270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50a274: 0x3e00008  jr          $ra
    ctx->pc = 0x50A274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A274u;
        // 0x50a278: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50A274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50A27Cu;
}
