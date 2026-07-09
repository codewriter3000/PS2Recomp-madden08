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

// Function: FUN_0065d9b0
// Address: 0x65d9b0 - 0x65da4c
void FUN_0065d9b0_0x65d9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d9b0_0x65d9b0");
#endif

    switch (ctx->pc) {
        case 0x65d9d8u: goto label_65d9d8;
        case 0x65d9fcu: goto label_65d9fc;
        case 0x65da18u: goto label_65da18;
        case 0x65da20u: goto label_65da20;
        case 0x65da34u: goto label_65da34;
        default: break;
    }

    ctx->pc = 0x65d9b0u;

    // 0x65d9b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x65d9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x65d9b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x65d9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x65d9b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x65d9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x65d9c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d9c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d9c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65d9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65d9cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D9D0u;
    SET_GPR_U32(ctx, 31, 0x65D9D8u);
    ctx->pc = 0x65D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D9D0u;
    // 0x65d9d4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D9D0u, 0x65D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D9D8u;
label_65d9d8:
    // 0x65d9d8: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x65d9d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x65d9dc: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x65D9DCu;
    {
        const bool branch_taken_0x65d9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x65D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D9DCu;
        // 0x65d9e0: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d9dc) {
            ctx->pc = 0x65DA04u;
            goto label_65da04;
        }
    }
    ctx->pc = 0x65D9E4u;
    // 0x65d9e4: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d9e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9ec: 0x24c6c468  addiu       $a2, $a2, -0x3B98
    ctx->pc = 0x65d9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952040));
    // 0x65d9f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D9F4u;
    SET_GPR_U32(ctx, 31, 0x65D9FCu);
    ctx->pc = 0x65D9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D9F4u;
    // 0x65d9f8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D9F4u, 0x65D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D9FCu;
label_65d9fc:
    // 0x65d9fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65D9FCu;
    {
        const bool branch_taken_0x65d9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d9fc) {
            ctx->pc = 0x65DA18u;
            goto label_65da18;
        }
    }
    ctx->pc = 0x65DA04u;
label_65da04:
    // 0x65da04: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65da04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da08: 0x24c67910  addiu       $a2, $a2, 0x7910
    ctx->pc = 0x65da08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30992));
    // 0x65da0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65da0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da10: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DA10u;
    SET_GPR_U32(ctx, 31, 0x65DA18u);
    ctx->pc = 0x65DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DA10u;
    // 0x65da14: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DA10u, 0x65DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DA18u;
label_65da18:
    // 0x65da18: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DA18u;
    SET_GPR_U32(ctx, 31, 0x65DA20u);
    ctx->pc = 0x65DA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DA18u;
    // 0x65da1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DA18u, 0x65DA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DA20u;
label_65da20:
    // 0x65da20: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65da20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65da24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65da24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da28: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65da28u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65da2c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DA2Cu;
    SET_GPR_U32(ctx, 31, 0x65DA34u);
    ctx->pc = 0x65DA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DA2Cu;
    // 0x65da30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DA2Cu, 0x65DA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DA34u;
label_65da34:
    // 0x65da34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65da34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65da38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65da38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x65da3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65da40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65da40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65da44: 0x3e00008  jr          $ra
    ctx->pc = 0x65DA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DA44u;
        // 0x65da48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65DA4Cu;
}
