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

// Function: FUN_00399698
// Address: 0x399698 - 0x399710
void FUN_00399698_0x399698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399698_0x399698");
#endif

    switch (ctx->pc) {
        case 0x399698u: goto label_399698;
        case 0x39969cu: goto label_39969c;
        case 0x3996a0u: goto label_3996a0;
        case 0x3996a4u: goto label_3996a4;
        case 0x3996a8u: goto label_3996a8;
        case 0x3996acu: goto label_3996ac;
        case 0x3996b0u: goto label_3996b0;
        case 0x3996b4u: goto label_3996b4;
        case 0x3996b8u: goto label_3996b8;
        case 0x3996bcu: goto label_3996bc;
        case 0x3996c0u: goto label_3996c0;
        case 0x3996c4u: goto label_3996c4;
        case 0x3996c8u: goto label_3996c8;
        case 0x3996ccu: goto label_3996cc;
        case 0x3996d0u: goto label_3996d0;
        case 0x3996d4u: goto label_3996d4;
        case 0x3996d8u: goto label_3996d8;
        case 0x3996dcu: goto label_3996dc;
        case 0x3996e0u: goto label_3996e0;
        case 0x3996e4u: goto label_3996e4;
        case 0x3996e8u: goto label_3996e8;
        case 0x3996ecu: goto label_3996ec;
        case 0x3996f0u: goto label_3996f0;
        case 0x3996f4u: goto label_3996f4;
        case 0x3996f8u: goto label_3996f8;
        case 0x3996fcu: goto label_3996fc;
        case 0x399700u: goto label_399700;
        case 0x399704u: goto label_399704;
        case 0x399708u: goto label_399708;
        case 0x39970cu: goto label_39970c;
        default: break;
    }

    ctx->pc = 0x399698u;

label_399698:
    // 0x399698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x399698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39969c:
    // 0x39969c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39969cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3996a0:
    // 0x3996a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3996a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3996a4:
    // 0x3996a4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3996a8:
    if (ctx->pc == 0x3996A8u) {
        ctx->pc = 0x3996A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996A4u;
        // 0x3996a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996ACu;
        goto label_3996ac;
    }
    ctx->pc = 0x3996A4u;
    {
        const bool branch_taken_0x3996a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3996A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996A4u;
        // 0x3996a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3996a4) {
            ctx->pc = 0x3996F8u;
            goto label_3996f8;
        }
    }
    ctx->pc = 0x3996ACu;
label_3996ac:
    // 0x3996ac: 0xc0e94d2  jal         func_3A5348
label_3996b0:
    if (ctx->pc == 0x3996B0u) {
        ctx->pc = 0x3996B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996ACu;
        // 0x3996b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996B4u;
        goto label_3996b4;
    }
    ctx->pc = 0x3996ACu;
    SET_GPR_U32(ctx, 31, 0x3996B4u);
    ctx->pc = 0x3996B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3996ACu;
    // 0x3996b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3996ACu, 0x3996B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3996B4u;
label_3996b4:
    // 0x3996b4: 0xc115ad6  jal         func_456B58
label_3996b8:
    if (ctx->pc == 0x3996B8u) {
        ctx->pc = 0x3996B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996B4u;
        // 0x3996b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996BCu;
        goto label_3996bc;
    }
    ctx->pc = 0x3996B4u;
    SET_GPR_U32(ctx, 31, 0x3996BCu);
    ctx->pc = 0x3996B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3996B4u;
    // 0x3996b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3996B4u, 0x3996BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3996BCu;
label_3996bc:
    // 0x3996bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3996bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3996c0:
    // 0x3996c0: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x3996c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_3996c4:
    // 0x3996c4: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x3996c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_3996c8:
    // 0x3996c8: 0xa0f809  jalr        $a1
label_3996cc:
    if (ctx->pc == 0x3996CCu) {
        ctx->pc = 0x3996CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996C8u;
        // 0x3996cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996D0u;
        goto label_3996d0;
    }
    ctx->pc = 0x3996C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3996D0u);
        ctx->pc = 0x3996CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996C8u;
        // 0x3996cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3996C8u, 0x3996D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3996D0u;
label_3996d0:
    // 0x3996d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3996d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3996d4:
    // 0x3996d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3996d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3996d8:
    // 0x3996d8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3996d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3996dc:
    // 0x3996dc: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3996dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3996e0:
    // 0x3996e0: 0xc0f809  jalr        $a2
label_3996e4:
    if (ctx->pc == 0x3996E4u) {
        ctx->pc = 0x3996E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996E0u;
        // 0x3996e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996E8u;
        goto label_3996e8;
    }
    ctx->pc = 0x3996E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3996E8u);
        ctx->pc = 0x3996E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996E0u;
        // 0x3996e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3996E0u, 0x3996E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3996E8u;
label_3996e8:
    // 0x3996e8: 0xc0e950e  jal         func_3A5438
label_3996ec:
    if (ctx->pc == 0x3996ECu) {
        ctx->pc = 0x3996ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996E8u;
        // 0x3996ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996F0u;
        goto label_3996f0;
    }
    ctx->pc = 0x3996E8u;
    SET_GPR_U32(ctx, 31, 0x3996F0u);
    ctx->pc = 0x3996ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3996E8u;
    // 0x3996ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3996E8u, 0x3996F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3996F0u;
label_3996f0:
    // 0x3996f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3996f4:
    if (ctx->pc == 0x3996F4u) {
        ctx->pc = 0x3996F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996F0u;
        // 0x3996f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996F8u;
        goto label_3996f8;
    }
    ctx->pc = 0x3996F0u;
    {
        const bool branch_taken_0x3996f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3996F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996F0u;
        // 0x3996f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3996f0) {
            ctx->pc = 0x399704u;
            goto label_399704;
        }
    }
    ctx->pc = 0x3996F8u;
label_3996f8:
    // 0x3996f8: 0xc0e94f0  jal         func_3A53C0
label_3996fc:
    if (ctx->pc == 0x3996FCu) {
        ctx->pc = 0x399700u;
        goto label_399700;
    }
    ctx->pc = 0x3996F8u;
    SET_GPR_U32(ctx, 31, 0x399700u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3996F8u, 0x399700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399700u;
label_399700:
    // 0x399700: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x399700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_399704:
    // 0x399704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399708:
    // 0x399708: 0x3e00008  jr          $ra
label_39970c:
    if (ctx->pc == 0x39970Cu) {
        ctx->pc = 0x39970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399708u;
        // 0x39970c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399710u;
        goto label_fallthrough_0x399708;
    }
    ctx->pc = 0x399708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399708u;
        // 0x39970c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x399708:
    ctx->pc = 0x399710u;
}
