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

// Function: sub_00470490
// Address: 0x470490 - 0x4704c8
void sub_00470490_0x470490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00470490_0x470490");
#endif

    switch (ctx->pc) {
        case 0x4704b4u: goto label_4704b4;
        default: break;
    }

    ctx->pc = 0x470490u;

    // 0x470490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x470490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x470494: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x470494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470498: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47049c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47049cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4704a0: 0x24a55a88  addiu       $a1, $a1, 0x5A88
    ctx->pc = 0x4704a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23176));
    // 0x4704a4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4704a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4704a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4704a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4704ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4704ACu;
    SET_GPR_U32(ctx, 31, 0x4704B4u);
    ctx->pc = 0x4704B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4704ACu;
    // 0x4704b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4704ACu, 0x4704B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4704B4u;
label_4704b4:
    // 0x4704b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4704b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4704b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4704b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4704bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4704BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4704C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4704BCu;
        // 0x4704c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4704BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4704C4u;
    // 0x4704c4: 0x0  nop
    ctx->pc = 0x4704c4u;
    // NOP
}
