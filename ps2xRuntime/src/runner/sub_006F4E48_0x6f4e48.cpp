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

// Function: sub_006F4E48
// Address: 0x6f4e48 - 0x6f4ea0
void sub_006F4E48_0x6f4e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4E48_0x6f4e48");
#endif

    switch (ctx->pc) {
        case 0x6f4e5cu: goto label_6f4e5c;
        case 0x6f4e84u: goto label_6f4e84;
        default: break;
    }

    ctx->pc = 0x6f4e48u;

    // 0x6f4e48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f4e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f4e4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f4e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f4e50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f4e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f4e54: 0xc1bd3a8  jal         func_6F4EA0
    ctx->pc = 0x6F4E54u;
    SET_GPR_U32(ctx, 31, 0x6F4E5Cu);
    ctx->pc = 0x6F4E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4E54u;
    // 0x6f4e58: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4EA0u, 0x6F4E54u, 0x6F4E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4E5Cu;
label_6f4e5c:
    // 0x6f4e5c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6f4e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6f4e60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f4e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4e64: 0x8c62d810  lw          $v0, -0x27F0($v1)
    ctx->pc = 0x6f4e64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86D810u));
    // 0x6f4e68: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F4E68u;
    {
        const bool branch_taken_0x6f4e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4E68u;
        // 0x6f4e6c: 0x2467d810  addiu       $a3, $v1, -0x27F0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4e68) {
            ctx->pc = 0x6F4E8Cu;
            goto label_6f4e8c;
        }
    }
    ctx->pc = 0x6F4E70u;
    // 0x6f4e70: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f4e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f4e74: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6f4e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4e78: 0x24a51b28  addiu       $a1, $a1, 0x1B28
    ctx->pc = 0x6f4e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6952));
    // 0x6f4e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F4E7Cu;
    SET_GPR_U32(ctx, 31, 0x6F4E84u);
    ctx->pc = 0x6F4E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4E7Cu;
    // 0x6f4e80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F4E7Cu, 0x6F4E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4E84u;
label_6f4e84:
    // 0x6f4e84: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6f4e84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4e88: 0xa783c73a  sh          $v1, -0x38C6($gp)
    ctx->pc = 0x6f4e88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952762), (uint16_t)GPR_U32(ctx, 3));
label_6f4e8c:
    // 0x6f4e8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f4e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4e90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f4e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4e94: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4E94u;
        // 0x6f4e98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4E9Cu;
    // 0x6f4e9c: 0x0  nop
    ctx->pc = 0x6f4e9cu;
    // NOP
}
