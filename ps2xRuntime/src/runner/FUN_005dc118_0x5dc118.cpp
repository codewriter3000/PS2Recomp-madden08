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

// Function: FUN_005dc118
// Address: 0x5dc118 - 0x5dc160
void FUN_005dc118_0x5dc118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc118_0x5dc118");
#endif

    switch (ctx->pc) {
        case 0x5dc14cu: goto label_5dc14c;
        default: break;
    }

    ctx->pc = 0x5dc118u;

    // 0x5dc118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dc118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dc11c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc120: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dc120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dc124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc128: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc12c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc12cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc130: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc130u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc134: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dc134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dc138: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc13c: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x5dc13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc140: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc140u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc144: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC144u;
    SET_GPR_U32(ctx, 31, 0x5DC14Cu);
    ctx->pc = 0x5DC148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC144u;
    // 0x5dc148: 0x90840021  lbu         $a0, 0x21($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC144u, 0x5DC14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC14Cu;
label_5dc14c:
    // 0x5dc14c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc150: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dc150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc158: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC158u;
        // 0x5dc15c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC160u;
}
