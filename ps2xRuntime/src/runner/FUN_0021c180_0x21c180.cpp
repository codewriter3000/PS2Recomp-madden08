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

// Function: FUN_0021c180
// Address: 0x21c180 - 0x21c208
void FUN_0021c180_0x21c180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021c180_0x21c180");
#endif

    switch (ctx->pc) {
        case 0x21c1b0u: goto label_21c1b0;
        case 0x21c1d0u: goto label_21c1d0;
        case 0x21c1e0u: goto label_21c1e0;
        case 0x21c1f8u: goto label_21c1f8;
        default: break;
    }

    ctx->pc = 0x21c180u;

    // 0x21c180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c184: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x21c184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21c188: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21c188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21c18c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c190: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21c190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c194: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x21c194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x21c198: 0x24a5fca8  addiu       $a1, $a1, -0x358
    ctx->pc = 0x21c198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966440));
    // 0x21c19c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c1a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21c1a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c1a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21c1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21c1a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C1A8u;
    SET_GPR_U32(ctx, 31, 0x21C1B0u);
    ctx->pc = 0x21C1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1A8u;
    // 0x21c1ac: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C1A8u, 0x21C1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1B0u;
label_21c1b0:
    // 0x21c1b0: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x21C1B0u;
    {
        const bool branch_taken_0x21c1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c1b0) {
            ctx->pc = 0x21C1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C1B0u;
            // 0x21c1b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C1FCu;
            goto label_21c1fc;
        }
    }
    ctx->pc = 0x21C1B8u;
    // 0x21c1b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21c1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c1bc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x21c1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21c1c0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21C1C0u;
    {
        const bool branch_taken_0x21c1c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21c1c0) {
            ctx->pc = 0x21C1D8u;
            goto label_21c1d8;
        }
    }
    ctx->pc = 0x21C1C8u;
    // 0x21c1c8: 0xc087318  jal         func_21CC60
    ctx->pc = 0x21C1C8u;
    SET_GPR_U32(ctx, 31, 0x21C1D0u);
    ctx->pc = 0x21C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1C8u;
    // 0x21c1cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CC60u, 0x21C1C8u, 0x21C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1D0u;
label_21c1d0:
    // 0x21c1d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21C1D0u;
    {
        const bool branch_taken_0x21c1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c1d0) {
            ctx->pc = 0x21C1E0u;
            goto label_21c1e0;
        }
    }
    ctx->pc = 0x21C1D8u;
label_21c1d8:
    // 0x21c1d8: 0xc08732a  jal         func_21CCA8
    ctx->pc = 0x21C1D8u;
    SET_GPR_U32(ctx, 31, 0x21C1E0u);
    ctx->pc = 0x21C1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1D8u;
    // 0x21c1dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CCA8u, 0x21C1D8u, 0x21C1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1E0u;
label_21c1e0:
    // 0x21c1e0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x21C1E0u;
    {
        const bool branch_taken_0x21c1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c1e0) {
            ctx->pc = 0x21C1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C1E0u;
            // 0x21c1e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C1FCu;
            goto label_21c1fc;
        }
    }
    ctx->pc = 0x21C1E8u;
    // 0x21c1e8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x21c1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21c1ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x21c1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c1f0: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x21C1F0u;
    SET_GPR_U32(ctx, 31, 0x21C1F8u);
    ctx->pc = 0x21C1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1F0u;
    // 0x21c1f4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x21C1F0u, 0x21C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1F8u;
label_21c1f8:
    // 0x21c1f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21c1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21c1fc:
    // 0x21c1fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21c1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c200: 0x3e00008  jr          $ra
    ctx->pc = 0x21C200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C200u;
        // 0x21c204: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C208u;
}
