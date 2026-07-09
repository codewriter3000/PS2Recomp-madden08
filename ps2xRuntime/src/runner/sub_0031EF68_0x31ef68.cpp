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

// Function: sub_0031EF68
// Address: 0x31ef68 - 0x31f078
void sub_0031EF68_0x31ef68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031EF68_0x31ef68");
#endif

    switch (ctx->pc) {
        case 0x31ef68u: goto label_31ef68;
        case 0x31ef6cu: goto label_31ef6c;
        case 0x31ef70u: goto label_31ef70;
        case 0x31ef74u: goto label_31ef74;
        case 0x31ef78u: goto label_31ef78;
        case 0x31ef7cu: goto label_31ef7c;
        case 0x31ef80u: goto label_31ef80;
        case 0x31ef84u: goto label_31ef84;
        case 0x31ef88u: goto label_31ef88;
        case 0x31ef8cu: goto label_31ef8c;
        case 0x31ef90u: goto label_31ef90;
        case 0x31ef94u: goto label_31ef94;
        case 0x31ef98u: goto label_31ef98;
        case 0x31ef9cu: goto label_31ef9c;
        case 0x31efa0u: goto label_31efa0;
        case 0x31efa4u: goto label_31efa4;
        case 0x31efa8u: goto label_31efa8;
        case 0x31efacu: goto label_31efac;
        case 0x31efb0u: goto label_31efb0;
        case 0x31efb4u: goto label_31efb4;
        case 0x31efb8u: goto label_31efb8;
        case 0x31efbcu: goto label_31efbc;
        case 0x31efc0u: goto label_31efc0;
        case 0x31efc4u: goto label_31efc4;
        case 0x31efc8u: goto label_31efc8;
        case 0x31efccu: goto label_31efcc;
        case 0x31efd0u: goto label_31efd0;
        case 0x31efd4u: goto label_31efd4;
        case 0x31efd8u: goto label_31efd8;
        case 0x31efdcu: goto label_31efdc;
        case 0x31efe0u: goto label_31efe0;
        case 0x31efe4u: goto label_31efe4;
        case 0x31efe8u: goto label_31efe8;
        case 0x31efecu: goto label_31efec;
        case 0x31eff0u: goto label_31eff0;
        case 0x31eff4u: goto label_31eff4;
        case 0x31eff8u: goto label_31eff8;
        case 0x31effcu: goto label_31effc;
        case 0x31f000u: goto label_31f000;
        case 0x31f004u: goto label_31f004;
        case 0x31f008u: goto label_31f008;
        case 0x31f00cu: goto label_31f00c;
        case 0x31f010u: goto label_31f010;
        case 0x31f014u: goto label_31f014;
        case 0x31f018u: goto label_31f018;
        case 0x31f01cu: goto label_31f01c;
        case 0x31f020u: goto label_31f020;
        case 0x31f024u: goto label_31f024;
        case 0x31f028u: goto label_31f028;
        case 0x31f02cu: goto label_31f02c;
        case 0x31f030u: goto label_31f030;
        case 0x31f034u: goto label_31f034;
        case 0x31f038u: goto label_31f038;
        case 0x31f03cu: goto label_31f03c;
        case 0x31f040u: goto label_31f040;
        case 0x31f044u: goto label_31f044;
        case 0x31f048u: goto label_31f048;
        case 0x31f04cu: goto label_31f04c;
        case 0x31f050u: goto label_31f050;
        case 0x31f054u: goto label_31f054;
        case 0x31f058u: goto label_31f058;
        case 0x31f05cu: goto label_31f05c;
        case 0x31f060u: goto label_31f060;
        case 0x31f064u: goto label_31f064;
        case 0x31f068u: goto label_31f068;
        case 0x31f06cu: goto label_31f06c;
        case 0x31f070u: goto label_31f070;
        case 0x31f074u: goto label_31f074;
        default: break;
    }

    ctx->pc = 0x31ef68u;

