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

// Function: FUN_00575170
// Address: 0x575170 - 0x5751b0
void FUN_00575170_0x575170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00575170_0x575170");
#endif

    switch (ctx->pc) {
        case 0x575188u: goto label_575188;
        default: break;
    }

    ctx->pc = 0x575170u;

    // 0x575170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x575170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x575174: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x575174u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x575178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x575178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57517c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x57517cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x575180: 0xc181888  jal         func_606220
    ctx->pc = 0x575180u;
    SET_GPR_U32(ctx, 31, 0x575188u);
    ctx->pc = 0x575184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575180u;
    // 0x575184: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x575180u, 0x575188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575188u;
label_575188:
    // 0x575188: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x575188u;
    {
        const bool branch_taken_0x575188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575188u;
        // 0x57518c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575188) {
            ctx->pc = 0x5751A0u;
            goto label_5751a0;
        }
    }
    ctx->pc = 0x575190u;
    // 0x575190: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x575190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x575194: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x575194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x575198: 0x0  nop
    ctx->pc = 0x575198u;
    // NOP
    // 0x57519c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x57519cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5751a0:
    // 0x5751a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5751a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5751a4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5751a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5751a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5751A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5751ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5751A8u;
        // 0x5751ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5751A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5751B0u;
}
