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

// Function: FUN_006f4b90
// Address: 0x6f4b90 - 0x6f4c18
void FUN_006f4b90_0x6f4b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4b90_0x6f4b90");
#endif

    switch (ctx->pc) {
        case 0x6f4c04u: goto label_6f4c04;
        default: break;
    }

    ctx->pc = 0x6f4b90u;

    // 0x6f4b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f4b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f4b94: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f4b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f4b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4b9c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6f4b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f4ba0: 0x24421c48  addiu       $v0, $v0, 0x1C48
    ctx->pc = 0x6f4ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7240));
    // 0x6f4ba4: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6f4ba4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6f4ba8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6f4ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f4bac: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6f4bacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4bb0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6f4bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f4bb4: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x6f4bb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x6f4bb8: 0x10c80013  beq         $a2, $t0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6F4BB8u;
    {
        const bool branch_taken_0x6f4bb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        ctx->pc = 0x6F4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4BB8u;
        // 0x6f4bbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4bb8) {
            ctx->pc = 0x6F4C08u;
            goto label_6f4c08;
        }
    }
    ctx->pc = 0x6F4BC0u;
    // 0x6f4bc0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f4bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f4bc4: 0x24422020  addiu       $v0, $v0, 0x2020
    ctx->pc = 0x6f4bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8224));
    // 0x6f4bc8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6f4bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f4bcc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6f4bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f4bd0: 0x1068000d  beq         $v1, $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x6F4BD0u;
    {
        const bool branch_taken_0x6f4bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x6F4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4BD0u;
        // 0x6f4bd4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4bd0) {
            ctx->pc = 0x6F4C08u;
            goto label_6f4c08;
        }
    }
    ctx->pc = 0x6F4BD8u;
    // 0x6f4bd8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f4bdc: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6f4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6f4be0: 0x24451af0  addiu       $a1, $v0, 0x1AF0
    ctx->pc = 0x6f4be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6896));
    // 0x6f4be4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4BE4u;
    {
        const bool branch_taken_0x6f4be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4BE4u;
        // 0x6f4be8: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4be4) {
            ctx->pc = 0x6F4BF4u;
            goto label_6f4bf4;
        }
    }
    ctx->pc = 0x6F4BECu;
    // 0x6f4bec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4BECu;
    {
        const bool branch_taken_0x6f4bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4BECu;
        // 0x6f4bf0: 0x24480008  addiu       $t0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4bec) {
            ctx->pc = 0x6F4BFCu;
            goto label_6f4bfc;
        }
    }
    ctx->pc = 0x6F4BF4u;
label_6f4bf4:
    // 0x6f4bf4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f4bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f4bf8: 0x24489ea8  addiu       $t0, $v0, -0x6158
    ctx->pc = 0x6f4bf8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942376));
label_6f4bfc:
    // 0x6f4bfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F4BFCu;
    SET_GPR_U32(ctx, 31, 0x6F4C04u);
    ctx->pc = 0x6F4C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4BFCu;
    // 0x6f4c00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F4BFCu, 0x6F4C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4C04u;
label_6f4c04:
    // 0x6f4c04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6f4c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f4c08:
    // 0x6f4c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4c0c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6f4c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4c10: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4C10u;
        // 0x6f4c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4C18u;
}
