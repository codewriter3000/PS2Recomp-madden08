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

// Function: FUN_00516188
// Address: 0x516188 - 0x5161d8
void FUN_00516188_0x516188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00516188_0x516188");
#endif

    switch (ctx->pc) {
        case 0x5161a4u: goto label_5161a4;
        case 0x5161acu: goto label_5161ac;
        default: break;
    }

    ctx->pc = 0x516188u;

    // 0x516188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x516188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51618c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51618cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x516190: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x516190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x516194: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x516194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x516198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51619c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x51619Cu;
    SET_GPR_U32(ctx, 31, 0x5161A4u);
    ctx->pc = 0x5161A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51619Cu;
    // 0x5161a0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x51619Cu, 0x5161A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5161A4u;
label_5161a4:
    // 0x5161a4: 0xc166d84  jal         func_59B610
    ctx->pc = 0x5161A4u;
    SET_GPR_U32(ctx, 31, 0x5161ACu);
    ctx->pc = 0x5161A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5161A4u;
    // 0x5161a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x5161A4u, 0x5161ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5161ACu;
label_5161ac:
    // 0x5161ac: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5161acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5161b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5161b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5161b4: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x5161b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x5161b8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5161b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5161bc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5161bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5161c0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5161c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x5161c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5161c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5161c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5161c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5161cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5161ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5161d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5161D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5161D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5161D0u;
        // 0x5161d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5161D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5161D8u;
}
