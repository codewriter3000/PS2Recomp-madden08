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

// Function: FUN_007fbe08
// Address: 0x7fbe08 - 0x7fc250
void FUN_007fbe08_0x7fbe08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fbe08_0x7fbe08");
#endif

    switch (ctx->pc) {
        case 0x7fbe44u: goto label_7fbe44;
        case 0x7fbe70u: goto label_7fbe70;
        case 0x7fbea8u: goto label_7fbea8;
        case 0x7fbf40u: goto label_7fbf40;
        case 0x7fbf4cu: goto label_7fbf4c;
        case 0x7fc000u: goto label_7fc000;
        case 0x7fc030u: goto label_7fc030;
        case 0x7fc078u: goto label_7fc078;
        case 0x7fc09cu: goto label_7fc09c;
        case 0x7fc0c4u: goto label_7fc0c4;
        case 0x7fc0f0u: goto label_7fc0f0;
        case 0x7fc13cu: goto label_7fc13c;
        case 0x7fc174u: goto label_7fc174;
        case 0x7fc190u: goto label_7fc190;
        case 0x7fc1b8u: goto label_7fc1b8;
        case 0x7fc1f8u: goto label_7fc1f8;
        default: break;
    }

    ctx->pc = 0x7fbe08u;

    // 0x7fbe08: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7fbe08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7fbe0c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7fbe0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7fbe10: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7fbe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7fbe14: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x7fbe14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7fbe18: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x7fbe18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x7fbe1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7fbe1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbe20: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7fbe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7fbe24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fbe24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbe28: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7fbe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7fbe2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fbe2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbe30: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7fbe30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7fbe34: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x7fbe34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7fbe38: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7fbe38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7fbe3c: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FBE3Cu;
    SET_GPR_U32(ctx, 31, 0x7FBE44u);
    ctx->pc = 0x7FBE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBE3Cu;
    // 0x7fbe40: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FBE3Cu, 0x7FBE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBE44u;
label_7fbe44:
    // 0x7fbe44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fbe44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbe48: 0x1600009f  bnez        $s0, . + 4 + (0x9F << 2)
    ctx->pc = 0x7FBE48u;
    {
        const bool branch_taken_0x7fbe48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fbe48) {
            ctx->pc = 0x7FC0C8u;
            goto label_7fc0c8;
        }
    }
    ctx->pc = 0x7FBE50u;
    // 0x7fbe50: 0x1640001a  bnez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x7FBE50u;
    {
        const bool branch_taken_0x7fbe50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBE50u;
        // 0x7fbe54: 0x93a20004  lbu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbe50) {
            ctx->pc = 0x7FBEBCu;
            goto label_7fbebc;
        }
    }
    ctx->pc = 0x7FBE58u;
    // 0x7fbe58: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x7fbe58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7fbe5c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FBE5Cu;
    {
        const bool branch_taken_0x7fbe5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBE5Cu;
        // 0x7fbe60: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbe5c) {
            ctx->pc = 0x7FBE84u;
            goto label_7fbe84;
        }
    }
    ctx->pc = 0x7FBE64u;
    // 0x7fbe64: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x7fbe64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7fbe68: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x7FBE68u;
    SET_GPR_U32(ctx, 31, 0x7FBE70u);
    ctx->pc = 0x7FBE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBE68u;
    // 0x7fbe6c: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x7FBE68u, 0x7FBE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBE70u;
label_7fbe70:
    // 0x7fbe70: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fbe70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbe74: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7fbe74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7fbe78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fbe78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbe7c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7FBE7Cu;
    {
        const bool branch_taken_0x7fbe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBE7Cu;
        // 0x7fbe80: 0xa0830030  sb          $v1, 0x30($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbe7c) {
            ctx->pc = 0x7FBEB4u;
            goto label_7fbeb4;
        }
    }
    ctx->pc = 0x7FBE84u;
