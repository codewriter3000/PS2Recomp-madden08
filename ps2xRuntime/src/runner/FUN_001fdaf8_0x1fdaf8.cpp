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

// Function: FUN_001fdaf8
// Address: 0x1fdaf8 - 0x1fdc40
void FUN_001fdaf8_0x1fdaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fdaf8_0x1fdaf8");
#endif

    switch (ctx->pc) {
        case 0x1fdb30u: goto label_1fdb30;
        case 0x1fdb38u: goto label_1fdb38;
        case 0x1fdb78u: goto label_1fdb78;
        case 0x1fdb80u: goto label_1fdb80;
        case 0x1fdb98u: goto label_1fdb98;
        case 0x1fdbb0u: goto label_1fdbb0;
        case 0x1fdbc8u: goto label_1fdbc8;
        default: break;
    }

    ctx->pc = 0x1fdaf8u;

    // 0x1fdaf8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1fdaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1fdafc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1fdafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1fdb00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1fdb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1fdb04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1fdb04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb08: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x1fdb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x1fdb0c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fdb0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb10: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1fdb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1fdb14: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1fdb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1fdb18: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1fdb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1fdb1c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1fdb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1fdb20: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1fdb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1fdb24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fdb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fdb28: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1FDB28u;
    SET_GPR_U32(ctx, 31, 0x1FDB30u);
    ctx->pc = 0x1FDB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDB28u;
    // 0x1fdb2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1FDB28u, 0x1FDB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDB30u;
label_1fdb30:
    // 0x1fdb30: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1fdb30u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb34: 0x2622fff7  addiu       $v0, $s1, -0x9
    ctx->pc = 0x1fdb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
label_1fdb38:
    // 0x1fdb38: 0x2c43000a  sltiu       $v1, $v0, 0xA
    ctx->pc = 0x1fdb38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1fdb3c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDB3Cu;
    {
        const bool branch_taken_0x1fdb3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB3Cu;
        // 0x1fdb40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdb3c) {
            ctx->pc = 0x1FDB54u;
            goto label_1fdb54;
        }
    }
    ctx->pc = 0x1FDB44u;
    // 0x1fdb44: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x1fdb44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1fdb48: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1FDB48u;
    {
        const bool branch_taken_0x1fdb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB48u;
        // 0x1fdb4c: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdb48) {
            ctx->pc = 0x1FDBF8u;
            goto label_1fdbf8;
        }
    }
    ctx->pc = 0x1FDB50u;
    // 0x1fdb50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1fdb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fdb54:
    // 0x1fdb54: 0x12e00028  beqz        $s7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1FDB54u;
    {
        const bool branch_taken_0x1fdb54 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB54u;
        // 0x1fdb58: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdb54) {
            ctx->pc = 0x1FDBF8u;
            goto label_1fdbf8;
        }
    }
    ctx->pc = 0x1FDB5Cu;
    // 0x1fdb5c: 0x56600027  bnel        $s3, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x1FDB5Cu;
    {
        const bool branch_taken_0x1fdb5c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdb5c) {
            ctx->pc = 0x1FDB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDB5Cu;
            // 0x1fdb60: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDBFCu;
            goto label_1fdbfc;
        }
    }
    ctx->pc = 0x1FDB64u;
    // 0x1fdb64: 0x2622fffe  addiu       $v0, $s1, -0x2
    ctx->pc = 0x1fdb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x1fdb68: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x1fdb68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb6c: 0x2c540004  sltiu       $s4, $v0, 0x4
    ctx->pc = 0x1fdb6cu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1fdb70: 0x119080  sll         $s2, $s1, 2
    ctx->pc = 0x1fdb70u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1fdb74: 0x0  nop
    ctx->pc = 0x1fdb74u;
    // NOP
label_1fdb78:
    // 0x1fdb78: 0xc194700  jal         func_651C00
    ctx->pc = 0x1FDB78u;
    SET_GPR_U32(ctx, 31, 0x1FDB80u);
    ctx->pc = 0x1FDB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDB78u;
    // 0x1fdb7c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1FDB78u, 0x1FDB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDB80u;
label_1fdb80:
    // 0x1fdb80: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FDB80u;
    {
        const bool branch_taken_0x1fdb80 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB80u;
        // 0x1fdb84: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdb80) {
            ctx->pc = 0x1FDBA0u;
            goto label_1fdba0;
        }
    }
    ctx->pc = 0x1FDB88u;
    // 0x1fdb88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fdb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1fdb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb90: 0xc07f3c2  jal         func_1FCF08
    ctx->pc = 0x1FDB90u;
    SET_GPR_U32(ctx, 31, 0x1FDB98u);
    ctx->pc = 0x1FDB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDB90u;
    // 0x1fdb94: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCF08u, 0x1FDB90u, 0x1FDB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDB98u;
