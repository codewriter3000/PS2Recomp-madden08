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

// Function: sub_0060EE00
// Address: 0x60ee00 - 0x60f108
void sub_0060EE00_0x60ee00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060EE00_0x60ee00");
#endif

    switch (ctx->pc) {
        case 0x60ee40u: goto label_60ee40;
        case 0x60ee50u: goto label_60ee50;
        case 0x60ee5cu: goto label_60ee5c;
        case 0x60ee9cu: goto label_60ee9c;
        case 0x60eec0u: goto label_60eec0;
        case 0x60eed8u: goto label_60eed8;
        case 0x60eef0u: goto label_60eef0;
        case 0x60ef00u: goto label_60ef00;
        case 0x60ef14u: goto label_60ef14;
        case 0x60ef24u: goto label_60ef24;
        case 0x60ef2cu: goto label_60ef2c;
        case 0x60ef38u: goto label_60ef38;
        case 0x60ef48u: goto label_60ef48;
        case 0x60ef5cu: goto label_60ef5c;
        case 0x60f034u: goto label_60f034;
        case 0x60f078u: goto label_60f078;
        case 0x60f084u: goto label_60f084;
        case 0x60f0a0u: goto label_60f0a0;
        default: break;
    }

    ctx->pc = 0x60ee00u;

    // 0x60ee00: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x60ee00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x60ee04: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x60ee04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x60ee08: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x60ee08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x60ee0c: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x60ee0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x60ee10: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x60ee10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x60ee14: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x60ee14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x60ee18: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x60ee18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x60ee1c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x60ee1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x60ee20: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x60ee20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x60ee24: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x60ee24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x60ee28: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x60ee28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x60ee2c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x60ee2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x60ee30: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x60ee30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x60ee34: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x60ee34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x60ee38: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60EE38u;
    SET_GPR_U32(ctx, 31, 0x60EE40u);
    ctx->pc = 0x60EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EE38u;
    // 0x60ee3c: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60EE38u, 0x60EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EE40u;
label_60ee40:
    // 0x60ee40: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x60ee40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x60ee44: 0x8e107574  lw          $s0, 0x7574($s0)
    ctx->pc = 0x60ee44u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x907574u));
    // 0x60ee48: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60EE48u;
    SET_GPR_U32(ctx, 31, 0x60EE50u);
    ctx->pc = 0x60EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EE48u;
    // 0x60ee4c: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60EE48u, 0x60EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EE50u;
label_60ee50:
    // 0x60ee50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60ee50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ee54: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x60EE54u;
    SET_GPR_U32(ctx, 31, 0x60EE5Cu);
    ctx->pc = 0x60EE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EE54u;
    // 0x60ee58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x60EE54u, 0x60EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EE5Cu;
label_60ee5c:
    // 0x60ee5c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60EE5Cu;
    {
        const bool branch_taken_0x60ee5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EE5Cu;
        // 0x60ee60: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ee5c) {
            ctx->pc = 0x60EE7Cu;
            goto label_60ee7c;
        }
    }
    ctx->pc = 0x60EE64u;
    // 0x60ee64: 0x9062014e  lbu         $v0, 0x14E($v1)
    ctx->pc = 0x60ee64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 334)));
    // 0x60ee68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60EE68u;
    {
        const bool branch_taken_0x60ee68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EE68u;
        // 0x60ee6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ee68) {
            ctx->pc = 0x60EE7Cu;
            goto label_60ee7c;
        }
    }
    ctx->pc = 0x60EE70u;
    // 0x60ee70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60ee70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ee74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60EE74u;
    {
        const bool branch_taken_0x60ee74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EE74u;
        // 0x60ee78: 0xafa40034  sw          $a0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ee74) {
            ctx->pc = 0x60EE84u;
            goto label_60ee84;
        }
    }
    ctx->pc = 0x60EE7Cu;
