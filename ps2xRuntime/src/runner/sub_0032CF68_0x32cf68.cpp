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

// Function: sub_0032CF68
// Address: 0x32cf68 - 0x32d140
void sub_0032CF68_0x32cf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032CF68_0x32cf68");
#endif

    switch (ctx->pc) {
        case 0x32cfa8u: goto label_32cfa8;
        case 0x32cfc4u: goto label_32cfc4;
        case 0x32cfd4u: goto label_32cfd4;
        case 0x32cff8u: goto label_32cff8;
        case 0x32d008u: goto label_32d008;
        case 0x32d01cu: goto label_32d01c;
        case 0x32d030u: goto label_32d030;
        case 0x32d04cu: goto label_32d04c;
        case 0x32d05cu: goto label_32d05c;
        case 0x32d070u: goto label_32d070;
        case 0x32d084u: goto label_32d084;
        case 0x32d098u: goto label_32d098;
        case 0x32d0a8u: goto label_32d0a8;
        case 0x32d0bcu: goto label_32d0bc;
        case 0x32d0ccu: goto label_32d0cc;
        case 0x32d0ecu: goto label_32d0ec;
        case 0x32d0fcu: goto label_32d0fc;
        default: break;
    }

    ctx->pc = 0x32cf68u;

    // 0x32cf68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x32cf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x32cf6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32cf70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x32cf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x32cf74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32cf74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cf78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x32cf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x32cf7c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x32cf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x32cf80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32cf80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cf84: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x32cf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x32cf88: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x32cf88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cf8c: 0x8c452f68  lw          $a1, 0x2F68($v0)
    ctx->pc = 0x32cf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892F68u));
    // 0x32cf90: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x32cf90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cf94: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32cf94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x32cf98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32cf98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cf9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32cf9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32cfa0: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x32CFA0u;
    SET_GPR_U32(ctx, 31, 0x32CFA8u);
    ctx->pc = 0x32CFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CFA0u;
    // 0x32cfa4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x32CFA0u, 0x32CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CFA8u;
label_32cfa8:
    // 0x32cfa8: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x32CFA8u;
    {
        const bool branch_taken_0x32cfa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CFA8u;
        // 0x32cfac: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cfa8) {
            ctx->pc = 0x32D110u;
            goto label_32d110;
        }
    }
    ctx->pc = 0x32CFB0u;
    // 0x32cfb0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32cfb4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x32cfb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x32cfb8: 0x8c452f88  lw          $a1, 0x2F88($v0)
    ctx->pc = 0x32cfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892F88u));
    // 0x32cfbc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CFBCu;
    SET_GPR_U32(ctx, 31, 0x32CFC4u);
    ctx->pc = 0x32CFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CFBCu;
    // 0x32cfc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CFBCu, 0x32CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CFC4u;
label_32cfc4:
    // 0x32cfc4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x32CFC4u;
    {
        const bool branch_taken_0x32cfc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CFC4u;
        // 0x32cfc8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cfc4) {
            ctx->pc = 0x32D010u;
            goto label_32d010;
        }
    }
    ctx->pc = 0x32CFCCu;
    // 0x32cfcc: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x32CFCCu;
    SET_GPR_U32(ctx, 31, 0x32CFD4u);
    ctx->pc = 0x32CFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CFCCu;
    // 0x32cfd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x32CFCCu, 0x32CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CFD4u;
label_32cfd4:
    // 0x32cfd4: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x32cfd4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32cfd8: 0x28402  srl         $s0, $v0, 16
    ctx->pc = 0x32cfd8u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x32cfdc: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x32CFDCu;
    {
        const bool branch_taken_0x32cfdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x32CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CFDCu;
        // 0x32cfe0: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cfdc) {
            ctx->pc = 0x32CFF0u;
            goto label_32cff0;
        }
    }
    ctx->pc = 0x32CFE4u;
    // 0x32cfe4: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x32cfe4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x32cfe8: 0x12420048  beq         $s2, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x32CFE8u;
    {
        const bool branch_taken_0x32cfe8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x32CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CFE8u;
        // 0x32cfec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cfe8) {
            ctx->pc = 0x32D10Cu;
            goto label_32d10c;
        }
    }
    ctx->pc = 0x32CFF0u;
label_32cff0:
    // 0x32cff0: 0xc0cb236  jal         func_32C8D8
    ctx->pc = 0x32CFF0u;
    SET_GPR_U32(ctx, 31, 0x32CFF8u);
    ctx->pc = 0x32CFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CFF0u;
    // 0x32cff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C8D8u, 0x32CFF0u, 0x32CFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CFF8u;
