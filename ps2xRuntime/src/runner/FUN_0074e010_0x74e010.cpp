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

// Function: FUN_0074e010
// Address: 0x74e010 - 0x74e220
void FUN_0074e010_0x74e010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074e010_0x74e010");
#endif

    switch (ctx->pc) {
        case 0x74e048u: goto label_74e048;
        case 0x74e068u: goto label_74e068;
        case 0x74e078u: goto label_74e078;
        case 0x74e0bcu: goto label_74e0bc;
        case 0x74e0ccu: goto label_74e0cc;
        case 0x74e0ecu: goto label_74e0ec;
        case 0x74e0fcu: goto label_74e0fc;
        case 0x74e12cu: goto label_74e12c;
        case 0x74e134u: goto label_74e134;
        case 0x74e154u: goto label_74e154;
        case 0x74e164u: goto label_74e164;
        case 0x74e180u: goto label_74e180;
        case 0x74e19cu: goto label_74e19c;
        case 0x74e1e8u: goto label_74e1e8;
        case 0x74e204u: goto label_74e204;
        default: break;
    }

    ctx->pc = 0x74e010u;

    // 0x74e010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x74e010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x74e014: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x74e014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x74e018: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x74e018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x74e01c: 0x244218d0  addiu       $v0, $v0, 0x18D0
    ctx->pc = 0x74e01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6352));
    // 0x74e020: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x74e020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x74e024: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x74e024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74e028: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x74e028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x74e02c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x74e02cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x74e030: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x74e030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x74e034: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x74e034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74e038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74e03c: 0xa04001c6  sb          $zero, 0x1C6($v0)
    ctx->pc = 0x74e03cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x871A96u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x871A96u, _value); } while (0);
    // 0x74e040: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x74E040u;
    SET_GPR_U32(ctx, 31, 0x74E048u);
    ctx->pc = 0x74E044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E040u;
    // 0x74e044: 0xa04001c5  sb          $zero, 0x1C5($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 453), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x74E040u, 0x74E048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E048u;
label_74e048:
    // 0x74e048: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74E048u;
    {
        const bool branch_taken_0x74e048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x74E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E048u;
        // 0x74e04c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e048) {
            ctx->pc = 0x74E058u;
            goto label_74e058;
        }
    }
    ctx->pc = 0x74E050u;
    // 0x74e050: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x74E050u;
    {
        const bool branch_taken_0x74e050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E050u;
        // 0x74e054: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e050) {
            ctx->pc = 0x74E07Cu;
            goto label_74e07c;
        }
    }
    ctx->pc = 0x74E058u;
label_74e058:
    // 0x74e058: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x74E058u;
    {
        const bool branch_taken_0x74e058 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x74E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E058u;
        // 0x74e05c: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e058) {
            ctx->pc = 0x74E080u;
            goto label_74e080;
        }
    }
    ctx->pc = 0x74E060u;
    // 0x74e060: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x74E060u;
    SET_GPR_U32(ctx, 31, 0x74E068u);
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x74E060u, 0x74E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E068u;
label_74e068:
    // 0x74e068: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74E068u;
    {
        const bool branch_taken_0x74e068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x74E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E068u;
        // 0x74e06c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e068) {
            ctx->pc = 0x74E07Cu;
            goto label_74e07c;
        }
    }
    ctx->pc = 0x74E070u;
    // 0x74e070: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x74E070u;
    SET_GPR_U32(ctx, 31, 0x74E078u);
    ctx->pc = 0x74E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E070u;
    // 0x74e074: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x74E070u, 0x74E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E078u;
