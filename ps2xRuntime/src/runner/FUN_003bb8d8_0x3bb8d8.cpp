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

// Function: FUN_003bb8d8
// Address: 0x3bb8d8 - 0x3bb98c
void FUN_003bb8d8_0x3bb8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bb8d8_0x3bb8d8");
#endif

    switch (ctx->pc) {
        case 0x3bb8d8u: goto label_3bb8d8;
        case 0x3bb8dcu: goto label_3bb8dc;
        case 0x3bb8e0u: goto label_3bb8e0;
        case 0x3bb8e4u: goto label_3bb8e4;
        case 0x3bb8e8u: goto label_3bb8e8;
        case 0x3bb8ecu: goto label_3bb8ec;
        case 0x3bb8f0u: goto label_3bb8f0;
        case 0x3bb8f4u: goto label_3bb8f4;
        case 0x3bb8f8u: goto label_3bb8f8;
        case 0x3bb8fcu: goto label_3bb8fc;
        case 0x3bb900u: goto label_3bb900;
        case 0x3bb904u: goto label_3bb904;
        case 0x3bb908u: goto label_3bb908;
        case 0x3bb90cu: goto label_3bb90c;
        case 0x3bb910u: goto label_3bb910;
        case 0x3bb914u: goto label_3bb914;
        case 0x3bb918u: goto label_3bb918;
        case 0x3bb91cu: goto label_3bb91c;
        case 0x3bb920u: goto label_3bb920;
        case 0x3bb924u: goto label_3bb924;
        case 0x3bb928u: goto label_3bb928;
        case 0x3bb92cu: goto label_3bb92c;
        case 0x3bb930u: goto label_3bb930;
        case 0x3bb934u: goto label_3bb934;
        case 0x3bb938u: goto label_3bb938;
        case 0x3bb93cu: goto label_3bb93c;
        case 0x3bb940u: goto label_3bb940;
        case 0x3bb944u: goto label_3bb944;
        case 0x3bb948u: goto label_3bb948;
        case 0x3bb94cu: goto label_3bb94c;
        case 0x3bb950u: goto label_3bb950;
        case 0x3bb954u: goto label_3bb954;
        case 0x3bb958u: goto label_3bb958;
        case 0x3bb95cu: goto label_3bb95c;
        case 0x3bb960u: goto label_3bb960;
        case 0x3bb964u: goto label_3bb964;
        case 0x3bb968u: goto label_3bb968;
        case 0x3bb96cu: goto label_3bb96c;
        case 0x3bb970u: goto label_3bb970;
        case 0x3bb974u: goto label_3bb974;
        case 0x3bb978u: goto label_3bb978;
        case 0x3bb97cu: goto label_3bb97c;
        case 0x3bb980u: goto label_3bb980;
        case 0x3bb984u: goto label_3bb984;
        case 0x3bb988u: goto label_3bb988;
        default: break;
    }

    ctx->pc = 0x3bb8d8u;

label_3bb8d8:
    // 0x3bb8d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bb8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bb8dc:
    // 0x3bb8dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bb8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bb8e0:
    // 0x3bb8e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bb8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bb8e4:
    // 0x3bb8e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bb8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bb8e8:
    // 0x3bb8e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bb8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bb8ec:
    // 0x3bb8ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bb8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bb8f0:
    // 0x3bb8f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bb8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bb8f4:
    // 0x3bb8f4: 0x24422490  addiu       $v0, $v0, 0x2490
    ctx->pc = 0x3bb8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9360));
label_3bb8f8:
    // 0x3bb8f8: 0x246324b8  addiu       $v1, $v1, 0x24B8
    ctx->pc = 0x3bb8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9400));
label_3bb8fc:
    // 0x3bb8fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bb8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bb900:
    // 0x3bb900: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x3bb900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3bb904:
    // 0x3bb904: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3bb904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3bb908:
    // 0x3bb908: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3bb90c:
    if (ctx->pc == 0x3BB90Cu) {
        ctx->pc = 0x3BB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB908u;
        // 0x3bb90c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB910u;
        goto label_3bb910;
    }
    ctx->pc = 0x3BB908u;
    {
        const bool branch_taken_0x3bb908 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB908u;
        // 0x3bb90c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb908) {
            ctx->pc = 0x3BB924u;
            goto label_3bb924;
        }
    }
    ctx->pc = 0x3BB910u;
label_3bb910:
    // 0x3bb910: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3bb910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3bb914:
    // 0x3bb914: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bb914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bb918:
    // 0x3bb918: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bb918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bb91c:
    // 0x3bb91c: 0x60f809  jalr        $v1
label_3bb920:
    if (ctx->pc == 0x3BB920u) {
        ctx->pc = 0x3BB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB91Cu;
        // 0x3bb920: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB924u;
        goto label_3bb924;
    }
    ctx->pc = 0x3BB91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BB924u);
        ctx->pc = 0x3BB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB91Cu;
        // 0x3bb920: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB91Cu, 0x3BB924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB924u;
