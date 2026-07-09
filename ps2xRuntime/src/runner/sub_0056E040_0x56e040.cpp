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

// Function: sub_0056E040
// Address: 0x56e040 - 0x56e200
void sub_0056E040_0x56e040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056E040_0x56e040");
#endif

    switch (ctx->pc) {
        case 0x56e058u: goto label_56e058;
        case 0x56e084u: goto label_56e084;
        case 0x56e0a0u: goto label_56e0a0;
        case 0x56e0b0u: goto label_56e0b0;
        case 0x56e0ccu: goto label_56e0cc;
        case 0x56e0f8u: goto label_56e0f8;
        case 0x56e108u: goto label_56e108;
        case 0x56e110u: goto label_56e110;
        case 0x56e118u: goto label_56e118;
        case 0x56e128u: goto label_56e128;
        case 0x56e130u: goto label_56e130;
        case 0x56e158u: goto label_56e158;
        case 0x56e168u: goto label_56e168;
        case 0x56e178u: goto label_56e178;
        case 0x56e188u: goto label_56e188;
        case 0x56e198u: goto label_56e198;
        case 0x56e1a8u: goto label_56e1a8;
        case 0x56e1b8u: goto label_56e1b8;
        case 0x56e1c0u: goto label_56e1c0;
        case 0x56e1d0u: goto label_56e1d0;
        case 0x56e1e0u: goto label_56e1e0;
        case 0x56e1e8u: goto label_56e1e8;
        default: break;
    }

    ctx->pc = 0x56e040u;

    // 0x56e040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x56e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56e044: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x56e044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x56e048: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x56e048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56e04c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56e04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56e050: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56E050u;
    SET_GPR_U32(ctx, 31, 0x56E058u);
    ctx->pc = 0x56E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E050u;
    // 0x56e054: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56E050u, 0x56E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E058u;
label_56e058:
    // 0x56e058: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56e058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56e05c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x56e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56e060: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56e060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e064: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x56e064u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x56e068: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x56E068u;
    {
        const bool branch_taken_0x56e068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e068) {
            ctx->pc = 0x56E0A8u;
            goto label_56e0a8;
        }
    }
    ctx->pc = 0x56E070u;
    // 0x56e070: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x56e070u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x56e074: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x56E074u;
    {
        const bool branch_taken_0x56e074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e074) {
            ctx->pc = 0x56E0A8u;
            goto label_56e0a8;
        }
    }
    ctx->pc = 0x56E07Cu;
    // 0x56e07c: 0xc18cdc2  jal         func_633708
    ctx->pc = 0x56E07Cu;
    SET_GPR_U32(ctx, 31, 0x56E084u);
    ctx->pc = 0x633708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633708u, 0x56E07Cu, 0x56E084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E084u;
label_56e084:
    // 0x56e084: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56E084u;
    {
        const bool branch_taken_0x56e084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E084u;
        // 0x56e088: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e084) {
            ctx->pc = 0x56E0A8u;
            goto label_56e0a8;
        }
    }
    ctx->pc = 0x56E08Cu;
    // 0x56e08c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x56e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x56e090: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x56E090u;
    {
        const bool branch_taken_0x56e090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e090) {
            ctx->pc = 0x56E094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56E090u;
            // 0x56e094: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E0A8u;
            goto label_56e0a8;
        }
    }
    ctx->pc = 0x56E098u;
    // 0x56e098: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x56E098u;
    SET_GPR_U32(ctx, 31, 0x56E0A0u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x56E098u, 0x56E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E0A0u;
label_56e0a0:
    // 0x56e0a0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x56E0A0u;
    {
        const bool branch_taken_0x56e0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e0a0) {
            ctx->pc = 0x56E0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56E0A0u;
            // 0x56e0a4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E0A8u;
            goto label_56e0a8;
        }
    }
    ctx->pc = 0x56E0A8u;
label_56e0a8:
    // 0x56e0a8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56E0A8u;
    SET_GPR_U32(ctx, 31, 0x56E0B0u);
    ctx->pc = 0x56E0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E0A8u;
    // 0x56e0ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56E0A8u, 0x56E0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E0B0u;
label_56e0b0:
    // 0x56e0b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x56e0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56e0b4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E0B4u;
    {
        const bool branch_taken_0x56e0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x56e0b4) {
            ctx->pc = 0x56E0C4u;
            goto label_56e0c4;
        }
    }
    ctx->pc = 0x56E0BCu;
    // 0x56e0bc: 0x5220004b  beql        $s1, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x56E0BCu;
    {
        const bool branch_taken_0x56e0bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e0bc) {
            ctx->pc = 0x56E0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56E0BCu;
            // 0x56e0c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E1ECu;
            goto label_56e1ec;
        }
    }
    ctx->pc = 0x56E0C4u;
