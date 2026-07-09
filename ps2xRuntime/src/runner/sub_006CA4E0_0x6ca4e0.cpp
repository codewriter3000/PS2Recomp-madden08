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

// Function: sub_006CA4E0
// Address: 0x6ca4e0 - 0x6ca548
void sub_006CA4E0_0x6ca4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CA4E0_0x6ca4e0");
#endif

    switch (ctx->pc) {
        case 0x6ca500u: goto label_6ca500;
        case 0x6ca508u: goto label_6ca508;
        case 0x6ca514u: goto label_6ca514;
        case 0x6ca51cu: goto label_6ca51c;
        case 0x6ca52cu: goto label_6ca52c;
        default: break;
    }

    ctx->pc = 0x6ca4e0u;

    // 0x6ca4e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ca4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ca4e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6ca4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6ca4e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ca4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ca4ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ca4ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca4f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ca4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca4f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ca4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ca4f8: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6CA4F8u;
    SET_GPR_U32(ctx, 31, 0x6CA500u);
    ctx->pc = 0x6CA4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA4F8u;
    // 0x6ca4fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6CA4F8u, 0x6CA500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA500u;
label_6ca500:
    // 0x6ca500: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x6CA500u;
    SET_GPR_U32(ctx, 31, 0x6CA508u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x6CA500u, 0x6CA508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA508u;
label_6ca508:
    // 0x6ca508: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ca508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca50c: 0xc1c2b04  jal         func_70AC10
    ctx->pc = 0x6CA50Cu;
    SET_GPR_U32(ctx, 31, 0x6CA514u);
    ctx->pc = 0x6CA510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA50Cu;
    // 0x6ca510: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70AC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AC10u, 0x6CA50Cu, 0x6CA514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA514u;
label_6ca514:
    // 0x6ca514: 0xc1b26fc  jal         func_6C9BF0
    ctx->pc = 0x6CA514u;
    SET_GPR_U32(ctx, 31, 0x6CA51Cu);
    ctx->pc = 0x6CA518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA514u;
    // 0x6ca518: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BF0u, 0x6CA514u, 0x6CA51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA51Cu;
label_6ca51c:
    // 0x6ca51c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CA51Cu;
    {
        const bool branch_taken_0x6ca51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CA520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA51Cu;
        // 0x6ca520: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca51c) {
            ctx->pc = 0x6CA530u;
            goto label_6ca530;
        }
    }
    ctx->pc = 0x6CA524u;
    // 0x6ca524: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6CA524u;
    SET_GPR_U32(ctx, 31, 0x6CA52Cu);
    ctx->pc = 0x6CA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA524u;
    // 0x6ca528: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6CA524u, 0x6CA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA52Cu;
label_6ca52c:
    // 0x6ca52c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ca52cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6ca530:
    // 0x6ca530: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6ca530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ca534: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ca534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ca538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ca538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ca53c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CA53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA53Cu;
        // 0x6ca540: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CA53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CA544u;
    // 0x6ca544: 0x0  nop
    ctx->pc = 0x6ca544u;
    // NOP
}
