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

// Function: FUN_008059b0
// Address: 0x8059b0 - 0x8059f4
void FUN_008059b0_0x8059b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008059b0_0x8059b0");
#endif

    switch (ctx->pc) {
        case 0x8059d0u: goto label_8059d0;
        case 0x8059d8u: goto label_8059d8;
        case 0x8059e0u: goto label_8059e0;
        default: break;
    }

    ctx->pc = 0x8059b0u;

    // 0x8059b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8059b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8059b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8059b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8059b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8059b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x8059bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8059bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8059c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x8059c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8059c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8059c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8059c8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x8059C8u;
    SET_GPR_U32(ctx, 31, 0x8059D0u);
    ctx->pc = 0x8059CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8059C8u;
    // 0x8059cc: 0xc48c0008  lwc1        $f12, 0x8($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x8059C8u, 0x8059D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8059D0u;
label_8059d0:
    // 0x8059d0: 0xc20cb6a  jal         func_832DA8
    ctx->pc = 0x8059D0u;
    SET_GPR_U32(ctx, 31, 0x8059D8u);
    ctx->pc = 0x8059D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8059D0u;
    // 0x8059d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832DA8u, 0x8059D0u, 0x8059D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8059D8u;
label_8059d8:
    // 0x8059d8: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x8059D8u;
    SET_GPR_U32(ctx, 31, 0x8059E0u);
    ctx->pc = 0x8059DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8059D8u;
    // 0x8059dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x8059D8u, 0x8059E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8059E0u;
label_8059e0:
    // 0x8059e0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x8059e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x8059e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8059e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8059e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8059e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8059ec: 0x3e00008  jr          $ra
    ctx->pc = 0x8059ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8059F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8059ECu;
        // 0x8059f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8059ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8059F4u;
}