label_56e0c4:
    // 0x56e0c4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56E0C4u;
    SET_GPR_U32(ctx, 31, 0x56E0CCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56E0C4u, 0x56E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E0CCu;
label_56e0cc:
    // 0x56e0cc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56e0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56e0d0: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x56E0D0u;
    {
        const bool branch_taken_0x56e0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x56E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E0D0u;
        // 0x56e0d4: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e0d0) {
            ctx->pc = 0x56E138u;
            goto label_56e138;
        }
    }
    ctx->pc = 0x56E0D8u;
    // 0x56e0d8: 0x9062028c  lbu         $v0, 0x28C($v1)
    ctx->pc = 0x56e0d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 652)));
    // 0x56e0dc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x56E0DCu;
    {
        const bool branch_taken_0x56e0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e0dc) {
            ctx->pc = 0x56E120u;
            goto label_56e120;
        }
    }
    ctx->pc = 0x56E0E4u;
    // 0x56e0e4: 0x90620296  lbu         $v0, 0x296($v1)
    ctx->pc = 0x56e0e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 662)));
    // 0x56e0e8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x56E0E8u;
    {
        const bool branch_taken_0x56e0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e0e8) {
            ctx->pc = 0x56E120u;
            goto label_56e120;
        }
    }
    ctx->pc = 0x56E0F0u;
    // 0x56e0f0: 0xc1735ea  jal         func_5CD7A8
    ctx->pc = 0x56E0F0u;
    SET_GPR_U32(ctx, 31, 0x56E0F8u);
    ctx->pc = 0x5CD7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD7A8u, 0x56E0F0u, 0x56E0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E0F8u;
label_56e0f8:
    // 0x56e0f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56E0F8u;
    {
        const bool branch_taken_0x56e0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E0F8u;
        // 0x56e0fc: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e0f8) {
            ctx->pc = 0x56E120u;
            goto label_56e120;
        }
    }
    ctx->pc = 0x56E100u;
    // 0x56e100: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x56E100u;
    SET_GPR_U32(ctx, 31, 0x56E108u);
    ctx->pc = 0x56E104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E100u;
    // 0x56e104: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x56E100u, 0x56E108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E108u;
label_56e108:
    // 0x56e108: 0xc159d10  jal         func_567440
    ctx->pc = 0x56E108u;
    SET_GPR_U32(ctx, 31, 0x56E110u);
    ctx->pc = 0x567440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567440u, 0x56E108u, 0x56E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E110u;
label_56e110:
    // 0x56e110: 0xc186748  jal         func_619D20
    ctx->pc = 0x56E110u;
    SET_GPR_U32(ctx, 31, 0x56E118u);
    ctx->pc = 0x56E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E110u;
    // 0x56e114: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D20u, 0x56E110u, 0x56E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E118u;
label_56e118:
    // 0x56e118: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x56E118u;
    {
        const bool branch_taken_0x56e118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E118u;
        // 0x56e11c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e118) {
            ctx->pc = 0x56E1ECu;
            goto label_56e1ec;
        }
    }
    ctx->pc = 0x56E120u;
label_56e120:
    // 0x56e120: 0xc15a228  jal         func_5688A0
    ctx->pc = 0x56E120u;
    SET_GPR_U32(ctx, 31, 0x56E128u);
    ctx->pc = 0x5688A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5688A0u, 0x56E120u, 0x56E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E128u;
label_56e128:
    // 0x56e128: 0xc15a36a  jal         func_568DA8
    ctx->pc = 0x56E128u;
    SET_GPR_U32(ctx, 31, 0x56E130u);
    ctx->pc = 0x568DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568DA8u, 0x56E128u, 0x56E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E130u;
label_56e130:
    // 0x56e130: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x56E130u;
    {
        const bool branch_taken_0x56e130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E130u;
        // 0x56e134: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e130) {
            ctx->pc = 0x56E1ECu;
            goto label_56e1ec;
        }
    }
    ctx->pc = 0x56E138u;
label_56e138:
    // 0x56e138: 0x9062028c  lbu         $v0, 0x28C($v1)
    ctx->pc = 0x56e138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 652)));
    // 0x56e13c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x56E13Cu;
    {
        const bool branch_taken_0x56e13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e13c) {
            ctx->pc = 0x56E1C8u;
            goto label_56e1c8;
        }
    }
    ctx->pc = 0x56E144u;
    // 0x56e144: 0x90620296  lbu         $v0, 0x296($v1)
    ctx->pc = 0x56e144u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 662)));
    // 0x56e148: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x56E148u;
    {
        const bool branch_taken_0x56e148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e148) {
            ctx->pc = 0x56E1C8u;
            goto label_56e1c8;
        }
    }
    ctx->pc = 0x56E150u;
    // 0x56e150: 0xc15a4ac  jal         func_5692B0
    ctx->pc = 0x56E150u;
    SET_GPR_U32(ctx, 31, 0x56E158u);
    ctx->pc = 0x5692B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5692B0u, 0x56E150u, 0x56E158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E158u;
label_56e158:
    // 0x56e158: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x56E158u;
    {
        const bool branch_taken_0x56e158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e158) {
            ctx->pc = 0x56E1C8u;
            goto label_56e1c8;
        }
    }
    ctx->pc = 0x56E160u;
    // 0x56e160: 0xc15a40c  jal         func_569030
    ctx->pc = 0x56E160u;
    SET_GPR_U32(ctx, 31, 0x56E168u);
    ctx->pc = 0x569030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x569030u, 0x56E160u, 0x56E168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E168u;
