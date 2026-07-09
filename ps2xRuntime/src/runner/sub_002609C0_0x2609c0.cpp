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

// Function: sub_002609C0
// Address: 0x2609c0 - 0x260a08
void sub_002609C0_0x2609c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002609C0_0x2609c0");
#endif

    switch (ctx->pc) {
        case 0x2609e0u: goto label_2609e0;
        default: break;
    }

    ctx->pc = 0x2609c0u;

    // 0x2609c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2609c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2609c4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2609c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2609c8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2609c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2609cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2609ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2609d0: 0x24a586e8  addiu       $a1, $a1, -0x7918
    ctx->pc = 0x2609d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936296));
    // 0x2609d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2609d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2609d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2609D8u;
    SET_GPR_U32(ctx, 31, 0x2609E0u);
    ctx->pc = 0x2609DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609D8u;
    // 0x2609dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2609D8u, 0x2609E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609E0u;
label_2609e0:
    // 0x2609e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2609e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2609e4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2609e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2609e8: 0x24429768  addiu       $v0, $v0, -0x6898
    ctx->pc = 0x2609e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940520));
    // 0x2609ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2609ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2609f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2609f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2609f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2609f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2609f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2609f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2609fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2609FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609FCu;
        // 0x260a00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2609FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260A04u;
    // 0x260a04: 0x0  nop
    ctx->pc = 0x260a04u;
    // NOP
}
