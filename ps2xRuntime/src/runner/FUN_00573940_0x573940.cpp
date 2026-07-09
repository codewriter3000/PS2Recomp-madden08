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

// Function: FUN_00573940
// Address: 0x573940 - 0x5739c8
void FUN_00573940_0x573940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00573940_0x573940");
#endif

    switch (ctx->pc) {
        case 0x573984u: goto label_573984;
        case 0x573994u: goto label_573994;
        case 0x5739a4u: goto label_5739a4;
        case 0x5739b4u: goto label_5739b4;
        default: break;
    }

    ctx->pc = 0x573940u;

    // 0x573940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x573940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x573944: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x573944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57394c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x57394cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x573950: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x573950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x573954: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x573954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x573958: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x573958u;
    {
        const bool branch_taken_0x573958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573958u;
        // 0x57395c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573958) {
            ctx->pc = 0x5739B8u;
            goto label_5739b8;
        }
    }
    ctx->pc = 0x573960u;
    // 0x573960: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x573960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x573964: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x573964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x573968: 0x244270e0  addiu       $v0, $v0, 0x70E0
    ctx->pc = 0x573968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28896));
    // 0x57396c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57396cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x573970: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x573970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x573974: 0x800008  jr          $a0
    ctx->pc = 0x573974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x57397Cu: goto label_57397c;
            case 0x57398Cu: goto label_57398c;
            case 0x57399Cu: goto label_57399c;
            case 0x5739ACu: goto label_5739ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573974u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x57397Cu;
label_57397c:
    // 0x57397c: 0xc15cc80  jal         func_573200
    ctx->pc = 0x57397Cu;
    SET_GPR_U32(ctx, 31, 0x573984u);
    ctx->pc = 0x573980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57397Cu;
    // 0x573980: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573200u, 0x57397Cu, 0x573984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573984u;
label_573984:
    // 0x573984: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x573984u;
    {
        const bool branch_taken_0x573984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x573988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573984u;
        // 0x573988: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573984) {
            ctx->pc = 0x5739B8u;
            goto label_5739b8;
        }
    }
    ctx->pc = 0x57398Cu;
label_57398c:
    // 0x57398c: 0xc15cce0  jal         func_573380
    ctx->pc = 0x57398Cu;
    SET_GPR_U32(ctx, 31, 0x573994u);
    ctx->pc = 0x573990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57398Cu;
    // 0x573990: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573380u, 0x57398Cu, 0x573994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573994u;
label_573994:
    // 0x573994: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x573994u;
    {
        const bool branch_taken_0x573994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x573998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573994u;
        // 0x573998: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573994) {
            ctx->pc = 0x5739B8u;
            goto label_5739b8;
        }
    }
    ctx->pc = 0x57399Cu;
label_57399c:
    // 0x57399c: 0xc15cd3e  jal         func_5734F8
    ctx->pc = 0x57399Cu;
    SET_GPR_U32(ctx, 31, 0x5739A4u);
    ctx->pc = 0x5739A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57399Cu;
    // 0x5739a0: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5734F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5734F8u, 0x57399Cu, 0x5739A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5739A4u;
label_5739a4:
    // 0x5739a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5739A4u;
    {
        const bool branch_taken_0x5739a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5739A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5739A4u;
        // 0x5739a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5739a4) {
            ctx->pc = 0x5739B8u;
            goto label_5739b8;
        }
    }
    ctx->pc = 0x5739ACu;
label_5739ac:
    // 0x5739ac: 0xc15cd9c  jal         func_573670
    ctx->pc = 0x5739ACu;
    SET_GPR_U32(ctx, 31, 0x5739B4u);
    ctx->pc = 0x5739B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5739ACu;
    // 0x5739b0: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573670u, 0x5739ACu, 0x5739B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5739B4u;
label_5739b4:
    // 0x5739b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5739b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5739b8:
    // 0x5739b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5739b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5739bc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5739bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5739c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5739C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5739C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5739C0u;
        // 0x5739c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5739C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5739C8u;
}
