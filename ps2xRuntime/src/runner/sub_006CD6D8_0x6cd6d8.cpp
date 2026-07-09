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

// Function: sub_006CD6D8
// Address: 0x6cd6d8 - 0x6cd740
void sub_006CD6D8_0x6cd6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CD6D8_0x6cd6d8");
#endif

    switch (ctx->pc) {
        case 0x6cd700u: goto label_6cd700;
        case 0x6cd708u: goto label_6cd708;
        default: break;
    }

    ctx->pc = 0x6cd6d8u;

    // 0x6cd6d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6cd6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6cd6dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6cd6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6cd6e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6cd6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6cd6e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6cd6e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd6e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6cd6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6cd6ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6cd6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cd6f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cd6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cd6f4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6cd6f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6cd6f8: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CD6F8u;
    {
        const bool branch_taken_0x6cd6f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD6F8u;
        // 0x6cd6fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd6f8) {
            ctx->pc = 0x6CD720u;
            goto label_6cd720;
        }
    }
    ctx->pc = 0x6CD700u;
label_6cd700:
    // 0x6cd700: 0xc1e090a  jal         func_782428
    ctx->pc = 0x6CD700u;
    SET_GPR_U32(ctx, 31, 0x6CD708u);
    ctx->pc = 0x6CD704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD700u;
    // 0x6cd704: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x6CD700u, 0x6CD708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD708u;
label_6cd708:
    // 0x6cd708: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6cd708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6cd70c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6cd70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd710: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x6cd710u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6cd714: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x6cd714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6cd718: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6CD718u;
    {
        const bool branch_taken_0x6cd718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cd718) {
            ctx->pc = 0x6CD700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cd700;
        }
    }
    ctx->pc = 0x6CD720u;
label_6cd720:
    // 0x6cd720: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6cd720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cd724: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6cd724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd728: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6cd728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cd72c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6cd72cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cd730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cd730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cd734: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD734u;
        // 0x6cd738: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD73Cu;
    // 0x6cd73c: 0x0  nop
    ctx->pc = 0x6cd73cu;
    // NOP
}
