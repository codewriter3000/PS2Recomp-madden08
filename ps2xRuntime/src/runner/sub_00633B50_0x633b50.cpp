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

// Function: sub_00633B50
// Address: 0x633b50 - 0x633ee8
void sub_00633B50_0x633b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633B50_0x633b50");
#endif

    switch (ctx->pc) {
        case 0x633b7cu: goto label_633b7c;
        case 0x633b9cu: goto label_633b9c;
        case 0x633bb4u: goto label_633bb4;
        case 0x633be0u: goto label_633be0;
        case 0x633bf8u: goto label_633bf8;
        case 0x633c24u: goto label_633c24;
        case 0x633ce0u: goto label_633ce0;
        case 0x633cf8u: goto label_633cf8;
        case 0x633d18u: goto label_633d18;
        case 0x633d40u: goto label_633d40;
        case 0x633d5cu: goto label_633d5c;
        case 0x633d8cu: goto label_633d8c;
        case 0x633d98u: goto label_633d98;
        case 0x633db0u: goto label_633db0;
        case 0x633e2cu: goto label_633e2c;
        case 0x633e44u: goto label_633e44;
        case 0x633e80u: goto label_633e80;
        case 0x633e9cu: goto label_633e9c;
        case 0x633eb0u: goto label_633eb0;
        case 0x633ec0u: goto label_633ec0;
        default: break;
    }

    ctx->pc = 0x633b50u;

    // 0x633b50: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x633b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x633b54: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x633b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x633b58: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x633b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x633b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633b60: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x633b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x633b64: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x633b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x633b68: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x633b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x633b6c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x633b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x633b70: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x633b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x633b74: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x633B74u;
    SET_GPR_U32(ctx, 31, 0x633B7Cu);
    ctx->pc = 0x633B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633B74u;
    // 0x633b78: 0x34a54153  ori         $a1, $a1, 0x4153 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16723);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x633B74u, 0x633B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633B7Cu;
label_633b7c:
    // 0x633b7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633b80: 0x1600005d  bnez        $s0, . + 4 + (0x5D << 2)
    ctx->pc = 0x633B80u;
    {
        const bool branch_taken_0x633b80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633B80u;
        // 0x633b84: 0xaf809e98  sw          $zero, -0x6168($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633b80) {
            ctx->pc = 0x633CF8u;
            goto label_633cf8;
        }
    }
    ctx->pc = 0x633B88u;
    // 0x633b88: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x633b88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x633b8c: 0x240405fa  addiu       $a0, $zero, 0x5FA
    ctx->pc = 0x633b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1530));
    // 0x633b90: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x633b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x633b94: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x633B94u;
    SET_GPR_U32(ctx, 31, 0x633B9Cu);
    ctx->pc = 0x633B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633B94u;
    // 0x633b98: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x633B94u, 0x633B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633B9Cu;
label_633b9c:
    // 0x633b9c: 0x240505fa  addiu       $a1, $zero, 0x5FA
    ctx->pc = 0x633b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1530));
    // 0x633ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x633ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633ba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x633ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633ba8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x633ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x633bac: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x633BACu;
    SET_GPR_U32(ctx, 31, 0x633BB4u);
    ctx->pc = 0x633BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633BACu;
    // 0x633bb0: 0xaf829e98  sw          $v0, -0x6168($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x633BACu, 0x633BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633BB4u;
label_633bb4:
    // 0x633bb4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x633bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x633bb8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x633bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x633bbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x633bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x633bc0: 0x24a51a40  addiu       $a1, $a1, 0x1A40
    ctx->pc = 0x633bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6720));
    // 0x633bc4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x633bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x633bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633bcc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x633bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x633bd0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x633bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x633bd4: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x633bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x633bd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x633BD8u;
    SET_GPR_U32(ctx, 31, 0x633BE0u);
    ctx->pc = 0x633BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633BD8u;
    // 0x633bdc: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x633BD8u, 0x633BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633BE0u;