label_7fbe84:
    // 0x7fbe84: 0x93a50004  lbu         $a1, 0x4($sp)
    ctx->pc = 0x7fbe84u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fbe88: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7fbe88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fbe8c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x7fbe8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fbe90: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x7fbe90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7fbe94: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x7fbe94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7fbe98: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7fbe98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7fbe9c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7fbe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7fbea0: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7FBEA0u;
    SET_GPR_U32(ctx, 31, 0x7FBEA8u);
    ctx->pc = 0x7FBEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBEA0u;
    // 0x7fbea4: 0x24a5003c  addiu       $a1, $a1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FBEA0u, 0x7FBEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBEA8u;
label_7fbea8:
    // 0x7fbea8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fbea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbeac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fbeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbeb0: 0xa0600030  sb          $zero, 0x30($v1)
    ctx->pc = 0x7fbeb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 0));
label_7fbeb4:
    // 0x7fbeb4: 0x16000084  bnez        $s0, . + 4 + (0x84 << 2)
    ctx->pc = 0x7FBEB4u;
    {
        const bool branch_taken_0x7fbeb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fbeb4) {
            ctx->pc = 0x7FC0C8u;
            goto label_7fc0c8;
        }
    }
    ctx->pc = 0x7FBEBCu;
label_7fbebc:
    // 0x7fbebc: 0x1640001a  bnez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x7FBEBCu;
    {
        const bool branch_taken_0x7fbebc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBEBCu;
        // 0x7fbec0: 0x93a20004  lbu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbebc) {
            ctx->pc = 0x7FBF28u;
            goto label_7fbf28;
        }
    }
    ctx->pc = 0x7FBEC4u;
    // 0x7fbec4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fbec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbec8: 0xa0400031  sb          $zero, 0x31($v0)
    ctx->pc = 0x7fbec8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x7fbecc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fbeccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbed0: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x7fbed0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x7fbed4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fbed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbed8: 0xa0400033  sb          $zero, 0x33($v0)
    ctx->pc = 0x7fbed8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x7fbedc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fbedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbee0: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x7fbee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fbee4: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x7fbee4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x7fbee8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fbee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbeec: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7fbeecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x7fbef0: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fbef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbef4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7fbef4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7fbef8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fbef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbefc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7fbefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fbf00: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7fbf00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x7fbf04: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fbf04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbf08: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x7fbf08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fbf0c: 0xa0620039  sb          $v0, 0x39($v1)
    ctx->pc = 0x7fbf0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fbf10: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fbf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbf14: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x7fbf14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x7fbf18: 0xa0820038  sb          $v0, 0x38($a0)
    ctx->pc = 0x7fbf18u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fbf1c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fbf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbf20: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x7fbf20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x7fbf24: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x7fbf24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_7fbf28:
    // 0x7fbf28: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7fbf28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7fbf2c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7FBF2Cu;
    {
        const bool branch_taken_0x7fbf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBF2Cu;
        // 0x7fbf30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbf2c) {
            ctx->pc = 0x7FBFD8u;
            goto label_7fbfd8;
        }
    }
    ctx->pc = 0x7FBF34u;
    // 0x7fbf34: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x7fbf34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fbf38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fbf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbf3c: 0x0  nop
    ctx->pc = 0x7fbf3cu;
    // NOP
label_7fbf40:
    // 0x7fbf40: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7fbf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7fbf44: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FBF44u;
    SET_GPR_U32(ctx, 31, 0x7FBF4Cu);
    ctx->pc = 0x7FBF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBF44u;
    // 0x7fbf48: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FBF44u, 0x7FBF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBF4Cu;
