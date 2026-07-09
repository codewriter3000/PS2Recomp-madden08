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

// Function: FUN_00386100
// Address: 0x386100 - 0x386228
void FUN_00386100_0x386100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386100_0x386100");
#endif

    switch (ctx->pc) {
        case 0x386100u: goto label_386100;
        case 0x386104u: goto label_386104;
        case 0x386108u: goto label_386108;
        case 0x38610cu: goto label_38610c;
        case 0x386110u: goto label_386110;
        case 0x386114u: goto label_386114;
        case 0x386118u: goto label_386118;
        case 0x38611cu: goto label_38611c;
        case 0x386120u: goto label_386120;
        case 0x386124u: goto label_386124;
        case 0x386128u: goto label_386128;
        case 0x38612cu: goto label_38612c;
        case 0x386130u: goto label_386130;
        case 0x386134u: goto label_386134;
        case 0x386138u: goto label_386138;
        case 0x38613cu: goto label_38613c;
        case 0x386140u: goto label_386140;
        case 0x386144u: goto label_386144;
        case 0x386148u: goto label_386148;
        case 0x38614cu: goto label_38614c;
        case 0x386150u: goto label_386150;
        case 0x386154u: goto label_386154;
        case 0x386158u: goto label_386158;
        case 0x38615cu: goto label_38615c;
        case 0x386160u: goto label_386160;
        case 0x386164u: goto label_386164;
        case 0x386168u: goto label_386168;
        case 0x38616cu: goto label_38616c;
        case 0x386170u: goto label_386170;
        case 0x386174u: goto label_386174;
        case 0x386178u: goto label_386178;
        case 0x38617cu: goto label_38617c;
        case 0x386180u: goto label_386180;
        case 0x386184u: goto label_386184;
        case 0x386188u: goto label_386188;
        case 0x38618cu: goto label_38618c;
        case 0x386190u: goto label_386190;
        case 0x386194u: goto label_386194;
        case 0x386198u: goto label_386198;
        case 0x38619cu: goto label_38619c;
        case 0x3861a0u: goto label_3861a0;
        case 0x3861a4u: goto label_3861a4;
        case 0x3861a8u: goto label_3861a8;
        case 0x3861acu: goto label_3861ac;
        case 0x3861b0u: goto label_3861b0;
        case 0x3861b4u: goto label_3861b4;
        case 0x3861b8u: goto label_3861b8;
        case 0x3861bcu: goto label_3861bc;
        case 0x3861c0u: goto label_3861c0;
        case 0x3861c4u: goto label_3861c4;
        case 0x3861c8u: goto label_3861c8;
        case 0x3861ccu: goto label_3861cc;
        case 0x3861d0u: goto label_3861d0;
        case 0x3861d4u: goto label_3861d4;
        case 0x3861d8u: goto label_3861d8;
        case 0x3861dcu: goto label_3861dc;
        case 0x3861e0u: goto label_3861e0;
        case 0x3861e4u: goto label_3861e4;
        case 0x3861e8u: goto label_3861e8;
        case 0x3861ecu: goto label_3861ec;
        case 0x3861f0u: goto label_3861f0;
        case 0x3861f4u: goto label_3861f4;
        case 0x3861f8u: goto label_3861f8;
        case 0x3861fcu: goto label_3861fc;
        case 0x386200u: goto label_386200;
        case 0x386204u: goto label_386204;
        case 0x386208u: goto label_386208;
        case 0x38620cu: goto label_38620c;
        case 0x386210u: goto label_386210;
        case 0x386214u: goto label_386214;
        case 0x386218u: goto label_386218;
        case 0x38621cu: goto label_38621c;
        case 0x386220u: goto label_386220;
        case 0x386224u: goto label_386224;
        default: break;
    }

    ctx->pc = 0x386100u;