label_74e078:
    // 0x74e078: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x74e078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74e07c:
    // 0x74e07c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x74e07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_74e080:
    // 0x74e080: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x74e080u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x74e084: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x74E084u;
    {
        const bool branch_taken_0x74e084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E084u;
        // 0x74e088: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e084) {
            ctx->pc = 0x74E164u;
            goto label_74e164;
        }
    }
    ctx->pc = 0x74E08Cu;
    // 0x74e08c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x74e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x74e090: 0x2442cee0  addiu       $v0, $v0, -0x3120
    ctx->pc = 0x74e090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954720));
    // 0x74e094: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74e094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74e098: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x74e098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x74e09c: 0x800008  jr          $a0
    ctx->pc = 0x74E09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x74E0A4u: goto label_74e0a4;
            case 0x74E0D4u: goto label_74e0d4;
            case 0x74E104u: goto label_74e104;
            case 0x74E13Cu: goto label_74e13c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74E09Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x74E0A4u;
label_74e0a4:
    // 0x74e0a4: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x74e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x74e0a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x74e0a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x74e0ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74E0ACu;
    {
        const bool branch_taken_0x74e0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74e0ac) {
            ctx->pc = 0x74E0C4u;
            goto label_74e0c4;
        }
    }
    ctx->pc = 0x74E0B4u;
    // 0x74e0b4: 0xc1d345a  jal         func_74D168
    ctx->pc = 0x74E0B4u;
    SET_GPR_U32(ctx, 31, 0x74E0BCu);
    ctx->pc = 0x74E0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E0B4u;
    // 0x74e0b8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D168u, 0x74E0B4u, 0x74E0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E0BCu;
label_74e0bc:
    // 0x74e0bc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x74E0BCu;
    {
        const bool branch_taken_0x74e0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E0BCu;
        // 0x74e0c0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e0bc) {
            ctx->pc = 0x74E168u;
            goto label_74e168;
        }
    }
    ctx->pc = 0x74E0C4u;
label_74e0c4:
    // 0x74e0c4: 0xc1d345a  jal         func_74D168
    ctx->pc = 0x74E0C4u;
    SET_GPR_U32(ctx, 31, 0x74E0CCu);
    ctx->pc = 0x74E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E0C4u;
    // 0x74e0c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D168u, 0x74E0C4u, 0x74E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E0CCu;
label_74e0cc:
    // 0x74e0cc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x74E0CCu;
    {
        const bool branch_taken_0x74e0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E0CCu;
        // 0x74e0d0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e0cc) {
            ctx->pc = 0x74E168u;
            goto label_74e168;
        }
    }
    ctx->pc = 0x74E0D4u;
label_74e0d4:
    // 0x74e0d4: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x74e0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x74e0d8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x74e0d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x74e0dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74E0DCu;
    {
        const bool branch_taken_0x74e0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74e0dc) {
            ctx->pc = 0x74E0F4u;
            goto label_74e0f4;
        }
    }
    ctx->pc = 0x74E0E4u;
    // 0x74e0e4: 0xc1d345a  jal         func_74D168
    ctx->pc = 0x74E0E4u;
    SET_GPR_U32(ctx, 31, 0x74E0ECu);
    ctx->pc = 0x74E0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E0E4u;
    // 0x74e0e8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D168u, 0x74E0E4u, 0x74E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E0ECu;
label_74e0ec:
    // 0x74e0ec: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x74E0ECu;
    {
        const bool branch_taken_0x74e0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E0ECu;
        // 0x74e0f0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e0ec) {
            ctx->pc = 0x74E168u;
            goto label_74e168;
        }
    }
    ctx->pc = 0x74E0F4u;
label_74e0f4:
    // 0x74e0f4: 0xc1d345a  jal         func_74D168
    ctx->pc = 0x74E0F4u;
    SET_GPR_U32(ctx, 31, 0x74E0FCu);
    ctx->pc = 0x74E0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E0F4u;
    // 0x74e0f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D168u, 0x74E0F4u, 0x74E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E0FCu;
label_74e0fc:
    // 0x74e0fc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x74E0FCu;
    {
        const bool branch_taken_0x74e0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E0FCu;
        // 0x74e100: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e0fc) {
            ctx->pc = 0x74E168u;
            goto label_74e168;
        }
    }
    ctx->pc = 0x74E104u;
