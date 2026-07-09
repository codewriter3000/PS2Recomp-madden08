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

// Function: FUN_00514b78
// Address: 0x514b78 - 0x514dc4
void FUN_00514b78_0x514b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00514b78_0x514b78");
#endif

    switch (ctx->pc) {
        case 0x514bc4u: goto label_514bc4;
        case 0x514bd4u: goto label_514bd4;
        case 0x514becu: goto label_514bec;
        case 0x514bfcu: goto label_514bfc;
        case 0x514c04u: goto label_514c04;
        case 0x514c34u: goto label_514c34;
        case 0x514cacu: goto label_514cac;
        case 0x514cc0u: goto label_514cc0;
        case 0x514cccu: goto label_514ccc;
        case 0x514d2cu: goto label_514d2c;
        case 0x514d68u: goto label_514d68;
        case 0x514d9cu: goto label_514d9c;
        default: break;
    }

    ctx->pc = 0x514b78u;

    // 0x514b78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x514b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x514b7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x514b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x514b80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x514b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x514b84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x514b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x514b88: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x514b88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x514b8c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x514b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x514b90: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x514b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x514b94: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x514b94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514b98: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x514b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x514b9c: 0x26720150  addiu       $s2, $s3, 0x150
    ctx->pc = 0x514b9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x514ba0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x514ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x514ba4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x514ba4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514ba8: 0xa2750009  sb          $s5, 0x9($s3)
    ctx->pc = 0x514ba8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 9), (uint8_t)GPR_U32(ctx, 21));
    // 0x514bac: 0x26700498  addiu       $s0, $s3, 0x498
    ctx->pc = 0x514bacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1176));
    // 0x514bb0: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x514bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x514bb4: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x514bb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x514bb8: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x514bb8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x514bbc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x514BBCu;
    SET_GPR_U32(ctx, 31, 0x514BC4u);
    ctx->pc = 0x514BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514BBCu;
    // 0x514bc0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x514BBCu, 0x514BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514BC4u;
label_514bc4:
    // 0x514bc4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x514bc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514bc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x514bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514bcc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x514BCCu;
    SET_GPR_U32(ctx, 31, 0x514BD4u);
    ctx->pc = 0x514BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514BCCu;
    // 0x514bd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x514BCCu, 0x514BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514BD4u;
label_514bd4:
    // 0x514bd4: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x514bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x514bd8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x514bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514bdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x514bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514be0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x514be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x514be4: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x514BE4u;
    SET_GPR_U32(ctx, 31, 0x514BECu);
    ctx->pc = 0x514BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514BE4u;
    // 0x514be8: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x514BE4u, 0x514BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514BECu;
label_514bec:
    // 0x514bec: 0xae510018  sw          $s1, 0x18($s2)
    ctx->pc = 0x514becu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
    // 0x514bf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514bf4: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x514BF4u;
    SET_GPR_U32(ctx, 31, 0x514BFCu);
    ctx->pc = 0x514BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514BF4u;
    // 0x514bf8: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x514BF4u, 0x514BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514BFCu;
label_514bfc:
    // 0x514bfc: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x514BFCu;
    SET_GPR_U32(ctx, 31, 0x514C04u);
    ctx->pc = 0x514C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514BFCu;
    // 0x514c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x514BFCu, 0x514C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514C04u;
label_514c04:
    // 0x514c04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x514c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x514c08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x514c08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x514c0c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x514c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x514c10: 0xa240002c  sb          $zero, 0x2C($s2)
    ctx->pc = 0x514c10u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x514c14: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x514c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x514c18: 0xa240002b  sb          $zero, 0x2B($s2)
    ctx->pc = 0x514c18u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x514c1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x514c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514c20: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x514c20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x514c24: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x514c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514c28: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x514c28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x514c2c: 0xc15db86  jal         func_576E18
    ctx->pc = 0x514C2Cu;
    SET_GPR_U32(ctx, 31, 0x514C34u);
    ctx->pc = 0x514C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514C2Cu;
    // 0x514c30: 0xe6400014  swc1        $f0, 0x14($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x514C2Cu, 0x514C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514C34u;
