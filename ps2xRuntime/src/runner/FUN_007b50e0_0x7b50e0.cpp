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

// Function: FUN_007b50e0
// Address: 0x7b50e0 - 0x7b51a0
void FUN_007b50e0_0x7b50e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b50e0_0x7b50e0");
#endif

    switch (ctx->pc) {
        case 0x7b50e0u: goto label_7b50e0;
        case 0x7b50e4u: goto label_7b50e4;
        case 0x7b50e8u: goto label_7b50e8;
        case 0x7b50ecu: goto label_7b50ec;
        case 0x7b50f0u: goto label_7b50f0;
        case 0x7b50f4u: goto label_7b50f4;
        case 0x7b50f8u: goto label_7b50f8;
        case 0x7b50fcu: goto label_7b50fc;
        case 0x7b5100u: goto label_7b5100;
        case 0x7b5104u: goto label_7b5104;
        case 0x7b5108u: goto label_7b5108;
        case 0x7b510cu: goto label_7b510c;
        case 0x7b5110u: goto label_7b5110;
        case 0x7b5114u: goto label_7b5114;
        case 0x7b5118u: goto label_7b5118;
        case 0x7b511cu: goto label_7b511c;
        case 0x7b5120u: goto label_7b5120;
        case 0x7b5124u: goto label_7b5124;
        case 0x7b5128u: goto label_7b5128;
        case 0x7b512cu: goto label_7b512c;
        case 0x7b5130u: goto label_7b5130;
        case 0x7b5134u: goto label_7b5134;
        case 0x7b5138u: goto label_7b5138;
        case 0x7b513cu: goto label_7b513c;
        case 0x7b5140u: goto label_7b5140;
        case 0x7b5144u: goto label_7b5144;
        case 0x7b5148u: goto label_7b5148;
        case 0x7b514cu: goto label_7b514c;
        case 0x7b5150u: goto label_7b5150;
        case 0x7b5154u: goto label_7b5154;
        case 0x7b5158u: goto label_7b5158;
        case 0x7b515cu: goto label_7b515c;
        case 0x7b5160u: goto label_7b5160;
        case 0x7b5164u: goto label_7b5164;
        case 0x7b5168u: goto label_7b5168;
        case 0x7b516cu: goto label_7b516c;
        case 0x7b5170u: goto label_7b5170;
        case 0x7b5174u: goto label_7b5174;
        case 0x7b5178u: goto label_7b5178;
        case 0x7b517cu: goto label_7b517c;
        case 0x7b5180u: goto label_7b5180;
        case 0x7b5184u: goto label_7b5184;
        case 0x7b5188u: goto label_7b5188;
        case 0x7b518cu: goto label_7b518c;
        case 0x7b5190u: goto label_7b5190;
        case 0x7b5194u: goto label_7b5194;
        case 0x7b5198u: goto label_7b5198;
        case 0x7b519cu: goto label_7b519c;
        default: break;
    }

    ctx->pc = 0x7b50e0u;

label_7b50e0:
    // 0x7b50e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b50e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b50e4:
    // 0x7b50e4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b50e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b50e8:
    // 0x7b50e8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b50e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b50ec:
    // 0x7b50ec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b50ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b50f0:
    // 0x7b50f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b50f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b50f4:
    // 0x7b50f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b50f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b50f8:
    // 0x7b50f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b50f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b50fc:
    // 0x7b50fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b50fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b5100:
    // 0x7b5100: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7b5100u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b5104:
    // 0x7b5104: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b5104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b5108:
    // 0x7b5108: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7b5108u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b510c:
    // 0x7b510c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b510cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7b5110:
    // 0x7b5110: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7b5110u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b5114:
    // 0x7b5114: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b5114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b5118:
    // 0x7b5118: 0x24562ae8  addiu       $s6, $v0, 0x2AE8
    ctx->pc = 0x7b5118u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b511c:
    // 0x7b511c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b511cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b5120:
    // 0x7b5120: 0xc1ed4f2  jal         func_7B53C8
label_7b5124:
    if (ctx->pc == 0x7B5124u) {
        ctx->pc = 0x7B5124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5120u;
        // 0x7b5124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5128u;
        goto label_7b5128;
    }
    ctx->pc = 0x7B5120u;
    SET_GPR_U32(ctx, 31, 0x7B5128u);
    ctx->pc = 0x7B5124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5120u;
    // 0x7b5124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B53C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B53C8u, 0x7B5120u, 0x7B5128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5128u;