label_1fdb98:
    // 0x1fdb98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FDB98u;
    {
        const bool branch_taken_0x1fdb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB98u;
        // 0x1fdb9c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdb98) {
            ctx->pc = 0x1FDBCCu;
            goto label_1fdbcc;
        }
    }
    ctx->pc = 0x1FDBA0u;
label_1fdba0:
    // 0x1fdba0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDBA0u;
    {
        const bool branch_taken_0x1fdba0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBA0u;
        // 0x1fdba4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdba0) {
            ctx->pc = 0x1FDBB8u;
            goto label_1fdbb8;
        }
    }
    ctx->pc = 0x1FDBA8u;
    // 0x1fdba8: 0xc07f484  jal         func_1FD210
    ctx->pc = 0x1FDBA8u;
    SET_GPR_U32(ctx, 31, 0x1FDBB0u);
    ctx->pc = 0x1FDBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDBA8u;
    // 0x1fdbac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD210u, 0x1FDBA8u, 0x1FDBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDBB0u;
label_1fdbb0:
    // 0x1fdbb0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDBB0u;
    {
        const bool branch_taken_0x1fdbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBB0u;
        // 0x1fdbb4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdbb0) {
            ctx->pc = 0x1FDBCCu;
            goto label_1fdbcc;
        }
    }
    ctx->pc = 0x1FDBB8u;
label_1fdbb8:
    // 0x1fdbb8: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FDBB8u;
    {
        const bool branch_taken_0x1fdbb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBB8u;
        // 0x1fdbbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdbb8) {
            ctx->pc = 0x1FDBCCu;
            goto label_1fdbcc;
        }
    }
    ctx->pc = 0x1FDBC0u;
    // 0x1fdbc0: 0xc07f4d0  jal         func_1FD340
    ctx->pc = 0x1FDBC0u;
    SET_GPR_U32(ctx, 31, 0x1FDBC8u);
    ctx->pc = 0x1FDBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDBC0u;
    // 0x1fdbc4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD340u, 0x1FDBC0u, 0x1FDBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDBC8u;
label_1fdbc8:
    // 0x1fdbc8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1fdbc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fdbcc:
    // 0x1fdbcc: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDBCCu;
    {
        const bool branch_taken_0x1fdbcc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBCCu;
        // 0x1fdbd0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdbcc) {
            ctx->pc = 0x1FDBE4u;
            goto label_1fdbe4;
        }
    }
    ctx->pc = 0x1FDBD4u;
    // 0x1fdbd4: 0x8f82d8a8  lw          $v0, -0x2758($gp)
    ctx->pc = 0x1fdbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fdbd8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fdbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdbdc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1fdbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1fdbe0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1fdbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1fdbe4:
    // 0x1fdbe4: 0x217102b  sltu        $v0, $s0, $s7
    ctx->pc = 0x1fdbe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1fdbe8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDBE8u;
    {
        const bool branch_taken_0x1fdbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBE8u;
        // 0x1fdbec: 0x2652004c  addiu       $s2, $s2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdbe8) {
            ctx->pc = 0x1FDBF8u;
            goto label_1fdbf8;
        }
    }
    ctx->pc = 0x1FDBF0u;
    // 0x1fdbf0: 0x1260ffe1  beqz        $s3, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1FDBF0u;
    {
        const bool branch_taken_0x1fdbf0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdbf0) {
            ctx->pc = 0x1FDB78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fdb78;
        }
    }
    ctx->pc = 0x1FDBF8u;
label_1fdbf8:
    // 0x1fdbf8: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x1fdbf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1fdbfc:
    // 0x1fdbfc: 0x2a220013  slti        $v0, $s1, 0x13
    ctx->pc = 0x1fdbfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1fdc00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FDC00u;
    {
        const bool branch_taken_0x1fdc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC00u;
        // 0x1fdc04: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc00) {
            ctx->pc = 0x1FDC14u;
            goto label_1fdc14;
        }
    }
    ctx->pc = 0x1FDC08u;
    // 0x1fdc08: 0x1260ffcb  beqz        $s3, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1FDC08u;
    {
        const bool branch_taken_0x1fdc08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC08u;
        // 0x1fdc0c: 0x2622fff7  addiu       $v0, $s1, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc08) {
            ctx->pc = 0x1FDB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fdb38;
        }
    }
    ctx->pc = 0x1FDC10u;
    // 0x1fdc10: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1fdc10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fdc14:
    // 0x1fdc14: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1fdc14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fdc18: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1fdc18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fdc1c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1fdc1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fdc20: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1fdc20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fdc24: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1fdc24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fdc28: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1fdc28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fdc2c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1fdc2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fdc30: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x1fdc30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fdc34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fdc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fdc38: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC38u;
        // 0x1fdc3c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDC40u;
}
