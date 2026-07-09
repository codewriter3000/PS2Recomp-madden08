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

// Function: FUN_003590c0
// Address: 0x3590c0 - 0x359178
void FUN_003590c0_0x3590c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003590c0_0x3590c0");
#endif

    switch (ctx->pc) {
        case 0x3590c0u: goto label_3590c0;
        case 0x3590c4u: goto label_3590c4;
        case 0x3590c8u: goto label_3590c8;
        case 0x3590ccu: goto label_3590cc;
        case 0x3590d0u: goto label_3590d0;
        case 0x3590d4u: goto label_3590d4;
        case 0x3590d8u: goto label_3590d8;
        case 0x3590dcu: goto label_3590dc;
        case 0x3590e0u: goto label_3590e0;
        case 0x3590e4u: goto label_3590e4;
        case 0x3590e8u: goto label_3590e8;
        case 0x3590ecu: goto label_3590ec;
        case 0x3590f0u: goto label_3590f0;
        case 0x3590f4u: goto label_3590f4;
        case 0x3590f8u: goto label_3590f8;
        case 0x3590fcu: goto label_3590fc;
        case 0x359100u: goto label_359100;
        case 0x359104u: goto label_359104;
        case 0x359108u: goto label_359108;
        case 0x35910cu: goto label_35910c;
        case 0x359110u: goto label_359110;
        case 0x359114u: goto label_359114;
        case 0x359118u: goto label_359118;
        case 0x35911cu: goto label_35911c;
        case 0x359120u: goto label_359120;
        case 0x359124u: goto label_359124;
        case 0x359128u: goto label_359128;
        case 0x35912cu: goto label_35912c;
        case 0x359130u: goto label_359130;
        case 0x359134u: goto label_359134;
        case 0x359138u: goto label_359138;
        case 0x35913cu: goto label_35913c;
        case 0x359140u: goto label_359140;
        case 0x359144u: goto label_359144;
        case 0x359148u: goto label_359148;
        case 0x35914cu: goto label_35914c;
        case 0x359150u: goto label_359150;
        case 0x359154u: goto label_359154;
        case 0x359158u: goto label_359158;
        case 0x35915cu: goto label_35915c;
        case 0x359160u: goto label_359160;
        case 0x359164u: goto label_359164;
        case 0x359168u: goto label_359168;
        case 0x35916cu: goto label_35916c;
        case 0x359170u: goto label_359170;
        case 0x359174u: goto label_359174;
        default: break;
    }

    ctx->pc = 0x3590c0u;

label_3590c0:
    // 0x3590c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3590c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3590c4:
    // 0x3590c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3590c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3590c8:
    // 0x3590c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3590c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3590cc:
    // 0x3590cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3590ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3590d0:
    // 0x3590d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3590d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3590d4:
    // 0x3590d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3590d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3590d8:
    // 0x3590d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3590d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3590dc:
    // 0x3590dc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3590dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3590e0:
    // 0x3590e0: 0x244297a8  addiu       $v0, $v0, -0x6858
    ctx->pc = 0x3590e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940584));
label_3590e4:
    // 0x3590e4: 0x24639788  addiu       $v1, $v1, -0x6878
    ctx->pc = 0x3590e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940552));
label_3590e8:
    // 0x3590e8: 0x248497c8  addiu       $a0, $a0, -0x6838
    ctx->pc = 0x3590e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940616));
label_3590ec:
    // 0x3590ec: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3590ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3590f0:
    // 0x3590f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3590f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3590f4:
    // 0x3590f4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3590f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3590f8:
    // 0x3590f8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3590f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_3590fc:
    // 0x3590fc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_359100:
    if (ctx->pc == 0x359100u) {
        ctx->pc = 0x359100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3590FCu;
        // 0x359100: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359104u;
        goto label_359104;
    }
    ctx->pc = 0x3590FCu;
    {
        const bool branch_taken_0x3590fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x359100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3590FCu;
        // 0x359100: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3590fc) {
            ctx->pc = 0x359118u;
            goto label_359118;
        }
    }
    ctx->pc = 0x359104u;