label_60ee7c:
    // 0x60ee7c: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x60ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x60ee80: 0x9050014d  lbu         $s0, 0x14D($v0)
    ctx->pc = 0x60ee80u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 333)));
label_60ee84:
    // 0x60ee84: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x60ee84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60ee88: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x60ee88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x60ee8c: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x60EE8Cu;
    {
        const bool branch_taken_0x60ee8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EE8Cu;
        // 0x60ee90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ee8c) {
            ctx->pc = 0x60F0D0u;
            goto label_60f0d0;
        }
    }
    ctx->pc = 0x60EE94u;
    // 0x60ee94: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60EE94u;
    SET_GPR_U32(ctx, 31, 0x60EE9Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60EE94u, 0x60EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EE9Cu;
label_60ee9c:
    // 0x60ee9c: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x60ee9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x60eea0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x60eea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60eea4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x60eea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x60eea8: 0x9082014f  lbu         $v0, 0x14F($a0)
    ctx->pc = 0x60eea8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 335)));
    // 0x60eeac: 0x1043005f  beq         $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x60EEACu;
    {
        const bool branch_taken_0x60eeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EEACu;
        // 0x60eeb0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60eeac) {
            ctx->pc = 0x60F02Cu;
            goto label_60f02c;
        }
    }
    ctx->pc = 0x60EEB4u;
    // 0x60eeb4: 0xa083014f  sb          $v1, 0x14F($a0)
    ctx->pc = 0x60eeb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 335), (uint8_t)GPR_U32(ctx, 3));
    // 0x60eeb8: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x60eeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x60eebc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x60eebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_60eec0:
    // 0x60eec0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x60eec0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60eec4: 0x18400056  blez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x60EEC4u;
    {
        const bool branch_taken_0x60eec4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x60EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EEC4u;
        // 0x60eec8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60eec4) {
            ctx->pc = 0x60F020u;
            goto label_60f020;
        }
    }
    ctx->pc = 0x60EECCu;
    // 0x60eecc: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x60eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x60eed0: 0x24750150  addiu       $s5, $v1, 0x150
    ctx->pc = 0x60eed0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
    // 0x60eed4: 0x2b6a021  addu        $s4, $s5, $s6
    ctx->pc = 0x60eed4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
label_60eed8:
    // 0x60eed8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x60eed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60eedc: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x60eedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x60eee0: 0x92850000  lbu         $a1, 0x0($s4)
    ctx->pc = 0x60eee0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x60eee4: 0x2a29821  addu        $s3, $s5, $v0
    ctx->pc = 0x60eee4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x60eee8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60EEE8u;
    SET_GPR_U32(ctx, 31, 0x60EEF0u);
    ctx->pc = 0x60EEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EEE8u;
    // 0x60eeec: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60EEE8u, 0x60EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EEF0u;
label_60eef0:
    // 0x60eef0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x60eef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60eef4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60eef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60eef8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60EEF8u;
    SET_GPR_U32(ctx, 31, 0x60EF00u);
    ctx->pc = 0x60EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EEF8u;
    // 0x60eefc: 0x92650000  lbu         $a1, 0x0($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60EEF8u, 0x60EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EF00u;
label_60ef00:
    // 0x60ef00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x60ef00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ef04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x60ef04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ef08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60ef08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ef0c: 0xc184082  jal         func_610208
    ctx->pc = 0x60EF0Cu;
    SET_GPR_U32(ctx, 31, 0x60EF14u);
    ctx->pc = 0x60EF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EF0Cu;
    // 0x60ef10: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60EF0Cu, 0x60EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EF14u;
label_60ef14:
    // 0x60ef14: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x60ef14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60ef18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x60ef18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ef1c: 0xc184082  jal         func_610208
    ctx->pc = 0x60EF1Cu;
    SET_GPR_U32(ctx, 31, 0x60EF24u);
    ctx->pc = 0x60EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EF1Cu;
    // 0x60ef20: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60EF1Cu, 0x60EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EF24u;
