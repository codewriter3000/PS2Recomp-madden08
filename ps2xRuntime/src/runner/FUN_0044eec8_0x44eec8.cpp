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

// Function: FUN_0044eec8
// Address: 0x44eec8 - 0x44ef7c
void FUN_0044eec8_0x44eec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044eec8_0x44eec8");
#endif

    switch (ctx->pc) {
        case 0x44eec8u: goto label_44eec8;
        case 0x44eeccu: goto label_44eecc;
        case 0x44eed0u: goto label_44eed0;
        case 0x44eed4u: goto label_44eed4;
        case 0x44eed8u: goto label_44eed8;
        case 0x44eedcu: goto label_44eedc;
        case 0x44eee0u: goto label_44eee0;
        case 0x44eee4u: goto label_44eee4;
        case 0x44eee8u: goto label_44eee8;
        case 0x44eeecu: goto label_44eeec;
        case 0x44eef0u: goto label_44eef0;
        case 0x44eef4u: goto label_44eef4;
        case 0x44eef8u: goto label_44eef8;
        case 0x44eefcu: goto label_44eefc;
        case 0x44ef00u: goto label_44ef00;
        case 0x44ef04u: goto label_44ef04;
        case 0x44ef08u: goto label_44ef08;
        case 0x44ef0cu: goto label_44ef0c;
        case 0x44ef10u: goto label_44ef10;
        case 0x44ef14u: goto label_44ef14;
        case 0x44ef18u: goto label_44ef18;
        case 0x44ef1cu: goto label_44ef1c;
        case 0x44ef20u: goto label_44ef20;
        case 0x44ef24u: goto label_44ef24;
        case 0x44ef28u: goto label_44ef28;
        case 0x44ef2cu: goto label_44ef2c;
        case 0x44ef30u: goto label_44ef30;
        case 0x44ef34u: goto label_44ef34;
        case 0x44ef38u: goto label_44ef38;
        case 0x44ef3cu: goto label_44ef3c;
        case 0x44ef40u: goto label_44ef40;
        case 0x44ef44u: goto label_44ef44;
        case 0x44ef48u: goto label_44ef48;
        case 0x44ef4cu: goto label_44ef4c;
        case 0x44ef50u: goto label_44ef50;
        case 0x44ef54u: goto label_44ef54;
        case 0x44ef58u: goto label_44ef58;
        case 0x44ef5cu: goto label_44ef5c;
        case 0x44ef60u: goto label_44ef60;
        case 0x44ef64u: goto label_44ef64;
        case 0x44ef68u: goto label_44ef68;
        case 0x44ef6cu: goto label_44ef6c;
        case 0x44ef70u: goto label_44ef70;
        case 0x44ef74u: goto label_44ef74;
        case 0x44ef78u: goto label_44ef78;
        default: break;
    }

    ctx->pc = 0x44eec8u;

label_44eec8:
    // 0x44eec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44eec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44eecc:
    // 0x44eecc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44eeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44eed0:
    // 0x44eed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44eed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44eed4:
    // 0x44eed4: 0xc115ad6  jal         func_456B58
label_44eed8:
    if (ctx->pc == 0x44EED8u) {
        ctx->pc = 0x44EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EED4u;
        // 0x44eed8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EEDCu;
        goto label_44eedc;
    }
    ctx->pc = 0x44EED4u;
    SET_GPR_U32(ctx, 31, 0x44EEDCu);
    ctx->pc = 0x44EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EED4u;
    // 0x44eed8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44EED4u, 0x44EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EEDCu;
label_44eedc:
    // 0x44eedc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44eedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44eee0:
    // 0x44eee0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x44eee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_44eee4:
    // 0x44eee4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x44eee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_44eee8:
    // 0x44eee8: 0xa0f809  jalr        $a1
label_44eeec:
    if (ctx->pc == 0x44EEECu) {
        ctx->pc = 0x44EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEE8u;
        // 0x44eeec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EEF0u;
        goto label_44eef0;
    }
    ctx->pc = 0x44EEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44EEF0u);
        ctx->pc = 0x44EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEE8u;
        // 0x44eeec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EEE8u, 0x44EEF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EEF0u;
label_44eef0:
    // 0x44eef0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44eef4:
    // 0x44eef4: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x44eef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_44eef8:
    // 0x44eef8: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x44eef8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_44eefc:
    // 0x44eefc: 0x8c6600bc  lw          $a2, 0xBC($v1)
    ctx->pc = 0x44eefcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_44ef00:
    // 0x44ef00: 0xc0f809  jalr        $a2
label_44ef04:
    if (ctx->pc == 0x44EF04u) {
        ctx->pc = 0x44EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF00u;
        // 0x44ef04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF08u;
        goto label_44ef08;
    }
    ctx->pc = 0x44EF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x44EF08u);
        ctx->pc = 0x44EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF00u;
        // 0x44ef04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EF00u, 0x44EF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EF08u;
label_44ef08:
    // 0x44ef08: 0xc1bd1f4  jal         func_6F47D0
label_44ef0c:
    if (ctx->pc == 0x44EF0Cu) {
        ctx->pc = 0x44EF10u;
        goto label_44ef10;
    }
    ctx->pc = 0x44EF08u;
    SET_GPR_U32(ctx, 31, 0x44EF10u);
    ctx->pc = 0x6F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F47D0u, 0x44EF08u, 0x44EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF10u;