label_633be0:
    // 0x633be0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633be4: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x633BE4u;
    {
        const bool branch_taken_0x633be4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633BE4u;
        // 0x633be8: 0x3c14008c  lui         $s4, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633be4) {
            ctx->pc = 0x633C9Cu;
            goto label_633c9c;
        }
    }
    ctx->pc = 0x633BECu;
    // 0x633bec: 0x27b20034  addiu       $s2, $sp, 0x34
    ctx->pc = 0x633becu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x633bf0: 0x27b10038  addiu       $s1, $sp, 0x38
    ctx->pc = 0x633bf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x633bf4: 0x24130012  addiu       $s3, $zero, 0x12
    ctx->pc = 0x633bf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_633bf8:
    // 0x633bf8: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x633bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x633bfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633c00: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x633c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x633c04: 0x26851a90  addiu       $a1, $s4, 0x1A90
    ctx->pc = 0x633c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6800));
    // 0x633c08: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x633c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x633c0c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x633c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x633c10: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x633c10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x633c14: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x633c14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x633c18: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x633c18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x633c1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x633C1Cu;
    SET_GPR_U32(ctx, 31, 0x633C24u);
    ctx->pc = 0x633C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633C1Cu;
    // 0x633c20: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x633C1Cu, 0x633C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633C24u;
label_633c24:
    // 0x633c24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633c28: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x633C28u;
    {
        const bool branch_taken_0x633c28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633C28u;
        // 0x633c2c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633c28) {
            ctx->pc = 0x633C9Cu;
            goto label_633c9c;
        }
    }
    ctx->pc = 0x633C30u;
    // 0x633c30: 0x97a20024  lhu         $v0, 0x24($sp)
    ctx->pc = 0x633c30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x633c34: 0x731818  mult        $v1, $v1, $s3
    ctx->pc = 0x633c34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x633c38: 0x8f859e98  lw          $a1, -0x6168($gp)
    ctx->pc = 0x633c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x633c3c: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x633c3cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x633c40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x633c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x633c44: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x633c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x633c48: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x633c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x633c4c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x633c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x633c50: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x633c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x633c54: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x633c54u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x633c58: 0x8f829e98  lw          $v0, -0x6168($gp)
    ctx->pc = 0x633c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x633c5c: 0x93a5002c  lbu         $a1, 0x2C($sp)
    ctx->pc = 0x633c5cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x633c60: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x633c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x633c64: 0xa0450001  sb          $a1, 0x1($v0)
    ctx->pc = 0x633c64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x633c68: 0x8f839e98  lw          $v1, -0x6168($gp)
    ctx->pc = 0x633c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x633c6c: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x633c6cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x633c70: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x633c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x633c74: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x633c74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x633c78: 0x8f829e98  lw          $v0, -0x6168($gp)
    ctx->pc = 0x633c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x633c7c: 0x93a30034  lbu         $v1, 0x34($sp)
    ctx->pc = 0x633c7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x633c80: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x633c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x633c84: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x633c84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x633c88: 0x8f859e98  lw          $a1, -0x6168($gp)
    ctx->pc = 0x633c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x633c8c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x633c8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x633c90: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x633c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x633c94: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x633C94u;
    {
        const bool branch_taken_0x633c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x633C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633C94u;
        // 0x633c98: 0xa0820004  sb          $v0, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633c94) {
            ctx->pc = 0x633BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_633bf8;
        }
    }
    ctx->pc = 0x633C9Cu;
label_633c9c:
    // 0x633c9c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x633C9Cu;
    {
        const bool branch_taken_0x633c9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x633CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633C9Cu;
        // 0x633ca0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633c9c) {
            ctx->pc = 0x633CC0u;
            goto label_633cc0;
        }
    }
    ctx->pc = 0x633CA4u;
    // 0x633ca4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x633ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x633ca8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x633CA8u;
    {
        const bool branch_taken_0x633ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x633CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633CA8u;
        // 0x633cac: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633ca8) {
            ctx->pc = 0x633CC0u;
            goto label_633cc0;
        }
    }
    ctx->pc = 0x633CB0u;
    // 0x633cb0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x633CB0u;
    {
        const bool branch_taken_0x633cb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x633CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633CB0u;
        // 0x633cb4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633cb0) {
            ctx->pc = 0x633CC0u;
            goto label_633cc0;
        }
    }
    ctx->pc = 0x633CB8u;
    // 0x633cb8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x633CB8u;
    {
        const bool branch_taken_0x633cb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x633CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633CB8u;
        // 0x633cbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633cb8) {
            ctx->pc = 0x633CC8u;
            goto label_633cc8;
        }
    }
    ctx->pc = 0x633CC0u;