label_386100:
    // 0x386100: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x386100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_386104:
    // 0x386104: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x386104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_386108:
    // 0x386108: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x386108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_38610c:
    // 0x38610c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38610cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_386110:
    // 0x386110: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x386110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_386114:
    // 0x386114: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x386114u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_386118:
    // 0x386118: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x386118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_38611c:
    // 0x38611c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x38611cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_386120:
    // 0x386120: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x386120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_386124:
    // 0x386124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386128:
    // 0x386128: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x386128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_38612c:
    // 0x38612c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_386130:
    if (ctx->pc == 0x386130u) {
        ctx->pc = 0x386130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38612Cu;
        // 0x386130: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386134u;
        goto label_386134;
    }
    ctx->pc = 0x38612Cu;
    {
        const bool branch_taken_0x38612c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x386130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38612Cu;
        // 0x386130: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38612c) {
            ctx->pc = 0x386158u;
            goto label_386158;
        }
    }
    ctx->pc = 0x386134u;
label_386134:
    // 0x386134: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x386134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386138:
    // 0x386138: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x386138u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38613c:
    // 0x38613c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38613cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_386140:
    // 0x386140: 0x60f809  jalr        $v1
label_386144:
    if (ctx->pc == 0x386144u) {
        ctx->pc = 0x386144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386140u;
        // 0x386144: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386148u;
        goto label_386148;
    }
    ctx->pc = 0x386140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386148u);
        ctx->pc = 0x386144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386140u;
        // 0x386144: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386140u, 0x386148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386148u;
label_386148:
    // 0x386148: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x386148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_38614c:
    // 0x38614c: 0xc115d5a  jal         func_457568
label_386150:
    if (ctx->pc == 0x386150u) {
        ctx->pc = 0x386150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38614Cu;
        // 0x386150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386154u;
        goto label_386154;
    }
    ctx->pc = 0x38614Cu;
    SET_GPR_U32(ctx, 31, 0x386154u);
    ctx->pc = 0x386150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38614Cu;
    // 0x386150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38614Cu, 0x386154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386154u;
label_386154:
    // 0x386154: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x386154u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_386158:
    // 0x386158: 0xc115ad6  jal         func_456B58
label_38615c:
    if (ctx->pc == 0x38615Cu) {
        ctx->pc = 0x386160u;
        goto label_386160;
    }
    ctx->pc = 0x386158u;
    SET_GPR_U32(ctx, 31, 0x386160u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x386158u, 0x386160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386160u;
label_386160:
    // 0x386160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x386160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386164:
    // 0x386164: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x386164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_386168:
    // 0x386168: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x386168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_38616c:
    // 0x38616c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x38616cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_386170:
    // 0x386170: 0x40f809  jalr        $v0
label_386174:
    if (ctx->pc == 0x386174u) {
        ctx->pc = 0x386174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386170u;
        // 0x386174: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386178u;
        goto label_386178;
    }
    ctx->pc = 0x386170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386178u);
        ctx->pc = 0x386174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386170u;
        // 0x386174: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386170u, 0x386178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386178u;
label_386178:
    // 0x386178: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x386178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38617c:
    // 0x38617c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x38617cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_386180:
    // 0x386180: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x386180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_386184:
    // 0x386184: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x386184u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_386188:
    // 0x386188: 0xc0f809  jalr        $a2
label_38618c:
    if (ctx->pc == 0x38618Cu) {
        ctx->pc = 0x38618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386188u;
        // 0x38618c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386190u;
        goto label_386190;
    }
    ctx->pc = 0x386188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x386190u);
        ctx->pc = 0x38618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386188u;
        // 0x38618c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386188u, 0x386190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386190u;
label_386190:
    // 0x386190: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x386190u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386194:
    // 0x386194: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_386198:
    if (ctx->pc == 0x386198u) {
        ctx->pc = 0x386198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386194u;
        // 0x386198: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38619Cu;
        goto label_38619c;
    }
    ctx->pc = 0x386194u;
    {
        const bool branch_taken_0x386194 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x386198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386194u;
        // 0x386198: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386194) {
            ctx->pc = 0x3861D8u;
            goto label_3861d8;
        }
    }
    ctx->pc = 0x38619Cu;