label_44ef10:
    // 0x44ef10: 0xc114d7c  jal         func_4535F0
label_44ef14:
    if (ctx->pc == 0x44EF14u) {
        ctx->pc = 0x44EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF10u;
        // 0x44ef14: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF18u;
        goto label_44ef18;
    }
    ctx->pc = 0x44EF10u;
    SET_GPR_U32(ctx, 31, 0x44EF18u);
    ctx->pc = 0x44EF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF10u;
    // 0x44ef14: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4535F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4535F0u, 0x44EF10u, 0x44EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF18u;
label_44ef18:
    // 0x44ef18: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x44ef18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44ef1c:
    // 0x44ef1c: 0xc1c21e4  jal         func_708790
label_44ef20:
    if (ctx->pc == 0x44EF20u) {
        ctx->pc = 0x44EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF1Cu;
        // 0x44ef20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF24u;
        goto label_44ef24;
    }
    ctx->pc = 0x44EF1Cu;
    SET_GPR_U32(ctx, 31, 0x44EF24u);
    ctx->pc = 0x44EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF1Cu;
    // 0x44ef20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x44EF1Cu, 0x44EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF24u;
label_44ef24:
    // 0x44ef24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44ef24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44ef28:
    // 0x44ef28: 0xc1c21e4  jal         func_708790
label_44ef2c:
    if (ctx->pc == 0x44EF2Cu) {
        ctx->pc = 0x44EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF28u;
        // 0x44ef2c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF30u;
        goto label_44ef30;
    }
    ctx->pc = 0x44EF28u;
    SET_GPR_U32(ctx, 31, 0x44EF30u);
    ctx->pc = 0x44EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF28u;
    // 0x44ef2c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x44EF28u, 0x44EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF30u;
label_44ef30:
    // 0x44ef30: 0xc1c425e  jal         func_710978
label_44ef34:
    if (ctx->pc == 0x44EF34u) {
        ctx->pc = 0x44EF38u;
        goto label_44ef38;
    }
    ctx->pc = 0x44EF30u;
    SET_GPR_U32(ctx, 31, 0x44EF38u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x44EF30u, 0x44EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF38u;
label_44ef38:
    // 0x44ef38: 0xc1c4278  jal         func_7109E0
label_44ef3c:
    if (ctx->pc == 0x44EF3Cu) {
        ctx->pc = 0x44EF40u;
        goto label_44ef40;
    }
    ctx->pc = 0x44EF38u;
    SET_GPR_U32(ctx, 31, 0x44EF40u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x44EF38u, 0x44EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF40u;
label_44ef40:
    // 0x44ef40: 0xc1c4048  jal         func_710120
label_44ef44:
    if (ctx->pc == 0x44EF44u) {
        ctx->pc = 0x44EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF40u;
        // 0x44ef44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF48u;
        goto label_44ef48;
    }
    ctx->pc = 0x44EF40u;
    SET_GPR_U32(ctx, 31, 0x44EF48u);
    ctx->pc = 0x44EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF40u;
    // 0x44ef44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710120u, 0x44EF40u, 0x44EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF48u;
label_44ef48:
    // 0x44ef48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44ef48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44ef4c:
    // 0x44ef4c: 0x8c84f120  lw          $a0, -0xEE0($a0)
    ctx->pc = 0x44ef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963488)));
label_44ef50:
    // 0x44ef50: 0xc114e3e  jal         func_4538F8
label_44ef54:
    if (ctx->pc == 0x44EF54u) {
        ctx->pc = 0x44EF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF50u;
        // 0x44ef54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF58u;
        goto label_44ef58;
    }
    ctx->pc = 0x44EF50u;
    SET_GPR_U32(ctx, 31, 0x44EF58u);
    ctx->pc = 0x44EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF50u;
    // 0x44ef54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4538F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4538F8u, 0x44EF50u, 0x44EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF58u;
label_44ef58:
    // 0x44ef58: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x44ef58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_44ef5c:
    // 0x44ef5c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x44ef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_44ef60:
    // 0x44ef60: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x44ef60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_44ef64:
    // 0x44ef64: 0xc1c57b8  jal         func_715EE0
label_44ef68:
    if (ctx->pc == 0x44EF68u) {
        ctx->pc = 0x44EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF64u;
        // 0x44ef68: 0x304500fe  andi        $a1, $v0, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF6Cu;
        goto label_44ef6c;
    }
    ctx->pc = 0x44EF64u;
    SET_GPR_U32(ctx, 31, 0x44EF6Cu);
    ctx->pc = 0x44EF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF64u;
    // 0x44ef68: 0x304500fe  andi        $a1, $v0, 0xFE (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x44EF64u, 0x44EF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF6Cu;
label_44ef6c:
    // 0x44ef6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44ef6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44ef70:
    // 0x44ef70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44ef70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ef74:
    // 0x44ef74: 0x3e00008  jr          $ra
label_44ef78:
    if (ctx->pc == 0x44EF78u) {
        ctx->pc = 0x44EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF74u;
        // 0x44ef78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF7Cu;
        goto label_fallthrough_0x44ef74;
    }
    ctx->pc = 0x44EF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF74u;
        // 0x44ef78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44ef74:
    ctx->pc = 0x44EF7Cu;
}
