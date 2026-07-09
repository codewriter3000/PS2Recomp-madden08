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

// Function: FUN_002f1ea8
// Address: 0x2f1ea8 - 0x2f1f20
void FUN_002f1ea8_0x2f1ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f1ea8_0x2f1ea8");
#endif

    switch (ctx->pc) {
        case 0x2f1ed4u: goto label_2f1ed4;
        case 0x2f1ee8u: goto label_2f1ee8;
        case 0x2f1f04u: goto label_2f1f04;
        default: break;
    }

    ctx->pc = 0x2f1ea8u;

    // 0x2f1ea8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f1ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2f1eac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f1eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2f1eb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f1eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2f1eb4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2f1eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1eb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f1eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2f1ebc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2f1ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f1ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f1ec4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f1ec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1ec8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f1ecc: 0xc0bc79c  jal         func_2F1E70
    ctx->pc = 0x2F1ECCu;
    SET_GPR_U32(ctx, 31, 0x2F1ED4u);
    ctx->pc = 0x2F1ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1ECCu;
    // 0x2f1ed0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1E70u, 0x2F1ECCu, 0x2F1ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1ED4u;
label_2f1ed4:
    // 0x2f1ed4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2F1ED4u;
    {
        const bool branch_taken_0x2f1ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1ED4u;
        // 0x2f1ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1ed4) {
            ctx->pc = 0x2F1F08u;
            goto label_2f1f08;
        }
    }
    ctx->pc = 0x2F1EDCu;
    // 0x2f1edc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f1ee0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x2F1EE0u;
    SET_GPR_U32(ctx, 31, 0x2F1EE8u);
    ctx->pc = 0x2F1EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1EE0u;
    // 0x2f1ee4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x2F1EE0u, 0x2F1EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1EE8u;
label_2f1ee8:
    // 0x2f1ee8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2f1ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1eec: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F1EECu;
    {
        const bool branch_taken_0x2f1eec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1EECu;
        // 0x2f1ef0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1eec) {
            ctx->pc = 0x2F1EFCu;
            goto label_2f1efc;
        }
    }
    ctx->pc = 0x2F1EF4u;
    // 0x2f1ef4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f1ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f1ef8: 0x8c4643dc  lw          $a2, 0x43DC($v0)
    ctx->pc = 0x2f1ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9743DCu));
label_2f1efc:
    // 0x2f1efc: 0xc0bc4c6  jal         func_2F1318
    ctx->pc = 0x2F1EFCu;
    SET_GPR_U32(ctx, 31, 0x2F1F04u);
    ctx->pc = 0x2F1F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1EFCu;
    // 0x2f1f00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F1EFCu, 0x2F1F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1F04u;
label_2f1f04:
    // 0x2f1f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f1f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f1f08:
    // 0x2f1f08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f1f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f1f0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f1f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f1f10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f1f10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f1f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f1f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f1f18: 0x3e00008  jr          $ra
    ctx->pc = 0x2F1F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F18u;
        // 0x2f1f1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1F20u;
}
