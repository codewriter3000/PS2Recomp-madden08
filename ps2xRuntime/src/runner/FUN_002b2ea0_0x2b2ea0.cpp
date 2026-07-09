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

// Function: FUN_002b2ea0
// Address: 0x2b2ea0 - 0x2b2f28
void FUN_002b2ea0_0x2b2ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b2ea0_0x2b2ea0");
#endif

    switch (ctx->pc) {
        case 0x2b2eb8u: goto label_2b2eb8;
        case 0x2b2ed0u: goto label_2b2ed0;
        case 0x2b2eecu: goto label_2b2eec;
        default: break;
    }

    ctx->pc = 0x2b2ea0u;

    // 0x2b2ea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b2ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b2ea4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b2ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b2ea8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b2ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b2eac: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2b2eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2b2eb0: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B2EB0u;
    SET_GPR_U32(ctx, 31, 0x2B2EB8u);
    ctx->pc = 0x2B2EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2EB0u;
    // 0x2b2eb4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B2EB0u, 0x2B2EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2EB8u;
label_2b2eb8:
    // 0x2b2eb8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2ebc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b2ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ec0: 0x24a51eb0  addiu       $a1, $a1, 0x1EB0
    ctx->pc = 0x2b2ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7856));
    // 0x2b2ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b2ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ec8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2EC8u;
    SET_GPR_U32(ctx, 31, 0x2B2ED0u);
    ctx->pc = 0x2B2ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2EC8u;
    // 0x2b2ecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2EC8u, 0x2B2ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2ED0u;
label_2b2ed0:
    // 0x2b2ed0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2ed4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x2b2ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2ed8: 0x24a51ed8  addiu       $a1, $a1, 0x1ED8
    ctx->pc = 0x2b2ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7896));
    // 0x2b2edc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b2edcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ee4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2EE4u;
    SET_GPR_U32(ctx, 31, 0x2B2EECu);
    ctx->pc = 0x2B2EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2EE4u;
    // 0x2b2ee8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2EE4u, 0x2B2EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2EECu;
label_2b2eec:
    // 0x2b2eec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2b2eecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ef0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B2EF0u;
    {
        const bool branch_taken_0x2b2ef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2EF0u;
        // 0x2b2ef4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2ef0) {
            ctx->pc = 0x2B2F10u;
            goto label_2b2f10;
        }
    }
    ctx->pc = 0x2B2EF8u;
    // 0x2b2ef8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B2EF8u;
    {
        const bool branch_taken_0x2b2ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B2EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2EF8u;
        // 0x2b2efc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2ef8) {
            ctx->pc = 0x2B2F10u;
            goto label_2b2f10;
        }
    }
    ctx->pc = 0x2B2F00u;
    // 0x2b2f00: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2F00u;
    {
        const bool branch_taken_0x2b2f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2F00u;
        // 0x2b2f04: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2f00) {
            ctx->pc = 0x2B2F10u;
            goto label_2b2f10;
        }
    }
    ctx->pc = 0x2B2F08u;
    // 0x2b2f08: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B2F08u;
    {
        const bool branch_taken_0x2b2f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2f08) {
            ctx->pc = 0x2B2F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2F08u;
            // 0x2b2f0c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2F10u;
            goto label_2b2f10;
        }
    }
    ctx->pc = 0x2B2F10u;
label_2b2f10:
    // 0x2b2f10: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2b2f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b2f14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b2f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2f18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b2f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2f1c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2b2f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2b2f20: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2F20u;
        // 0x2b2f24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2F28u;
}
