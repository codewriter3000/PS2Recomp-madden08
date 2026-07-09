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

// Function: FUN_002b5760
// Address: 0x2b5760 - 0x2b57e0
void FUN_002b5760_0x2b5760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5760_0x2b5760");
#endif

    switch (ctx->pc) {
        case 0x2b5798u: goto label_2b5798;
        case 0x2b57b4u: goto label_2b57b4;
        case 0x2b57ccu: goto label_2b57cc;
        default: break;
    }

    ctx->pc = 0x2b5760u;

    // 0x2b5760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b5760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b5764: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b5768: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b5768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b576c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2b576cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b5770: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b5770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5774: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b5774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b5778: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b5778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b577c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b577cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b5780: 0x8c476354  lw          $a3, 0x6354($v0)
    ctx->pc = 0x2b5780u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x886354u));
    // 0x2b5784: 0x24a52bd0  addiu       $a1, $a1, 0x2BD0
    ctx->pc = 0x2b5784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11216));
    // 0x2b5788: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b5788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b578c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b578cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5790: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B5790u;
    SET_GPR_U32(ctx, 31, 0x2B5798u);
    ctx->pc = 0x2B5794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5790u;
    // 0x2b5794: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B5790u, 0x2B5798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5798u;
label_2b5798:
    // 0x2b5798: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2B5798u;
    {
        const bool branch_taken_0x2b5798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b5798) {
            ctx->pc = 0x2B579Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B5798u;
            // 0x2b579c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B57D0u;
            goto label_2b57d0;
        }
    }
    ctx->pc = 0x2B57A0u;
    // 0x2b57a0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2b57a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b57a4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2b57a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b57a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b57a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b57ac: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B57ACu;
    SET_GPR_U32(ctx, 31, 0x2B57B4u);
    ctx->pc = 0x2B57B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B57ACu;
    // 0x2b57b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B57ACu, 0x2B57B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B57B4u;
label_2b57b4:
    // 0x2b57b4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2b57b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2b57b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b57b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b57bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b57bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b57c0: 0x24c62c08  addiu       $a2, $a2, 0x2C08
    ctx->pc = 0x2b57c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11272));
    // 0x2b57c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2B57C4u;
    SET_GPR_U32(ctx, 31, 0x2B57CCu);
    ctx->pc = 0x2B57C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B57C4u;
    // 0x2b57c8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2B57C4u, 0x2B57CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B57CCu;
label_2b57cc:
    // 0x2b57cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b57ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b57d0:
    // 0x2b57d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b57d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b57d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b57d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b57d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B57D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B57D8u;
        // 0x2b57dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B57D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B57E0u;
}
