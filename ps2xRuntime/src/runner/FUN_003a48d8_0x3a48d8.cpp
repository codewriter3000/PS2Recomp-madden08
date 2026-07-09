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

// Function: FUN_003a48d8
// Address: 0x3a48d8 - 0x3a4954
void FUN_003a48d8_0x3a48d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a48d8_0x3a48d8");
#endif

    switch (ctx->pc) {
        case 0x3a48d8u: goto label_3a48d8;
        case 0x3a48dcu: goto label_3a48dc;
        case 0x3a48e0u: goto label_3a48e0;
        case 0x3a48e4u: goto label_3a48e4;
        case 0x3a48e8u: goto label_3a48e8;
        case 0x3a48ecu: goto label_3a48ec;
        case 0x3a48f0u: goto label_3a48f0;
        case 0x3a48f4u: goto label_3a48f4;
        case 0x3a48f8u: goto label_3a48f8;
        case 0x3a48fcu: goto label_3a48fc;
        case 0x3a4900u: goto label_3a4900;
        case 0x3a4904u: goto label_3a4904;
        case 0x3a4908u: goto label_3a4908;
        case 0x3a490cu: goto label_3a490c;
        case 0x3a4910u: goto label_3a4910;
        case 0x3a4914u: goto label_3a4914;
        case 0x3a4918u: goto label_3a4918;
        case 0x3a491cu: goto label_3a491c;
        case 0x3a4920u: goto label_3a4920;
        case 0x3a4924u: goto label_3a4924;
        case 0x3a4928u: goto label_3a4928;
        case 0x3a492cu: goto label_3a492c;
        case 0x3a4930u: goto label_3a4930;
        case 0x3a4934u: goto label_3a4934;
        case 0x3a4938u: goto label_3a4938;
        case 0x3a493cu: goto label_3a493c;
        case 0x3a4940u: goto label_3a4940;
        case 0x3a4944u: goto label_3a4944;
        case 0x3a4948u: goto label_3a4948;
        case 0x3a494cu: goto label_3a494c;
        case 0x3a4950u: goto label_3a4950;
        default: break;
    }

    ctx->pc = 0x3a48d8u;

label_3a48d8:
    // 0x3a48d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a48d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a48dc:
    // 0x3a48dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a48e0:
    // 0x3a48e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a48e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a48e4:
    // 0x3a48e4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3a48e8:
    if (ctx->pc == 0x3A48E8u) {
        ctx->pc = 0x3A48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48E4u;
        // 0x3a48e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48ECu;
        goto label_3a48ec;
    }
    ctx->pc = 0x3A48E4u;
    {
        const bool branch_taken_0x3a48e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48E4u;
        // 0x3a48e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a48e4) {
            ctx->pc = 0x3A493Cu;
            goto label_3a493c;
        }
    }
    ctx->pc = 0x3A48ECu;
label_3a48ec:
    // 0x3a48ec: 0xc0e94d2  jal         func_3A5348
label_3a48f0:
    if (ctx->pc == 0x3A48F0u) {
        ctx->pc = 0x3A48F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48ECu;
        // 0x3a48f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48F4u;
        goto label_3a48f4;
    }
    ctx->pc = 0x3A48ECu;
    SET_GPR_U32(ctx, 31, 0x3A48F4u);
    ctx->pc = 0x3A48F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A48ECu;
    // 0x3a48f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A48ECu, 0x3A48F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A48F4u;
label_3a48f4:
    // 0x3a48f4: 0xc115ad6  jal         func_456B58
label_3a48f8:
    if (ctx->pc == 0x3A48F8u) {
        ctx->pc = 0x3A48F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48F4u;
        // 0x3a48f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48FCu;
        goto label_3a48fc;
    }
    ctx->pc = 0x3A48F4u;
    SET_GPR_U32(ctx, 31, 0x3A48FCu);
    ctx->pc = 0x3A48F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A48F4u;
    // 0x3a48f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A48F4u, 0x3A48FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A48FCu;
label_3a48fc:
    // 0x3a48fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a48fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a4900:
    // 0x3a4900: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a4900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a4904:
    // 0x3a4904: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3a4904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a4908:
    // 0x3a4908: 0xa0f809  jalr        $a1
label_3a490c:
    if (ctx->pc == 0x3A490Cu) {
        ctx->pc = 0x3A490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4908u;
        // 0x3a490c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4910u;
        goto label_3a4910;
    }
    ctx->pc = 0x3A4908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A4910u);
        ctx->pc = 0x3A490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4908u;
        // 0x3a490c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4908u, 0x3A4910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4910u;
label_3a4910:
    // 0x3a4910: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a4910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a4914:
    // 0x3a4914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4918:
    // 0x3a4918: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a4918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a491c:
    // 0x3a491c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a491cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a4920:
    // 0x3a4920: 0xc0f809  jalr        $a2
label_3a4924:
    if (ctx->pc == 0x3A4924u) {
        ctx->pc = 0x3A4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4920u;
        // 0x3a4924: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4928u;
        goto label_3a4928;
    }
    ctx->pc = 0x3A4920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A4928u);
        ctx->pc = 0x3A4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4920u;
        // 0x3a4924: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4920u, 0x3A4928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4928u;
label_3a4928:
    // 0x3a4928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a4928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a492c:
    // 0x3a492c: 0x8f845ab8  lw          $a0, 0x5AB8($gp)
    ctx->pc = 0x3a492cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23224)));
label_3a4930:
    // 0x3a4930: 0xc115d5a  jal         func_457568
label_3a4934:
    if (ctx->pc == 0x3A4934u) {
        ctx->pc = 0x3A4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4930u;
        // 0x3a4934: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4938u;
        goto label_3a4938;
    }
    ctx->pc = 0x3A4930u;
    SET_GPR_U32(ctx, 31, 0x3A4938u);
    ctx->pc = 0x3A4934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4930u;
    // 0x3a4934: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3A4930u, 0x3A4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4938u;
label_3a4938:
    // 0x3a4938: 0xaf905ab8  sw          $s0, 0x5AB8($gp)
    ctx->pc = 0x3a4938u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23224), GPR_U32(ctx, 16));
label_3a493c:
    // 0x3a493c: 0xc0e94f0  jal         func_3A53C0
label_3a4940:
    if (ctx->pc == 0x3A4940u) {
        ctx->pc = 0x3A4944u;
        goto label_3a4944;
    }
    ctx->pc = 0x3A493Cu;
    SET_GPR_U32(ctx, 31, 0x3A4944u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A493Cu, 0x3A4944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4944u;
label_3a4944:
    // 0x3a4944: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4948:
    // 0x3a4948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a494c:
    // 0x3a494c: 0x3e00008  jr          $ra
label_3a4950:
    if (ctx->pc == 0x3A4950u) {
        ctx->pc = 0x3A4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A494Cu;
        // 0x3a4950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4954u;
        goto label_fallthrough_0x3a494c;
    }
    ctx->pc = 0x3A494Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A494Cu;
        // 0x3a4950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A494Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a494c:
    ctx->pc = 0x3A4954u;
}
