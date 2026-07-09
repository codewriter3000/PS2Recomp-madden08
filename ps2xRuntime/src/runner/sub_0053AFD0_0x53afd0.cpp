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

// Function: sub_0053AFD0
// Address: 0x53afd0 - 0x53b0a0
void sub_0053AFD0_0x53afd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053AFD0_0x53afd0");
#endif

    switch (ctx->pc) {
        case 0x53b018u: goto label_53b018;
        case 0x53b030u: goto label_53b030;
        case 0x53b040u: goto label_53b040;
        case 0x53b064u: goto label_53b064;
        case 0x53b080u: goto label_53b080;
        default: break;
    }

    ctx->pc = 0x53afd0u;

    // 0x53afd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x53afd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53afd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53afd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53afd8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53afd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53afdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53afdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53afe0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x53afe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53afe4: 0x24100b70  addiu       $s0, $zero, 0xB70
    ctx->pc = 0x53afe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
    // 0x53afe8: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x53afe8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53afec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53afecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53aff0: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x53aff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x53aff4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x53aff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x53aff8: 0xa032275c  sb          $s2, 0x275C($at)
    ctx->pc = 0x53aff8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x91275Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91275Cu, _value); } while (0);
    // 0x53affc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x53affcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x53b000: 0xa020275d  sb          $zero, 0x275D($at)
    ctx->pc = 0x53b000u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91275Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91275Du, _value); } while (0);
    // 0x53b004: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x53b004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b008: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53b008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x53b00c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53b00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53b010: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x53B010u;
    SET_GPR_U32(ctx, 31, 0x53B018u);
    ctx->pc = 0x53B014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B010u;
    // 0x53b014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x53B010u, 0x53B018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B018u;
label_53b018:
    // 0x53b018: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53b018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b01c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53b01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b020: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x53b020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x53b024: 0xac222758  sw          $v0, 0x2758($at)
    ctx->pc = 0x53b024u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912758u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912758u, _value); } while (0);
    // 0x53b028: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53B028u;
    SET_GPR_U32(ctx, 31, 0x53B030u);
    ctx->pc = 0x53B02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B028u;
    // 0x53b02c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53B028u, 0x53B030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B030u;
label_53b030:
    // 0x53b030: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x53B030u;
    {
        const bool branch_taken_0x53b030 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B030u;
        // 0x53b034: 0x24130b70  addiu       $s3, $zero, 0xB70 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b030) {
            ctx->pc = 0x53B078u;
            goto label_53b078;
        }
    }
    ctx->pc = 0x53B038u;
    // 0x53b038: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x53b038u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x53b03c: 0x2331818  mult        $v1, $s1, $s3
    ctx->pc = 0x53b03cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_53b040:
    // 0x53b040: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b044: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b044u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b048: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x53b048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x53b04c: 0xa0500b68  sb          $s0, 0xB68($v0)
    ctx->pc = 0x53b04cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2920), (uint8_t)GPR_U32(ctx, 16));
    // 0x53b050: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x53b050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x53b054: 0x8c842758  lw          $a0, 0x2758($a0)
    ctx->pc = 0x53b054u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912758u));
    // 0x53b058: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x53b058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x53b05c: 0xc1614a8  jal         func_5852A0
    ctx->pc = 0x53B05Cu;
    SET_GPR_U32(ctx, 31, 0x53B064u);
    ctx->pc = 0x53B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B05Cu;
    // 0x53b060: 0x24840b28  addiu       $a0, $a0, 0xB28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5852A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5852A0u, 0x53B05Cu, 0x53B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B064u;
label_53b064:
    // 0x53b064: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x53b064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53b068: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x53b068u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53b06c: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x53b06cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x53b070: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x53B070u;
    {
        const bool branch_taken_0x53b070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B070u;
        // 0x53b074: 0x2331818  mult        $v1, $s1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b070) {
            ctx->pc = 0x53B040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53b040;
        }
    }
    ctx->pc = 0x53B078u;
label_53b078:
    // 0x53b078: 0xc14ebbe  jal         func_53AEF8
    ctx->pc = 0x53B078u;
    SET_GPR_U32(ctx, 31, 0x53B080u);
    ctx->pc = 0x53AEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AEF8u, 0x53B078u, 0x53B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B080u;
label_53b080:
    // 0x53b080: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53b080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53b084: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53b084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53b088: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53b088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b08c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x53b08cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b094: 0x3e00008  jr          $ra
    ctx->pc = 0x53B094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B094u;
        // 0x53b098: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B09Cu;
    // 0x53b09c: 0x0  nop
    ctx->pc = 0x53b09cu;
    // NOP
}
