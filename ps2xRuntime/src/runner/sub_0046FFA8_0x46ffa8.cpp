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

// Function: sub_0046FFA8
// Address: 0x46ffa8 - 0x470010
void sub_0046FFA8_0x46ffa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046FFA8_0x46ffa8");
#endif

    switch (ctx->pc) {
        case 0x46ffe0u: goto label_46ffe0;
        default: break;
    }

    ctx->pc = 0x46ffa8u;

    // 0x46ffa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46ffa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46ffac: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x46ffacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ffb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46ffb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46ffb4: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x46ffb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x46ffb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46ffb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46ffbc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x46ffbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ffc0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46FFC0u;
    {
        const bool branch_taken_0x46ffc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FFC0u;
        // 0x46ffc4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ffc0) {
            ctx->pc = 0x46FFE0u;
            goto label_46ffe0;
        }
    }
    ctx->pc = 0x46FFC8u;
    // 0x46ffc8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46ffc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46ffcc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46ffccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ffd0: 0x24a55820  addiu       $a1, $a1, 0x5820
    ctx->pc = 0x46ffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22560));
    // 0x46ffd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46ffd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ffd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FFD8u;
    SET_GPR_U32(ctx, 31, 0x46FFE0u);
    ctx->pc = 0x46FFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FFD8u;
    // 0x46ffdc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FFD8u, 0x46FFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FFE0u;
label_46ffe0:
    // 0x46ffe0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x46FFE0u;
    {
        const bool branch_taken_0x46ffe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x46FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FFE0u;
        // 0x46ffe4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ffe0) {
            ctx->pc = 0x46FFF0u;
            goto label_46fff0;
        }
    }
    ctx->pc = 0x46FFE8u;
    // 0x46ffe8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46FFE8u;
    {
        const bool branch_taken_0x46ffe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FFE8u;
        // 0x46ffec: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ffe8) {
            ctx->pc = 0x46FFF4u;
            goto label_46fff4;
        }
    }
    ctx->pc = 0x46FFF0u;
label_46fff0:
    // 0x46fff0: 0x244202d5  addiu       $v0, $v0, 0x2D5
    ctx->pc = 0x46fff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 725));
label_46fff4:
    // 0x46fff4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x46fff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x46fff8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46fff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46fffc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46fffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x470000: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x470000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470004: 0x3e00008  jr          $ra
    ctx->pc = 0x470004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470004u;
        // 0x470008: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47000Cu;
    // 0x47000c: 0x0  nop
    ctx->pc = 0x47000cu;
    // NOP
}
