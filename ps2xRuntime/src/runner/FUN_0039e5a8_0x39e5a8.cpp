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

// Function: FUN_0039e5a8
// Address: 0x39e5a8 - 0x39e624
void FUN_0039e5a8_0x39e5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e5a8_0x39e5a8");
#endif

    switch (ctx->pc) {
        case 0x39e5a8u: goto label_39e5a8;
        case 0x39e5acu: goto label_39e5ac;
        case 0x39e5b0u: goto label_39e5b0;
        case 0x39e5b4u: goto label_39e5b4;
        case 0x39e5b8u: goto label_39e5b8;
        case 0x39e5bcu: goto label_39e5bc;
        case 0x39e5c0u: goto label_39e5c0;
        case 0x39e5c4u: goto label_39e5c4;
        case 0x39e5c8u: goto label_39e5c8;
        case 0x39e5ccu: goto label_39e5cc;
        case 0x39e5d0u: goto label_39e5d0;
        case 0x39e5d4u: goto label_39e5d4;
        case 0x39e5d8u: goto label_39e5d8;
        case 0x39e5dcu: goto label_39e5dc;
        case 0x39e5e0u: goto label_39e5e0;
        case 0x39e5e4u: goto label_39e5e4;
        case 0x39e5e8u: goto label_39e5e8;
        case 0x39e5ecu: goto label_39e5ec;
        case 0x39e5f0u: goto label_39e5f0;
        case 0x39e5f4u: goto label_39e5f4;
        case 0x39e5f8u: goto label_39e5f8;
        case 0x39e5fcu: goto label_39e5fc;
        case 0x39e600u: goto label_39e600;
        case 0x39e604u: goto label_39e604;
        case 0x39e608u: goto label_39e608;
        case 0x39e60cu: goto label_39e60c;
        case 0x39e610u: goto label_39e610;
        case 0x39e614u: goto label_39e614;
        case 0x39e618u: goto label_39e618;
        case 0x39e61cu: goto label_39e61c;
        case 0x39e620u: goto label_39e620;
        default: break;
    }

    ctx->pc = 0x39e5a8u;

label_39e5a8:
    // 0x39e5a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e5ac:
    // 0x39e5ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e5b0:
    // 0x39e5b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e5b4:
    // 0x39e5b4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39e5b8:
    if (ctx->pc == 0x39E5B8u) {
        ctx->pc = 0x39E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5B4u;
        // 0x39e5b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5BCu;
        goto label_39e5bc;
    }
    ctx->pc = 0x39E5B4u;
    {
        const bool branch_taken_0x39e5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5B4u;
        // 0x39e5b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e5b4) {
            ctx->pc = 0x39E60Cu;
            goto label_39e60c;
        }
    }
    ctx->pc = 0x39E5BCu;
label_39e5bc:
    // 0x39e5bc: 0xc0e94d2  jal         func_3A5348
label_39e5c0:
    if (ctx->pc == 0x39E5C0u) {
        ctx->pc = 0x39E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5BCu;
        // 0x39e5c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5C4u;
        goto label_39e5c4;
    }
    ctx->pc = 0x39E5BCu;
    SET_GPR_U32(ctx, 31, 0x39E5C4u);
    ctx->pc = 0x39E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E5BCu;
    // 0x39e5c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39E5BCu, 0x39E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E5C4u;
label_39e5c4:
    // 0x39e5c4: 0xc115ad6  jal         func_456B58
label_39e5c8:
    if (ctx->pc == 0x39E5C8u) {
        ctx->pc = 0x39E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5C4u;
        // 0x39e5c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5CCu;
        goto label_39e5cc;
    }
    ctx->pc = 0x39E5C4u;
    SET_GPR_U32(ctx, 31, 0x39E5CCu);
    ctx->pc = 0x39E5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E5C4u;
    // 0x39e5c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39E5C4u, 0x39E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E5CCu;
label_39e5cc:
    // 0x39e5cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e5d0:
    // 0x39e5d0: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39e5d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39e5d4:
    // 0x39e5d4: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39e5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39e5d8:
    // 0x39e5d8: 0xa0f809  jalr        $a1
label_39e5dc:
    if (ctx->pc == 0x39E5DCu) {
        ctx->pc = 0x39E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5D8u;
        // 0x39e5dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5E0u;
        goto label_39e5e0;
    }
    ctx->pc = 0x39E5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E5E0u);
        ctx->pc = 0x39E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5D8u;
        // 0x39e5dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E5D8u, 0x39E5E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E5E0u;
label_39e5e0:
    // 0x39e5e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e5e4:
    // 0x39e5e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e5e8:
    // 0x39e5e8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39e5e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39e5ec:
    // 0x39e5ec: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39e5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39e5f0:
    // 0x39e5f0: 0xc0f809  jalr        $a2
label_39e5f4:
    if (ctx->pc == 0x39E5F4u) {
        ctx->pc = 0x39E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5F0u;
        // 0x39e5f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5F8u;
        goto label_39e5f8;
    }
    ctx->pc = 0x39E5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39E5F8u);
        ctx->pc = 0x39E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5F0u;
        // 0x39e5f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E5F0u, 0x39E5F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E5F8u;
label_39e5f8:
    // 0x39e5f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39e5f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e5fc:
    // 0x39e5fc: 0x8f845a98  lw          $a0, 0x5A98($gp)
    ctx->pc = 0x39e5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23192)));
label_39e600:
    // 0x39e600: 0xc115d5a  jal         func_457568
label_39e604:
    if (ctx->pc == 0x39E604u) {
        ctx->pc = 0x39E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E600u;
        // 0x39e604: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E608u;
        goto label_39e608;
    }
    ctx->pc = 0x39E600u;
    SET_GPR_U32(ctx, 31, 0x39E608u);
    ctx->pc = 0x39E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E600u;
    // 0x39e604: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39E600u, 0x39E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E608u;
label_39e608:
    // 0x39e608: 0xaf905a98  sw          $s0, 0x5A98($gp)
    ctx->pc = 0x39e608u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23192), GPR_U32(ctx, 16));
label_39e60c:
    // 0x39e60c: 0xc0e94f0  jal         func_3A53C0
label_39e610:
    if (ctx->pc == 0x39E610u) {
        ctx->pc = 0x39E614u;
        goto label_39e614;
    }
    ctx->pc = 0x39E60Cu;
    SET_GPR_U32(ctx, 31, 0x39E614u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E60Cu, 0x39E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E614u;
label_39e614:
    // 0x39e614: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e618:
    // 0x39e618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e61c:
    // 0x39e61c: 0x3e00008  jr          $ra
label_39e620:
    if (ctx->pc == 0x39E620u) {
        ctx->pc = 0x39E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E61Cu;
        // 0x39e620: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E624u;
        goto label_fallthrough_0x39e61c;
    }
    ctx->pc = 0x39E61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E61Cu;
        // 0x39e620: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e61c:
    ctx->pc = 0x39E624u;
}