label_60ef24:
    // 0x60ef24: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60EF24u;
    SET_GPR_U32(ctx, 31, 0x60EF2Cu);
    ctx->pc = 0x60EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EF24u;
    // 0x60ef28: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60EF24u, 0x60EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EF2Cu;
label_60ef2c:
    // 0x60ef2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60ef2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ef30: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x60EF30u;
    SET_GPR_U32(ctx, 31, 0x60EF38u);
    ctx->pc = 0x60EF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EF30u;
    // 0x60ef34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x60EF30u, 0x60EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EF38u;
label_60ef38:
    // 0x60ef38: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x60EF38u;
    {
        const bool branch_taken_0x60ef38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EF38u;
        // 0x60ef3c: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ef38) {
            ctx->pc = 0x60EFE0u;
            goto label_60efe0;
        }
    }
    ctx->pc = 0x60EF40u;
    // 0x60ef40: 0xc18c8ea  jal         func_6323A8
    ctx->pc = 0x60EF40u;
    SET_GPR_U32(ctx, 31, 0x60EF48u);
    ctx->pc = 0x60EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EF40u;
    // 0x60ef44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323A8u, 0x60EF40u, 0x60EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EF48u;
label_60ef48:
    // 0x60ef48: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60ef48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60ef4c: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x60ef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x60ef50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60ef50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ef54: 0xc18c8ea  jal         func_6323A8
    ctx->pc = 0x60EF54u;
    SET_GPR_U32(ctx, 31, 0x60EF5Cu);
    ctx->pc = 0x60EF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EF54u;
    // 0x60ef58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323A8u, 0x60EF54u, 0x60EF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EF5Cu;
label_60ef5c:
    // 0x60ef5c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x60ef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x60ef60: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x60EF60u;
    {
        const bool branch_taken_0x60ef60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EF60u;
        // 0x60ef64: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ef60) {
            ctx->pc = 0x60EFA0u;
            goto label_60efa0;
        }
    }
    ctx->pc = 0x60EF68u;
    // 0x60ef68: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60EF68u;
    {
        const bool branch_taken_0x60ef68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x60EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EF68u;
        // 0x60ef6c: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ef68) {
            ctx->pc = 0x60EF80u;
            goto label_60ef80;
        }
    }
    ctx->pc = 0x60EF70u;
    // 0x60ef70: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x60EF70u;
    {
        const bool branch_taken_0x60ef70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60EF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EF70u;
        // 0x60ef74: 0xc7a20000  lwc1        $f2, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ef70) {
            ctx->pc = 0x60EFB4u;
            goto label_60efb4;
        }
    }
    ctx->pc = 0x60EF78u;
    // 0x60ef78: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x60ef78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60ef7c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x60ef7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_60ef80:
    // 0x60ef80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60ef80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ef84: 0x0  nop
    ctx->pc = 0x60ef84u;
    // NOP
    // 0x60ef88: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x60EF88u;
    {
        const bool branch_taken_0x60ef88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EF88u;
        // 0x60ef8c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ef88) {
            ctx->pc = 0x60F00Cu;
            goto label_60f00c;
        }
    }
    ctx->pc = 0x60EF90u;
    // 0x60ef90: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60EF90u;
    {
        const bool branch_taken_0x60ef90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x60EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EF90u;
        // 0x60ef94: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ef90) {
            ctx->pc = 0x60EFB4u;
            goto label_60efb4;
        }
    }
    ctx->pc = 0x60EF98u;
    // 0x60ef98: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x60EF98u;
    {
        const bool branch_taken_0x60ef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EF98u;
        // 0x60ef9c: 0x33d600ff  andi        $s6, $fp, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ef98) {
            ctx->pc = 0x60F014u;
            goto label_60f014;
        }
    }
    ctx->pc = 0x60EFA0u;