label_359104:
    // 0x359104: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x359104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_359108:
    // 0x359108: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x359108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35910c:
    // 0x35910c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35910cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_359110:
    // 0x359110: 0x60f809  jalr        $v1
label_359114:
    if (ctx->pc == 0x359114u) {
        ctx->pc = 0x359114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359110u;
        // 0x359114: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359118u;
        goto label_359118;
    }
    ctx->pc = 0x359110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359118u);
        ctx->pc = 0x359114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359110u;
        // 0x359114: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359110u, 0x359118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359118u;
label_359118:
    // 0x359118: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x359118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35911c:
    // 0x35911c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_359120:
    if (ctx->pc == 0x359120u) {
        ctx->pc = 0x359120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35911Cu;
        // 0x359120: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359124u;
        goto label_359124;
    }
    ctx->pc = 0x35911Cu;
    {
        const bool branch_taken_0x35911c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x359120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35911Cu;
        // 0x359120: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35911c) {
            ctx->pc = 0x359130u;
            goto label_359130;
        }
    }
    ctx->pc = 0x359124u;
label_359124:
    // 0x359124: 0xc115d3c  jal         func_4574F0
label_359128:
    if (ctx->pc == 0x359128u) {
        ctx->pc = 0x35912Cu;
        goto label_35912c;
    }
    ctx->pc = 0x359124u;
    SET_GPR_U32(ctx, 31, 0x35912Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x359124u, 0x35912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35912Cu;
label_35912c:
    // 0x35912c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35912cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_359130:
    // 0x359130: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x359130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_359134:
    // 0x359134: 0x244297e0  addiu       $v0, $v0, -0x6820
    ctx->pc = 0x359134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940640));
label_359138:
    // 0x359138: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x359138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_35913c:
    // 0x35913c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x35913cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_359140:
    // 0x359140: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x359140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359144:
    // 0x359144: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x359144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_359148:
    // 0x359148: 0xc115cda  jal         func_457368
label_35914c:
    if (ctx->pc == 0x35914Cu) {
        ctx->pc = 0x35914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359148u;
        // 0x35914c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359150u;
        goto label_359150;
    }
    ctx->pc = 0x359148u;
    SET_GPR_U32(ctx, 31, 0x359150u);
    ctx->pc = 0x35914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359148u;
    // 0x35914c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x359148u, 0x359150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359150u;
label_359150:
    // 0x359150: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x359150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_359154:
    // 0x359154: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_359158:
    if (ctx->pc == 0x359158u) {
        ctx->pc = 0x359158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359154u;
        // 0x359158: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35915Cu;
        goto label_35915c;
    }
    ctx->pc = 0x359154u;
    {
        const bool branch_taken_0x359154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x359154) {
            ctx->pc = 0x359158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359154u;
            // 0x359158: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359168u;
            goto label_359168;
        }
    }
    ctx->pc = 0x35915Cu;
label_35915c:
    // 0x35915c: 0xc115cfa  jal         func_4573E8
label_359160:
    if (ctx->pc == 0x359160u) {
        ctx->pc = 0x359160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35915Cu;
        // 0x359160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359164u;
        goto label_359164;
    }
    ctx->pc = 0x35915Cu;
    SET_GPR_U32(ctx, 31, 0x359164u);
    ctx->pc = 0x359160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35915Cu;
    // 0x359160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35915Cu, 0x359164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359164u;
label_359164:
    // 0x359164: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359168:
    // 0x359168: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35916c:
    // 0x35916c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35916cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359170:
    // 0x359170: 0x3e00008  jr          $ra
label_359174:
    if (ctx->pc == 0x359174u) {
        ctx->pc = 0x359174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359170u;
        // 0x359174: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359178u;
        goto label_fallthrough_0x359170;
    }
    ctx->pc = 0x359170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359170u;
        // 0x359174: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x359170:
    ctx->pc = 0x359178u;
}
