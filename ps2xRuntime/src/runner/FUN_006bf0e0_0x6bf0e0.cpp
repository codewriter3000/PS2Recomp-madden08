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

// Function: FUN_006bf0e0
// Address: 0x6bf0e0 - 0x6bf270
void FUN_006bf0e0_0x6bf0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bf0e0_0x6bf0e0");
#endif

    switch (ctx->pc) {
        case 0x6bf114u: goto label_6bf114;
        case 0x6bf124u: goto label_6bf124;
        case 0x6bf12cu: goto label_6bf12c;
        case 0x6bf164u: goto label_6bf164;
        case 0x6bf180u: goto label_6bf180;
        case 0x6bf19cu: goto label_6bf19c;
        case 0x6bf1b8u: goto label_6bf1b8;
        case 0x6bf1d4u: goto label_6bf1d4;
        case 0x6bf1f0u: goto label_6bf1f0;
        case 0x6bf20cu: goto label_6bf20c;
        case 0x6bf228u: goto label_6bf228;
        case 0x6bf244u: goto label_6bf244;
        default: break;
    }

    ctx->pc = 0x6bf0e0u;

    // 0x6bf0e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6bf0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6bf0e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6bf0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6bf0e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6bf0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6bf0ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6bf0ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf0f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6bf0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6bf0f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6bf0f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf0f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6bf0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6bf0fc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6bf0fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf100: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6bf100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6bf104: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6bf104u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bf108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bf10c: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x6BF10Cu;
    SET_GPR_U32(ctx, 31, 0x6BF114u);
    ctx->pc = 0x6BF110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF10Cu;
    // 0x6bf110: 0x3094ffff  andi        $s4, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x6BF10Cu, 0x6BF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF114u;
label_6bf114:
    // 0x6bf114: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BF114u;
    {
        const bool branch_taken_0x6bf114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bf114) {
            ctx->pc = 0x6BF124u;
            goto label_6bf124;
        }
    }
    ctx->pc = 0x6BF11Cu;
    // 0x6bf11c: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x6BF11Cu;
    SET_GPR_U32(ctx, 31, 0x6BF124u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x6BF11Cu, 0x6BF124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF124u;
label_6bf124:
    // 0x6bf124: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6BF124u;
    SET_GPR_U32(ctx, 31, 0x6BF12Cu);
    ctx->pc = 0x6BF128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF124u;
    // 0x6bf128: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6BF124u, 0x6BF12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF12Cu;
label_6bf12c:
    // 0x6bf12c: 0x2e820009  sltiu       $v0, $s4, 0x9
    ctx->pc = 0x6bf12cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6bf130: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x6BF130u;
    {
        const bool branch_taken_0x6bf130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF130u;
        // 0x6bf134: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf130) {
            ctx->pc = 0x6BF24Cu;
            goto label_6bf24c;
        }
    }
    ctx->pc = 0x6BF138u;
    // 0x6bf138: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x6bf138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x6bf13c: 0x244257a0  addiu       $v0, $v0, 0x57A0
    ctx->pc = 0x6bf13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22432));
    // 0x6bf140: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bf140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bf144: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6bf144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bf148: 0x800008  jr          $a0
    ctx->pc = 0x6BF148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6BF150u: goto label_6bf150;
            case 0x6BF16Cu: goto label_6bf16c;
            case 0x6BF188u: goto label_6bf188;
            case 0x6BF1A4u: goto label_6bf1a4;
            case 0x6BF1C0u: goto label_6bf1c0;
            case 0x6BF1DCu: goto label_6bf1dc;
            case 0x6BF1F8u: goto label_6bf1f8;
            case 0x6BF214u: goto label_6bf214;
            case 0x6BF230u: goto label_6bf230;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF148u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6BF150u;
label_6bf150:
    // 0x6bf150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf154: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf158: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bf158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf15c: 0xc1afa94  jal         func_6BEA50
    ctx->pc = 0x6BF15Cu;
    SET_GPR_U32(ctx, 31, 0x6BF164u);
    ctx->pc = 0x6BF160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF15Cu;
    // 0x6bf160: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEA50u, 0x6BF15Cu, 0x6BF164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF164u;
label_6bf164:
    // 0x6bf164: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6BF164u;
    {
        const bool branch_taken_0x6bf164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF164u;
        // 0x6bf168: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf164) {
            ctx->pc = 0x6BF254u;
            goto label_6bf254;
        }
    }
    ctx->pc = 0x6BF16Cu;
label_6bf16c:
    // 0x6bf16c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf170: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf174: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bf174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf178: 0xc1af9ac  jal         func_6BE6B0
    ctx->pc = 0x6BF178u;
    SET_GPR_U32(ctx, 31, 0x6BF180u);
    ctx->pc = 0x6BF17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF178u;
    // 0x6bf17c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE6B0u, 0x6BF178u, 0x6BF180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF180u;
label_6bf180:
    // 0x6bf180: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6BF180u;
    {
        const bool branch_taken_0x6bf180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF180u;
        // 0x6bf184: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf180) {
            ctx->pc = 0x6BF254u;
            goto label_6bf254;
        }
    }
    ctx->pc = 0x6BF188u;
