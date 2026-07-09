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

// Function: FUN_0052eff8
// Address: 0x52eff8 - 0x52f264
void FUN_0052eff8_0x52eff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052eff8_0x52eff8");
#endif

    switch (ctx->pc) {
        case 0x52f040u: goto label_52f040;
        case 0x52f050u: goto label_52f050;
        case 0x52f060u: goto label_52f060;
        case 0x52f070u: goto label_52f070;
        case 0x52f09cu: goto label_52f09c;
        case 0x52f0bcu: goto label_52f0bc;
        case 0x52f0c4u: goto label_52f0c4;
        case 0x52f0e0u: goto label_52f0e0;
        case 0x52f0f0u: goto label_52f0f0;
        case 0x52f104u: goto label_52f104;
        case 0x52f114u: goto label_52f114;
        case 0x52f134u: goto label_52f134;
        case 0x52f158u: goto label_52f158;
        case 0x52f170u: goto label_52f170;
        case 0x52f184u: goto label_52f184;
        case 0x52f190u: goto label_52f190;
        case 0x52f1b0u: goto label_52f1b0;
        case 0x52f1dcu: goto label_52f1dc;
        case 0x52f218u: goto label_52f218;
        default: break;
    }

    ctx->pc = 0x52eff8u;

    // 0x52eff8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x52eff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x52effc: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x52effcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x52f000: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x52f000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x52f004: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x52f004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x52f008: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x52f008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f00c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x52f00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x52f010: 0x263000f8  addiu       $s0, $s1, 0xF8
    ctx->pc = 0x52f010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x52f014: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x52F014u;
    {
        const bool branch_taken_0x52f014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F014u;
        // 0x52f018: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f014) {
            ctx->pc = 0x52F24Cu;
            goto label_52f24c;
        }
    }
    ctx->pc = 0x52F01Cu;
    // 0x52f01c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52f01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52f020: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x52f020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x52f024: 0x24422900  addiu       $v0, $v0, 0x2900
    ctx->pc = 0x52f024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10496));
    // 0x52f028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52f028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52f02c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52f030: 0x800008  jr          $a0
    ctx->pc = 0x52F030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52F038u: goto label_52f038;
            case 0x52F068u: goto label_52f068;
            case 0x52F078u: goto label_52f078;
            case 0x52F0CCu: goto label_52f0cc;
            case 0x52F0E8u: goto label_52f0e8;
            case 0x52F238u: goto label_52f238;
            case 0x52F24Cu: goto label_52f24c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F030u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52F038u;
label_52f038:
    // 0x52f038: 0xc14b348  jal         func_52CD20
    ctx->pc = 0x52F038u;
    SET_GPR_U32(ctx, 31, 0x52F040u);
    ctx->pc = 0x52F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F038u;
    // 0x52f03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52CD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52CD20u, 0x52F038u, 0x52F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F040u;
label_52f040:
    // 0x52f040: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52F040u;
    {
        const bool branch_taken_0x52f040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52f040) {
            ctx->pc = 0x52F058u;
            goto label_52f058;
        }
    }
    ctx->pc = 0x52F048u;
    // 0x52f048: 0xc14b2c2  jal         func_52CB08
    ctx->pc = 0x52F048u;
    SET_GPR_U32(ctx, 31, 0x52F050u);
    ctx->pc = 0x52F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F048u;
    // 0x52f04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52CB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52CB08u, 0x52F048u, 0x52F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F050u;
label_52f050:
    // 0x52f050: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x52F050u;
    {
        const bool branch_taken_0x52f050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F050u;
        // 0x52f054: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f050) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F058u;
label_52f058:
    // 0x52f058: 0xc14bb28  jal         func_52ECA0
    ctx->pc = 0x52F058u;
    SET_GPR_U32(ctx, 31, 0x52F060u);
    ctx->pc = 0x52F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F058u;
    // 0x52f05c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52ECA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52ECA0u, 0x52F058u, 0x52F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F060u;
label_52f060:
    // 0x52f060: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x52F060u;
    {
        const bool branch_taken_0x52f060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F060u;
        // 0x52f064: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f060) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F068u;
label_52f068:
    // 0x52f068: 0xc14bc9a  jal         func_52F268
    ctx->pc = 0x52F068u;
    SET_GPR_U32(ctx, 31, 0x52F070u);
    ctx->pc = 0x52F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F068u;
    // 0x52f06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F268u, 0x52F068u, 0x52F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F070u;
label_52f070:
    // 0x52f070: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x52F070u;
    {
        const bool branch_taken_0x52f070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F070u;
        // 0x52f074: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f070) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F078u;
label_52f078:
    // 0x52f078: 0x922300e5  lbu         $v1, 0xE5($s1)
    ctx->pc = 0x52f078u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 229)));
    // 0x52f07c: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x52f07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52f080: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x52f080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x52f084: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x52f084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x52f088: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x52f088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x52f08c: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x52F08Cu;
    {
        const bool branch_taken_0x52f08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F08Cu;
        // 0x52f090: 0xa22300e5  sb          $v1, 0xE5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 229), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f08c) {
            ctx->pc = 0x52F24Cu;
            goto label_52f24c;
        }
    }
    ctx->pc = 0x52F094u;
    // 0x52f094: 0xc187750  jal         func_61DD40
    ctx->pc = 0x52F094u;
    SET_GPR_U32(ctx, 31, 0x52F09Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x52F094u, 0x52F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F09Cu;
label_52f09c:
    // 0x52f09c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x52f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52f0a0: 0x1043006b  beq         $v0, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x52F0A0u;
    {
        const bool branch_taken_0x52f0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x52F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0A0u;
        // 0x52f0a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0a0) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F0A8u;
    // 0x52f0a8: 0x922200e5  lbu         $v0, 0xE5($s1)
    ctx->pc = 0x52f0a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 229)));
    // 0x52f0ac: 0x54400069  bnel        $v0, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x52F0ACu;
    {
        const bool branch_taken_0x52f0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52f0ac) {
            ctx->pc = 0x52F0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F0ACu;
            // 0x52f0b0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F254u;
            goto label_52f254;
        }
    }
    ctx->pc = 0x52F0B4u;
    // 0x52f0b4: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x52F0B4u;
    SET_GPR_U32(ctx, 31, 0x52F0BCu);
    ctx->pc = 0x52F0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F0B4u;
    // 0x52f0b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x52F0B4u, 0x52F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F0BCu;
