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

// Function: FUN_005dc160
// Address: 0x5dc160 - 0x5dc1a8
void FUN_005dc160_0x5dc160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc160_0x5dc160");
#endif

    switch (ctx->pc) {
        case 0x5dc190u: goto label_5dc190;
        default: break;
    }

    ctx->pc = 0x5dc160u;

    // 0x5dc160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dc160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dc164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc168: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dc168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dc16c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc170: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc174: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc178: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dc178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dc17c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc17cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc180: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x5dc180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc184: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc184u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc188: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC188u;
    SET_GPR_U32(ctx, 31, 0x5DC190u);
    ctx->pc = 0x5DC18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC188u;
    // 0x5dc18c: 0x90840021  lbu         $a0, 0x21($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC188u, 0x5DC190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC190u;
label_5dc190:
    // 0x5dc190: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc194: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc194u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc198: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dc198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC1A0u;
        // 0x5dc1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC1A8u;
}