label_60efa0:
    // 0x60efa0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x60efa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60efa4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60efa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60efa8: 0x0  nop
    ctx->pc = 0x60efa8u;
    // NOP
    // 0x60efac: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x60EFACu;
    {
        const bool branch_taken_0x60efac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EFACu;
        // 0x60efb0: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60efac) {
            ctx->pc = 0x60F00Cu;
            goto label_60f00c;
        }
    }
    ctx->pc = 0x60EFB4u;
label_60efb4:
    // 0x60efb4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x60efb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60efb8: 0x0  nop
    ctx->pc = 0x60efb8u;
    // NOP
    // 0x60efbc: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x60EFBCu;
    {
        const bool branch_taken_0x60efbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EFBCu;
        // 0x60efc0: 0x2be1021  addu        $v0, $s5, $fp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60efbc) {
            ctx->pc = 0x60F00Cu;
            goto label_60f00c;
        }
    }
    ctx->pc = 0x60EFC4u;
    // 0x60efc4: 0x2b61821  addu        $v1, $s5, $s6
    ctx->pc = 0x60efc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x60efc8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x60efc8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60efcc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x60efccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60efd0: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x60efd0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60efd4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x60efd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x60efd8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x60EFD8u;
    {
        const bool branch_taken_0x60efd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EFD8u;
        // 0x60efdc: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60efd8) {
            ctx->pc = 0x60F00Cu;
            goto label_60f00c;
        }
    }
    ctx->pc = 0x60EFE0u;
label_60efe0:
    // 0x60efe0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60efe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60efe4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x60efe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60efe8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60efe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60efec: 0x0  nop
    ctx->pc = 0x60efecu;
    // NOP
    // 0x60eff0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x60EFF0u;
    {
        const bool branch_taken_0x60eff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EFF0u;
        // 0x60eff4: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60eff0) {
            ctx->pc = 0x60F010u;
            goto label_60f010;
        }
    }
    ctx->pc = 0x60EFF8u;
    // 0x60eff8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x60eff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x60effc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x60effcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60f000: 0x92850000  lbu         $a1, 0x0($s4)
    ctx->pc = 0x60f000u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x60f004: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x60f004u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x60f008: 0xa2650000  sb          $a1, 0x0($s3)
    ctx->pc = 0x60f008u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 5));
label_60f00c:
    // 0x60f00c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x60f00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_60f010:
    // 0x60f010: 0x33d600ff  andi        $s6, $fp, 0xFF
    ctx->pc = 0x60f010u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
label_60f014:
    // 0x60f014: 0x2c3102a  slt         $v0, $s6, $v1
    ctx->pc = 0x60f014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x60f018: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x60F018u;
    {
        const bool branch_taken_0x60f018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F018u;
        // 0x60f01c: 0x2b6a021  addu        $s4, $s5, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f018) {
            ctx->pc = 0x60EED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60eed8;
        }
    }
    ctx->pc = 0x60F020u;
label_60f020:
    // 0x60f020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60f020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60f024: 0x12e2ffa6  beq         $s7, $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x60F024u;
    {
        const bool branch_taken_0x60f024 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x60F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F024u;
        // 0x60f028: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f024) {
            ctx->pc = 0x60EEC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60eec0;
        }
    }
    ctx->pc = 0x60F02Cu;
label_60f02c:
    // 0x60f02c: 0xc183ccc  jal         func_60F330
    ctx->pc = 0x60F02Cu;
    SET_GPR_U32(ctx, 31, 0x60F034u);
    ctx->pc = 0x60F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F02Cu;
    // 0x60f030: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F330u, 0x60F02Cu, 0x60F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F034u;