label_32cff8:
    // 0x32cff8: 0xa6300000  sh          $s0, 0x0($s1)
    ctx->pc = 0x32cff8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x32cffc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32cffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d000: 0xc0cb220  jal         func_32C880
    ctx->pc = 0x32D000u;
    SET_GPR_U32(ctx, 31, 0x32D008u);
    ctx->pc = 0x32D004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D000u;
    // 0x32d004: 0xa6320002  sh          $s2, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C880u, 0x32D000u, 0x32D008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D008u;
label_32d008:
    // 0x32d008: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x32D008u;
    {
        const bool branch_taken_0x32d008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D008u;
        // 0x32d00c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d008) {
            ctx->pc = 0x32D10Cu;
            goto label_32d10c;
        }
    }
    ctx->pc = 0x32D010u;
label_32d010:
    // 0x32d010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d014: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32D014u;
    SET_GPR_U32(ctx, 31, 0x32D01Cu);
    ctx->pc = 0x32D018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D014u;
    // 0x32d018: 0x8c452f8c  lw          $a1, 0x2F8C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32D014u, 0x32D01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D01Cu;
label_32d01c:
    // 0x32d01c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32D01Cu;
    {
        const bool branch_taken_0x32d01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D01Cu;
        // 0x32d020: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d01c) {
            ctx->pc = 0x32D040u;
            goto label_32d040;
        }
    }
    ctx->pc = 0x32D024u;
    // 0x32d024: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32d024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d028: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x32D028u;
    SET_GPR_U32(ctx, 31, 0x32D030u);
    ctx->pc = 0x32D02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D028u;
    // 0x32d02c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x32D028u, 0x32D030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D030u;
label_32d030:
    // 0x32d030: 0x21c02  srl         $v1, $v0, 16
    ctx->pc = 0x32d030u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x32d034: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x32d034u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x32d038: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x32D038u;
    {
        const bool branch_taken_0x32d038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D038u;
        // 0x32d03c: 0xa6230004  sh          $v1, 0x4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d038) {
            ctx->pc = 0x32D10Cu;
            goto label_32d10c;
        }
    }
    ctx->pc = 0x32D040u;
label_32d040:
    // 0x32d040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d044: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32D044u;
    SET_GPR_U32(ctx, 31, 0x32D04Cu);
    ctx->pc = 0x32D048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D044u;
    // 0x32d048: 0x8c452f84  lw          $a1, 0x2F84($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32D044u, 0x32D04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D04Cu;
label_32d04c:
    // 0x32d04c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x32D04Cu;
    {
        const bool branch_taken_0x32d04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D04Cu;
        // 0x32d050: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d04c) {
            ctx->pc = 0x32D08Cu;
            goto label_32d08c;
        }
    }
    ctx->pc = 0x32D054u;
    // 0x32d054: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x32D054u;
    SET_GPR_U32(ctx, 31, 0x32D05Cu);
    ctx->pc = 0x32D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D054u;
    // 0x32d058: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x32D054u, 0x32D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D05Cu;
label_32d05c:
    // 0x32d05c: 0x96320002  lhu         $s2, 0x2($s1)
    ctx->pc = 0x32d05cu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x32d060: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32d060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d064: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32d064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d068: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x32D068u;
    SET_GPR_U32(ctx, 31, 0x32D070u);
    ctx->pc = 0x32D06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D068u;
    // 0x32d06c: 0x96310000  lhu         $s1, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x32D068u, 0x32D070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D070u;
label_32d070:
    // 0x32d070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d074: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32d074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d078: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32d078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d07c: 0xc1fa7da  jal         func_7E9F68
    ctx->pc = 0x32D07Cu;
    SET_GPR_U32(ctx, 31, 0x32D084u);
    ctx->pc = 0x32D080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D07Cu;
    // 0x32d080: 0x304700ff  andi        $a3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9F68u, 0x32D07Cu, 0x32D084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D084u;
label_32d084:
    // 0x32d084: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x32D084u;
    {
        const bool branch_taken_0x32d084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D084u;
        // 0x32d088: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d084) {
            ctx->pc = 0x32D110u;
            goto label_32d110;
        }
    }
    ctx->pc = 0x32D08Cu;
label_32d08c:
    // 0x32d08c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d090: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32D090u;
    SET_GPR_U32(ctx, 31, 0x32D098u);
    ctx->pc = 0x32D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D090u;
    // 0x32d094: 0x8c452f90  lw          $a1, 0x2F90($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32D090u, 0x32D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D098u;