label_38619c:
    // 0x38619c: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x38619cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_3861a0:
    // 0x3861a0: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_3861a4:
    if (ctx->pc == 0x3861A4u) {
        ctx->pc = 0x3861A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3861A0u;
        // 0x3861a4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3861A8u;
        goto label_3861a8;
    }
    ctx->pc = 0x3861A0u;
    {
        const bool branch_taken_0x3861a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3861a0) {
            ctx->pc = 0x3861A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3861A0u;
            // 0x3861a4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3861DCu;
            goto label_3861dc;
        }
    }
    ctx->pc = 0x3861A8u;
label_3861a8:
    // 0x3861a8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3861a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3861ac:
    // 0x3861ac: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3861acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3861b0:
    // 0x3861b0: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x3861b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3861b4:
    // 0x3861b4: 0x40f809  jalr        $v0
label_3861b8:
    if (ctx->pc == 0x3861B8u) {
        ctx->pc = 0x3861B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3861B4u;
        // 0x3861b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3861BCu;
        goto label_3861bc;
    }
    ctx->pc = 0x3861B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3861BCu);
        ctx->pc = 0x3861B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3861B4u;
        // 0x3861b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3861B4u, 0x3861BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3861BCu;
label_3861bc:
    // 0x3861bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3861bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3861c0:
    // 0x3861c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3861c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3861c4:
    // 0x3861c4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3861c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3861c8:
    // 0x3861c8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3861c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3861cc:
    // 0x3861cc: 0xc0f809  jalr        $a2
label_3861d0:
    if (ctx->pc == 0x3861D0u) {
        ctx->pc = 0x3861D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3861CCu;
        // 0x3861d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3861D4u;
        goto label_3861d4;
    }
    ctx->pc = 0x3861CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3861D4u);
        ctx->pc = 0x3861D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3861CCu;
        // 0x3861d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3861CCu, 0x3861D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3861D4u;
label_3861d4:
    // 0x3861d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3861d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3861d8:
    // 0x3861d8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3861d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3861dc:
    // 0x3861dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3861dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3861e0:
    // 0x3861e0: 0x2627001c  addiu       $a3, $s1, 0x1C
    ctx->pc = 0x3861e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3861e4:
    // 0x3861e4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3861e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3861e8:
    // 0x3861e8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3861e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3861ec:
    // 0x3861ec: 0x40f809  jalr        $v0
label_3861f0:
    if (ctx->pc == 0x3861F0u) {
        ctx->pc = 0x3861F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3861ECu;
        // 0x3861f0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3861F4u;
        goto label_3861f4;
    }
    ctx->pc = 0x3861ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3861F4u);
        ctx->pc = 0x3861F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3861ECu;
        // 0x3861f0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3861ECu, 0x3861F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3861F4u;
label_3861f4:
    // 0x3861f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3861f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3861f8:
    // 0x3861f8: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x3861f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3861fc:
    // 0x3861fc: 0xc115d5a  jal         func_457568
label_386200:
    if (ctx->pc == 0x386200u) {
        ctx->pc = 0x386200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3861FCu;
        // 0x386200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386204u;
        goto label_386204;
    }
    ctx->pc = 0x3861FCu;
    SET_GPR_U32(ctx, 31, 0x386204u);
    ctx->pc = 0x386200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3861FCu;
    // 0x386200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3861FCu, 0x386204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386204u;
label_386204:
    // 0x386204: 0xae300028  sw          $s0, 0x28($s1)
    ctx->pc = 0x386204u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
label_386208:
    // 0x386208: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x386208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38620c:
    // 0x38620c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38620cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_386210:
    // 0x386210: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x386210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_386214:
    // 0x386214: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x386214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386218:
    // 0x386218: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x386218u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38621c:
    // 0x38621c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38621cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386220:
    // 0x386220: 0x3e00008  jr          $ra
label_386224:
    if (ctx->pc == 0x386224u) {
        ctx->pc = 0x386224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386220u;
        // 0x386224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386228u;
        goto label_fallthrough_0x386220;
    }
    ctx->pc = 0x386220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386220u;
        // 0x386224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x386220:
    ctx->pc = 0x386228u;
}
