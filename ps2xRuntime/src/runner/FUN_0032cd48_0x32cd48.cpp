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

// Function: FUN_0032cd48
// Address: 0x32cd48 - 0x32cf68
void FUN_0032cd48_0x32cd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032cd48_0x32cd48");
#endif

    switch (ctx->pc) {
        case 0x32cd80u: goto label_32cd80;
        case 0x32cd9cu: goto label_32cd9c;
        case 0x32cdb8u: goto label_32cdb8;
        case 0x32cdccu: goto label_32cdcc;
        case 0x32cde0u: goto label_32cde0;
        case 0x32ce38u: goto label_32ce38;
        case 0x32ce60u: goto label_32ce60;
        case 0x32cea0u: goto label_32cea0;
        case 0x32ceb4u: goto label_32ceb4;
        case 0x32cee4u: goto label_32cee4;
        case 0x32cef4u: goto label_32cef4;
        case 0x32cf08u: goto label_32cf08;
        case 0x32cf38u: goto label_32cf38;
        case 0x32cf48u: goto label_32cf48;
        default: break;
    }

    ctx->pc = 0x32cd48u;

    // 0x32cd48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x32cd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x32cd4c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32cd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32cd50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x32cd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x32cd54: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x32cd54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x32cd58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32cd58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cd5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32cd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32cd60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x32cd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x32cd64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32cd64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cd68: 0x8c452f68  lw          $a1, 0x2F68($v0)
    ctx->pc = 0x32cd68u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892F68u));
    // 0x32cd6c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32cd6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cd70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32cd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x32cd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32cd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32cd78: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x32CD78u;
    SET_GPR_U32(ctx, 31, 0x32CD80u);
    ctx->pc = 0x32CD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CD78u;
    // 0x32cd7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x32CD78u, 0x32CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CD80u;
label_32cd80:
    // 0x32cd80: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x32CD80u;
    {
        const bool branch_taken_0x32cd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CD80u;
        // 0x32cd84: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cd80) {
            ctx->pc = 0x32CF4Cu;
            goto label_32cf4c;
        }
    }
    ctx->pc = 0x32CD88u;
    // 0x32cd88: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32cd8c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x32cd8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x32cd90: 0x8c452f7c  lw          $a1, 0x2F7C($v0)
    ctx->pc = 0x32cd90u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892F7Cu));
    // 0x32cd94: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CD94u;
    SET_GPR_U32(ctx, 31, 0x32CD9Cu);
    ctx->pc = 0x32CD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CD94u;
    // 0x32cd98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CD94u, 0x32CD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CD9Cu;
label_32cd9c:
    // 0x32cd9c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x32CD9Cu;
    {
        const bool branch_taken_0x32cd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CD9Cu;
        // 0x32cda0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cd9c) {
            ctx->pc = 0x32CDD4u;
            goto label_32cdd4;
        }
    }
    ctx->pc = 0x32CDA4u;
    // 0x32cda4: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x32cda4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x32cda8: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x32cda8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    // 0x32cdac: 0x26312fa0  addiu       $s1, $s1, 0x2FA0
    ctx->pc = 0x32cdacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12192));
    // 0x32cdb0: 0xc1fa7fc  jal         func_7E9FF0
    ctx->pc = 0x32CDB0u;
    SET_GPR_U32(ctx, 31, 0x32CDB8u);
    ctx->pc = 0x32CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CDB0u;
    // 0x32cdb4: 0x2610d110  addiu       $s0, $s0, -0x2EF0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FF0u, 0x32CDB0u, 0x32CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CDB8u;
label_32cdb8:
    // 0x32cdb8: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x32cdb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cdbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32cdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cdc0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32cdc0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32cdc4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x32CDC4u;
    SET_GPR_U32(ctx, 31, 0x32CDCCu);
    ctx->pc = 0x32CDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CDC4u;
    // 0x32cdc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x32CDC4u, 0x32CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CDCCu;
label_32cdcc:
    // 0x32cdcc: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x32CDCCu;
    {
        const bool branch_taken_0x32cdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CDCCu;
        // 0x32cdd0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cdcc) {
            ctx->pc = 0x32CF4Cu;
            goto label_32cf4c;
        }
    }
    ctx->pc = 0x32CDD4u;
label_32cdd4:
    // 0x32cdd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32cdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cdd8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CDD8u;
    SET_GPR_U32(ctx, 31, 0x32CDE0u);
    ctx->pc = 0x32CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CDD8u;
    // 0x32cddc: 0x8c452f80  lw          $a1, 0x2F80($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CDD8u, 0x32CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CDE0u;
