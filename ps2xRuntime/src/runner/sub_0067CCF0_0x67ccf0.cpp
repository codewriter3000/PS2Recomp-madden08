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

// Function: sub_0067CCF0
// Address: 0x67ccf0 - 0x67ce58
void sub_0067CCF0_0x67ccf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067CCF0_0x67ccf0");
#endif

    switch (ctx->pc) {
        case 0x67cd20u: goto label_67cd20;
        case 0x67cd80u: goto label_67cd80;
        case 0x67cd98u: goto label_67cd98;
        case 0x67cda4u: goto label_67cda4;
        case 0x67ce30u: goto label_67ce30;
        default: break;
    }

    ctx->pc = 0x67ccf0u;

    // 0x67ccf0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x67ccf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x67ccf4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x67ccf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x67ccf8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x67ccf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x67ccfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x67ccfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cd00: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x67cd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x67cd04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x67cd04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cd08: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x67cd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x67cd0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x67cd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cd10: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x67cd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x67cd14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x67cd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x67cd18: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x67CD18u;
    SET_GPR_U32(ctx, 31, 0x67CD20u);
    ctx->pc = 0x67CD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CD18u;
    // 0x67cd1c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x67CD18u, 0x67CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CD20u;
label_67cd20:
    // 0x67cd20: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x67cd20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67cd24: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x67CD24u;
    {
        const bool branch_taken_0x67cd24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CD24u;
        // 0x67cd28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cd24) {
            ctx->pc = 0x67CE30u;
            goto label_67ce30;
        }
    }
    ctx->pc = 0x67CD2Cu;
    // 0x67cd2c: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x67CD2Cu;
    {
        const bool branch_taken_0x67cd2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CD2Cu;
        // 0x67cd30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cd2c) {
            ctx->pc = 0x67CE34u;
            goto label_67ce34;
        }
    }
    ctx->pc = 0x67CD34u;
    // 0x67cd34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x67cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x67cd38: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x67cd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67cd3c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x67cd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67cd40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x67cd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67cd44: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67cd44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67cd48: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x67cd48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cd4c: 0xa7a30022  sh          $v1, 0x22($sp)
    ctx->pc = 0x67cd4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x67cd50: 0x24a59370  addiu       $a1, $a1, -0x6C90
    ctx->pc = 0x67cd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939504));
    // 0x67cd54: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x67cd54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x67cd58: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x67cd58u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cd5c: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x67cd5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x67cd60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67cd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cd64: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x67cd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x67cd68: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x67cd68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x67cd6c: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x67cd6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x67cd70: 0x27a80022  addiu       $t0, $sp, 0x22
    ctx->pc = 0x67cd70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x67cd74: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x67cd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x67cd78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67CD78u;
    SET_GPR_U32(ctx, 31, 0x67CD80u);
    ctx->pc = 0x67CD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CD78u;
    // 0x67cd7c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67CD78u, 0x67CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CD80u;
label_67cd80:
    // 0x67cd80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cd80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cd84: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x67CD84u;
    {
        const bool branch_taken_0x67cd84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CD84u;
        // 0x67cd88: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cd84) {
            ctx->pc = 0x67CE20u;
            goto label_67ce20;
        }
    }
    ctx->pc = 0x67CD8Cu;
    // 0x67cd8c: 0x3c14008e  lui         $s4, 0x8E
    ctx->pc = 0x67cd8cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)142 << 16));
    // 0x67cd90: 0x24110063  addiu       $s1, $zero, 0x63
    ctx->pc = 0x67cd90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x67cd94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67cd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67cd98:
    // 0x67cd98: 0x268593e0  addiu       $a1, $s4, -0x6C20
    ctx->pc = 0x67cd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939616));
    // 0x67cd9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67CD9Cu;
    SET_GPR_U32(ctx, 31, 0x67CDA4u);
    ctx->pc = 0x67CDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CD9Cu;
    // 0x67cda0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67CD9Cu, 0x67CDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CDA4u;