label_74e104:
    // 0x74e104: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x74e104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x74e108: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x74e108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x74e10c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74E10Cu;
    {
        const bool branch_taken_0x74e10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E10Cu;
        // 0x74e110: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e10c) {
            ctx->pc = 0x74E11Cu;
            goto label_74e11c;
        }
    }
    ctx->pc = 0x74E114u;
    // 0x74e114: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74E114u;
    {
        const bool branch_taken_0x74e114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E114u;
        // 0x74e118: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e114) {
            ctx->pc = 0x74E124u;
            goto label_74e124;
        }
    }
    ctx->pc = 0x74E11Cu;
label_74e11c:
    // 0x74e11c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x74e11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x74e120: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x74e120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_74e124:
    // 0x74e124: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x74E124u;
    SET_GPR_U32(ctx, 31, 0x74E12Cu);
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x74E124u, 0x74E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E12Cu;
label_74e12c:
    // 0x74e12c: 0xc1d345a  jal         func_74D168
    ctx->pc = 0x74E12Cu;
    SET_GPR_U32(ctx, 31, 0x74E134u);
    ctx->pc = 0x74E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E12Cu;
    // 0x74e130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D168u, 0x74E12Cu, 0x74E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E134u;
label_74e134:
    // 0x74e134: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x74E134u;
    {
        const bool branch_taken_0x74e134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E134u;
        // 0x74e138: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e134) {
            ctx->pc = 0x74E168u;
            goto label_74e168;
        }
    }
    ctx->pc = 0x74E13Cu;
label_74e13c:
    // 0x74e13c: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x74e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x74e140: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x74e140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x74e144: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74E144u;
    {
        const bool branch_taken_0x74e144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74e144) {
            ctx->pc = 0x74E15Cu;
            goto label_74e15c;
        }
    }
    ctx->pc = 0x74E14Cu;
    // 0x74e14c: 0xc1d345a  jal         func_74D168
    ctx->pc = 0x74E14Cu;
    SET_GPR_U32(ctx, 31, 0x74E154u);
    ctx->pc = 0x74E150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E14Cu;
    // 0x74e150: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D168u, 0x74E14Cu, 0x74E154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E154u;
label_74e154:
    // 0x74e154: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x74E154u;
    {
        const bool branch_taken_0x74e154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E154u;
        // 0x74e158: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e154) {
            ctx->pc = 0x74E168u;
            goto label_74e168;
        }
    }
    ctx->pc = 0x74E15Cu;
label_74e15c:
    // 0x74e15c: 0xc1d345a  jal         func_74D168
    ctx->pc = 0x74E15Cu;
    SET_GPR_U32(ctx, 31, 0x74E164u);
    ctx->pc = 0x74E160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E15Cu;
    // 0x74e160: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D168u, 0x74E15Cu, 0x74E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E164u;
label_74e164:
    // 0x74e164: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x74e164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_74e168:
    // 0x74e168: 0x24521910  addiu       $s2, $v0, 0x1910
    ctx->pc = 0x74e168u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 6416));
    // 0x74e16c: 0x2651ffc0  addiu       $s1, $s2, -0x40
    ctx->pc = 0x74e16cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967232));
    // 0x74e170: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74e170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e174: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x74e174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x74e178: 0xc1d353e  jal         func_74D4F8
    ctx->pc = 0x74E178u;
    SET_GPR_U32(ctx, 31, 0x74E180u);
    ctx->pc = 0x74E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E178u;
    // 0x74e17c: 0x8e260038  lw          $a2, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D4F8u, 0x74E178u, 0x74E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E180u;
label_74e180:
    // 0x74e180: 0x8e2601a0  lw          $a2, 0x1A0($s1)
    ctx->pc = 0x74e180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
    // 0x74e184: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74e184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e188: 0x8e2701a4  lw          $a3, 0x1A4($s1)
    ctx->pc = 0x74e188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 420)));
    // 0x74e18c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74e18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e190: 0x8e2801a8  lw          $t0, 0x1A8($s1)
    ctx->pc = 0x74e190u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 424)));
    // 0x74e194: 0xc1d3580  jal         func_74D600
    ctx->pc = 0x74E194u;
    SET_GPR_U32(ctx, 31, 0x74E19Cu);
    ctx->pc = 0x74E198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E194u;
    // 0x74e198: 0x8e2901ac  lw          $t1, 0x1AC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D600u, 0x74E194u, 0x74E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E19Cu;