label_7fbf4c:
    // 0x7fbf4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fbf4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbf50: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7FBF50u;
    {
        const bool branch_taken_0x7fbf50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBF50u;
        // 0x7fbf54: 0x93a30006  lbu         $v1, 0x6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbf50) {
            ctx->pc = 0x7FBFDCu;
            goto label_7fbfdc;
        }
    }
    ctx->pc = 0x7FBF58u;
    // 0x7fbf58: 0x1640001a  bnez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x7FBF58u;
    {
        const bool branch_taken_0x7fbf58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBF58u;
        // 0x7fbf5c: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbf58) {
            ctx->pc = 0x7FBFC4u;
            goto label_7fbfc4;
        }
    }
    ctx->pc = 0x7FBF60u;
    // 0x7fbf60: 0x2342818  mult        $a1, $s1, $s4
    ctx->pc = 0x7fbf60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7fbf64: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fbf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbf68: 0x93a40014  lbu         $a0, 0x14($sp)
    ctx->pc = 0x7fbf68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7fbf6c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7fbf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7fbf70: 0xa0440042  sb          $a0, 0x42($v0)
    ctx->pc = 0x7fbf70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 66), (uint8_t)GPR_U32(ctx, 4));
    // 0x7fbf74: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fbf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbf78: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x7fbf78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fbf7c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7fbf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7fbf80: 0xa0620041  sb          $v0, 0x41($v1)
    ctx->pc = 0x7fbf80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 65), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fbf84: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7fbf84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fbf88: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x7fbf88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fbf8c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x7fbf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x7fbf90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7fbf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7fbf94: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x7fbf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x7fbf98: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fbf98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fbf9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FBF9Cu;
    {
        const bool branch_taken_0x7fbf9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBF9Cu;
        // 0x7fbfa0: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbf9c) {
            ctx->pc = 0x7FBFB0u;
            goto label_7fbfb0;
        }
    }
    ctx->pc = 0x7FBFA4u;
    // 0x7fbfa4: 0x90620030  lbu         $v0, 0x30($v1)
    ctx->pc = 0x7fbfa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x7fbfa8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7fbfa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7fbfac: 0xa0620030  sb          $v0, 0x30($v1)
    ctx->pc = 0x7fbfacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 2));
label_7fbfb0:
    // 0x7fbfb0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fbfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fbfb4: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x7fbfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fbfb8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7fbfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7fbfbc: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x7fbfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
    // 0x7fbfc0: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x7fbfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7fbfc4:
    // 0x7fbfc4: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x7fbfc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fbfc8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x7fbfc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7fbfcc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7fbfccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7fbfd0: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x7FBFD0u;
    {
        const bool branch_taken_0x7fbfd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBFD0u;
        // 0x7fbfd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbfd0) {
            ctx->pc = 0x7FBF40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fbf40;
        }
    }
    ctx->pc = 0x7FBFD8u;
label_7fbfd8:
    // 0x7fbfd8: 0x93a30006  lbu         $v1, 0x6($sp)
    ctx->pc = 0x7fbfd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
label_7fbfdc:
    // 0x7fbfdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7fbfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fbfe0: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7FBFE0u;
    {
        const bool branch_taken_0x7fbfe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fbfe0) {
            ctx->pc = 0x7FC034u;
            goto label_7fc034;
        }
    }
    ctx->pc = 0x7FBFE8u;
    // 0x7fbfe8: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7FBFE8u;
    {
        const bool branch_taken_0x7fbfe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBFE8u;
        // 0x7fbfec: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbfe8) {
            ctx->pc = 0x7FC034u;
            goto label_7fc034;
        }
    }
    ctx->pc = 0x7FBFF0u;
    // 0x7fbff0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7fbff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7fbff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fbff8: 0xc1ff094  jal         func_7FC250
    ctx->pc = 0x7FBFF8u;
    SET_GPR_U32(ctx, 31, 0x7FC000u);
    ctx->pc = 0x7FBFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBFF8u;
    // 0x7fbffc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FC250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FC250u, 0x7FBFF8u, 0x7FC000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC000u;
label_7fc000:
    // 0x7fc000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fc000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc004: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x7FC004u;
    {
        const bool branch_taken_0x7fc004 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc004) {
            ctx->pc = 0x7FC034u;
            goto label_7fc034;
        }
    }
    ctx->pc = 0x7FC00Cu;
    // 0x7fc00c: 0x16400088  bnez        $s2, . + 4 + (0x88 << 2)
    ctx->pc = 0x7FC00Cu;
    {
        const bool branch_taken_0x7fc00c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC00Cu;
        // 0x7fc010: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc00c) {
            ctx->pc = 0x7FC230u;
            goto label_7fc230;
        }
    }
    ctx->pc = 0x7FC014u;
    // 0x7fc014: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7fc014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7fc018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc01c: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x7fc01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x7fc020: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7fc020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fc024: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x7fc024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x7fc028: 0xc201894  jal         func_806250
    ctx->pc = 0x7FC028u;
    SET_GPR_U32(ctx, 31, 0x7FC030u);
    ctx->pc = 0x7FC02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC028u;
    // 0x7fc02c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806250u, 0x7FC028u, 0x7FC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC030u;
