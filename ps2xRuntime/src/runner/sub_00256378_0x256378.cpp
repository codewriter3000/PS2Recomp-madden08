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

// Function: sub_00256378
// Address: 0x256378 - 0x2563c0
void sub_00256378_0x256378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256378_0x256378");
#endif

    switch (ctx->pc) {
        case 0x256398u: goto label_256398;
        case 0x2563b0u: goto label_2563b0;
        default: break;
    }

    ctx->pc = 0x256378u;

    // 0x256378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x256378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25637c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x25637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x256380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x256380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x256384: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x256384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256388: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x256388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25638c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25638cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x256390: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x256390u;
    SET_GPR_U32(ctx, 31, 0x256398u);
    ctx->pc = 0x256394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256390u;
    // 0x256394: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x256390u, 0x256398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256398u;
label_256398:
    // 0x256398: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25639c: 0x8f86e740  lw          $a2, -0x18C0($gp)
    ctx->pc = 0x25639cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960960)));
    // 0x2563a0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2563a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2563a4: 0x24a54640  addiu       $a1, $a1, 0x4640
    ctx->pc = 0x2563a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17984));
    // 0x2563a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2563A8u;
    SET_GPR_U32(ctx, 31, 0x2563B0u);
    ctx->pc = 0x2563ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2563A8u;
    // 0x2563ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2563A8u, 0x2563B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2563B0u;
label_2563b0:
    // 0x2563b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2563b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2563b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2563B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2563B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563B4u;
        // 0x2563b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2563B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2563BCu;
    // 0x2563bc: 0x0  nop
    ctx->pc = 0x2563bcu;
    // NOP
}
