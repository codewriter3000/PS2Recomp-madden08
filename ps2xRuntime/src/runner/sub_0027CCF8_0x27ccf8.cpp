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

// Function: sub_0027CCF8
// Address: 0x27ccf8 - 0x27ce18
void sub_0027CCF8_0x27ccf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027CCF8_0x27ccf8");
#endif

    switch (ctx->pc) {
        case 0x27cd28u: goto label_27cd28;
        case 0x27cd60u: goto label_27cd60;
        case 0x27cd74u: goto label_27cd74;
        case 0x27cd84u: goto label_27cd84;
        case 0x27cdbcu: goto label_27cdbc;
        case 0x27cdc4u: goto label_27cdc4;
        case 0x27cde8u: goto label_27cde8;
        case 0x27cdf0u: goto label_27cdf0;
        default: break;
    }

    ctx->pc = 0x27ccf8u;

    // 0x27ccf8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x27ccf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x27ccfc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x27ccfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x27cd00: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x27cd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x27cd04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27cd04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cd08: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x27cd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x27cd0c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x27cd0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cd10: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x27cd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x27cd14: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x27cd14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cd18: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x27cd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x27cd1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27cd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27cd20: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x27CD20u;
    SET_GPR_U32(ctx, 31, 0x27CD28u);
    ctx->pc = 0x27CD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CD20u;
    // 0x27cd24: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x27CD20u, 0x27CD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CD28u;
label_27cd28:
    // 0x27cd28: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27cd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cd2c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x27cd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x27cd30: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x27cd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27cd34: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x27cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x27cd38: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27CD38u;
    {
        const bool branch_taken_0x27cd38 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x27CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CD38u;
        // 0x27cd3c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cd38) {
            ctx->pc = 0x27CD48u;
            goto label_27cd48;
        }
    }
    ctx->pc = 0x27CD40u;
    // 0x27cd40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27CD40u;
    {
        const bool branch_taken_0x27cd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CD40u;
        // 0x27cd44: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cd40) {
            ctx->pc = 0x27CD54u;
            goto label_27cd54;
        }
    }
    ctx->pc = 0x27CD48u;
label_27cd48:
    // 0x27cd48: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x27cd48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x27cd4c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27CD4Cu;
    {
        const bool branch_taken_0x27cd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27cd4c) {
            ctx->pc = 0x27CD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27CD4Cu;
            // 0x27cd50: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27CD54u;
            goto label_27cd54;
        }
    }
    ctx->pc = 0x27CD54u;
label_27cd54:
    // 0x27cd54: 0x8f82f1a8  lw          $v0, -0xE58($gp)
    ctx->pc = 0x27cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cd58: 0xc194700  jal         func_651C00
    ctx->pc = 0x27CD58u;
    SET_GPR_U32(ctx, 31, 0x27CD60u);
    ctx->pc = 0x27CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CD58u;
    // 0x27cd5c: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x27CD58u, 0x27CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CD60u;
label_27cd60:
    // 0x27cd60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x27cd60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cd64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x27cd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cd68: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x27cd68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cd6c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x27CD6Cu;
    SET_GPR_U32(ctx, 31, 0x27CD74u);
    ctx->pc = 0x27CD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CD6Cu;
    // 0x27cd70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x27CD6Cu, 0x27CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CD74u;
label_27cd74:
    // 0x27cd74: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x27cd74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x27cd78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27cd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cd7c: 0xc104f4c  jal         func_413D30
    ctx->pc = 0x27CD7Cu;
    SET_GPR_U32(ctx, 31, 0x27CD84u);
    ctx->pc = 0x27CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CD7Cu;
    // 0x27cd80: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413D30u, 0x27CD7Cu, 0x27CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CD84u;
label_27cd84:
    // 0x27cd84: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27cd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cd88: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x27cd88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x27cd8c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x27cd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x27cd90: 0x8f86f1a8  lw          $a2, -0xE58($gp)
    ctx->pc = 0x27cd90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cd94: 0x8cc80004  lw          $t0, 0x4($a2)
    ctx->pc = 0x27cd94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x27cd98: 0x2d0203e1  sltiu       $v0, $t0, 0x3E1
    ctx->pc = 0x27cd98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x27cd9c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x27CD9Cu;
    {
        const bool branch_taken_0x27cd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CD9Cu;
        // 0x27cda0: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cd9c) {
            ctx->pc = 0x27CDF0u;
            goto label_27cdf0;
        }
    }
    ctx->pc = 0x27CDA4u;
    // 0x27cda4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x27cda4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cda8: 0x24a51020  addiu       $a1, $a1, 0x1020
    ctx->pc = 0x27cda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4128));
    // 0x27cdac: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x27cdacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x27cdb0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27cdb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27cdb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27CDB4u;
    SET_GPR_U32(ctx, 31, 0x27CDBCu);
    ctx->pc = 0x27CDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CDB4u;
    // 0x27cdb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27CDB4u, 0x27CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CDBCu;
label_27cdbc:
    // 0x27cdbc: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27CDBCu;
    SET_GPR_U32(ctx, 31, 0x27CDC4u);
    ctx->pc = 0x27CDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CDBCu;
    // 0x27cdc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27CDBCu, 0x27CDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CDC4u;
label_27cdc4:
    // 0x27cdc4: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27cdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cdc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27cdc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cdcc: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x27cdccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27cdd0: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x27cdd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27cdd4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x27cdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27cdd8: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x27cdd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27cddc: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x27cddcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27cde0: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x27CDE0u;
    SET_GPR_U32(ctx, 31, 0x27CDE8u);
    ctx->pc = 0x27CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CDE0u;
    // 0x27cde4: 0x2409003b  addiu       $t1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x27CDE0u, 0x27CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CDE8u;
label_27cde8:
    // 0x27cde8: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27CDE8u;
    SET_GPR_U32(ctx, 31, 0x27CDF0u);
    ctx->pc = 0x27CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CDE8u;
    // 0x27cdec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27CDE8u, 0x27CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CDF0u;
label_27cdf0:
    // 0x27cdf0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x27cdf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cdf4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x27cdf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27cdf8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x27cdf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27cdfc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x27cdfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27ce00: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x27ce00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27ce04: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x27ce04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27ce08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27ce08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27ce0c: 0x3e00008  jr          $ra
    ctx->pc = 0x27CE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CE0Cu;
        // 0x27ce10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CE14u;
    // 0x27ce14: 0x0  nop
    ctx->pc = 0x27ce14u;
    // NOP
}