label_56e168:
    // 0x56e168: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x56E168u;
    {
        const bool branch_taken_0x56e168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e168) {
            ctx->pc = 0x56E1C8u;
            goto label_56e1c8;
        }
    }
    ctx->pc = 0x56E170u;
    // 0x56e170: 0xc15a506  jal         func_569418
    ctx->pc = 0x56E170u;
    SET_GPR_U32(ctx, 31, 0x56E178u);
    ctx->pc = 0x569418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x569418u, 0x56E170u, 0x56E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E178u;
label_56e178:
    // 0x56e178: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x56E178u;
    {
        const bool branch_taken_0x56e178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e178) {
            ctx->pc = 0x56E1C8u;
            goto label_56e1c8;
        }
    }
    ctx->pc = 0x56E180u;
    // 0x56e180: 0xc15a302  jal         func_568C08
    ctx->pc = 0x56E180u;
    SET_GPR_U32(ctx, 31, 0x56E188u);
    ctx->pc = 0x568C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568C08u, 0x56E180u, 0x56E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E188u;
label_56e188:
    // 0x56e188: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x56E188u;
    {
        const bool branch_taken_0x56e188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e188) {
            ctx->pc = 0x56E1C8u;
            goto label_56e1c8;
        }
    }
    ctx->pc = 0x56E190u;
    // 0x56e190: 0xc15a29a  jal         func_568A68
    ctx->pc = 0x56E190u;
    SET_GPR_U32(ctx, 31, 0x56E198u);
    ctx->pc = 0x568A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568A68u, 0x56E190u, 0x56E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E198u;
label_56e198:
    // 0x56e198: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56E198u;
    {
        const bool branch_taken_0x56e198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e198) {
            ctx->pc = 0x56E1C8u;
            goto label_56e1c8;
        }
    }
    ctx->pc = 0x56E1A0u;
    // 0x56e1a0: 0xc1735ea  jal         func_5CD7A8
    ctx->pc = 0x56E1A0u;
    SET_GPR_U32(ctx, 31, 0x56E1A8u);
    ctx->pc = 0x5CD7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD7A8u, 0x56E1A0u, 0x56E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E1A8u;
label_56e1a8:
    // 0x56e1a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56E1A8u;
    {
        const bool branch_taken_0x56e1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E1A8u;
        // 0x56e1ac: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e1a8) {
            ctx->pc = 0x56E1C8u;
            goto label_56e1c8;
        }
    }
    ctx->pc = 0x56E1B0u;
    // 0x56e1b0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x56E1B0u;
    SET_GPR_U32(ctx, 31, 0x56E1B8u);
    ctx->pc = 0x56E1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E1B0u;
    // 0x56e1b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x56E1B0u, 0x56E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E1B8u;
label_56e1b8:
    // 0x56e1b8: 0xc159d10  jal         func_567440
    ctx->pc = 0x56E1B8u;
    SET_GPR_U32(ctx, 31, 0x56E1C0u);
    ctx->pc = 0x567440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567440u, 0x56E1B8u, 0x56E1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E1C0u;
label_56e1c0:
    // 0x56e1c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x56E1C0u;
    {
        const bool branch_taken_0x56e1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E1C0u;
        // 0x56e1c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e1c0) {
            ctx->pc = 0x56E1ECu;
            goto label_56e1ec;
        }
    }
    ctx->pc = 0x56E1C8u;
label_56e1c8:
    // 0x56e1c8: 0xc140dd8  jal         func_503760
    ctx->pc = 0x56E1C8u;
    SET_GPR_U32(ctx, 31, 0x56E1D0u);
    ctx->pc = 0x503760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503760u, 0x56E1C8u, 0x56E1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E1D0u;
label_56e1d0:
    // 0x56e1d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56E1D0u;
    {
        const bool branch_taken_0x56e1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E1D0u;
        // 0x56e1d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e1d0) {
            ctx->pc = 0x56E1ECu;
            goto label_56e1ec;
        }
    }
    ctx->pc = 0x56E1D8u;
    // 0x56e1d8: 0xc15a228  jal         func_5688A0
    ctx->pc = 0x56E1D8u;
    SET_GPR_U32(ctx, 31, 0x56E1E0u);
    ctx->pc = 0x5688A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5688A0u, 0x56E1D8u, 0x56E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E1E0u;
label_56e1e0:
    // 0x56e1e0: 0xc15a36a  jal         func_568DA8
    ctx->pc = 0x56E1E0u;
    SET_GPR_U32(ctx, 31, 0x56E1E8u);
    ctx->pc = 0x568DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568DA8u, 0x56E1E0u, 0x56E1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E1E8u;
label_56e1e8:
    // 0x56e1e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x56e1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_56e1ec:
    // 0x56e1ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56e1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56e1f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56e1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56e1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x56E1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E1F4u;
        // 0x56e1f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56E1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56E1FCu;
    // 0x56e1fc: 0x0  nop
    ctx->pc = 0x56e1fcu;
    // NOP
}