label_3bb924:
    // 0x3bb924: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3bb924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3bb928:
    // 0x3bb928: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bb92c:
    if (ctx->pc == 0x3BB92Cu) {
        ctx->pc = 0x3BB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB928u;
        // 0x3bb92c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB930u;
        goto label_3bb930;
    }
    ctx->pc = 0x3BB928u;
    {
        const bool branch_taken_0x3bb928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bb928) {
            ctx->pc = 0x3BB92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BB928u;
            // 0x3bb92c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BB93Cu;
            goto label_3bb93c;
        }
    }
    ctx->pc = 0x3BB930u;
label_3bb930:
    // 0x3bb930: 0xc115d3c  jal         func_4574F0
label_3bb934:
    if (ctx->pc == 0x3BB934u) {
        ctx->pc = 0x3BB938u;
        goto label_3bb938;
    }
    ctx->pc = 0x3BB930u;
    SET_GPR_U32(ctx, 31, 0x3BB938u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BB930u, 0x3BB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB938u;
label_3bb938:
    // 0x3bb938: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3bb938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3bb93c:
    // 0x3bb93c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bb940:
    if (ctx->pc == 0x3BB940u) {
        ctx->pc = 0x3BB940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB93Cu;
        // 0x3bb940: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB944u;
        goto label_3bb944;
    }
    ctx->pc = 0x3BB93Cu;
    {
        const bool branch_taken_0x3bb93c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB93Cu;
        // 0x3bb940: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb93c) {
            ctx->pc = 0x3BB950u;
            goto label_3bb950;
        }
    }
    ctx->pc = 0x3BB944u;
label_3bb944:
    // 0x3bb944: 0xc115d3c  jal         func_4574F0
label_3bb948:
    if (ctx->pc == 0x3BB948u) {
        ctx->pc = 0x3BB94Cu;
        goto label_3bb94c;
    }
    ctx->pc = 0x3BB944u;
    SET_GPR_U32(ctx, 31, 0x3BB94Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BB944u, 0x3BB94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB94Cu;
label_3bb94c:
    // 0x3bb94c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bb94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bb950:
    // 0x3bb950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bb950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb954:
    // 0x3bb954: 0x244224d0  addiu       $v0, $v0, 0x24D0
    ctx->pc = 0x3bb954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9424));
label_3bb958:
    // 0x3bb958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bb958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bb95c:
    // 0x3bb95c: 0xc0e3ccc  jal         func_38F330
label_3bb960:
    if (ctx->pc == 0x3BB960u) {
        ctx->pc = 0x3BB960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB95Cu;
        // 0x3bb960: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB964u;
        goto label_3bb964;
    }
    ctx->pc = 0x3BB95Cu;
    SET_GPR_U32(ctx, 31, 0x3BB964u);
    ctx->pc = 0x3BB960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB95Cu;
    // 0x3bb960: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3BB95Cu, 0x3BB964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB964u;
label_3bb964:
    // 0x3bb964: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bb964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bb968:
    // 0x3bb968: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bb96c:
    if (ctx->pc == 0x3BB96Cu) {
        ctx->pc = 0x3BB96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB968u;
        // 0x3bb96c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB970u;
        goto label_3bb970;
    }
    ctx->pc = 0x3BB968u;
    {
        const bool branch_taken_0x3bb968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bb968) {
            ctx->pc = 0x3BB96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BB968u;
            // 0x3bb96c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BB97Cu;
            goto label_3bb97c;
        }
    }
    ctx->pc = 0x3BB970u;
label_3bb970:
    // 0x3bb970: 0xc115cfa  jal         func_4573E8
label_3bb974:
    if (ctx->pc == 0x3BB974u) {
        ctx->pc = 0x3BB974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB970u;
        // 0x3bb974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB978u;
        goto label_3bb978;
    }
    ctx->pc = 0x3BB970u;
    SET_GPR_U32(ctx, 31, 0x3BB978u);
    ctx->pc = 0x3BB974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB970u;
    // 0x3bb974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BB970u, 0x3BB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB978u;
label_3bb978:
    // 0x3bb978: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bb978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bb97c:
    // 0x3bb97c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bb97cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bb980:
    // 0x3bb980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bb980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bb984:
    // 0x3bb984: 0x3e00008  jr          $ra
label_3bb988:
    if (ctx->pc == 0x3BB988u) {
        ctx->pc = 0x3BB988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB984u;
        // 0x3bb988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB98Cu;
        goto label_fallthrough_0x3bb984;
    }
    ctx->pc = 0x3BB984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BB988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB984u;
        // 0x3bb988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bb984:
    ctx->pc = 0x3BB98Cu;
}