label_514c34:
    // 0x514c34: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x514c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x514c38: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x514c38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x514c3c: 0xa6430026  sh          $v1, 0x26($s2)
    ctx->pc = 0x514c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x514c40: 0xa2400029  sb          $zero, 0x29($s2)
    ctx->pc = 0x514c40u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x514c44: 0xa240002a  sb          $zero, 0x2A($s2)
    ctx->pc = 0x514c44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x514c48: 0x92620225  lbu         $v0, 0x225($s3)
    ctx->pc = 0x514c48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
    // 0x514c4c: 0xa240002d  sb          $zero, 0x2D($s2)
    ctx->pc = 0x514c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x514c50: 0xa6420024  sh          $v0, 0x24($s2)
    ctx->pc = 0x514c50u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x514c54: 0xa2550028  sb          $s5, 0x28($s2)
    ctx->pc = 0x514c54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 21));
    // 0x514c58: 0xa240002e  sb          $zero, 0x2E($s2)
    ctx->pc = 0x514c58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x514c5c: 0xa2400030  sb          $zero, 0x30($s2)
    ctx->pc = 0x514c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x514c60: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x514c60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x514c64: 0xa240002f  sb          $zero, 0x2F($s2)
    ctx->pc = 0x514c64u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x514c68: 0xa2400031  sb          $zero, 0x31($s2)
    ctx->pc = 0x514c68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x514c6c: 0x92620318  lbu         $v0, 0x318($s3)
    ctx->pc = 0x514c6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 792)));
    // 0x514c70: 0xa2420032  sb          $v0, 0x32($s2)
    ctx->pc = 0x514c70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x514c74: 0x92830008  lbu         $v1, 0x8($s4)
    ctx->pc = 0x514c74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x514c78: 0x10710005  beq         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x514C78u;
    {
        const bool branch_taken_0x514c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x514C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514C78u;
        // 0x514c7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514c78) {
            ctx->pc = 0x514C90u;
            goto label_514c90;
        }
    }
    ctx->pc = 0x514C80u;
    // 0x514c80: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x514c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x514c84: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x514c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x514c88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x514c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x514c8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x514c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_514c90:
    // 0x514c90: 0xa2440034  sb          $a0, 0x34($s2)
    ctx->pc = 0x514c90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 4));
    // 0x514c94: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x514c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x514c98: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x514c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x514c9c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x514C9Cu;
    {
        const bool branch_taken_0x514c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x514c9c) {
            ctx->pc = 0x514CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514C9Cu;
            // 0x514ca0: 0xa255002a  sb          $s5, 0x2A($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 42), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514CA4u;
            goto label_514ca4;
        }
    }
    ctx->pc = 0x514CA4u;
label_514ca4:
    // 0x514ca4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x514CA4u;
    SET_GPR_U32(ctx, 31, 0x514CACu);
    ctx->pc = 0x514CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514CA4u;
    // 0x514ca8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x514CA4u, 0x514CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514CACu;
label_514cac:
    // 0x514cac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x514cacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514cb0: 0x52200022  beql        $s1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x514CB0u;
    {
        const bool branch_taken_0x514cb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x514cb0) {
            ctx->pc = 0x514CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514CB0u;
            // 0x514cb4: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514D3Cu;
            goto label_514d3c;
        }
    }
    ctx->pc = 0x514CB8u;
    // 0x514cb8: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x514CB8u;
    SET_GPR_U32(ctx, 31, 0x514CC0u);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x514CB8u, 0x514CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514CC0u;
label_514cc0:
    // 0x514cc0: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x514cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x514cc4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x514CC4u;
    SET_GPR_U32(ctx, 31, 0x514CCCu);
    ctx->pc = 0x514CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514CC4u;
    // 0x514cc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x514CC4u, 0x514CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514CCCu;
