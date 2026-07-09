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

// Function: sub_005F9DC8
// Address: 0x5f9dc8 - 0x5f9e20
void sub_005F9DC8_0x5f9dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F9DC8_0x5f9dc8");
#endif

    switch (ctx->pc) {
        case 0x5f9df4u: goto label_5f9df4;
        default: break;
    }

    ctx->pc = 0x5f9dc8u;

    // 0x5f9dc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5f9dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5f9dcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5f9dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5f9dd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f9dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9dd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5f9dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5f9dd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5f9dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5f9ddc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5f9ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9de0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5f9de0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5f9de4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5f9de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9dec: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x5F9DECu;
    SET_GPR_U32(ctx, 31, 0x5F9DF4u);
    ctx->pc = 0x5F9DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9DECu;
    // 0x5f9df0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x5F9DECu, 0x5F9DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9DF4u;
label_5f9df4:
    // 0x5f9df4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x5f9df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x5f9df8: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x5f9df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x5f9dfc: 0xe6140004  swc1        $f20, 0x4($s0)
    ctx->pc = 0x5f9dfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5f9e00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5f9e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f9e04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5f9e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f9e08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5f9e08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f9e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9e10: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5f9e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f9e14: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9E14u;
        // 0x5f9e18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9E1Cu;
    // 0x5f9e1c: 0x0  nop
    ctx->pc = 0x5f9e1cu;
    // NOP
}