label_6bf188:
    // 0x6bf188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf18c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf190: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bf190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf194: 0xc1ad68e  jal         func_6B5A38
    ctx->pc = 0x6BF194u;
    SET_GPR_U32(ctx, 31, 0x6BF19Cu);
    ctx->pc = 0x6BF198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF194u;
    // 0x6bf198: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5A38u, 0x6BF194u, 0x6BF19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF19Cu;
label_6bf19c:
    // 0x6bf19c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6BF19Cu;
    {
        const bool branch_taken_0x6bf19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF19Cu;
        // 0x6bf1a0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf19c) {
            ctx->pc = 0x6BF254u;
            goto label_6bf254;
        }
    }
    ctx->pc = 0x6BF1A4u;
label_6bf1a4:
    // 0x6bf1a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bf1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1b0: 0xc1ad7d4  jal         func_6B5F50
    ctx->pc = 0x6BF1B0u;
    SET_GPR_U32(ctx, 31, 0x6BF1B8u);
    ctx->pc = 0x6BF1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF1B0u;
    // 0x6bf1b4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5F50u, 0x6BF1B0u, 0x6BF1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF1B8u;
label_6bf1b8:
    // 0x6bf1b8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6BF1B8u;
    {
        const bool branch_taken_0x6bf1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF1B8u;
        // 0x6bf1bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf1b8) {
            ctx->pc = 0x6BF254u;
            goto label_6bf254;
        }
    }
    ctx->pc = 0x6BF1C0u;
label_6bf1c0:
    // 0x6bf1c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bf1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1cc: 0xc1acd34  jal         func_6B34D0
    ctx->pc = 0x6BF1CCu;
    SET_GPR_U32(ctx, 31, 0x6BF1D4u);
    ctx->pc = 0x6BF1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF1CCu;
    // 0x6bf1d0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B34D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B34D0u, 0x6BF1CCu, 0x6BF1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF1D4u;
label_6bf1d4:
    // 0x6bf1d4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6BF1D4u;
    {
        const bool branch_taken_0x6bf1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF1D4u;
        // 0x6bf1d8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf1d4) {
            ctx->pc = 0x6BF254u;
            goto label_6bf254;
        }
    }
    ctx->pc = 0x6BF1DCu;
label_6bf1dc:
    // 0x6bf1dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bf1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1e8: 0xc1ac692  jal         func_6B1A48
    ctx->pc = 0x6BF1E8u;
    SET_GPR_U32(ctx, 31, 0x6BF1F0u);
    ctx->pc = 0x6BF1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF1E8u;
    // 0x6bf1ec: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1A48u, 0x6BF1E8u, 0x6BF1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF1F0u;
label_6bf1f0:
    // 0x6bf1f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6BF1F0u;
    {
        const bool branch_taken_0x6bf1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF1F0u;
        // 0x6bf1f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf1f0) {
            ctx->pc = 0x6BF254u;
            goto label_6bf254;
        }
    }
    ctx->pc = 0x6BF1F8u;
label_6bf1f8:
    // 0x6bf1f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf1fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf200: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bf200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf204: 0xc1af842  jal         func_6BE108
    ctx->pc = 0x6BF204u;
    SET_GPR_U32(ctx, 31, 0x6BF20Cu);
    ctx->pc = 0x6BF208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF204u;
    // 0x6bf208: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BE108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE108u, 0x6BF204u, 0x6BF20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF20Cu;
label_6bf20c:
    // 0x6bf20c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6BF20Cu;
    {
        const bool branch_taken_0x6bf20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF20Cu;
        // 0x6bf210: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf20c) {
            ctx->pc = 0x6BF254u;
            goto label_6bf254;
        }
    }
    ctx->pc = 0x6BF214u;
label_6bf214:
    // 0x6bf214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf218: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf21c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bf21cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf220: 0xc1ae350  jal         func_6B8D40
    ctx->pc = 0x6BF220u;
    SET_GPR_U32(ctx, 31, 0x6BF228u);
    ctx->pc = 0x6BF224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF220u;
    // 0x6bf224: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8D40u, 0x6BF220u, 0x6BF228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF228u;
label_6bf228:
    // 0x6bf228: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6BF228u;
    {
        const bool branch_taken_0x6bf228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF228u;
        // 0x6bf22c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf228) {
            ctx->pc = 0x6BF254u;
            goto label_6bf254;
        }
    }
    ctx->pc = 0x6BF230u;
label_6bf230:
    // 0x6bf230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf234: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf238: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bf238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf23c: 0xc1af94c  jal         func_6BE530
    ctx->pc = 0x6BF23Cu;
    SET_GPR_U32(ctx, 31, 0x6BF244u);
    ctx->pc = 0x6BF240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF23Cu;
    // 0x6bf240: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BE530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE530u, 0x6BF23Cu, 0x6BF244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF244u;
label_6bf244:
    // 0x6bf244: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BF244u;
    {
        const bool branch_taken_0x6bf244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF244u;
        // 0x6bf248: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf244) {
            ctx->pc = 0x6BF254u;
            goto label_6bf254;
        }
    }
    ctx->pc = 0x6BF24Cu;
label_6bf24c:
    // 0x6bf24c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6bf24cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf250: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6bf250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6bf254:
    // 0x6bf254: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6bf254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bf258: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6bf258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bf25c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6bf25cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bf260: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6bf260u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bf264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bf264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bf268: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF268u;
        // 0x6bf26c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF270u;
}