label_7fc030:
    // 0x7fc030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fc030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc034:
    // 0x7fc034: 0x1640007e  bnez        $s2, . + 4 + (0x7E << 2)
    ctx->pc = 0x7FC034u;
    {
        const bool branch_taken_0x7fc034 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC034u;
        // 0x7fc038: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc034) {
            ctx->pc = 0x7FC230u;
            goto label_7fc230;
        }
    }
    ctx->pc = 0x7FC03Cu;
    // 0x7fc03c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7FC03Cu;
    {
        const bool branch_taken_0x7fc03c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC03Cu;
        // 0x7fc040: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc03c) {
            ctx->pc = 0x7FC084u;
            goto label_7fc084;
        }
    }
    ctx->pc = 0x7FC044u;
    // 0x7fc044: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x7fc044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fc048: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x7fc048u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7fc04c: 0x93a60004  lbu         $a2, 0x4($sp)
    ctx->pc = 0x7fc04cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fc050: 0x94470042  lhu         $a3, 0x42($v0)
    ctx->pc = 0x7fc050u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x7fc054: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7fc054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7fc058: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x7fc058u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7fc05c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fc05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc060: 0x24e70005  addiu       $a3, $a3, 0x5
    ctx->pc = 0x7fc060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x7fc064: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x7fc064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7fc068: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x7fc068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x7fc06c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7fc06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7fc070: 0xc20122e  jal         func_8048B8
    ctx->pc = 0x7FC070u;
    SET_GPR_U32(ctx, 31, 0x7FC078u);
    ctx->pc = 0x7FC074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC070u;
    // 0x7fc074: 0x30e7ffff  andi        $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x7FC070u, 0x7FC078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC078u;
label_7fc078:
    // 0x7fc078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fc078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc07c: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7FC07Cu;
    {
        const bool branch_taken_0x7fc07c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC07Cu;
        // 0x7fc080: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc07c) {
            ctx->pc = 0x7FC0C8u;
            goto label_7fc0c8;
        }
    }
    ctx->pc = 0x7FC084u;
label_7fc084:
    // 0x7fc084: 0x90a20030  lbu         $v0, 0x30($a1)
    ctx->pc = 0x7fc084u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x7fc088: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7fc088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7fc08c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FC08Cu;
    {
        const bool branch_taken_0x7fc08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC08Cu;
        // 0x7fc090: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc08c) {
            ctx->pc = 0x7FC0A4u;
            goto label_7fc0a4;
        }
    }
    ctx->pc = 0x7FC094u;
    // 0x7fc094: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x7FC094u;
    SET_GPR_U32(ctx, 31, 0x7FC09Cu);
    ctx->pc = 0x7FC098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC094u;
    // 0x7fc098: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x7FC094u, 0x7FC09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC09Cu;
label_7fc09c:
    // 0x7fc09c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7FC09Cu;
    {
        const bool branch_taken_0x7fc09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC09Cu;
        // 0x7fc0a0: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc09c) {
            ctx->pc = 0x7FC0C8u;
            goto label_7fc0c8;
        }
    }
    ctx->pc = 0x7FC0A4u;
label_7fc0a4:
    // 0x7fc0a4: 0x93a60004  lbu         $a2, 0x4($sp)
    ctx->pc = 0x7fc0a4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fc0a8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7fc0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fc0ac: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x7fc0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fc0b0: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x7fc0b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7fc0b4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7fc0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7fc0b8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7fc0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7fc0bc: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FC0BCu;
    SET_GPR_U32(ctx, 31, 0x7FC0C4u);
    ctx->pc = 0x7FC0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC0BCu;
    // 0x7fc0c0: 0x24c6003c  addiu       $a2, $a2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FC0BCu, 0x7FC0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC0C4u;