label_32cde0:
    // 0x32cde0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x32CDE0u;
    {
        const bool branch_taken_0x32cde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CDE0u;
        // 0x32cde4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cde0) {
            ctx->pc = 0x32CE2Cu;
            goto label_32ce2c;
        }
    }
    ctx->pc = 0x32CDE8u;
    // 0x32cde8: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x32cde8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x32cdec: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x32cdecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32cdf0: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x32CDF0u;
    {
        const bool branch_taken_0x32cdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x32CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CDF0u;
        // 0x32cdf4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cdf0) {
            ctx->pc = 0x32CE14u;
            goto label_32ce14;
        }
    }
    ctx->pc = 0x32CDF8u;
    // 0x32cdf8: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x32cdf8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x32cdfc: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x32CDFCu;
    {
        const bool branch_taken_0x32cdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x32CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CDFCu;
        // 0x32ce00: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cdfc) {
            ctx->pc = 0x32CE10u;
            goto label_32ce10;
        }
    }
    ctx->pc = 0x32CE04u;
    // 0x32ce04: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32ce04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x32ce08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32CE08u;
    {
        const bool branch_taken_0x32ce08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CE08u;
        // 0x32ce0c: 0x9444d118  lhu         $a0, -0x2EE8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294955288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ce08) {
            ctx->pc = 0x32CE1Cu;
            goto label_32ce1c;
        }
    }
    ctx->pc = 0x32CE10u;
label_32ce10:
    // 0x32ce10: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_32ce14:
    // 0x32ce14: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x32ce18: 0x9444d120  lhu         $a0, -0x2EE0($v0)
    ctx->pc = 0x32ce18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294955296)));
label_32ce1c:
    // 0x32ce1c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x32ce1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ce20: 0xa4642fa0  sh          $a0, 0x2FA0($v1)
    ctx->pc = 0x32ce20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12192), (uint16_t)GPR_U32(ctx, 4));
    // 0x32ce24: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x32CE24u;
    {
        const bool branch_taken_0x32ce24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CE24u;
        // 0x32ce28: 0x24532fa0  addiu       $s3, $v0, 0x2FA0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ce24) {
            ctx->pc = 0x32CF48u;
            goto label_32cf48;
        }
    }
    ctx->pc = 0x32CE2Cu;
label_32ce2c:
    // 0x32ce2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32ce2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ce30: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CE30u;
    SET_GPR_U32(ctx, 31, 0x32CE38u);
    ctx->pc = 0x32CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CE30u;
    // 0x32ce34: 0x8c452f88  lw          $a1, 0x2F88($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CE30u, 0x32CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CE38u;
label_32ce38:
    // 0x32ce38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32CE38u;
    {
        const bool branch_taken_0x32ce38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CE38u;
        // 0x32ce3c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ce38) {
            ctx->pc = 0x32CE54u;
            goto label_32ce54;
        }
    }
    ctx->pc = 0x32CE40u;
    // 0x32ce40: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x32ce40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x32ce44: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x32CE44u;
    {
        const bool branch_taken_0x32ce44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CE44u;
        // 0x32ce48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ce44) {
            ctx->pc = 0x32CE80u;
            goto label_32ce80;
        }
    }
    ctx->pc = 0x32CE4Cu;
    // 0x32ce4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32CE4Cu;
    {
        const bool branch_taken_0x32ce4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CE4Cu;
        // 0x32ce50: 0x96420002  lhu         $v0, 0x2($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ce4c) {
            ctx->pc = 0x32CE78u;
            goto label_32ce78;
        }
    }
    ctx->pc = 0x32CE54u;
label_32ce54:
    // 0x32ce54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32ce54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ce58: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CE58u;
    SET_GPR_U32(ctx, 31, 0x32CE60u);
    ctx->pc = 0x32CE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CE58u;
    // 0x32ce5c: 0x8c452f8c  lw          $a1, 0x2F8C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CE58u, 0x32CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CE60u;
label_32ce60:
    // 0x32ce60: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x32CE60u;
    {
        const bool branch_taken_0x32ce60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CE60u;
        // 0x32ce64: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ce60) {
            ctx->pc = 0x32CEA8u;
            goto label_32cea8;
        }
    }
    ctx->pc = 0x32CE68u;
    // 0x32ce68: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x32ce68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x32ce6c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32CE6Cu;
    {
        const bool branch_taken_0x32ce6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CE6Cu;
        // 0x32ce70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ce6c) {
            ctx->pc = 0x32CE80u;
            goto label_32ce80;
        }
    }
    ctx->pc = 0x32CE74u;
    // 0x32ce74: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x32ce74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_32ce78:
    // 0x32ce78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32CE78u;
    {
        const bool branch_taken_0x32ce78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CE78u;
        // 0x32ce7c: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ce78) {
            ctx->pc = 0x32CE88u;
            goto label_32ce88;
        }
    }
    ctx->pc = 0x32CE80u;
label_32ce80:
    // 0x32ce80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32ce80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32ce84: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x32ce84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_32ce88:
    // 0x32ce88: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x32ce88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x32ce8c: 0x26102fa0  addiu       $s0, $s0, 0x2FA0
    ctx->pc = 0x32ce8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12192));
    // 0x32ce90: 0x24a5d110  addiu       $a1, $a1, -0x2EF0
    ctx->pc = 0x32ce90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955280));
    // 0x32ce94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32ce94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ce98: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x32CE98u;
    SET_GPR_U32(ctx, 31, 0x32CEA0u);
    ctx->pc = 0x32CE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CE98u;
    // 0x32ce9c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x32CE98u, 0x32CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CEA0u;
