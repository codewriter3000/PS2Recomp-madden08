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

// Function: sub_0046D4A0
// Address: 0x46d4a0 - 0x46d4f0
void sub_0046D4A0_0x46d4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046D4A0_0x46d4a0");
#endif

    switch (ctx->pc) {
        case 0x46d4a0u: goto label_46d4a0;
        case 0x46d4a4u: goto label_46d4a4;
        case 0x46d4a8u: goto label_46d4a8;
        case 0x46d4acu: goto label_46d4ac;
        case 0x46d4b0u: goto label_46d4b0;
        case 0x46d4b4u: goto label_46d4b4;
        case 0x46d4b8u: goto label_46d4b8;
        case 0x46d4bcu: goto label_46d4bc;
        case 0x46d4c0u: goto label_46d4c0;
        case 0x46d4c4u: goto label_46d4c4;
        case 0x46d4c8u: goto label_46d4c8;
        case 0x46d4ccu: goto label_46d4cc;
        case 0x46d4d0u: goto label_46d4d0;
        case 0x46d4d4u: goto label_46d4d4;
        case 0x46d4d8u: goto label_46d4d8;
        case 0x46d4dcu: goto label_46d4dc;
        case 0x46d4e0u: goto label_46d4e0;
        case 0x46d4e4u: goto label_46d4e4;
        case 0x46d4e8u: goto label_46d4e8;
        case 0x46d4ecu: goto label_46d4ec;
        default: break;
    }

    ctx->pc = 0x46d4a0u;

label_46d4a0:
    // 0x46d4a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46d4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_46d4a4:
    // 0x46d4a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46d4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_46d4a8:
    // 0x46d4a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46d4ac:
    // 0x46d4ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x46d4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_46d4b0:
    // 0x46d4b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_46d4b4:
    if (ctx->pc == 0x46D4B4u) {
        ctx->pc = 0x46D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D4B0u;
        // 0x46d4b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D4B8u;
        goto label_46d4b8;
    }
    ctx->pc = 0x46D4B0u;
    {
        const bool branch_taken_0x46d4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D4B0u;
        // 0x46d4b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d4b0) {
            ctx->pc = 0x46D4CCu;
            goto label_46d4cc;
        }
    }
    ctx->pc = 0x46D4B8u;
label_46d4b8:
    // 0x46d4b8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x46d4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46d4bc:
    // 0x46d4bc: 0x40f809  jalr        $v0
label_46d4c0:
    if (ctx->pc == 0x46D4C0u) {
        ctx->pc = 0x46D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D4BCu;
        // 0x46d4c0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D4C4u;
        goto label_46d4c4;
    }
    ctx->pc = 0x46D4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46D4C4u);
        ctx->pc = 0x46D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D4BCu;
        // 0x46d4c0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D4BCu, 0x46D4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46D4C4u;
label_46d4c4:
    // 0x46d4c4: 0x10000004  b           . + 4 + (0x4 << 2)
label_46d4c8:
    if (ctx->pc == 0x46D4C8u) {
        ctx->pc = 0x46D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D4C4u;
        // 0x46d4c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D4CCu;
        goto label_46d4cc;
    }
    ctx->pc = 0x46D4C4u;
    {
        const bool branch_taken_0x46d4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D4C4u;
        // 0x46d4c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d4c4) {
            ctx->pc = 0x46D4D8u;
            goto label_46d4d8;
        }
    }
    ctx->pc = 0x46D4CCu;
label_46d4cc:
    // 0x46d4cc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x46d4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46d4d0:
    // 0x46d4d0: 0xc1ebc20  jal         func_7AF080
label_46d4d4:
    if (ctx->pc == 0x46D4D4u) {
        ctx->pc = 0x46D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D4D0u;
        // 0x46d4d4: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D4D8u;
        goto label_46d4d8;
    }
    ctx->pc = 0x46D4D0u;
    SET_GPR_U32(ctx, 31, 0x46D4D8u);
    ctx->pc = 0x46D4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D4D0u;
    // 0x46d4d4: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF080u, 0x46D4D0u, 0x46D4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D4D8u;
label_46d4d8:
    // 0x46d4d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x46d4d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46d4dc:
    // 0x46d4dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d4dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46d4e0:
    // 0x46d4e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46d4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46d4e4:
    // 0x46d4e4: 0x3e00008  jr          $ra
label_46d4e8:
    if (ctx->pc == 0x46D4E8u) {
        ctx->pc = 0x46D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D4E4u;
        // 0x46d4e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D4ECu;
        goto label_46d4ec;
    }
    ctx->pc = 0x46D4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D4E4u;
        // 0x46d4e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D4ECu;
label_46d4ec:
    // 0x46d4ec: 0x0  nop
    ctx->pc = 0x46d4ecu;
    // NOP
}
