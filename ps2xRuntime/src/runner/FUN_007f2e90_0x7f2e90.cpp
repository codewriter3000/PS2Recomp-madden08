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

// Function: FUN_007f2e90
// Address: 0x7f2e90 - 0x7f2ef0
void FUN_007f2e90_0x7f2e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f2e90_0x7f2e90");
#endif

    switch (ctx->pc) {
        case 0x7f2ebcu: goto label_7f2ebc;
        case 0x7f2eccu: goto label_7f2ecc;
        case 0x7f2edcu: goto label_7f2edc;
        default: break;
    }

    ctx->pc = 0x7f2e90u;

    // 0x7f2e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f2e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f2e94: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7f2e94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7f2e98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f2e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f2e9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f2e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f2ea0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f2ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f2ea4: 0x58403  sra         $s0, $a1, 16
    ctx->pc = 0x7f2ea4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7f2ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f2ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f2eac: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F2EACu;
    {
        const bool branch_taken_0x7f2eac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F2EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2EACu;
        // 0x7f2eb0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2eac) {
            ctx->pc = 0x7F2EDCu;
            goto label_7f2edc;
        }
    }
    ctx->pc = 0x7F2EB4u;
    // 0x7f2eb4: 0xc1fb060  jal         func_7EC180
    ctx->pc = 0x7F2EB4u;
    SET_GPR_U32(ctx, 31, 0x7F2EBCu);
    ctx->pc = 0x7F2EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2EB4u;
    // 0x7f2eb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC180u, 0x7F2EB4u, 0x7F2EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2EBCu;
label_7f2ebc:
    // 0x7f2ebc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7F2EBCu;
    {
        const bool branch_taken_0x7f2ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f2ebc) {
            ctx->pc = 0x7F2EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2EBCu;
            // 0x7f2ec0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2EE0u;
            goto label_7f2ee0;
        }
    }
    ctx->pc = 0x7F2EC4u;
    // 0x7f2ec4: 0xc1ef178  jal         func_7BC5E0
    ctx->pc = 0x7F2EC4u;
    SET_GPR_U32(ctx, 31, 0x7F2ECCu);
    ctx->pc = 0x7F2EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2EC4u;
    // 0x7f2ec8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC5E0u, 0x7F2EC4u, 0x7F2ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2ECCu;
label_7f2ecc:
    // 0x7f2ecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f2eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2ed0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f2ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2ed4: 0xc1fb05a  jal         func_7EC168
    ctx->pc = 0x7F2ED4u;
    SET_GPR_U32(ctx, 31, 0x7F2EDCu);
    ctx->pc = 0x7F2ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2ED4u;
    // 0x7f2ed8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC168u, 0x7F2ED4u, 0x7F2EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2EDCu;
label_7f2edc:
    // 0x7f2edc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f2edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7f2ee0:
    // 0x7f2ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f2ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f2ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f2ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f2ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F2EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F2EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2EE8u;
        // 0x7f2eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F2EF0u;
}