label_67cda4:
    // 0x67cda4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67cda8: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x67CDA8u;
    {
        const bool branch_taken_0x67cda8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CDA8u;
        // 0x67cdac: 0x97a30020  lhu         $v1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cda8) {
            ctx->pc = 0x67CE1Cu;
            goto label_67ce1c;
        }
    }
    ctx->pc = 0x67CDB0u;
    // 0x67cdb0: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x67cdb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x67cdb4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x67CDB4u;
    {
        const bool branch_taken_0x67cdb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CDB4u;
        // 0x67cdb8: 0x87a40022  lh          $a0, 0x22($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cdb4) {
            ctx->pc = 0x67CE14u;
            goto label_67ce14;
        }
    }
    ctx->pc = 0x67CDBCu;
    // 0x67cdbc: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x67cdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x67cdc0: 0x31bc3  sra         $v1, $v1, 15
    ctx->pc = 0x67cdc0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 15));
    // 0x67cdc4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x67CDC4u;
    {
        const bool branch_taken_0x67cdc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x67cdc4) {
            ctx->pc = 0x67CDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CDC4u;
            // 0x67cdc8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CDCCu;
            goto label_67cdcc;
        }
    }
    ctx->pc = 0x67CDCCu;
label_67cdcc:
    // 0x67cdcc: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x67cdccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x67cdd0: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x67cdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x67cdd4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x67cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x67cdd8: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x67cdd8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x67cddc: 0x51001a  div         $zero, $v0, $s1
    ctx->pc = 0x67cddcu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x67cde0: 0x1012  mflo        $v0
    ctx->pc = 0x67cde0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x67cde4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67cde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67cde8: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x67cde8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x67cdec: 0x41403  sra         $v0, $a0, 16
    ctx->pc = 0x67cdecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 16));
    // 0x67cdf0: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67CDF0u;
    {
        const bool branch_taken_0x67cdf0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x67CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CDF0u;
        // 0x67cdf4: 0xa4a30000  sh          $v1, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cdf0) {
            ctx->pc = 0x67CE0Cu;
            goto label_67ce0c;
        }
    }
    ctx->pc = 0x67CDF8u;
    // 0x67cdf8: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x67cdf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x67cdfc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x67CDFCu;
    {
        const bool branch_taken_0x67cdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67cdfc) {
            ctx->pc = 0x67CE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CDFCu;
            // 0x67ce00: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CE10u;
            goto label_67ce10;
        }
    }
    ctx->pc = 0x67CE04u;
    // 0x67ce04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x67CE04u;
    {
        const bool branch_taken_0x67ce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67ce04) {
            ctx->pc = 0x67CE14u;
            goto label_67ce14;
        }
    }
    ctx->pc = 0x67CE0Cu;
label_67ce0c:
    // 0x67ce0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67ce0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67ce10:
    // 0x67ce10: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x67ce10u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_67ce14:
    // 0x67ce14: 0x1200ffe0  beqz        $s0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x67CE14u;
    {
        const bool branch_taken_0x67ce14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CE14u;
        // 0x67ce18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ce14) {
            ctx->pc = 0x67CD98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67cd98;
        }
    }
    ctx->pc = 0x67CE1Cu;
label_67ce1c:
    // 0x67ce1c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x67ce1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_67ce20:
    // 0x67ce20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67CE20u;
    {
        const bool branch_taken_0x67ce20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CE20u;
        // 0x67ce24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ce20) {
            ctx->pc = 0x67CE34u;
            goto label_67ce34;
        }
    }
    ctx->pc = 0x67CE28u;
    // 0x67ce28: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67CE28u;
    SET_GPR_U32(ctx, 31, 0x67CE30u);
    ctx->pc = 0x67CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CE28u;
    // 0x67ce2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67CE28u, 0x67CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CE30u;
label_67ce30:
    // 0x67ce30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67ce30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67ce34:
    // 0x67ce34: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x67ce34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67ce38: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x67ce38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67ce3c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x67ce3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x67ce40: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x67ce40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67ce44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x67ce44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67ce48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x67ce48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67ce4c: 0x3e00008  jr          $ra
    ctx->pc = 0x67CE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CE4Cu;
        // 0x67ce50: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67CE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67CE54u;
    // 0x67ce54: 0x0  nop
    ctx->pc = 0x67ce54u;
    // NOP
}