label_52f0bc:
    // 0x52f0bc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x52F0BCu;
    SET_GPR_U32(ctx, 31, 0x52F0C4u);
    ctx->pc = 0x52F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F0BCu;
    // 0x52f0c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x52F0BCu, 0x52F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F0C4u;
label_52f0c4:
    // 0x52f0c4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x52F0C4u;
    {
        const bool branch_taken_0x52f0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0C4u;
        // 0x52f0c8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0c4) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F0CCu;
label_52f0cc:
    // 0x52f0cc: 0x922200e5  lbu         $v0, 0xE5($s1)
    ctx->pc = 0x52f0ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 229)));
    // 0x52f0d0: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x52F0D0u;
    {
        const bool branch_taken_0x52f0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0D0u;
        // 0x52f0d4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0d0) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F0D8u;
    // 0x52f0d8: 0xc14b256  jal         func_52C958
    ctx->pc = 0x52F0D8u;
    SET_GPR_U32(ctx, 31, 0x52F0E0u);
    ctx->pc = 0x52F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F0D8u;
    // 0x52f0dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C958u, 0x52F0D8u, 0x52F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F0E0u;
label_52f0e0:
    // 0x52f0e0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x52F0E0u;
    {
        const bool branch_taken_0x52f0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0E0u;
        // 0x52f0e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0e0) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F0E8u;
label_52f0e8:
    // 0x52f0e8: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x52F0E8u;
    SET_GPR_U32(ctx, 31, 0x52F0F0u);
    ctx->pc = 0x52F0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F0E8u;
    // 0x52f0ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x52F0E8u, 0x52F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F0F0u;
label_52f0f0:
    // 0x52f0f0: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x52f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52f0f4: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x52F0F4u;
    {
        const bool branch_taken_0x52f0f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x52F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0F4u;
        // 0x52f0f8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0f4) {
            ctx->pc = 0x52F160u;
            goto label_52f160;
        }
    }
    ctx->pc = 0x52F0FCu;
    // 0x52f0fc: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52F0FCu;
    SET_GPR_U32(ctx, 31, 0x52F104u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52F0FCu, 0x52F104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F104u;
label_52f104:
    // 0x52f104: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x52F104u;
    {
        const bool branch_taken_0x52f104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52f104) {
            ctx->pc = 0x52F108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F104u;
            // 0x52f108: 0x8e2500a0  lw          $a1, 0xA0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F118u;
            goto label_52f118;
        }
    }
    ctx->pc = 0x52F10Cu;
    // 0x52f10c: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52F10Cu;
    SET_GPR_U32(ctx, 31, 0x52F114u);
    ctx->pc = 0x52F110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F10Cu;
    // 0x52f110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52F10Cu, 0x52F114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F114u;
label_52f114:
    // 0x52f114: 0x8e2500a0  lw          $a1, 0xA0($s1)
    ctx->pc = 0x52f114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
label_52f118:
    // 0x52f118: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x52f118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f11c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52f11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52f120: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52f120u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52f124: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52f124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f128: 0xb02818  mult        $a1, $a1, $s0
    ctx->pc = 0x52f128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52f12c: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52F12Cu;
    SET_GPR_U32(ctx, 31, 0x52F134u);
    ctx->pc = 0x52F130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F12Cu;
    // 0x52f130: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52F12Cu, 0x52F134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F134u;
label_52f134:
    // 0x52f134: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x52f134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52f138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52f138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f13c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52f13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52f140: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52f140u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52f144: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x52f144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52f148: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x52f148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x52f14c: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x52f14cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x52f150: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52F150u;
    SET_GPR_U32(ctx, 31, 0x52F158u);
    ctx->pc = 0x52F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F150u;
    // 0x52f154: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52F150u, 0x52F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F158u;
label_52f158:
    // 0x52f158: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x52F158u;
    {
        const bool branch_taken_0x52f158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F158u;
        // 0x52f15c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f158) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F160u;
label_52f160:
    // 0x52f160: 0x5462003b  bnel        $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x52F160u;
    {
        const bool branch_taken_0x52f160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x52f160) {
            ctx->pc = 0x52F164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F160u;
            // 0x52f164: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F168u;
    // 0x52f168: 0xc187750  jal         func_61DD40
    ctx->pc = 0x52F168u;
    SET_GPR_U32(ctx, 31, 0x52F170u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x52F168u, 0x52F170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F170u;
label_52f170:
    // 0x52f170: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x52f170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52f174: 0x10430035  beq         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x52F174u;
    {
        const bool branch_taken_0x52f174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x52F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F174u;
        // 0x52f178: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f174) {
            ctx->pc = 0x52F24Cu;
            goto label_52f24c;
        }
    }
    ctx->pc = 0x52F17Cu;
    // 0x52f17c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52F17Cu;
    SET_GPR_U32(ctx, 31, 0x52F184u);
    ctx->pc = 0x52F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F17Cu;
    // 0x52f180: 0xa2020038  sb          $v0, 0x38($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52F17Cu, 0x52F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F184u;
label_52f184:
    // 0x52f184: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52f184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f188: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52F188u;
    SET_GPR_U32(ctx, 31, 0x52F190u);
    ctx->pc = 0x52F18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F188u;
    // 0x52f18c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52F188u, 0x52F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F190u;
label_52f190:
    // 0x52f190: 0x6a22000b  ldl         $v0, 0xB($s1)
    ctx->pc = 0x52f190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52f194: 0x6e220004  ldr         $v0, 0x4($s1)
    ctx->pc = 0x52f194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52f198: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x52f198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x52f19c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x52f19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52f1a0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x52f1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52f1a4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x52f1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x52f1a8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52F1A8u;
    SET_GPR_U32(ctx, 31, 0x52F1B0u);
    ctx->pc = 0x52F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F1A8u;
    // 0x52f1ac: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52F1A8u, 0x52F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F1B0u;
label_52f1b0:
    // 0x52f1b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52F1B0u;
    {
        const bool branch_taken_0x52f1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F1B0u;
        // 0x52f1b4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f1b0) {
            ctx->pc = 0x52F1CCu;
            goto label_52f1cc;
        }
    }
    ctx->pc = 0x52F1B8u;
    // 0x52f1b8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x52f1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f1bc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52f1bcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52f1c0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52f1c0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52f1c4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x52f1c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52f1c8: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x52f1c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_52f1cc:
    // 0x52f1cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f1d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x52f1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f1d4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x52F1D4u;
    SET_GPR_U32(ctx, 31, 0x52F1DCu);
    ctx->pc = 0x52F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F1D4u;
    // 0x52f1d8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x52F1D4u, 0x52F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F1DCu;
label_52f1dc:
    // 0x52f1dc: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x52f1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52f1e0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x52f1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x52f1e4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x52f1e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f1e8: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x52f1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f1ec: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x52f1ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x52f1f0: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x52f1f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x52f1f4: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x52f1f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x52f1f8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x52f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x52f1fc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x52f1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x52f200: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x52f200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x52f204: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x52f204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x52f208: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x52f208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x52f20c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f210: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x52F210u;
    SET_GPR_U32(ctx, 31, 0x52F218u);
    ctx->pc = 0x52F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F210u;
    // 0x52f214: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x52F210u, 0x52F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F218u;
label_52f218:
    // 0x52f218: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x52f218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x52f21c: 0x34636c15  ori         $v1, $v1, 0x6C15
    ctx->pc = 0x52f21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27669);
    // 0x52f220: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x52f220u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x52f224: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x52F224u;
    {
        const bool branch_taken_0x52f224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x52f224) {
            ctx->pc = 0x52F228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F224u;
            // 0x52f228: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F22Cu;
    // 0x52f22c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x52f22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x52f230: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x52F230u;
    {
        const bool branch_taken_0x52f230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F230u;
        // 0x52f234: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f230) {
            ctx->pc = 0x52F24Cu;
            goto label_52f24c;
        }
    }
    ctx->pc = 0x52F238u;
label_52f238:
    // 0x52f238: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x52f238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52f23c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52f240: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x52f240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x52f244: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x52f244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x52f248: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x52f248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_52f24c:
    // 0x52f24c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x52f24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_52f250:
    // 0x52f250: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x52f250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_52f254:
    // 0x52f254: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x52f254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52f258: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x52f258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52f25c: 0x3e00008  jr          $ra
    ctx->pc = 0x52F25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F25Cu;
        // 0x52f260: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F264u;
}