label_32d098:
    // 0x32d098: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32D098u;
    {
        const bool branch_taken_0x32d098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D098u;
        // 0x32d09c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d098) {
            ctx->pc = 0x32D0B0u;
            goto label_32d0b0;
        }
    }
    ctx->pc = 0x32D0A0u;
    // 0x32d0a0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x32D0A0u;
    SET_GPR_U32(ctx, 31, 0x32D0A8u);
    ctx->pc = 0x32D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D0A0u;
    // 0x32d0a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x32D0A0u, 0x32D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D0A8u;
label_32d0a8:
    // 0x32d0a8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x32D0A8u;
    {
        const bool branch_taken_0x32d0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0A8u;
        // 0x32d0ac: 0xa2220028  sb          $v0, 0x28($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d0a8) {
            ctx->pc = 0x32D10Cu;
            goto label_32d10c;
        }
    }
    ctx->pc = 0x32D0B0u;
label_32d0b0:
    // 0x32d0b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d0b4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32D0B4u;
    SET_GPR_U32(ctx, 31, 0x32D0BCu);
    ctx->pc = 0x32D0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D0B4u;
    // 0x32d0b8: 0x8c452f94  lw          $a1, 0x2F94($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32D0B4u, 0x32D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D0BCu;
label_32d0bc:
    // 0x32d0bc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32D0BCu;
    {
        const bool branch_taken_0x32d0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0BCu;
        // 0x32d0c0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d0bc) {
            ctx->pc = 0x32D0E0u;
            goto label_32d0e0;
        }
    }
    ctx->pc = 0x32D0C4u;
    // 0x32d0c4: 0xc1ebaaa  jal         func_7AEAA8
    ctx->pc = 0x32D0C4u;
    SET_GPR_U32(ctx, 31, 0x32D0CCu);
    ctx->pc = 0x32D0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D0C4u;
    // 0x32d0c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEAA8u, 0x32D0C4u, 0x32D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D0CCu;
label_32d0cc:
    // 0x32d0cc: 0x92220028  lbu         $v0, 0x28($s1)
    ctx->pc = 0x32d0ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x32d0d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32d0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32d0d4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x32d0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x32d0d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x32D0D8u;
    {
        const bool branch_taken_0x32d0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0D8u;
        // 0x32d0dc: 0xe4400008  swc1        $f0, 0x8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d0d8) {
            ctx->pc = 0x32D10Cu;
            goto label_32d10c;
        }
    }
    ctx->pc = 0x32D0E0u;
label_32d0e0:
    // 0x32d0e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d0e4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32D0E4u;
    SET_GPR_U32(ctx, 31, 0x32D0ECu);
    ctx->pc = 0x32D0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D0E4u;
    // 0x32d0e8: 0x8c452f98  lw          $a1, 0x2F98($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32D0E4u, 0x32D0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D0ECu;
label_32d0ec:
    // 0x32d0ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32D0ECu;
    {
        const bool branch_taken_0x32d0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0ECu;
        // 0x32d0f0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d0ec) {
            ctx->pc = 0x32D110u;
            goto label_32d110;
        }
    }
    ctx->pc = 0x32D0F4u;
    // 0x32d0f4: 0xc1ebaaa  jal         func_7AEAA8
    ctx->pc = 0x32D0F4u;
    SET_GPR_U32(ctx, 31, 0x32D0FCu);
    ctx->pc = 0x32D0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D0F4u;
    // 0x32d0f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEAA8u, 0x32D0F4u, 0x32D0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D0FCu;
label_32d0fc:
    // 0x32d0fc: 0x92220028  lbu         $v0, 0x28($s1)
    ctx->pc = 0x32d0fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x32d100: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32d100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32d104: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x32d104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x32d108: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x32d108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_32d10c:
    // 0x32d10c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x32d10cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_32d110:
    // 0x32d110: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x32d110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32d114: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x32d114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32d118: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32d118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32d11c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x32d11cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d120: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x32d120u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d128: 0x3e00008  jr          $ra
    ctx->pc = 0x32D128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D128u;
        // 0x32d12c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D130u;
    // 0x32d130: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x32d130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x32d134: 0x0  nop
    ctx->pc = 0x32d134u;
    // NOP
    // 0x32d138: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32d138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32d13c: 0x0  nop
    ctx->pc = 0x32d13cu;
    // NOP
}