label_7b5128:
    // 0x7b5128: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_7b512c:
    if (ctx->pc == 0x7B512Cu) {
        ctx->pc = 0x7B512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5128u;
        // 0x7b512c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5130u;
        goto label_7b5130;
    }
    ctx->pc = 0x7B5128u;
    {
        const bool branch_taken_0x7b5128 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5128u;
        // 0x7b512c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5128) {
            ctx->pc = 0x7B513Cu;
            goto label_7b513c;
        }
    }
    ctx->pc = 0x7B5130u;
label_7b5130:
    // 0x7b5130: 0x8ec20058  lw          $v0, 0x58($s6)
    ctx->pc = 0x7b5130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 88)));
label_7b5134:
    // 0x7b5134: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b5138:
    if (ctx->pc == 0x7B5138u) {
        ctx->pc = 0x7B5138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5134u;
        // 0x7b5138: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B513Cu;
        goto label_7b513c;
    }
    ctx->pc = 0x7B5134u;
    {
        const bool branch_taken_0x7b5134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5134u;
        // 0x7b5138: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5134) {
            ctx->pc = 0x7B5140u;
            goto label_7b5140;
        }
    }
    ctx->pc = 0x7B513Cu;
label_7b513c:
    // 0x7b513c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b513cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b5140:
    // 0x7b5140: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7b5140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7b5144:
    // 0x7b5144: 0x260f809  jalr        $s3
label_7b5148:
    if (ctx->pc == 0x7B5148u) {
        ctx->pc = 0x7B5148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5144u;
        // 0x7b5148: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B514Cu;
        goto label_7b514c;
    }
    ctx->pc = 0x7B5144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x7B514Cu);
        ctx->pc = 0x7B5148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5144u;
        // 0x7b5148: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5144u, 0x7B514Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B514Cu;
label_7b514c:
    // 0x7b514c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b514cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b5150:
    // 0x7b5150: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
label_7b5154:
    if (ctx->pc == 0x7B5154u) {
        ctx->pc = 0x7B5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5150u;
        // 0x7b5154: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5158u;
        goto label_7b5158;
    }
    ctx->pc = 0x7B5150u;
    {
        const bool branch_taken_0x7b5150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5150) {
            ctx->pc = 0x7B5154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5150u;
            // 0x7b5154: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5168u;
            goto label_7b5168;
        }
    }
    ctx->pc = 0x7B5158u;
label_7b5158:
    // 0x7b5158: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b5158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b515c:
    // 0x7b515c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7b515cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_7b5160:
    // 0x7b5160: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7b5164:
    if (ctx->pc == 0x7B5164u) {
        ctx->pc = 0x7B5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5160u;
        // 0x7b5164: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5168u;
        goto label_7b5168;
    }
    ctx->pc = 0x7B5160u;
    {
        const bool branch_taken_0x7b5160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b5160) {
            ctx->pc = 0x7B5164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5160u;
            // 0x7b5164: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5168u;
            goto label_7b5168;
        }
    }
    ctx->pc = 0x7B5168u;
label_7b5168:
    // 0x7b5168: 0x1240ffed  beqz        $s2, . + 4 + (-0x13 << 2)
label_7b516c:
    if (ctx->pc == 0x7B516Cu) {
        ctx->pc = 0x7B516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5168u;
        // 0x7b516c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5170u;
        goto label_7b5170;
    }
    ctx->pc = 0x7B5168u;
    {
        const bool branch_taken_0x7b5168 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5168u;
        // 0x7b516c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5168) {
            ctx->pc = 0x7B5120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5120;
        }
    }
    ctx->pc = 0x7B5170u;
label_7b5170:
    // 0x7b5170: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7b5170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7b5174:
    // 0x7b5174: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b5174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b5178:
    // 0x7b5178: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b5178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b517c:
    // 0x7b517c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7b517cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_7b5180:
    // 0x7b5180: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b5180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b5184:
    // 0x7b5184: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b5184u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b5188:
    // 0x7b5188: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b5188u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b518c:
    // 0x7b518c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b518cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b5190:
    // 0x7b5190: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b5190u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b5194:
    // 0x7b5194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b5198:
    // 0x7b5198: 0x3e00008  jr          $ra
label_7b519c:
    if (ctx->pc == 0x7B519Cu) {
        ctx->pc = 0x7B519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5198u;
        // 0x7b519c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B51A0u;
        goto label_fallthrough_0x7b5198;
    }
    ctx->pc = 0x7B5198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5198u;
        // 0x7b519c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b5198:
    ctx->pc = 0x7B51A0u;
}