label_74e19c:
    // 0x74e19c: 0x922201c6  lbu         $v0, 0x1C6($s1)
    ctx->pc = 0x74e19cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 454)));
    // 0x74e1a0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x74E1A0u;
    {
        const bool branch_taken_0x74e1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E1A0u;
        // 0x74e1a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e1a0) {
            ctx->pc = 0x74E204u;
            goto label_74e204;
        }
    }
    ctx->pc = 0x74E1A8u;
    // 0x74e1a8: 0x56620008  bnel        $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x74E1A8u;
    {
        const bool branch_taken_0x74e1a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x74e1a8) {
            ctx->pc = 0x74E1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74E1A8u;
            // 0x74e1ac: 0x922201c5  lbu         $v0, 0x1C5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 453)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74E1CCu;
            goto label_74e1cc;
        }
    }
    ctx->pc = 0x74E1B0u;
    // 0x74e1b0: 0x8e2201b4  lw          $v0, 0x1B4($s1)
    ctx->pc = 0x74e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
    // 0x74e1b4: 0x8e2301bc  lw          $v1, 0x1BC($s1)
    ctx->pc = 0x74e1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
    // 0x74e1b8: 0x24420260  addiu       $v0, $v0, 0x260
    ctx->pc = 0x74e1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 608));
    // 0x74e1bc: 0x24630260  addiu       $v1, $v1, 0x260
    ctx->pc = 0x74e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 608));
    // 0x74e1c0: 0xae2201b4  sw          $v0, 0x1B4($s1)
    ctx->pc = 0x74e1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 436), GPR_U32(ctx, 2));
    // 0x74e1c4: 0xae2301bc  sw          $v1, 0x1BC($s1)
    ctx->pc = 0x74e1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 444), GPR_U32(ctx, 3));
    // 0x74e1c8: 0x922201c5  lbu         $v0, 0x1C5($s1)
    ctx->pc = 0x74e1c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 453)));
label_74e1cc:
    // 0x74e1cc: 0x265000b0  addiu       $s0, $s2, 0xB0
    ctx->pc = 0x74e1ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x74e1d0: 0x8e26003c  lw          $a2, 0x3C($s1)
    ctx->pc = 0x74e1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x74e1d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74e1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e1d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x74e1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x74e1dc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x74e1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x74e1e0: 0xc1d353e  jal         func_74D4F8
    ctx->pc = 0x74E1E0u;
    SET_GPR_U32(ctx, 31, 0x74E1E8u);
    ctx->pc = 0x74E1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E1E0u;
    // 0x74e1e4: 0x8c45ffc8  lw          $a1, -0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D4F8u, 0x74E1E0u, 0x74E1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E1E8u;
label_74e1e8:
    // 0x74e1e8: 0x8e2901bc  lw          $t1, 0x1BC($s1)
    ctx->pc = 0x74e1e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
    // 0x74e1ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74e1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e1f0: 0x8e2601b0  lw          $a2, 0x1B0($s1)
    ctx->pc = 0x74e1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x74e1f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74e1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e1f8: 0x8e2701b4  lw          $a3, 0x1B4($s1)
    ctx->pc = 0x74e1f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
    // 0x74e1fc: 0xc1d3580  jal         func_74D600
    ctx->pc = 0x74E1FCu;
    SET_GPR_U32(ctx, 31, 0x74E204u);
    ctx->pc = 0x74E200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E1FCu;
    // 0x74e200: 0x8e2801b8  lw          $t0, 0x1B8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D600u, 0x74E1FCu, 0x74E204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E204u;
label_74e204:
    // 0x74e204: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x74e204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74e208: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x74e208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74e20c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x74e20cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74e210: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x74e210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74e214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74e214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74e218: 0x3e00008  jr          $ra
    ctx->pc = 0x74E218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E218u;
        // 0x74e21c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74E218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74E220u;
}