label_31ef68:
    // 0x31ef68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31ef68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_31ef6c:
    // 0x31ef6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31ef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_31ef70:
    // 0x31ef70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31ef70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31ef74:
    // 0x31ef74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31ef74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31ef78:
    // 0x31ef78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31ef78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_31ef7c:
    // 0x31ef7c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31ef7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_31ef80:
    // 0x31ef80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31ef80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31ef84:
    // 0x31ef84: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31ef88:
    // 0x31ef88: 0x94510002  lhu         $s1, 0x2($v0)
    ctx->pc = 0x31ef88u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_31ef8c:
    // 0x31ef8c: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
label_31ef90:
    if (ctx->pc == 0x31EF90u) {
        ctx->pc = 0x31EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EF8Cu;
        // 0x31ef90: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EF94u;
        goto label_31ef94;
    }
    ctx->pc = 0x31EF8Cu;
    {
        const bool branch_taken_0x31ef8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x31EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EF8Cu;
        // 0x31ef90: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ef8c) {
            ctx->pc = 0x31F010u;
            goto label_31f010;
        }
    }
    ctx->pc = 0x31EF94u;
label_31ef94:
    // 0x31ef94: 0xc0c81fc  jal         func_3207F0
label_31ef98:
    if (ctx->pc == 0x31EF98u) {
        ctx->pc = 0x31EF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EF94u;
        // 0x31ef98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EF9Cu;
        goto label_31ef9c;
    }
    ctx->pc = 0x31EF94u;
    SET_GPR_U32(ctx, 31, 0x31EF9Cu);
    ctx->pc = 0x31EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF94u;
    // 0x31ef98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x31EF94u, 0x31EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF9Cu;
label_31ef9c:
    // 0x31ef9c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31ef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31efa0:
    // 0x31efa0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31efa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31efa4:
    // 0x31efa4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31efa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31efa8:
    // 0x31efa8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x31efa8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31efac:
    // 0x31efac: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x31efacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31efb0:
    // 0x31efb0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31efb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31efb4:
    // 0x31efb4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31efb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31efb8:
    // 0x31efb8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31efb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31efbc:
    // 0x31efbc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31efc0:
    if (ctx->pc == 0x31EFC0u) {
        ctx->pc = 0x31EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EFBCu;
        // 0x31efc0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EFC4u;
        goto label_31efc4;
    }
    ctx->pc = 0x31EFBCu;
    {
        const bool branch_taken_0x31efbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EFBCu;
        // 0x31efc0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31efbc) {
            ctx->pc = 0x31EFD8u;
            goto label_31efd8;
        }
    }
    ctx->pc = 0x31EFC4u;
label_31efc4:
    // 0x31efc4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31efc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31efc8:
    // 0x31efc8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31efc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31efcc:
    // 0x31efcc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31efccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31efd0:
    // 0x31efd0: 0xa0f809  jalr        $a1
label_31efd4:
    if (ctx->pc == 0x31EFD4u) {
        ctx->pc = 0x31EFD8u;
        goto label_31efd8;
    }
    ctx->pc = 0x31EFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31EFD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EFD0u, 0x31EFD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EFD8u;
label_31efd8:
    // 0x31efd8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31efd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31efdc:
    // 0x31efdc: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x31efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_31efe0:
    // 0x31efe0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31efe0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31efe4:
    // 0x31efe4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31efe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31efe8:
    // 0x31efe8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31efe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31efec:
    // 0x31efec: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
label_31eff0:
    if (ctx->pc == 0x31EFF0u) {
        ctx->pc = 0x31EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EFECu;
        // 0x31eff0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EFF4u;
        goto label_31eff4;
    }
    ctx->pc = 0x31EFECu;
    {
        const bool branch_taken_0x31efec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EFECu;
        // 0x31eff0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31efec) {
            ctx->pc = 0x31F054u;
            goto label_31f054;
        }
    }
    ctx->pc = 0x31EFF4u;
label_31eff4:
    // 0x31eff4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31eff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31eff8:
    // 0x31eff8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31effc:
    // 0x31effc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31effcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31f000:
    // 0x31f000: 0xa0f809  jalr        $a1