label_633cc0:
    // 0x633cc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x633cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x633cc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x633cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_633cc8:
    // 0x633cc8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x633CC8u;
    {
        const bool branch_taken_0x633cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x633CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633CC8u;
        // 0x633ccc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633cc8) {
            ctx->pc = 0x633CE8u;
            goto label_633ce8;
        }
    }
    ctx->pc = 0x633CD0u;
    // 0x633cd0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x633CD0u;
    {
        const bool branch_taken_0x633cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x633CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633CD0u;
        // 0x633cd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633cd0) {
            ctx->pc = 0x633CF8u;
            goto label_633cf8;
        }
    }
    ctx->pc = 0x633CD8u;
    // 0x633cd8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x633CD8u;
    SET_GPR_U32(ctx, 31, 0x633CE0u);
    ctx->pc = 0x633CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633CD8u;
    // 0x633cdc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x633CD8u, 0x633CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633CE0u;
label_633ce0:
    // 0x633ce0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x633CE0u;
    {
        const bool branch_taken_0x633ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x633CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633CE0u;
        // 0x633ce4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633ce0) {
            ctx->pc = 0x633CF8u;
            goto label_633cf8;
        }
    }
    ctx->pc = 0x633CE8u;
label_633ce8:
    // 0x633ce8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x633CE8u;
    {
        const bool branch_taken_0x633ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x633ce8) {
            ctx->pc = 0x633CF8u;
            goto label_633cf8;
        }
    }
    ctx->pc = 0x633CF0u;
    // 0x633cf0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x633CF0u;
    SET_GPR_U32(ctx, 31, 0x633CF8u);
    ctx->pc = 0x633CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633CF0u;
    // 0x633cf4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x633CF0u, 0x633CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633CF8u;
label_633cf8:
    // 0x633cf8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x633CF8u;
    {
        const bool branch_taken_0x633cf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633CF8u;
        // 0x633cfc: 0xa7809ea4  sh          $zero, -0x615C($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942372), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633cf8) {
            ctx->pc = 0x633D1Cu;
            goto label_633d1c;
        }
    }
    ctx->pc = 0x633D00u;
    // 0x633d00: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x633d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x633d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633d08: 0x24a51b18  addiu       $a1, $a1, 0x1B18
    ctx->pc = 0x633d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6936));
    // 0x633d0c: 0x27869ea4  addiu       $a2, $gp, -0x615C
    ctx->pc = 0x633d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942372));
    // 0x633d10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x633D10u;
    SET_GPR_U32(ctx, 31, 0x633D18u);
    ctx->pc = 0x633D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633D10u;
    // 0x633d14: 0x2407000d  addiu       $a3, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x633D10u, 0x633D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633D18u;
label_633d18:
    // 0x633d18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_633d1c:
    // 0x633d1c: 0x16000049  bnez        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x633D1Cu;
    {
        const bool branch_taken_0x633d1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633D1Cu;
        // 0x633d20: 0xaf809e9c  sw          $zero, -0x6164($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942364), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633d1c) {
            ctx->pc = 0x633E44u;
            goto label_633e44;
        }
    }
    ctx->pc = 0x633D24u;
    // 0x633d24: 0x97849ea4  lhu         $a0, -0x615C($gp)
    ctx->pc = 0x633d24u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942372)));
    // 0x633d28: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x633d28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x633d2c: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x633d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x633d30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x633d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x633d34: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x633d34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x633d38: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x633D38u;
    SET_GPR_U32(ctx, 31, 0x633D40u);
    ctx->pc = 0x633D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633D38u;
    // 0x633d3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x633D38u, 0x633D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633D40u;
label_633d40:
    // 0x633d40: 0x97859ea4  lhu         $a1, -0x615C($gp)
    ctx->pc = 0x633d40u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942372)));
    // 0x633d44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x633d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633d48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x633d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633d4c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x633d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x633d50: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x633d50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x633d54: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x633D54u;
    SET_GPR_U32(ctx, 31, 0x633D5Cu);
    ctx->pc = 0x633D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633D54u;
    // 0x633d58: 0xaf829e9c  sw          $v0, -0x6164($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942364), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x633D54u, 0x633D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633D5Cu;
label_633d5c:
    // 0x633d5c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x633d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x633d60: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x633d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x633d64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x633d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x633d68: 0x24a51b50  addiu       $a1, $a1, 0x1B50
    ctx->pc = 0x633d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6992));
    // 0x633d6c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x633d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x633d70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633d74: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x633d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x633d78: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x633d78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x633d7c: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x633d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x633d80: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x633d80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x633d84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x633D84u;
    SET_GPR_U32(ctx, 31, 0x633D8Cu);
    ctx->pc = 0x633D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633D84u;
    // 0x633d88: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x633D84u, 0x633D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633D8Cu;