label_60f034:
    // 0x60f034: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x60f034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60f038: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x60F038u;
    {
        const bool branch_taken_0x60f038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F038u;
        // 0x60f03c: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f038) {
            ctx->pc = 0x60F05Cu;
            goto label_60f05c;
        }
    }
    ctx->pc = 0x60F040u;
    // 0x60f040: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x60f040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x60f044: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x60f044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60f048: 0x9082014d  lbu         $v0, 0x14D($a0)
    ctx->pc = 0x60f048u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 333)));
    // 0x60f04c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x60f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x60f050: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x60f050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x60f054: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x60f054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x60f058: 0x8fb00020  lw          $s0, 0x20($sp)
    ctx->pc = 0x60f058u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_60f05c:
    // 0x60f05c: 0x600001c  bltz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x60F05Cu;
    {
        const bool branch_taken_0x60f05c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x60F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F05Cu;
        // 0x60f060: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f05c) {
            ctx->pc = 0x60F0D0u;
            goto label_60f0d0;
        }
    }
    ctx->pc = 0x60F064u;
    // 0x60f064: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x60f064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x60f068: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x60f068u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60f06c: 0x24920150  addiu       $s2, $a0, 0x150
    ctx->pc = 0x60f06cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x60f070: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x60f070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x60f074: 0x0  nop
    ctx->pc = 0x60f074u;
    // NOP
label_60f078:
    // 0x60f078: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x60f078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60f07c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60F07Cu;
    SET_GPR_U32(ctx, 31, 0x60F084u);
    ctx->pc = 0x60F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F07Cu;
    // 0x60f080: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60F07Cu, 0x60F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F084u;
label_60f084:
    // 0x60f084: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60f084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f088: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x60f088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x60f08c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60F08Cu;
    {
        const bool branch_taken_0x60f08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F08Cu;
        // 0x60f090: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f08c) {
            ctx->pc = 0x60F0A0u;
            goto label_60f0a0;
        }
    }
    ctx->pc = 0x60F094u;
    // 0x60f094: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x60f094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f098: 0xc184082  jal         func_610208
    ctx->pc = 0x60F098u;
    SET_GPR_U32(ctx, 31, 0x60F0A0u);
    ctx->pc = 0x60F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F098u;
    // 0x60f09c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60F098u, 0x60F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F0A0u;
label_60f0a0:
    // 0x60f0a0: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x60f0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x60f0a4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x60f0a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x60f0a8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x60f0a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60f0ac: 0x2442ffe1  addiu       $v0, $v0, -0x1F
    ctx->pc = 0x60f0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967265));
    // 0x60f0b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x60f0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60f0b4: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x60f0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x60f0b8: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60F0B8u;
    {
        const bool branch_taken_0x60f0b8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x60F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F0B8u;
        // 0x60f0bc: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f0b8) {
            ctx->pc = 0x60F0D0u;
            goto label_60f0d0;
        }
    }
    ctx->pc = 0x60F0C0u;
    // 0x60f0c0: 0x1220ffed  beqz        $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x60F0C0u;
    {
        const bool branch_taken_0x60f0c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F0C0u;
        // 0x60f0c4: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f0c0) {
            ctx->pc = 0x60F078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60f078;
        }
    }
    ctx->pc = 0x60F0C8u;
    // 0x60f0c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60F0C8u;
    {
        const bool branch_taken_0x60f0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F0C8u;
        // 0x60f0cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f0c8) {
            ctx->pc = 0x60F0D4u;
            goto label_60f0d4;
        }
    }
    ctx->pc = 0x60F0D0u;
label_60f0d0:
    // 0x60f0d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x60f0d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_60f0d4:
    // 0x60f0d4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x60f0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x60f0d8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x60f0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60f0dc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x60f0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60f0e0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x60f0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60f0e4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x60f0e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60f0e8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x60f0e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60f0ec: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x60f0ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60f0f0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x60f0f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60f0f4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x60f0f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60f0f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x60f0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60f0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x60F0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F0FCu;
        // 0x60f100: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60F0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60F104u;
    // 0x60f104: 0x0  nop
    ctx->pc = 0x60f104u;
    // NOP
}