label_7fc0c4:
    // 0x7fc0c4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x7fc0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_7fc0c8:
    // 0x7fc0c8: 0x16400059  bnez        $s2, . + 4 + (0x59 << 2)
    ctx->pc = 0x7FC0C8u;
    {
        const bool branch_taken_0x7fc0c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC0C8u;
        // 0x7fc0cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc0c8) {
            ctx->pc = 0x7FC230u;
            goto label_7fc230;
        }
    }
    ctx->pc = 0x7FC0D0u;
    // 0x7fc0d0: 0x16000058  bnez        $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x7FC0D0u;
    {
        const bool branch_taken_0x7fc0d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC0D0u;
        // 0x7fc0d4: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc0d0) {
            ctx->pc = 0x7FC234u;
            goto label_7fc234;
        }
    }
    ctx->pc = 0x7FC0D8u;
    // 0x7fc0d8: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x7fc0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fc0dc: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x7fc0dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x7fc0e0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7fc0e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7fc0e4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7FC0E4u;
    {
        const bool branch_taken_0x7fc0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC0E4u;
        // 0x7fc0e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc0e4) {
            ctx->pc = 0x7FC160u;
            goto label_7fc160;
        }
    }
    ctx->pc = 0x7FC0ECu;
    // 0x7fc0ec: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x7fc0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_7fc0f0:
    // 0x7fc0f0: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x7fc0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x7fc0f4: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x7fc0f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fc0f8: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x7fc0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x7fc0fc: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x7fc0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x7fc100: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x7fc100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x7fc104: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fc104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fc108: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7fc108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7fc10c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7fc10cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7fc110: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x7fc110u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x7fc114: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7fc114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7fc118: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7FC118u;
    {
        const bool branch_taken_0x7fc118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC118u;
        // 0x7fc11c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc118) {
            ctx->pc = 0x7FC124u;
            goto label_7fc124;
        }
    }
    ctx->pc = 0x7FC120u;
    // 0x7fc120: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7fc120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fc124:
    // 0x7fc124: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7fc124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7fc128: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FC128u;
    {
        const bool branch_taken_0x7fc128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC128u;
        // 0x7fc12c: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc128) {
            ctx->pc = 0x7FC148u;
            goto label_7fc148;
        }
    }
    ctx->pc = 0x7FC130u;
    // 0x7fc130: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fc130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc134: 0xc200f5e  jal         func_803D78
    ctx->pc = 0x7FC134u;
    SET_GPR_U32(ctx, 31, 0x7FC13Cu);
    ctx->pc = 0x7FC138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC134u;
    // 0x7fc138: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x7FC134u, 0x7FC13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC13Cu;
label_7fc13c:
    // 0x7fc13c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fc13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc140: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FC140u;
    {
        const bool branch_taken_0x7fc140 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC140u;
        // 0x7fc144: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc140) {
            ctx->pc = 0x7FC168u;
            goto label_7fc168;
        }
    }
    ctx->pc = 0x7FC148u;
label_7fc148:
    // 0x7fc148: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x7fc148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7fc14c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x7fc14cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7fc150: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x7fc150u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x7fc154: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7fc154u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7fc158: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x7FC158u;
    {
        const bool branch_taken_0x7fc158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc158) {
            ctx->pc = 0x7FC15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC158u;
            // 0x7fc15c: 0x8ca20020  lw          $v0, 0x20($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC0F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fc0f0;
        }
    }
    ctx->pc = 0x7FC160u;
label_7fc160:
    // 0x7fc160: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x7FC160u;
    {
        const bool branch_taken_0x7fc160 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc160) {
            ctx->pc = 0x7FC164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC160u;
            // 0x7fc164: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC1C4u;
            goto label_7fc1c4;
        }
    }
    ctx->pc = 0x7FC168u;
label_7fc168:
    // 0x7fc168: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fc168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc16c: 0xc201270  jal         func_8049C0
    ctx->pc = 0x7FC16Cu;
    SET_GPR_U32(ctx, 31, 0x7FC174u);
    ctx->pc = 0x7FC170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC16Cu;
    // 0x7fc170: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x7FC16Cu, 0x7FC174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC174u;
