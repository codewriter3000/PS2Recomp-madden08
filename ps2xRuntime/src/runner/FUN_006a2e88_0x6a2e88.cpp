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

// Function: FUN_006a2e88
// Address: 0x6a2e88 - 0x6a2f08
void FUN_006a2e88_0x6a2e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2e88_0x6a2e88");
#endif

    switch (ctx->pc) {
        case 0x6a2ea8u: goto label_6a2ea8;
        case 0x6a2eb4u: goto label_6a2eb4;
        case 0x6a2ec0u: goto label_6a2ec0;
        case 0x6a2eccu: goto label_6a2ecc;
        case 0x6a2ee4u: goto label_6a2ee4;
        default: break;
    }

    ctx->pc = 0x6a2e88u;

    // 0x6a2e88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a2e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a2e8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a2e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a2e90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a2e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a2e94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a2e98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6a2e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6a2e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2ea0: 0xc156e22  jal         func_55B888
    ctx->pc = 0x6A2EA0u;
    SET_GPR_U32(ctx, 31, 0x6A2EA8u);
    ctx->pc = 0x6A2EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2EA0u;
    // 0x6a2ea4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x6A2EA0u, 0x6A2EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2EA8u;
label_6a2ea8:
    // 0x6a2ea8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6a2ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2eac: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x6A2EACu;
    SET_GPR_U32(ctx, 31, 0x6A2EB4u);
    ctx->pc = 0x6A2EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2EACu;
    // 0x6a2eb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6A2EACu, 0x6A2EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2EB4u;
label_6a2eb4:
    // 0x6a2eb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a2eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a2eb8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x6A2EB8u;
    SET_GPR_U32(ctx, 31, 0x6A2EC0u);
    ctx->pc = 0x6A2EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2EB8u;
    // 0x6a2ebc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6A2EB8u, 0x6A2EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2EC0u;
label_6a2ec0:
    // 0x6a2ec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a2ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2ec4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6A2EC4u;
    SET_GPR_U32(ctx, 31, 0x6A2ECCu);
    ctx->pc = 0x6A2EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2EC4u;
    // 0x6a2ec8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6A2EC4u, 0x6A2ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2ECCu;
label_6a2ecc:
    // 0x6a2ecc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6a2eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6a2ed0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A2ED0u;
    {
        const bool branch_taken_0x6a2ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2ED0u;
        // 0x6a2ed4: 0x2301023  subu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2ed0) {
            ctx->pc = 0x6A2EE8u;
            goto label_6a2ee8;
        }
    }
    ctx->pc = 0x6A2ED8u;
    // 0x6a2ed8: 0x2112023  subu        $a0, $s0, $s1
    ctx->pc = 0x6a2ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6a2edc: 0xc19e100  jal         func_678400
    ctx->pc = 0x6A2EDCu;
    SET_GPR_U32(ctx, 31, 0x6A2EE4u);
    ctx->pc = 0x6A2EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2EDCu;
    // 0x6a2ee0: 0x52200a  movz        $a0, $v0, $s2 (Delay Slot)
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678400u, 0x6A2EDCu, 0x6A2EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2EE4u;
label_6a2ee4:
    // 0x6a2ee4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6a2ee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a2ee8:
    // 0x6a2ee8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6a2ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2eec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a2eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a2ef0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a2ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a2ef4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a2ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a2ef8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6a2ef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2f00: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2F00u;
        // 0x6a2f04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2F08u;
}