label_32cea0:
    // 0x32cea0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x32CEA0u;
    {
        const bool branch_taken_0x32cea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CEA0u;
        // 0x32cea4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cea0) {
            ctx->pc = 0x32CF4Cu;
            goto label_32cf4c;
        }
    }
    ctx->pc = 0x32CEA8u;
label_32cea8:
    // 0x32cea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32cea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ceac: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CEACu;
    SET_GPR_U32(ctx, 31, 0x32CEB4u);
    ctx->pc = 0x32CEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CEACu;
    // 0x32ceb0: 0x8c452f94  lw          $a1, 0x2F94($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CEACu, 0x32CEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CEB4u;
label_32ceb4:
    // 0x32ceb4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x32CEB4u;
    {
        const bool branch_taken_0x32ceb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CEB4u;
        // 0x32ceb8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ceb4) {
            ctx->pc = 0x32CEFCu;
            goto label_32cefc;
        }
    }
    ctx->pc = 0x32CEBCu;
    // 0x32cebc: 0x92420028  lbu         $v0, 0x28($s2)
    ctx->pc = 0x32cebcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x32cec0: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x32cec0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x32cec4: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x32cec4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    // 0x32cec8: 0x26312fa0  addiu       $s1, $s1, 0x2FA0
    ctx->pc = 0x32cec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12192));
    // 0x32cecc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32ced0: 0x2610d128  addiu       $s0, $s0, -0x2ED8
    ctx->pc = 0x32ced0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955304));
    // 0x32ced4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x32ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x32ced8: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x32ced8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cedc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x32CEDCu;
    SET_GPR_U32(ctx, 31, 0x32CEE4u);
    ctx->pc = 0x32CEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CEDCu;
    // 0x32cee0: 0xc44c0008  lwc1        $f12, 0x8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x32CEDCu, 0x32CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CEE4u;
label_32cee4:
    // 0x32cee4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32cee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cee8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32cee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ceec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x32CEECu;
    SET_GPR_U32(ctx, 31, 0x32CEF4u);
    ctx->pc = 0x32CEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CEECu;
    // 0x32cef0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x32CEECu, 0x32CEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CEF4u;
label_32cef4:
    // 0x32cef4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x32CEF4u;
    {
        const bool branch_taken_0x32cef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CEF4u;
        // 0x32cef8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cef4) {
            ctx->pc = 0x32CF4Cu;
            goto label_32cf4c;
        }
    }
    ctx->pc = 0x32CEFCu;
label_32cefc:
    // 0x32cefc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32cefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cf00: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CF00u;
    SET_GPR_U32(ctx, 31, 0x32CF08u);
    ctx->pc = 0x32CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CF00u;
    // 0x32cf04: 0x8c452f98  lw          $a1, 0x2F98($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CF00u, 0x32CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CF08u;
label_32cf08:
    // 0x32cf08: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x32CF08u;
    {
        const bool branch_taken_0x32cf08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CF08u;
        // 0x32cf0c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cf08) {
            ctx->pc = 0x32CF4Cu;
            goto label_32cf4c;
        }
    }
    ctx->pc = 0x32CF10u;
    // 0x32cf10: 0x92420028  lbu         $v0, 0x28($s2)
    ctx->pc = 0x32cf10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x32cf14: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x32cf14u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x32cf18: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x32cf18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    // 0x32cf1c: 0x26312fa0  addiu       $s1, $s1, 0x2FA0
    ctx->pc = 0x32cf1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12192));
    // 0x32cf20: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32cf20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32cf24: 0x2610d128  addiu       $s0, $s0, -0x2ED8
    ctx->pc = 0x32cf24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955304));
    // 0x32cf28: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x32cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x32cf2c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x32cf2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cf30: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x32CF30u;
    SET_GPR_U32(ctx, 31, 0x32CF38u);
    ctx->pc = 0x32CF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CF30u;
    // 0x32cf34: 0xc44c000c  lwc1        $f12, 0xC($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x32CF30u, 0x32CF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CF38u;
label_32cf38:
    // 0x32cf38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32cf38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cf3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32cf3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cf40: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x32CF40u;
    SET_GPR_U32(ctx, 31, 0x32CF48u);
    ctx->pc = 0x32CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CF40u;
    // 0x32cf44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x32CF40u, 0x32CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CF48u;
label_32cf48:
    // 0x32cf48: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x32cf48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32cf4c:
    // 0x32cf4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x32cf4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32cf50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x32cf50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32cf54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32cf54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32cf58: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x32cf58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32cf5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32cf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32cf60: 0x3e00008  jr          $ra
    ctx->pc = 0x32CF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CF60u;
        // 0x32cf64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32CF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32CF68u;
}