label_633d8c:
    // 0x633d8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633d8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633d90: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x633D90u;
    {
        const bool branch_taken_0x633d90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633D90u;
        // 0x633d94: 0x3c12008c  lui         $s2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633d90) {
            ctx->pc = 0x633DE8u;
            goto label_633de8;
        }
    }
    ctx->pc = 0x633D98u;
label_633d98:
    // 0x633d98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633d9c: 0x26451ba8  addiu       $a1, $s2, 0x1BA8
    ctx->pc = 0x633d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 7080));
    // 0x633da0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x633da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x633da4: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x633da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x633da8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x633DA8u;
    SET_GPR_U32(ctx, 31, 0x633DB0u);
    ctx->pc = 0x633DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633DA8u;
    // 0x633dac: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x633DA8u, 0x633DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633DB0u;
label_633db0:
    // 0x633db0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633db4: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x633DB4u;
    {
        const bool branch_taken_0x633db4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633DB4u;
        // 0x633db8: 0x8f829e9c  lw          $v0, -0x6164($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633db4) {
            ctx->pc = 0x633DE8u;
            goto label_633de8;
        }
    }
    ctx->pc = 0x633DBCu;
    // 0x633dbc: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x633dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x633dc0: 0x93a5003c  lbu         $a1, 0x3C($sp)
    ctx->pc = 0x633dc0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x633dc4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x633dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x633dc8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x633dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x633dcc: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x633dccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x633dd0: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x633dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x633dd4: 0x8f839e9c  lw          $v1, -0x6164($gp)
    ctx->pc = 0x633dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942364)));
    // 0x633dd8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x633dd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x633ddc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x633ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x633de0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x633DE0u;
    {
        const bool branch_taken_0x633de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x633DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633DE0u;
        // 0x633de4: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633de0) {
            ctx->pc = 0x633D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_633d98;
        }
    }
    ctx->pc = 0x633DE8u;
label_633de8:
    // 0x633de8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x633DE8u;
    {
        const bool branch_taken_0x633de8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x633DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633DE8u;
        // 0x633dec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633de8) {
            ctx->pc = 0x633E0Cu;
            goto label_633e0c;
        }
    }
    ctx->pc = 0x633DF0u;
    // 0x633df0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x633df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x633df4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x633DF4u;
    {
        const bool branch_taken_0x633df4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x633DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633DF4u;
        // 0x633df8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633df4) {
            ctx->pc = 0x633E0Cu;
            goto label_633e0c;
        }
    }
    ctx->pc = 0x633DFCu;
    // 0x633dfc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x633DFCu;
    {
        const bool branch_taken_0x633dfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x633E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633DFCu;
        // 0x633e00: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633dfc) {
            ctx->pc = 0x633E0Cu;
            goto label_633e0c;
        }
    }
    ctx->pc = 0x633E04u;
    // 0x633e04: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x633E04u;
    {
        const bool branch_taken_0x633e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x633E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633E04u;
        // 0x633e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633e04) {
            ctx->pc = 0x633E14u;
            goto label_633e14;
        }
    }
    ctx->pc = 0x633E0Cu;
label_633e0c:
    // 0x633e0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x633e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x633e10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x633e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_633e14:
    // 0x633e14: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x633E14u;
    {
        const bool branch_taken_0x633e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x633E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633E14u;
        // 0x633e18: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633e14) {
            ctx->pc = 0x633E34u;
            goto label_633e34;
        }
    }
    ctx->pc = 0x633E1Cu;
    // 0x633e1c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x633E1Cu;
    {
        const bool branch_taken_0x633e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x633E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633E1Cu;
        // 0x633e20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633e1c) {
            ctx->pc = 0x633E44u;
            goto label_633e44;
        }
    }
    ctx->pc = 0x633E24u;
    // 0x633e24: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x633E24u;
    SET_GPR_U32(ctx, 31, 0x633E2Cu);
    ctx->pc = 0x633E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633E24u;
    // 0x633e28: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x633E24u, 0x633E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633E2Cu;
label_633e2c:
    // 0x633e2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x633E2Cu;
    {
        const bool branch_taken_0x633e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x633E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633E2Cu;
        // 0x633e30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633e2c) {
            ctx->pc = 0x633E44u;
            goto label_633e44;
        }
    }
    ctx->pc = 0x633E34u;
