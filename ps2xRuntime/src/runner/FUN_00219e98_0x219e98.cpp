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

// Function: FUN_00219e98
// Address: 0x219e98 - 0x219f08
void FUN_00219e98_0x219e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00219e98_0x219e98");
#endif

    switch (ctx->pc) {
        case 0x219eacu: goto label_219eac;
        case 0x219eb4u: goto label_219eb4;
        case 0x219ec4u: goto label_219ec4;
        case 0x219ed4u: goto label_219ed4;
        case 0x219ee4u: goto label_219ee4;
        case 0x219ef4u: goto label_219ef4;
        default: break;
    }

    ctx->pc = 0x219e98u;

    // 0x219e98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219e9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x219e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x219ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219ea4: 0xc19b678  jal         func_66D9E0
    ctx->pc = 0x219EA4u;
    SET_GPR_U32(ctx, 31, 0x219EACu);
    ctx->pc = 0x66D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9E0u, 0x219EA4u, 0x219EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EACu;
label_219eac:
    // 0x219eac: 0xc08674a  jal         func_219D28
    ctx->pc = 0x219EACu;
    SET_GPR_U32(ctx, 31, 0x219EB4u);
    ctx->pc = 0x219EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219EACu;
    // 0x219eb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D28u, 0x219EACu, 0x219EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EB4u;
label_219eb4:
    // 0x219eb4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219EB4u;
    {
        const bool branch_taken_0x219eb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x219eb4) {
            ctx->pc = 0x219ECCu;
            goto label_219ecc;
        }
    }
    ctx->pc = 0x219EBCu;
    // 0x219ebc: 0xc086770  jal         func_219DC0
    ctx->pc = 0x219EBCu;
    SET_GPR_U32(ctx, 31, 0x219EC4u);
    ctx->pc = 0x219DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219DC0u, 0x219EBCu, 0x219EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EC4u;
label_219ec4:
    // 0x219ec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219EC4u;
    {
        const bool branch_taken_0x219ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219EC4u;
        // 0x219ec8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219ec4) {
            ctx->pc = 0x219ED4u;
            goto label_219ed4;
        }
    }
    ctx->pc = 0x219ECCu;
label_219ecc:
    // 0x219ecc: 0xc086770  jal         func_219DC0
    ctx->pc = 0x219ECCu;
    SET_GPR_U32(ctx, 31, 0x219ED4u);
    ctx->pc = 0x219DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219DC0u, 0x219ECCu, 0x219ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219ED4u;
label_219ed4:
    // 0x219ed4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219ED4u;
    {
        const bool branch_taken_0x219ed4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x219ed4) {
            ctx->pc = 0x219EECu;
            goto label_219eec;
        }
    }
    ctx->pc = 0x219EDCu;
    // 0x219edc: 0xc086674  jal         func_2199D0
    ctx->pc = 0x219EDCu;
    SET_GPR_U32(ctx, 31, 0x219EE4u);
    ctx->pc = 0x2199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199D0u, 0x219EDCu, 0x219EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EE4u;
label_219ee4:
    // 0x219ee4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219EE4u;
    {
        const bool branch_taken_0x219ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219EE4u;
        // 0x219ee8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219ee4) {
            ctx->pc = 0x219EF4u;
            goto label_219ef4;
        }
    }
    ctx->pc = 0x219EECu;
label_219eec:
    // 0x219eec: 0xc086674  jal         func_2199D0
    ctx->pc = 0x219EECu;
    SET_GPR_U32(ctx, 31, 0x219EF4u);
    ctx->pc = 0x2199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199D0u, 0x219EECu, 0x219EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EF4u;
label_219ef4:
    // 0x219ef4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219efc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x219efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219f00: 0x3e00008  jr          $ra
    ctx->pc = 0x219F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F00u;
        // 0x219f04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219F08u;
}