label_7fc174:
    // 0x7fc174: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7fc174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc178: 0x90a20030  lbu         $v0, 0x30($a1)
    ctx->pc = 0x7fc178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x7fc17c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7fc17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7fc180: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FC180u;
    {
        const bool branch_taken_0x7fc180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC180u;
        // 0x7fc184: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc180) {
            ctx->pc = 0x7FC198u;
            goto label_7fc198;
        }
    }
    ctx->pc = 0x7FC188u;
    // 0x7fc188: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x7FC188u;
    SET_GPR_U32(ctx, 31, 0x7FC190u);
    ctx->pc = 0x7FC18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC188u;
    // 0x7fc18c: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x7FC188u, 0x7FC190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC190u;
label_7fc190:
    // 0x7fc190: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7FC190u;
    {
        const bool branch_taken_0x7fc190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc190) {
            ctx->pc = 0x7FC1B8u;
            goto label_7fc1b8;
        }
    }
    ctx->pc = 0x7FC198u;
label_7fc198:
    // 0x7fc198: 0x93a60004  lbu         $a2, 0x4($sp)
    ctx->pc = 0x7fc198u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fc19c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7fc19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fc1a0: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x7fc1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fc1a4: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x7fc1a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7fc1a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7fc1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7fc1ac: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7fc1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7fc1b0: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FC1B0u;
    SET_GPR_U32(ctx, 31, 0x7FC1B8u);
    ctx->pc = 0x7FC1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC1B0u;
    // 0x7fc1b4: 0x24c6003c  addiu       $a2, $a2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FC1B0u, 0x7FC1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC1B8u;
label_7fc1b8:
    // 0x7fc1b8: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7FC1B8u;
    {
        const bool branch_taken_0x7fc1b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC1B8u;
        // 0x7fc1bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc1b8) {
            ctx->pc = 0x7FC230u;
            goto label_7fc230;
        }
    }
    ctx->pc = 0x7FC1C0u;
    // 0x7fc1c0: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x7fc1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_7fc1c4:
    // 0x7fc1c4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7fc1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7fc1c8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FC1C8u;
    {
        const bool branch_taken_0x7fc1c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC1C8u;
        // 0x7fc1cc: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc1c8) {
            ctx->pc = 0x7FC1D8u;
            goto label_7fc1d8;
        }
    }
    ctx->pc = 0x7FC1D0u;
    // 0x7fc1d0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7FC1D0u;
    {
        const bool branch_taken_0x7fc1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC1D0u;
        // 0x7fc1d4: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc1d0) {
            ctx->pc = 0x7FC224u;
            goto label_7fc224;
        }
    }
    ctx->pc = 0x7FC1D8u;
label_7fc1d8:
    // 0x7fc1d8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7fc1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x7fc1dc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fc1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc1e0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fc1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fc1e4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7fc1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fc1e8: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7FC1E8u;
    {
        const bool branch_taken_0x7fc1e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc1e8) {
            ctx->pc = 0x7FC1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC1E8u;
            // 0x7fc1ec: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC224u;
            goto label_7fc224;
        }
    }
    ctx->pc = 0x7FC1F0u;
    // 0x7fc1f0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fc1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc1f4: 0x0  nop
    ctx->pc = 0x7fc1f4u;
    // NOP
label_7fc1f8:
    // 0x7fc1f8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7fc1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7fc1fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7fc1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fc200: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x7fc200u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x7fc204: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fc204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc208: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7fc208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fc20c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7fc20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fc210: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7FC210u;
    {
        const bool branch_taken_0x7fc210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC210u;
        // 0x7fc214: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc210) {
            ctx->pc = 0x7FC1F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fc1f8;
        }
    }
    ctx->pc = 0x7FC218u;
    // 0x7fc218: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fc218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc21c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fc21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fc220: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7fc220u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_7fc224:
    // 0x7fc224: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fc224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc228: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7fc228u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x7fc22c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7fc22cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fc230:
    // 0x7fc230: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7fc230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7fc234:
    // 0x7fc234: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7fc234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7fc238: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7fc238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7fc23c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7fc23cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7fc240: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7fc240u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7fc244: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7fc244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fc248: 0x3e00008  jr          $ra
    ctx->pc = 0x7FC248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FC24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC248u;
        // 0x7fc24c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FC248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FC250u;
}