label_633e34:
    // 0x633e34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x633E34u;
    {
        const bool branch_taken_0x633e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x633e34) {
            ctx->pc = 0x633E44u;
            goto label_633e44;
        }
    }
    ctx->pc = 0x633E3Cu;
    // 0x633e3c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x633E3Cu;
    SET_GPR_U32(ctx, 31, 0x633E44u);
    ctx->pc = 0x633E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633E3Cu;
    // 0x633e40: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x633E3Cu, 0x633E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633E44u;
label_633e44:
    // 0x633e44: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x633E44u;
    {
        const bool branch_taken_0x633e44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633E44u;
        // 0x633e48: 0xa3809ea6  sb          $zero, -0x615A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942374), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633e44) {
            ctx->pc = 0x633E70u;
            goto label_633e70;
        }
    }
    ctx->pc = 0x633E4Cu;
    // 0x633e4c: 0x97839ea4  lhu         $v1, -0x615C($gp)
    ctx->pc = 0x633e4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942372)));
    // 0x633e50: 0x8f829e9c  lw          $v0, -0x6164($gp)
    ctx->pc = 0x633e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942364)));
    // 0x633e54: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x633e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x633e58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x633e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x633e5c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x633e5cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x633e60: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x633e60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x633e64: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x633e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x633e68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x633e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x633e6c: 0xa3829ea6  sb          $v0, -0x615A($gp)
    ctx->pc = 0x633e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942374), (uint8_t)GPR_U32(ctx, 2));
label_633e70:
    // 0x633e70: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x633e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x633e74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633e78: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x633E78u;
    SET_GPR_U32(ctx, 31, 0x633E80u);
    ctx->pc = 0x633E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633E78u;
    // 0x633e7c: 0x34a54153  ori         $a1, $a1, 0x4153 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16723);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x633E78u, 0x633E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633E80u;
label_633e80:
    // 0x633e80: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x633E80u;
    {
        const bool branch_taken_0x633e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x633e80) {
            ctx->pc = 0x633EB0u;
            goto label_633eb0;
        }
    }
    ctx->pc = 0x633E88u;
    // 0x633e88: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x633E88u;
    {
        const bool branch_taken_0x633e88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633E88u;
        // 0x633e8c: 0x3c054e49  lui         $a1, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633e88) {
            ctx->pc = 0x633EA4u;
            goto label_633ea4;
        }
    }
    ctx->pc = 0x633E90u;
    // 0x633e90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633e94: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x633E94u;
    SET_GPR_U32(ctx, 31, 0x633E9Cu);
    ctx->pc = 0x633E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633E94u;
    // 0x633e98: 0x34a54153  ori         $a1, $a1, 0x4153 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16723);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x633E94u, 0x633E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633E9Cu;
label_633e9c:
    // 0x633e9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x633E9Cu;
    {
        const bool branch_taken_0x633e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x633EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633E9Cu;
        // 0x633ea0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633e9c) {
            ctx->pc = 0x633EB0u;
            goto label_633eb0;
        }
    }
    ctx->pc = 0x633EA4u;
label_633ea4:
    // 0x633ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633ea8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x633EA8u;
    SET_GPR_U32(ctx, 31, 0x633EB0u);
    ctx->pc = 0x633EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633EA8u;
    // 0x633eac: 0x34a54153  ori         $a1, $a1, 0x4153 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16723);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x633EA8u, 0x633EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633EB0u;
label_633eb0:
    // 0x633eb0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x633EB0u;
    {
        const bool branch_taken_0x633eb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x633EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633EB0u;
        // 0x633eb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633eb0) {
            ctx->pc = 0x633EC4u;
            goto label_633ec4;
        }
    }
    ctx->pc = 0x633EB8u;
    // 0x633eb8: 0xc18cfba  jal         func_633EE8
    ctx->pc = 0x633EB8u;
    SET_GPR_U32(ctx, 31, 0x633EC0u);
    ctx->pc = 0x633EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633EE8u, 0x633EB8u, 0x633EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633EC0u;
label_633ec0:
    // 0x633ec0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x633ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_633ec4:
    // 0x633ec4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x633ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x633ec8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x633ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x633ecc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x633eccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x633ed0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x633ed0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x633ed4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x633ed4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x633ed8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x633ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x633edc: 0x3e00008  jr          $ra
    ctx->pc = 0x633EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633EDCu;
        // 0x633ee0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633EE4u;
    // 0x633ee4: 0x0  nop
    ctx->pc = 0x633ee4u;
    // NOP
}