label_514ccc:
    // 0x514ccc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x514cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x514cd0: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x514cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x514cd4: 0x54430019  bnel        $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x514CD4u;
    {
        const bool branch_taken_0x514cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x514cd4) {
            ctx->pc = 0x514CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514CD4u;
            // 0x514cd8: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514D3Cu;
            goto label_514d3c;
        }
    }
    ctx->pc = 0x514CDCu;
    // 0x514cdc: 0x82030016  lb          $v1, 0x16($s0)
    ctx->pc = 0x514cdcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x514ce0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514ce4: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x514CE4u;
    {
        const bool branch_taken_0x514ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x514ce4) {
            ctx->pc = 0x514CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514CE4u;
            // 0x514ce8: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514D3Cu;
            goto label_514d3c;
        }
    }
    ctx->pc = 0x514CECu;
    // 0x514cec: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x514cecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x514cf0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x514cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x514cf4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x514CF4u;
    {
        const bool branch_taken_0x514cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x514CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514CF4u;
        // 0x514cf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514cf4) {
            ctx->pc = 0x514D1Cu;
            goto label_514d1c;
        }
    }
    ctx->pc = 0x514CFCu;
    // 0x514cfc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x514cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x514d00: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x514D00u;
    {
        const bool branch_taken_0x514d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x514D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514D00u;
        // 0x514d04: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514d00) {
            ctx->pc = 0x514D18u;
            goto label_514d18;
        }
    }
    ctx->pc = 0x514D08u;
    // 0x514d08: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x514D08u;
    {
        const bool branch_taken_0x514d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x514D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514D08u;
        // 0x514d0c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514d08) {
            ctx->pc = 0x514D18u;
            goto label_514d18;
        }
    }
    ctx->pc = 0x514D10u;
    // 0x514d10: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x514D10u;
    {
        const bool branch_taken_0x514d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x514d10) {
            ctx->pc = 0x514D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514D10u;
            // 0x514d14: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514D3Cu;
            goto label_514d3c;
        }
    }
    ctx->pc = 0x514D18u;
label_514d18:
    // 0x514d18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_514d1c:
    // 0x514d1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x514d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514d20: 0xa242002b  sb          $v0, 0x2B($s2)
    ctx->pc = 0x514d20u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 43), (uint8_t)GPR_U32(ctx, 2));
    // 0x514d24: 0xc14750a  jal         func_51D428
    ctx->pc = 0x514D24u;
    SET_GPR_U32(ctx, 31, 0x514D2Cu);
    ctx->pc = 0x514D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514D24u;
    // 0x514d28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x514D24u, 0x514D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514D2Cu;
label_514d2c:
    // 0x514d2c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x514d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x514d30: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x514d30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x514d34: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x514d34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x514d38: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x514d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_514d3c:
    // 0x514d3c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x514d3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514d40: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x514d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x514d44: 0x90470001  lbu         $a3, 0x1($v0)
    ctx->pc = 0x514d44u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x514d48: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x514d48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x514d4c: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x514d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x514d50: 0x8e650328  lw          $a1, 0x328($s3)
    ctx->pc = 0x514d50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x514d54: 0x8e66032c  lw          $a2, 0x32C($s3)
    ctx->pc = 0x514d54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
    // 0x514d58: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x514d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x514d5c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x514d5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x514d60: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x514D60u;
    SET_GPR_U32(ctx, 31, 0x514D68u);
    ctx->pc = 0x514D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514D60u;
    // 0x514d64: 0x673825  or          $a3, $v1, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x514D60u, 0x514D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514D68u;
label_514d68:
    // 0x514d68: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x514d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x514d6c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x514d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x514d70: 0x2404efff  addiu       $a0, $zero, -0x1001
    ctx->pc = 0x514d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x514d74: 0xa2600214  sb          $zero, 0x214($s3)
    ctx->pc = 0x514d74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x514d78: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x514d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x514d7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x514d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514d80: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x514d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x514d84: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x514d84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x514d88: 0x9242002b  lbu         $v0, 0x2B($s2)
    ctx->pc = 0x514d88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 43)));
    // 0x514d8c: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x514D8Cu;
    {
        const bool branch_taken_0x514d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x514D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514D8Cu;
        // 0x514d90: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514d8c) {
            ctx->pc = 0x514DA0u;
            goto label_514da0;
        }
    }
    ctx->pc = 0x514D94u;
    // 0x514d94: 0xc12b2c2  jal         func_4ACB08
    ctx->pc = 0x514D94u;
    SET_GPR_U32(ctx, 31, 0x514D9Cu);
    ctx->pc = 0x514D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514D94u;
    // 0x514d98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACB08u, 0x514D94u, 0x514D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514D9Cu;
label_514d9c:
    // 0x514d9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x514d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_514da0:
    // 0x514da0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x514da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514da4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x514da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x514da8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x514da8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x514dac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x514dacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x514db0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x514db0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x514db4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x514db4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x514db8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x514db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x514dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x514DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514DBCu;
        // 0x514dc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x514DC4u;
}