label_31f004:
    if (ctx->pc == 0x31F004u) {
        ctx->pc = 0x31F008u;
        goto label_31f008;
    }
    ctx->pc = 0x31F000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31F008u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F000u, 0x31F008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31F008u;
label_31f008:
    // 0x31f008: 0x10000013  b           . + 4 + (0x13 << 2)
label_31f00c:
    if (ctx->pc == 0x31F00Cu) {
        ctx->pc = 0x31F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F008u;
        // 0x31f00c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F010u;
        goto label_31f010;
    }
    ctx->pc = 0x31F008u;
    {
        const bool branch_taken_0x31f008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F008u;
        // 0x31f00c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f008) {
            ctx->pc = 0x31F058u;
            goto label_31f058;
        }
    }
    ctx->pc = 0x31F010u;
label_31f010:
    // 0x31f010: 0xc1eb99e  jal         func_7AE678
label_31f014:
    if (ctx->pc == 0x31F014u) {
        ctx->pc = 0x31F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F010u;
        // 0x31f014: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F018u;
        goto label_31f018;
    }
    ctx->pc = 0x31F010u;
    SET_GPR_U32(ctx, 31, 0x31F018u);
    ctx->pc = 0x31F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F010u;
    // 0x31f014: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x31F010u, 0x31F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F018u;
label_31f018:
    // 0x31f018: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31f018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31f01c:
    // 0x31f01c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_31f020:
    if (ctx->pc == 0x31F020u) {
        ctx->pc = 0x31F020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F01Cu;
        // 0x31f020: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F024u;
        goto label_31f024;
    }
    ctx->pc = 0x31F01Cu;
    {
        const bool branch_taken_0x31f01c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F01Cu;
        // 0x31f020: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f01c) {
            ctx->pc = 0x31F054u;
            goto label_31f054;
        }
    }
    ctx->pc = 0x31F024u;
label_31f024:
    // 0x31f024: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31f024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31f028:
    // 0x31f028: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x31f028u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f02c:
    // 0x31f02c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31f02cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31f030:
    // 0x31f030: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x31f030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31f034:
    // 0x31f034: 0xc0c8198  jal         func_320660
label_31f038:
    if (ctx->pc == 0x31F038u) {
        ctx->pc = 0x31F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F034u;
        // 0x31f038: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F03Cu;
        goto label_31f03c;
    }
    ctx->pc = 0x31F034u;
    SET_GPR_U32(ctx, 31, 0x31F03Cu);
    ctx->pc = 0x31F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F034u;
    // 0x31f038: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F034u, 0x31F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F03Cu;
label_31f03c:
    // 0x31f03c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x31f03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31f040:
    // 0x31f040: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31f040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31f044:
    // 0x31f044: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x31f044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_31f048:
    // 0x31f048: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x31f048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_31f04c:
    // 0x31f04c: 0xc1eb55c  jal         func_7AD570
label_31f050:
    if (ctx->pc == 0x31F050u) {
        ctx->pc = 0x31F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F04Cu;
        // 0x31f050: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F054u;
        goto label_31f054;
    }
    ctx->pc = 0x31F04Cu;
    SET_GPR_U32(ctx, 31, 0x31F054u);
    ctx->pc = 0x31F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F04Cu;
    // 0x31f050: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x31F04Cu, 0x31F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F054u;
label_31f054:
    // 0x31f054: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x31f054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31f058:
    // 0x31f058: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31f058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31f05c:
    // 0x31f05c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31f05cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31f060:
    // 0x31f060: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31f060u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31f064:
    // 0x31f064: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31f064u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31f068:
    // 0x31f068: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31f068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31f06c:
    // 0x31f06c: 0x3e00008  jr          $ra
label_31f070:
    if (ctx->pc == 0x31F070u) {
        ctx->pc = 0x31F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F06Cu;
        // 0x31f070: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F074u;
        goto label_31f074;
    }
    ctx->pc = 0x31F06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F06Cu;
        // 0x31f070: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F074u;
label_31f074:
    // 0x31f074: 0x0  nop
    ctx->pc = 0x31f074u;
    // NOP
}
