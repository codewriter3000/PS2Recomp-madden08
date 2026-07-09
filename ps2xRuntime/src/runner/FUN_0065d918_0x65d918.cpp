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

// Function: FUN_0065d918
// Address: 0x65d918 - 0x65d9b0
void FUN_0065d918_0x65d918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d918_0x65d918");
#endif

    switch (ctx->pc) {
        case 0x65d940u: goto label_65d940;
        case 0x65d958u: goto label_65d958;
        case 0x65d97cu: goto label_65d97c;
        case 0x65d984u: goto label_65d984;
        case 0x65d998u: goto label_65d998;
        default: break;
    }

    ctx->pc = 0x65d918u;

    // 0x65d918: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x65d918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x65d91c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d920: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x65d920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x65d924: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x65d924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65d928: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65d928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d92c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d930: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65d930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65d934: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d938: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D938u;
    SET_GPR_U32(ctx, 31, 0x65D940u);
    ctx->pc = 0x65D93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D938u;
    // 0x65d93c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D938u, 0x65D940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D940u;
label_65d940:
    // 0x65d940: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d944: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d948: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65d948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d94c: 0x24a5c430  addiu       $a1, $a1, -0x3BD0
    ctx->pc = 0x65d94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951984));
    // 0x65d950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D950u;
    SET_GPR_U32(ctx, 31, 0x65D958u);
    ctx->pc = 0x65D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D950u;
    // 0x65d954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D950u, 0x65D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D958u;
label_65d958:
    // 0x65d958: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x65d958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65d95c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x65d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x65d960: 0x2442a090  addiu       $v0, $v0, -0x5F70
    ctx->pc = 0x65d960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942864));
    // 0x65d964: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d968: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x65d968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x65d96c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x65d96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x65d970: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65d970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65d974: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x65D974u;
    SET_GPR_U32(ctx, 31, 0x65D97Cu);
    ctx->pc = 0x65D978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D974u;
    // 0x65d978: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x65D974u, 0x65D97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D97Cu;
label_65d97c:
    // 0x65d97c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D97Cu;
    SET_GPR_U32(ctx, 31, 0x65D984u);
    ctx->pc = 0x65D980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D97Cu;
    // 0x65d980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D97Cu, 0x65D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D984u;
label_65d984:
    // 0x65d984: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d98c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d98cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d990: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D990u;
    SET_GPR_U32(ctx, 31, 0x65D998u);
    ctx->pc = 0x65D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D990u;
    // 0x65d994: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D990u, 0x65D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D998u;
label_65d998:
    // 0x65d998: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x65d998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d99c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d99cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x65d9a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d9a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65d9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x65D9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D9A8u;
        // 0x65d9ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D9B0u;
}
