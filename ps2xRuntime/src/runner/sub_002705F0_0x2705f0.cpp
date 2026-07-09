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

// Function: sub_002705F0
// Address: 0x2705f0 - 0x270630
void sub_002705F0_0x2705f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002705F0_0x2705f0");
#endif

    switch (ctx->pc) {
        case 0x270614u: goto label_270614;
        case 0x27061cu: goto label_27061c;
        default: break;
    }

    ctx->pc = 0x2705f0u;

    // 0x2705f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2705f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2705f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2705f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2705f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2705f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2705fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2705fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270600: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x270600u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x270604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x270604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x270608: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x270608u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x27060c: 0xc0988da  jal         func_262368
    ctx->pc = 0x27060Cu;
    SET_GPR_U32(ctx, 31, 0x270614u);
    ctx->pc = 0x270610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27060Cu;
    // 0x270610: 0x248455b0  addiu       $a0, $a0, 0x55B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x27060Cu, 0x270614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270614u;
label_270614:
    // 0x270614: 0xc0988e4  jal         func_262390
    ctx->pc = 0x270614u;
    SET_GPR_U32(ctx, 31, 0x27061Cu);
    ctx->pc = 0x270618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270614u;
    // 0x270618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262390u, 0x270614u, 0x27061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27061Cu;
label_27061c:
    // 0x27061c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27061cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x270620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270624: 0x3e00008  jr          $ra
    ctx->pc = 0x270624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270624u;
        // 0x270628: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27062Cu;
    // 0x27062c: 0x0  nop
    ctx->pc = 0x27062cu;
    // NOP
}
