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

// Function: FUN_0055d920
// Address: 0x55d920 - 0x55d9e0
void FUN_0055d920_0x55d920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055d920_0x55d920");
#endif

    switch (ctx->pc) {
        case 0x55d93cu: goto label_55d93c;
        case 0x55d944u: goto label_55d944;
        case 0x55d988u: goto label_55d988;
        case 0x55d990u: goto label_55d990;
        case 0x55d998u: goto label_55d998;
        case 0x55d9a0u: goto label_55d9a0;
        case 0x55d9b0u: goto label_55d9b0;
        case 0x55d9b8u: goto label_55d9b8;
        case 0x55d9c0u: goto label_55d9c0;
        case 0x55d9c8u: goto label_55d9c8;
        default: break;
    }

    ctx->pc = 0x55d920u;

    // 0x55d920: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x55d920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55d924: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55d924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x55d928: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55d928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x55d92c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x55d92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x55d930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55d930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55d934: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55D934u;
    SET_GPR_U32(ctx, 31, 0x55D93Cu);
    ctx->pc = 0x55D938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D934u;
    // 0x55d938: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55D934u, 0x55D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D93Cu;
label_55d93c:
    // 0x55d93c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55D93Cu;
    SET_GPR_U32(ctx, 31, 0x55D944u);
    ctx->pc = 0x55D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D93Cu;
    // 0x55d940: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55D93Cu, 0x55D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D944u;
label_55d944:
    // 0x55d944: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x55d944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d948: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x55d948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x55d94c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x55D94Cu;
    {
        const bool branch_taken_0x55d94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D94Cu;
        // 0x55d950: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d94c) {
            ctx->pc = 0x55D9C8u;
            goto label_55d9c8;
        }
    }
    ctx->pc = 0x55D954u;
    // 0x55d954: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x55d954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x55d958: 0x24425970  addiu       $v0, $v0, 0x5970
    ctx->pc = 0x55d958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22896));
    // 0x55d95c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55d95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55d960: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55d960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55d964: 0x800008  jr          $a0
    ctx->pc = 0x55D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x55D96Cu: goto label_55d96c;
            case 0x55D974u: goto label_55d974;
            case 0x55D97Cu: goto label_55d97c;
            case 0x55D9A8u: goto label_55d9a8;
            case 0x55D9C8u: goto label_55d9c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D964u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x55D96Cu;
label_55d96c:
    // 0x55d96c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x55D96Cu;
    {
        const bool branch_taken_0x55d96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D96Cu;
        // 0x55d970: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d96c) {
            ctx->pc = 0x55D980u;
            goto label_55d980;
        }
    }
    ctx->pc = 0x55D974u;
label_55d974:
    // 0x55d974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55D974u;
    {
        const bool branch_taken_0x55d974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D974u;
        // 0x55d978: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d974) {
            ctx->pc = 0x55D980u;
            goto label_55d980;
        }
    }
    ctx->pc = 0x55D97Cu;
label_55d97c:
    // 0x55d97c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x55d97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_55d980:
    // 0x55d980: 0xc16aa20  jal         func_5AA880
    ctx->pc = 0x55D980u;
    SET_GPR_U32(ctx, 31, 0x55D988u);
    ctx->pc = 0x55D984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D980u;
    // 0x55d984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA880u, 0x55D980u, 0x55D988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D988u;
label_55d988:
    // 0x55d988: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x55D988u;
    SET_GPR_U32(ctx, 31, 0x55D990u);
    ctx->pc = 0x55D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D988u;
    // 0x55d98c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x55D988u, 0x55D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D990u;
label_55d990:
    // 0x55d990: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x55D990u;
    SET_GPR_U32(ctx, 31, 0x55D998u);
    ctx->pc = 0x55D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D990u;
    // 0x55d994: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x55D990u, 0x55D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D998u;
label_55d998:
    // 0x55d998: 0xc1575f4  jal         func_55D7D0
    ctx->pc = 0x55D998u;
    SET_GPR_U32(ctx, 31, 0x55D9A0u);
    ctx->pc = 0x55D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D7D0u, 0x55D998u, 0x55D9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D9A0u;
label_55d9a0:
    // 0x55d9a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x55D9A0u;
    {
        const bool branch_taken_0x55d9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D9A0u;
        // 0x55d9a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d9a0) {
            ctx->pc = 0x55D9CCu;
            goto label_55d9cc;
        }
    }
    ctx->pc = 0x55D9A8u;
label_55d9a8:
    // 0x55d9a8: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x55D9A8u;
    SET_GPR_U32(ctx, 31, 0x55D9B0u);
    ctx->pc = 0x55D9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D9A8u;
    // 0x55d9ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x55D9A8u, 0x55D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D9B0u;
label_55d9b0:
    // 0x55d9b0: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x55D9B0u;
    SET_GPR_U32(ctx, 31, 0x55D9B8u);
    ctx->pc = 0x55D9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D9B0u;
    // 0x55d9b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x55D9B0u, 0x55D9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D9B8u;
label_55d9b8:
    // 0x55d9b8: 0xc15c542  jal         func_571508
    ctx->pc = 0x55D9B8u;
    SET_GPR_U32(ctx, 31, 0x55D9C0u);
    ctx->pc = 0x55D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D9B8u;
    // 0x55d9bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571508u, 0x55D9B8u, 0x55D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D9C0u;
label_55d9c0:
    // 0x55d9c0: 0xc1575f4  jal         func_55D7D0
    ctx->pc = 0x55D9C0u;
    SET_GPR_U32(ctx, 31, 0x55D9C8u);
    ctx->pc = 0x55D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D7D0u, 0x55D9C0u, 0x55D9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D9C8u;
label_55d9c8:
    // 0x55d9c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55d9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_55d9cc:
    // 0x55d9cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55d9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55d9d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55d9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55d9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55d9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55d9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x55D9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D9D8u;
        // 0x55d9dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55D9E0u;
}
