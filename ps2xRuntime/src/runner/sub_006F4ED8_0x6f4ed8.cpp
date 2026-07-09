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

// Function: sub_006F4ED8
// Address: 0x6f4ed8 - 0x6f4f20
void sub_006F4ED8_0x6f4ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4ED8_0x6f4ed8");
#endif

    switch (ctx->pc) {
        case 0x6f4eecu: goto label_6f4eec;
        case 0x6f4f08u: goto label_6f4f08;
        default: break;
    }

    ctx->pc = 0x6f4ed8u;

    // 0x6f4ed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f4ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f4edc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f4edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f4ee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4ee4: 0xc1bd3a8  jal         func_6F4EA0
    ctx->pc = 0x6F4EE4u;
    SET_GPR_U32(ctx, 31, 0x6F4EECu);
    ctx->pc = 0x6F4EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4EE4u;
    // 0x6f4ee8: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4EA0u, 0x6F4EE4u, 0x6F4EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4EECu;
label_6f4eec:
    // 0x6f4eec: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f4eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f4ef0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6f4ef0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4ef4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f4ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4ef8: 0x24a51b80  addiu       $a1, $a1, 0x1B80
    ctx->pc = 0x6f4ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7040));
    // 0x6f4efc: 0x2787c73a  addiu       $a3, $gp, -0x38C6
    ctx->pc = 0x6f4efcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952762));
    // 0x6f4f00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F4F00u;
    SET_GPR_U32(ctx, 31, 0x6F4F08u);
    ctx->pc = 0x6F4F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4F00u;
    // 0x6f4f04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F4F00u, 0x6F4F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4F08u;
label_6f4f08:
    // 0x6f4f08: 0x9782c73a  lhu         $v0, -0x38C6($gp)
    ctx->pc = 0x6f4f08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952762)));
    // 0x6f4f0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f4f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4f14: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4F14u;
        // 0x6f4f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4F1Cu;
    // 0x6f4f1c: 0x0  nop
    ctx->pc = 0x6f4f1cu;
    // NOP
}
