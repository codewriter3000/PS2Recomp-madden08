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

// Function: sub_00514B30
// Address: 0x514b30 - 0x515a20
void sub_00514B30_0x514b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00514B30_0x514b30");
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
        case 0x514e0cu: goto label_514e0c;
        case 0x514e40u: goto label_514e40;
        case 0x514e50u: goto label_514e50;
        case 0x514e58u: goto label_514e58;
        case 0x514e6cu: goto label_514e6c;
        case 0x514e78u: goto label_514e78;
        case 0x514e8cu: goto label_514e8c;
        case 0x514e98u: goto label_514e98;
        case 0x514ee0u: goto label_514ee0;
        case 0x514ef4u: goto label_514ef4;
        case 0x514f08u: goto label_514f08;
        case 0x514f5cu: goto label_514f5c;
        case 0x514fa4u: goto label_514fa4;
        case 0x514fb8u: goto label_514fb8;
        case 0x515088u: goto label_515088;
        case 0x515090u: goto label_515090;
        case 0x5150a4u: goto label_5150a4;
        case 0x5150b4u: goto label_5150b4;
        case 0x5150d0u: goto label_5150d0;
        case 0x5150e0u: goto label_5150e0;
        case 0x515110u: goto label_515110;
        case 0x51512cu: goto label_51512c;
        case 0x515140u: goto label_515140;
        case 0x515180u: goto label_515180;
        case 0x5151a4u: goto label_5151a4;
        case 0x5151c8u: goto label_5151c8;
        case 0x515210u: goto label_515210;
        case 0x515218u: goto label_515218;
        case 0x515228u: goto label_515228;
        case 0x515230u: goto label_515230;
        case 0x515240u: goto label_515240;
        case 0x515250u: goto label_515250;
        case 0x515258u: goto label_515258;
        case 0x515270u: goto label_515270;
        case 0x51527cu: goto label_51527c;
        case 0x515284u: goto label_515284;
        case 0x515294u: goto label_515294;
        case 0x5152a0u: goto label_5152a0;
        case 0x5152a8u: goto label_5152a8;
        case 0x5152c4u: goto label_5152c4;
        case 0x51532cu: goto label_51532c;
        case 0x51533cu: goto label_51533c;
        case 0x515348u: goto label_515348;
        case 0x515350u: goto label_515350;
        case 0x515364u: goto label_515364;
        case 0x515374u: goto label_515374;
        case 0x51539cu: goto label_51539c;
        case 0x5153acu: goto label_5153ac;
        case 0x5154ecu: goto label_5154ec;
        case 0x515514u: goto label_515514;
        case 0x51551cu: goto label_51551c;
        case 0x515550u: goto label_515550;
        case 0x515564u: goto label_515564;
        case 0x51559cu: goto label_51559c;
        case 0x5155a8u: goto label_5155a8;
        case 0x5155c4u: goto label_5155c4;
        case 0x515668u: goto label_515668;
        case 0x515680u: goto label_515680;
        case 0x5156a4u: goto label_5156a4;
        case 0x5156b8u: goto label_5156b8;
        case 0x5156ccu: goto label_5156cc;
        case 0x515730u: goto label_515730;
        case 0x51573cu: goto label_51573c;
        case 0x5157f0u: goto label_5157f0;
        case 0x5157f8u: goto label_5157f8;
        case 0x515800u: goto label_515800;
        case 0x515844u: goto label_515844;
        case 0x515860u: goto label_515860;
        case 0x51597cu: goto label_51597c;
        case 0x515984u: goto label_515984;
        case 0x5159a0u: goto label_5159a0;
        case 0x5159a8u: goto label_5159a8;
        case 0x5159b8u: goto label_5159b8;
        case 0x5159ccu: goto label_5159cc;
        case 0x5159ecu: goto label_5159ec;
        case 0x5159fcu: goto label_5159fc;
        default: break;
    }

    ctx->pc = 0x514b30u;

    // 0x514b30: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x514b30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514b34: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x514b34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x514b38: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x514b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x514b3c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x514b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x514b40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x514B40u;
    {
        const bool branch_taken_0x514b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514B40u;
        // 0x514b44: 0x862023  subu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514b40) {
            ctx->pc = 0x514B54u;
            goto label_514b54;
        }
    }
    ctx->pc = 0x514B48u;
    // 0x514b48: 0x1051023  subu        $v0, $t0, $a1
    ctx->pc = 0x514b48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x514b4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x514B4Cu;
    {
        const bool branch_taken_0x514b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514B4Cu;
        // 0x514b50: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514b4c) {
            ctx->pc = 0x514B64u;
            goto label_514b64;
        }
    }
    ctx->pc = 0x514B54u;
label_514b54:
    // 0x514b54: 0x105102b  sltu        $v0, $t0, $a1
    ctx->pc = 0x514b54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x514b58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x514B58u;
    {
        const bool branch_taken_0x514b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514B58u;
        // 0x514b5c: 0xa81023  subu        $v0, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514b58) {
            ctx->pc = 0x514B6Cu;
            goto label_514b6c;
        }
    }
    ctx->pc = 0x514B60u;
    // 0x514b60: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x514b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_514b64:
    // 0x514b64: 0x2c420033  sltiu       $v0, $v0, 0x33
    ctx->pc = 0x514b64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x514b68: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x514b68u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_514b6c:
    // 0x514b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x514B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514B6Cu;
        // 0x514b70: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x514B74u;
    // 0x514b74: 0x0  nop
    ctx->pc = 0x514b74u;
    // NOP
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
    // 0x514dc4: 0x0  nop
    ctx->pc = 0x514dc4u;
    // NOP
    // 0x514dc8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x514dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x514dcc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x514dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x514dd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x514dd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514dd4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x514dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x514dd8: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x514dd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x514ddc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x514ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x514de0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x514de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x514de4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x514de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514de8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x514de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x514dec: 0x26360498  addiu       $s6, $s1, 0x498
    ctx->pc = 0x514decu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1176));
    // 0x514df0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x514df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x514df4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x514df4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514df8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x514df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x514dfc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x514dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x514e00: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x514e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x514e04: 0xc14df20  jal         func_537C80
    ctx->pc = 0x514E04u;
    SET_GPR_U32(ctx, 31, 0x514E0Cu);
    ctx->pc = 0x514E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514E04u;
    // 0x514e08: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x514E04u, 0x514E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E0Cu;
label_514e0c:
    // 0x514e0c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x514e0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514e10: 0x9263002e  lbu         $v1, 0x2E($s3)
    ctx->pc = 0x514e10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 46)));
    // 0x514e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514e18: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x514E18u;
    {
        const bool branch_taken_0x514e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x514e18) {
            ctx->pc = 0x514E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E18u;
            // 0x514e1c: 0x9262002d  lbu         $v0, 0x2D($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 45)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514E30u;
            goto label_514e30;
        }
    }
    ctx->pc = 0x514E20u;
    // 0x514e20: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x514e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x514e24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x514e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x514e28: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x514e28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x514e2c: 0x9262002d  lbu         $v0, 0x2D($s3)
    ctx->pc = 0x514e2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 45)));
label_514e30:
    // 0x514e30: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x514E30u;
    {
        const bool branch_taken_0x514e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x514e30) {
            ctx->pc = 0x514E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E30u;
            // 0x514e34: 0x9274002b  lbu         $s4, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514EA8u;
            goto label_514ea8;
        }
    }
    ctx->pc = 0x514E38u;
    // 0x514e38: 0xc147480  jal         func_51D200
    ctx->pc = 0x514E38u;
    SET_GPR_U32(ctx, 31, 0x514E40u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x514E38u, 0x514E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E40u;
label_514e40:
    // 0x514e40: 0x54510019  bnel        $v0, $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x514E40u;
    {
        const bool branch_taken_0x514e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x514e40) {
            ctx->pc = 0x514E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E40u;
            // 0x514e44: 0x9274002b  lbu         $s4, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514EA8u;
            goto label_514ea8;
        }
    }
    ctx->pc = 0x514E48u;
    // 0x514e48: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x514E48u;
    SET_GPR_U32(ctx, 31, 0x514E50u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x514E48u, 0x514E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E50u;
label_514e50:
    // 0x514e50: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x514E50u;
    SET_GPR_U32(ctx, 31, 0x514E58u);
    ctx->pc = 0x514E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514E50u;
    // 0x514e54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x514E50u, 0x514E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E58u;
label_514e58:
    // 0x514e58: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x514e58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x514e5c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x514E5Cu;
    {
        const bool branch_taken_0x514e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x514e5c) {
            ctx->pc = 0x514E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E5Cu;
            // 0x514e60: 0x9274002b  lbu         $s4, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514EA8u;
            goto label_514ea8;
        }
    }
    ctx->pc = 0x514E64u;
    // 0x514e64: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x514E64u;
    SET_GPR_U32(ctx, 31, 0x514E6Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x514E64u, 0x514E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E6Cu;
label_514e6c:
    // 0x514e6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x514e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514e70: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x514E70u;
    SET_GPR_U32(ctx, 31, 0x514E78u);
    ctx->pc = 0x514E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514E70u;
    // 0x514e74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x514E70u, 0x514E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E78u;
label_514e78:
    // 0x514e78: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x514e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x514e7c: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x514E7Cu;
    {
        const bool branch_taken_0x514e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x514e7c) {
            ctx->pc = 0x514E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E7Cu;
            // 0x514e80: 0x9274002b  lbu         $s4, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514EA8u;
            goto label_514ea8;
        }
    }
    ctx->pc = 0x514E84u;
    // 0x514e84: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x514E84u;
    SET_GPR_U32(ctx, 31, 0x514E8Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x514E84u, 0x514E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E8Cu;
label_514e8c:
    // 0x514e8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x514e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514e90: 0xc1755a0  jal         func_5D5680
    ctx->pc = 0x514E90u;
    SET_GPR_U32(ctx, 31, 0x514E98u);
    ctx->pc = 0x514E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514E90u;
    // 0x514e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5680u, 0x514E90u, 0x514E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E98u;
label_514e98:
    // 0x514e98: 0xa260002b  sb          $zero, 0x2B($s3)
    ctx->pc = 0x514e98u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x514e9c: 0xa260002a  sb          $zero, 0x2A($s3)
    ctx->pc = 0x514e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x514ea0: 0xa260002d  sb          $zero, 0x2D($s3)
    ctx->pc = 0x514ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x514ea4: 0x9274002b  lbu         $s4, 0x2B($s3)
    ctx->pc = 0x514ea4u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
label_514ea8:
    // 0x514ea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514eac: 0x568200ab  bnel        $s4, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x514EACu;
    {
        const bool branch_taken_0x514eac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x514eac) {
            ctx->pc = 0x514EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514EACu;
            // 0x514eb0: 0x86c30000  lh          $v1, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51515Cu;
            goto label_51515c;
        }
    }
    ctx->pc = 0x514EB4u;
    // 0x514eb4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x514eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x514eb8: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x514eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x514ebc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x514EBCu;
    {
        const bool branch_taken_0x514ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x514EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514EBCu;
        // 0x514ec0: 0x30622000  andi        $v0, $v1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x514ebc) {
            ctx->pc = 0x514ED0u;
            goto label_514ed0;
        }
    }
    ctx->pc = 0x514EC4u;
    // 0x514ec4: 0x9262002a  lbu         $v0, 0x2A($s3)
    ctx->pc = 0x514ec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 42)));
    // 0x514ec8: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x514EC8u;
    {
        const bool branch_taken_0x514ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514EC8u;
        // 0x514ecc: 0x30622000  andi        $v0, $v1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x514ec8) {
            ctx->pc = 0x515100u;
            goto label_515100;
        }
    }
    ctx->pc = 0x514ED0u;
label_514ed0:
    // 0x514ed0: 0x5040008c  beql        $v0, $zero, . + 4 + (0x8C << 2)
    ctx->pc = 0x514ED0u;
    {
        const bool branch_taken_0x514ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x514ed0) {
            ctx->pc = 0x514ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514ED0u;
            // 0x514ed4: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515104u;
            goto label_515104;
        }
    }
    ctx->pc = 0x514ED8u;
    // 0x514ed8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x514ED8u;
    SET_GPR_U32(ctx, 31, 0x514EE0u);
    ctx->pc = 0x514EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514ED8u;
    // 0x514edc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x514ED8u, 0x514EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514EE0u;
label_514ee0:
    // 0x514ee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x514ee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514ee4: 0x1200007e  beqz        $s0, . + 4 + (0x7E << 2)
    ctx->pc = 0x514EE4u;
    {
        const bool branch_taken_0x514ee4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x514EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514EE4u;
        // 0x514ee8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514ee4) {
            ctx->pc = 0x5150E0u;
            goto label_5150e0;
        }
    }
    ctx->pc = 0x514EECu;
    // 0x514eec: 0xc14750a  jal         func_51D428
    ctx->pc = 0x514EECu;
    SET_GPR_U32(ctx, 31, 0x514EF4u);
    ctx->pc = 0x514EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514EECu;
    // 0x514ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x514EECu, 0x514EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514EF4u;
label_514ef4:
    // 0x514ef4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x514ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514ef8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x514ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x514efc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x514efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x514f00: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x514F00u;
    SET_GPR_U32(ctx, 31, 0x514F08u);
    ctx->pc = 0x514F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514F00u;
    // 0x514f04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x514F00u, 0x514F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514F08u;
label_514f08:
    // 0x514f08: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x514f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x514f0c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x514f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x514f10: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x514f10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x514f14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x514f14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x514f18: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x514f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x514f1c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x514f1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x514f20: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x514f20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x514f24: 0x0  nop
    ctx->pc = 0x514f24u;
    // NOP
    // 0x514f28: 0x4500006b  bc1f        . + 4 + (0x6B << 2)
    ctx->pc = 0x514F28u;
    {
        const bool branch_taken_0x514f28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x514F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514F28u;
        // 0x514f2c: 0xc7a00028  lwc1        $f0, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x514f28) {
            ctx->pc = 0x5150D8u;
            goto label_5150d8;
        }
    }
    ctx->pc = 0x514F30u;
    // 0x514f30: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x514f30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x514f34: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x514f34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x514f38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x514f38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x514f3c: 0x0  nop
    ctx->pc = 0x514f3cu;
    // NOP
    // 0x514f40: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x514f40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x514f44: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x514f44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x514f48: 0x0  nop
    ctx->pc = 0x514f48u;
    // NOP
    // 0x514f4c: 0x45000062  bc1f        . + 4 + (0x62 << 2)
    ctx->pc = 0x514F4Cu;
    {
        const bool branch_taken_0x514f4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x514f4c) {
            ctx->pc = 0x5150D8u;
            goto label_5150d8;
        }
    }
    ctx->pc = 0x514F54u;
    // 0x514f54: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x514F54u;
    SET_GPR_U32(ctx, 31, 0x514F5Cu);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x514F54u, 0x514F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514F5Cu;
label_514f5c:
    // 0x514f5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x514f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514f60: 0x82420016  lb          $v0, 0x16($s2)
    ctx->pc = 0x514f60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x514f64: 0x5454005f  bnel        $v0, $s4, . + 4 + (0x5F << 2)
    ctx->pc = 0x514F64u;
    {
        const bool branch_taken_0x514f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x514f64) {
            ctx->pc = 0x514F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514F64u;
            // 0x514f68: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5150E4u;
            goto label_5150e4;
        }
    }
    ctx->pc = 0x514F6Cu;
    // 0x514f6c: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x514f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x514f70: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x514f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x514f74: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x514f74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x514f78: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x514f78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x514f7c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x514f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x514f80: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x514f80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x514f84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x514f84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x514f88: 0x0  nop
    ctx->pc = 0x514f88u;
    // NOP
    // 0x514f8c: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x514f8cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x514f90: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x514f90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x514f94: 0x46140028  max.s       $f0, $f0, $f20
    ctx->pc = 0x514f94u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[20]);
    // 0x514f98: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x514f98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x514f9c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x514F9Cu;
    SET_GPR_U32(ctx, 31, 0x514FA4u);
    ctx->pc = 0x514FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514F9Cu;
    // 0x514fa0: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x514F9Cu, 0x514FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514FA4u;
label_514fa4:
    // 0x514fa4: 0x3c05000e  lui         $a1, 0xE
    ctx->pc = 0x514fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)14 << 16));
    // 0x514fa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x514fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514fac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x514facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514fb0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x514FB0u;
    SET_GPR_U32(ctx, 31, 0x514FB8u);
    ctx->pc = 0x514FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514FB0u;
    // 0x514fb4: 0x34a538e3  ori         $a1, $a1, 0x38E3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x514FB0u, 0x514FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514FB8u;
label_514fb8:
    // 0x514fb8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x514fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x514fbc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x514fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x514fc0: 0x86420010  lh          $v0, 0x10($s2)
    ctx->pc = 0x514fc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x514fc4: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x514fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x514fc8: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x514fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x514fcc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x514FCCu;
    {
        const bool branch_taken_0x514fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x514fcc) {
            ctx->pc = 0x514FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514FCCu;
            // 0x514fd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x514FD4u;
            goto label_514fd4;
        }
    }
    ctx->pc = 0x514FD4u;
label_514fd4:
    // 0x514fd4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x514fd4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x514fd8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x514fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x514fdc: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x514fdcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x514fe0: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x514fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x514fe4: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x514fe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x514fe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x514fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x514fec: 0x0  nop
    ctx->pc = 0x514fecu;
    // NOP
    // 0x514ff0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x514ff0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x514ff4: 0x1012  mflo        $v0
    ctx->pc = 0x514ff4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x514ff8: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x514ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x514ffc: 0xa6420010  sh          $v0, 0x10($s2)
    ctx->pc = 0x514ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x515000: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x515000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x515004: 0x0  nop
    ctx->pc = 0x515004u;
    // NOP
    // 0x515008: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x515008u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x51500c: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x51500cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515010: 0x0  nop
    ctx->pc = 0x515010u;
    // NOP
    // 0x515014: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x515014u;
    {
        const bool branch_taken_0x515014 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x515018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515014u;
        // 0x515018: 0xe641000c  swc1        $f1, 0xC($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515014) {
            ctx->pc = 0x515050u;
            goto label_515050;
        }
    }
    ctx->pc = 0x51501Cu;
    // 0x51501c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x51501cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515020: 0x0  nop
    ctx->pc = 0x515020u;
    // NOP
    // 0x515024: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x515024u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x515028: 0x3c013480  lui         $at, 0x3480
    ctx->pc = 0x515028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13440 << 16));
    // 0x51502c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x51502cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x515030: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x515030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x515034: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x515034u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x515038: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x515038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x51503c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x51503cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x515040: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x515040u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x515044: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x515044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x515048: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x515048u;
    {
        const bool branch_taken_0x515048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515048u;
        // 0x51504c: 0x46040002  mul.s       $f0, $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515048) {
            ctx->pc = 0x515068u;
            goto label_515068;
        }
    }
    ctx->pc = 0x515050u;
label_515050:
    // 0x515050: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x515050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x515054: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x515054u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x515058: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51505c: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x51505cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x515060: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x515060u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x515064: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x515064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_515068:
    // 0x515068: 0x460008c2  mul.s       $f3, $f1, $f0
    ctx->pc = 0x515068u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x51506c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x51506cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x515070: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x515070u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x515074: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x515074u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x515078: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x515078u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51507c: 0xe6420004  swc1        $f2, 0x4($s2)
    ctx->pc = 0x51507cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x515080: 0xc13d3e0  jal         func_4F4F80
    ctx->pc = 0x515080u;
    SET_GPR_U32(ctx, 31, 0x515088u);
    ctx->pc = 0x515084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515080u;
    // 0x515084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F4F80u, 0x515080u, 0x515088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515088u;
label_515088:
    // 0x515088: 0xc14df20  jal         func_537C80
    ctx->pc = 0x515088u;
    SET_GPR_U32(ctx, 31, 0x515090u);
    ctx->pc = 0x51508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515088u;
    // 0x51508c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x515088u, 0x515090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515090u;
label_515090:
    // 0x515090: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x515090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515094: 0x52400013  beql        $s2, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x515094u;
    {
        const bool branch_taken_0x515094 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x515094) {
            ctx->pc = 0x515098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515094u;
            // 0x515098: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5150E4u;
            goto label_5150e4;
        }
    }
    ctx->pc = 0x51509Cu;
    // 0x51509c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x51509Cu;
    SET_GPR_U32(ctx, 31, 0x5150A4u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x51509Cu, 0x5150A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5150A4u;
label_5150a4:
    // 0x5150a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5150a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5150a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5150a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5150ac: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5150ACu;
    SET_GPR_U32(ctx, 31, 0x5150B4u);
    ctx->pc = 0x5150B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5150ACu;
    // 0x5150b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5150ACu, 0x5150B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5150B4u;
label_5150b4:
    // 0x5150b4: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5150b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5150b8: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x5150b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5150bc: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5150bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5150c0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5150c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5150c4: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5150c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5150c8: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5150C8u;
    SET_GPR_U32(ctx, 31, 0x5150D0u);
    ctx->pc = 0x5150CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5150C8u;
    // 0x5150cc: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5150C8u, 0x5150D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5150D0u;
label_5150d0:
    // 0x5150d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5150D0u;
    {
        const bool branch_taken_0x5150d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5150D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5150D0u;
        // 0x5150d4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5150d0) {
            ctx->pc = 0x5150E4u;
            goto label_5150e4;
        }
    }
    ctx->pc = 0x5150D8u;
label_5150d8:
    // 0x5150d8: 0xc13d830  jal         func_4F60C0
    ctx->pc = 0x5150D8u;
    SET_GPR_U32(ctx, 31, 0x5150E0u);
    ctx->pc = 0x5150DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5150D8u;
    // 0x5150dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F60C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F60C0u, 0x5150D8u, 0x5150E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5150E0u;
label_5150e0:
    // 0x5150e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5150e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5150e4:
    // 0x5150e4: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x5150e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x5150e8: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x5150e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5150ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5150ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5150f0: 0xa624031a  sh          $a0, 0x31A($s1)
    ctx->pc = 0x5150f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 794), (uint16_t)GPR_U32(ctx, 4));
    // 0x5150f4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5150f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5150f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5150F8u;
    {
        const bool branch_taken_0x5150f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5150FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5150F8u;
        // 0x5150fc: 0xa260002b  sb          $zero, 0x2B($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 43), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5150f8) {
            ctx->pc = 0x515158u;
            goto label_515158;
        }
    }
    ctx->pc = 0x515100u;
label_515100:
    // 0x515100: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x515100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
label_515104:
    // 0x515104: 0x24060045  addiu       $a2, $zero, 0x45
    ctx->pc = 0x515104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x515108: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x515108u;
    SET_GPR_U32(ctx, 31, 0x515110u);
    ctx->pc = 0x51510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515108u;
    // 0x51510c: 0x8e25032c  lw          $a1, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x515108u, 0x515110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515110u;
label_515110:
    // 0x515110: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x515110u;
    {
        const bool branch_taken_0x515110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x515114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515110u;
        // 0x515114: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515110) {
            ctx->pc = 0x515124u;
            goto label_515124;
        }
    }
    ctx->pc = 0x515118u;
    // 0x515118: 0xa622031a  sh          $v0, 0x31A($s1)
    ctx->pc = 0x515118u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 794), (uint16_t)GPR_U32(ctx, 2));
    // 0x51511c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x51511Cu;
    {
        const bool branch_taken_0x51511c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51511Cu;
        // 0x515120: 0xa260002b  sb          $zero, 0x2B($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 43), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51511c) {
            ctx->pc = 0x515158u;
            goto label_515158;
        }
    }
    ctx->pc = 0x515124u;
label_515124:
    // 0x515124: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x515124u;
    SET_GPR_U32(ctx, 31, 0x51512Cu);
    ctx->pc = 0x515128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515124u;
    // 0x515128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x515124u, 0x51512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51512Cu;
label_51512c:
    // 0x51512c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51512cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515130: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x515130u;
    {
        const bool branch_taken_0x515130 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x515134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515130u;
        // 0x515134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515130) {
            ctx->pc = 0x515158u;
            goto label_515158;
        }
    }
    ctx->pc = 0x515138u;
    // 0x515138: 0xc14750a  jal         func_51D428
    ctx->pc = 0x515138u;
    SET_GPR_U32(ctx, 31, 0x515140u);
    ctx->pc = 0x51513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515138u;
    // 0x51513c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x515138u, 0x515140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515140u;
label_515140:
    // 0x515140: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x515140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x515144: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x515144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x515148: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x515148u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51514c: 0x0  nop
    ctx->pc = 0x51514cu;
    // NOP
    // 0x515150: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x515150u;
    {
        const bool branch_taken_0x515150 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x515150) {
            ctx->pc = 0x515154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515150u;
            // 0x515154: 0xe661000c  swc1        $f1, 0xC($s3) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x515158u;
            goto label_515158;
        }
    }
    ctx->pc = 0x515158u;
label_515158:
    // 0x515158: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x515158u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_51515c:
    // 0x51515c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x51515cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x515160: 0x106200ec  beq         $v1, $v0, . + 4 + (0xEC << 2)
    ctx->pc = 0x515160u;
    {
        const bool branch_taken_0x515160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x515160) {
            ctx->pc = 0x515514u;
            goto label_515514;
        }
    }
    ctx->pc = 0x515168u;
    // 0x515168: 0x86620026  lh          $v0, 0x26($s3)
    ctx->pc = 0x515168u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x51516c: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x51516Cu;
    {
        const bool branch_taken_0x51516c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x51516c) {
            ctx->pc = 0x515170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51516Cu;
            // 0x515170: 0x92630029  lbu         $v1, 0x29($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515190u;
            goto label_515190;
        }
    }
    ctx->pc = 0x515174u;
    // 0x515174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x515174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515178: 0xc14518e  jal         func_514638
    ctx->pc = 0x515178u;
    SET_GPR_U32(ctx, 31, 0x515180u);
    ctx->pc = 0x51517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515178u;
    // 0x51517c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514638u, 0x515178u, 0x515180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515180u;
label_515180:
    // 0x515180: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x515180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515184: 0xa6620026  sh          $v0, 0x26($s3)
    ctx->pc = 0x515184u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x515188: 0xa2630029  sb          $v1, 0x29($s3)
    ctx->pc = 0x515188u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 41), (uint8_t)GPR_U32(ctx, 3));
    // 0x51518c: 0x92630029  lbu         $v1, 0x29($s3)
    ctx->pc = 0x51518cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 41)));
label_515190:
    // 0x515190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x515190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515194: 0x5462004d  bnel        $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x515194u;
    {
        const bool branch_taken_0x515194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x515194) {
            ctx->pc = 0x515198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515194u;
            // 0x515198: 0x86620026  lh          $v0, 0x26($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5152CCu;
            goto label_5152cc;
        }
    }
    ctx->pc = 0x51519Cu;
    // 0x51519c: 0xc127a14  jal         func_49E850
    ctx->pc = 0x51519Cu;
    SET_GPR_U32(ctx, 31, 0x5151A4u);
    ctx->pc = 0x5151A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51519Cu;
    // 0x5151a0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E850u, 0x51519Cu, 0x5151A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5151A4u;
label_5151a4:
    // 0x5151a4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5151a4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x5151a8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x5151a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5151ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5151acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5151b0: 0x0  nop
    ctx->pc = 0x5151b0u;
    // NOP
    // 0x5151b4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5151B4u;
    {
        const bool branch_taken_0x5151b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5151B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5151B4u;
        // 0x5151b8: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5151b4) {
            ctx->pc = 0x5151D4u;
            goto label_5151d4;
        }
    }
    ctx->pc = 0x5151BCu;
    // 0x5151bc: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x5151bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5151c0: 0xc1279f2  jal         func_49E7C8
    ctx->pc = 0x5151C0u;
    SET_GPR_U32(ctx, 31, 0x5151C8u);
    ctx->pc = 0x5151C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5151C0u;
    // 0x5151c4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7C8u, 0x5151C0u, 0x5151C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5151C8u;
label_5151c8:
    // 0x5151c8: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x5151c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    // 0x5151cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5151ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5151d0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5151d0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5151d4:
    // 0x5151d4: 0x3c014650  lui         $at, 0x4650
    ctx->pc = 0x5151d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18000 << 16));
    // 0x5151d8: 0x3421fcfb  ori         $at, $at, 0xFCFB
    ctx->pc = 0x5151d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64763);
    // 0x5151dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5151dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5151e0: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x5151e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5151e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5151e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5151e8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5151e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5151ec: 0x0  nop
    ctx->pc = 0x5151ecu;
    // NOP
    // 0x5151f0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5151F0u;
    {
        const bool branch_taken_0x5151f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5151F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5151F0u;
        // 0x5151f4: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5151f0) {
            ctx->pc = 0x515228u;
            goto label_515228;
        }
    }
    ctx->pc = 0x5151F8u;
    // 0x5151f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5151f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5151fc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5151fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x515200: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x515200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x515204: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x515204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515208: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x515208u;
    SET_GPR_U32(ctx, 31, 0x515210u);
    ctx->pc = 0x51520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515208u;
    // 0x51520c: 0x26a701b0  addiu       $a3, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x515208u, 0x515210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515210u;
label_515210:
    // 0x515210: 0xc147480  jal         func_51D200
    ctx->pc = 0x515210u;
    SET_GPR_U32(ctx, 31, 0x515218u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x515210u, 0x515218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515218u;
label_515218:
    // 0x515218: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x515218u;
    {
        const bool branch_taken_0x515218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x51521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515218u;
        // 0x51521c: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515218) {
            ctx->pc = 0x515228u;
            goto label_515228;
        }
    }
    ctx->pc = 0x515220u;
    // 0x515220: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x515220u;
    SET_GPR_U32(ctx, 31, 0x515228u);
    ctx->pc = 0x515224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515220u;
    // 0x515224: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x515220u, 0x515228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515228u;
label_515228:
    // 0x515228: 0xc14511c  jal         func_514470
    ctx->pc = 0x515228u;
    SET_GPR_U32(ctx, 31, 0x515230u);
    ctx->pc = 0x51522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515228u;
    // 0x51522c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514470u, 0x515228u, 0x515230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515230u;
label_515230:
    // 0x515230: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x515230u;
    {
        const bool branch_taken_0x515230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x515230) {
            ctx->pc = 0x51527Cu;
            goto label_51527c;
        }
    }
    ctx->pc = 0x515238u;
    // 0x515238: 0xc14514e  jal         func_514538
    ctx->pc = 0x515238u;
    SET_GPR_U32(ctx, 31, 0x515240u);
    ctx->pc = 0x51523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515238u;
    // 0x51523c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514538u, 0x515238u, 0x515240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515240u;
label_515240:
    // 0x515240: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x515240u;
    {
        const bool branch_taken_0x515240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515240u;
        // 0x515244: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515240) {
            ctx->pc = 0x51527Cu;
            goto label_51527c;
        }
    }
    ctx->pc = 0x515248u;
    // 0x515248: 0xc187ca4  jal         func_61F290
    ctx->pc = 0x515248u;
    SET_GPR_U32(ctx, 31, 0x515250u);
    ctx->pc = 0x51524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515248u;
    // 0x51524c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F290u, 0x515248u, 0x515250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515250u;
label_515250:
    // 0x515250: 0xc187e3e  jal         func_61F8F8
    ctx->pc = 0x515250u;
    SET_GPR_U32(ctx, 31, 0x515258u);
    ctx->pc = 0x61F8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F8F8u, 0x515250u, 0x515258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515258u;
label_515258:
    // 0x515258: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x515258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51525c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x51525cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x515260: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x515260u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x515264: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x515264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x515268: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x515268u;
    SET_GPR_U32(ctx, 31, 0x515270u);
    ctx->pc = 0x51526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515268u;
    // 0x51526c: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x515268u, 0x515270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515270u;
label_515270:
    // 0x515270: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x515270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x515274: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x515274u;
    SET_GPR_U32(ctx, 31, 0x51527Cu);
    ctx->pc = 0x515278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515274u;
    // 0x515278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x515274u, 0x51527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51527Cu;
label_51527c:
    // 0x51527c: 0xc147480  jal         func_51D200
    ctx->pc = 0x51527Cu;
    SET_GPR_U32(ctx, 31, 0x515284u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x51527Cu, 0x515284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515284u;
label_515284:
    // 0x515284: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x515284u;
    {
        const bool branch_taken_0x515284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x515284) {
            ctx->pc = 0x5152A0u;
            goto label_5152a0;
        }
    }
    ctx->pc = 0x51528Cu;
    // 0x51528c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51528Cu;
    SET_GPR_U32(ctx, 31, 0x515294u);
    ctx->pc = 0x515290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51528Cu;
    // 0x515290: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51528Cu, 0x515294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515294u;
label_515294:
    // 0x515294: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x515294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515298: 0xc173e1a  jal         func_5CF868
    ctx->pc = 0x515298u;
    SET_GPR_U32(ctx, 31, 0x5152A0u);
    ctx->pc = 0x51529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515298u;
    // 0x51529c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CF868u, 0x515298u, 0x5152A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5152A0u;
label_5152a0:
    // 0x5152a0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5152A0u;
    SET_GPR_U32(ctx, 31, 0x5152A8u);
    ctx->pc = 0x5152A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5152A0u;
    // 0x5152a4: 0xc62c0254  lwc1        $f12, 0x254($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5152A0u, 0x5152A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5152A8u;
label_5152a8:
    // 0x5152a8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x5152a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5152ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5152acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5152b0: 0x9228026e  lbu         $t0, 0x26E($s1)
    ctx->pc = 0x5152b0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 622)));
    // 0x5152b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5152b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5152b8: 0x9229026f  lbu         $t1, 0x26F($s1)
    ctx->pc = 0x5152b8u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 623)));
    // 0x5152bc: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5152BCu;
    SET_GPR_U32(ctx, 31, 0x5152C4u);
    ctx->pc = 0x5152C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5152BCu;
    // 0x5152c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5152BCu, 0x5152C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5152C4u;
label_5152c4:
    // 0x5152c4: 0xa2600029  sb          $zero, 0x29($s3)
    ctx->pc = 0x5152c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x5152c8: 0x86620026  lh          $v0, 0x26($s3)
    ctx->pc = 0x5152c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
label_5152cc:
    // 0x5152cc: 0x1440008a  bnez        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x5152CCu;
    {
        const bool branch_taken_0x5152cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5152D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5152CCu;
        // 0x5152d0: 0x96630026  lhu         $v1, 0x26($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5152cc) {
            ctx->pc = 0x5154F8u;
            goto label_5154f8;
        }
    }
    ctx->pc = 0x5152D4u;
    // 0x5152d4: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x5152d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x5152d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5152d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5152dc: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5152DCu;
    {
        const bool branch_taken_0x5152dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5152E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5152DCu;
        // 0x5152e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5152dc) {
            ctx->pc = 0x51533Cu;
            goto label_51533c;
        }
    }
    ctx->pc = 0x5152E4u;
    // 0x5152e4: 0x50620016  beql        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5152E4u;
    {
        const bool branch_taken_0x5152e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5152e4) {
            ctx->pc = 0x5152E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5152E4u;
            // 0x5152e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515340u;
            goto label_515340;
        }
    }
    ctx->pc = 0x5152ECu;
    // 0x5152ec: 0x92620034  lbu         $v0, 0x34($s3)
    ctx->pc = 0x5152ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x5152f0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5152F0u;
    {
        const bool branch_taken_0x5152f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5152f0) {
            ctx->pc = 0x5152F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5152F0u;
            // 0x5152f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515340u;
            goto label_515340;
        }
    }
    ctx->pc = 0x5152F8u;
    // 0x5152f8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5152f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5152fc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5152fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x515300: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515304: 0x0  nop
    ctx->pc = 0x515304u;
    // NOP
    // 0x515308: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x515308u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51530c: 0x0  nop
    ctx->pc = 0x51530cu;
    // NOP
    // 0x515310: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x515310u;
    {
        const bool branch_taken_0x515310 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x515310) {
            ctx->pc = 0x515314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515310u;
            // 0x515314: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515340u;
            goto label_515340;
        }
    }
    ctx->pc = 0x515318u;
    // 0x515318: 0x92620033  lbu         $v0, 0x33($s3)
    ctx->pc = 0x515318u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 51)));
    // 0x51531c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x51531Cu;
    {
        const bool branch_taken_0x51531c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51531c) {
            ctx->pc = 0x515320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51531Cu;
            // 0x515320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515340u;
            goto label_515340;
        }
    }
    ctx->pc = 0x515324u;
    // 0x515324: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x515324u;
    SET_GPR_U32(ctx, 31, 0x51532Cu);
    ctx->pc = 0x515328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515324u;
    // 0x515328: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x515324u, 0x51532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51532Cu;
label_51532c:
    // 0x51532c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51532cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515330: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x515330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515334: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x515334u;
    SET_GPR_U32(ctx, 31, 0x51533Cu);
    ctx->pc = 0x515338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515334u;
    // 0x515338: 0x2406004a  addiu       $a2, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x515334u, 0x51533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51533Cu;
label_51533c:
    // 0x51533c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_515340:
    // 0x515340: 0xc1864c0  jal         func_619300
    ctx->pc = 0x515340u;
    SET_GPR_U32(ctx, 31, 0x515348u);
    ctx->pc = 0x515344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515340u;
    // 0x515344: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x515340u, 0x515348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515348u;
label_515348:
    // 0x515348: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x515348u;
    SET_GPR_U32(ctx, 31, 0x515350u);
    ctx->pc = 0x51534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515348u;
    // 0x51534c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x515348u, 0x515350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515350u;
label_515350:
    // 0x515350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x515350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515354: 0x52000066  beql        $s0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x515354u;
    {
        const bool branch_taken_0x515354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x515354) {
            ctx->pc = 0x515358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515354u;
            // 0x515358: 0x96620026  lhu         $v0, 0x26($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5154F0u;
            goto label_5154f0;
        }
    }
    ctx->pc = 0x51535Cu;
    // 0x51535c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x51535Cu;
    SET_GPR_U32(ctx, 31, 0x515364u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x51535Cu, 0x515364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515364u;
label_515364:
    // 0x515364: 0x56020062  bnel        $s0, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x515364u;
    {
        const bool branch_taken_0x515364 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x515364) {
            ctx->pc = 0x515368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515364u;
            // 0x515368: 0x96620026  lhu         $v0, 0x26($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5154F0u;
            goto label_5154f0;
        }
    }
    ctx->pc = 0x51536Cu;
    // 0x51536c: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x51536Cu;
    SET_GPR_U32(ctx, 31, 0x515374u);
    ctx->pc = 0x515370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51536Cu;
    // 0x515370: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x51536Cu, 0x515374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515374u;
label_515374:
    // 0x515374: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x515374u;
    {
        const bool branch_taken_0x515374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515374u;
        // 0x515378: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515374) {
            ctx->pc = 0x5153A4u;
            goto label_5153a4;
        }
    }
    ctx->pc = 0x51537Cu;
    // 0x51537c: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x51537cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x515380: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x515380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x515384: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x515384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x515388: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x515388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51538c: 0x38a5000c  xori        $a1, $a1, 0xC
    ctx->pc = 0x51538cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)12);
    // 0x515390: 0xc66d0014  lwc1        $f13, 0x14($s3)
    ctx->pc = 0x515390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x515394: 0xc174d22  jal         func_5D3488
    ctx->pc = 0x515394u;
    SET_GPR_U32(ctx, 31, 0x51539Cu);
    ctx->pc = 0x515398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515394u;
    // 0x515398: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3488u, 0x515394u, 0x51539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51539Cu;
label_51539c:
    // 0x51539c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x51539Cu;
    {
        const bool branch_taken_0x51539c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5153A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51539Cu;
        // 0x5153a0: 0x96620026  lhu         $v0, 0x26($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51539c) {
            ctx->pc = 0x5154F0u;
            goto label_5154f0;
        }
    }
    ctx->pc = 0x5153A4u;
label_5153a4:
    // 0x5153a4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5153A4u;
    SET_GPR_U32(ctx, 31, 0x5153ACu);
    ctx->pc = 0x5153A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5153A4u;
    // 0x5153a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5153A4u, 0x5153ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5153ACu;
label_5153ac:
    // 0x5153ac: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5153acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5153b0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5153b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5153b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5153b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5153b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5153b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5153bc: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5153bcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5153c0: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5153c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5153c4: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x5153c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x5153c8: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x5153c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x5153cc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5153ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5153d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5153d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5153d4: 0xc4440204  lwc1        $f4, 0x204($v0)
    ctx->pc = 0x5153d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5153d8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x5153d8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x5153dc: 0xc6200204  lwc1        $f0, 0x204($s1)
    ctx->pc = 0x5153dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5153e0: 0x86220ba4  lh          $v0, 0xBA4($s1)
    ctx->pc = 0x5153e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2980)));
    // 0x5153e4: 0x0  nop
    ctx->pc = 0x5153e4u;
    // NOP
    // 0x5153e8: 0x0  nop
    ctx->pc = 0x5153e8u;
    // NOP
    // 0x5153ec: 0x46002103  div.s       $f4, $f4, $f0
    ctx->pc = 0x5153ecu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[0];
    // 0x5153f0: 0x0  nop
    ctx->pc = 0x5153f0u;
    // NOP
    // 0x5153f4: 0x0  nop
    ctx->pc = 0x5153f4u;
    // NOP
    // 0x5153f8: 0x46020b03  div.s       $f12, $f1, $f2
    ctx->pc = 0x5153f8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[2];
    // 0x5153fc: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x5153fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x515400: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x515400u;
    {
        const bool branch_taken_0x515400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x515400) {
            ctx->pc = 0x515480u;
            goto label_515480;
        }
    }
    ctx->pc = 0x515408u;
    // 0x515408: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x515408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x51540c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x51540cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x515410: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x515410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x515414: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x515414u;
    {
        const bool branch_taken_0x515414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515414u;
        // 0x515418: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515414) {
            ctx->pc = 0x515480u;
            goto label_515480;
        }
    }
    ctx->pc = 0x51541Cu;
    // 0x51541c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x51541cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x515420: 0x24422270  addiu       $v0, $v0, 0x2270
    ctx->pc = 0x515420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8816));
    // 0x515424: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x515424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x515428: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x515428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51542c: 0x800008  jr          $a0
    ctx->pc = 0x51542Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x515434u: goto label_515434;
            case 0x515440u: goto label_515440;
            case 0x515450u: goto label_515450;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51542Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x515434u;
label_515434:
    // 0x515434: 0x92230318  lbu         $v1, 0x318($s1)
    ctx->pc = 0x515434u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x515438: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x515438u;
    {
        const bool branch_taken_0x515438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515438u;
        // 0x51543c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515438) {
            ctx->pc = 0x515448u;
            goto label_515448;
        }
    }
    ctx->pc = 0x515440u;
label_515440:
    // 0x515440: 0x92230318  lbu         $v1, 0x318($s1)
    ctx->pc = 0x515440u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x515444: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x515444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_515448:
    // 0x515448: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x515448u;
    {
        const bool branch_taken_0x515448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x515448) {
            ctx->pc = 0x515480u;
            goto label_515480;
        }
    }
    ctx->pc = 0x515450u;
label_515450:
    // 0x515450: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x515450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x515454: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x515454u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x515458: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x515458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51545c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x51545cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x515460: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x515460u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x515464: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x515464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x515468: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x515468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x51546c: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x51546cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x515470: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x515470u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x515474: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x515474u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x515478: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x515478u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x51547c: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x51547cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[1];
label_515480:
    // 0x515480: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x515480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x515484: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x515484u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x515488: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51548c: 0x0  nop
    ctx->pc = 0x51548cu;
    // NOP
    // 0x515490: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x515490u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515494: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x515494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x515498: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51549c: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x51549Cu;
    {
        const bool branch_taken_0x51549c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51549c) {
            ctx->pc = 0x5154A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51549Cu;
            // 0x5154a0: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5154D4u;
            goto label_5154d4;
        }
    }
    ctx->pc = 0x5154A4u;
    // 0x5154a4: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5154a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5154a8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5154a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5154ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5154acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5154b0: 0x0  nop
    ctx->pc = 0x5154b0u;
    // NOP
    // 0x5154b4: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x5154b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5154b8: 0x0  nop
    ctx->pc = 0x5154b8u;
    // NOP
    // 0x5154bc: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5154BCu;
    {
        const bool branch_taken_0x5154bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5154bc) {
            ctx->pc = 0x5154C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5154BCu;
            // 0x5154c0: 0x8e650020  lw          $a1, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5154D8u;
            goto label_5154d8;
        }
    }
    ctx->pc = 0x5154C4u;
    // 0x5154c4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5154c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5154c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5154c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5154cc: 0x0  nop
    ctx->pc = 0x5154ccu;
    // NOP
    // 0x5154d0: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x5154d0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_5154d4:
    // 0x5154d4: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x5154d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_5154d8:
    // 0x5154d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5154d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5154dc: 0xc66d0014  lwc1        $f13, 0x14($s3)
    ctx->pc = 0x5154dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5154e0: 0x38a5000c  xori        $a1, $a1, 0xC
    ctx->pc = 0x5154e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)12);
    // 0x5154e4: 0xc174d22  jal         func_5D3488
    ctx->pc = 0x5154E4u;
    SET_GPR_U32(ctx, 31, 0x5154ECu);
    ctx->pc = 0x5154E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5154E4u;
    // 0x5154e8: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3488u, 0x5154E4u, 0x5154ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5154ECu;
label_5154ec:
    // 0x5154ec: 0x96620026  lhu         $v0, 0x26($s3)
    ctx->pc = 0x5154ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
label_5154f0:
    // 0x5154f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5154F0u;
    {
        const bool branch_taken_0x5154f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5154F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5154F0u;
        // 0x5154f4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5154f0) {
            ctx->pc = 0x5154FCu;
            goto label_5154fc;
        }
    }
    ctx->pc = 0x5154F8u;
label_5154f8:
    // 0x5154f8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x5154f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_5154fc:
    // 0x5154fc: 0xa6620026  sh          $v0, 0x26($s3)
    ctx->pc = 0x5154fcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x515500: 0x86620026  lh          $v0, 0x26($s3)
    ctx->pc = 0x515500u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x515504: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x515504u;
    {
        const bool branch_taken_0x515504 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x515504) {
            ctx->pc = 0x515514u;
            goto label_515514;
        }
    }
    ctx->pc = 0x51550Cu;
    // 0x51550c: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x51550Cu;
    SET_GPR_U32(ctx, 31, 0x515514u);
    ctx->pc = 0x515510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51550Cu;
    // 0x515510: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x51550Cu, 0x515514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515514u;
label_515514:
    // 0x515514: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x515514u;
    SET_GPR_U32(ctx, 31, 0x51551Cu);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x515514u, 0x51551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51551Cu;
label_51551c:
    // 0x51551c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x51551Cu;
    {
        const bool branch_taken_0x51551c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51551Cu;
        // 0x515520: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51551c) {
            ctx->pc = 0x515564u;
            goto label_515564;
        }
    }
    ctx->pc = 0x515524u;
    // 0x515524: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x515524u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x515528: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x515528u;
    {
        const bool branch_taken_0x515528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x515528) {
            ctx->pc = 0x51552Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515528u;
            // 0x51552c: 0x92220009  lbu         $v0, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515568u;
            goto label_515568;
        }
    }
    ctx->pc = 0x515530u;
    // 0x515530: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x515530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x515534: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x515534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x515538: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x515538u;
    {
        const bool branch_taken_0x515538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515538u;
        // 0x51553c: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515538) {
            ctx->pc = 0x515564u;
            goto label_515564;
        }
    }
    ctx->pc = 0x515540u;
    // 0x515540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x515540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515544: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x515544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x515548: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x515548u;
    SET_GPR_U32(ctx, 31, 0x515550u);
    ctx->pc = 0x51554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515548u;
    // 0x51554c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x515548u, 0x515550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515550u;
label_515550:
    // 0x515550: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x515550u;
    {
        const bool branch_taken_0x515550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515550u;
        // 0x515554: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515550) {
            ctx->pc = 0x515564u;
            goto label_515564;
        }
    }
    ctx->pc = 0x515558u;
    // 0x515558: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x515558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x51555c: 0xc147406  jal         func_51D018
    ctx->pc = 0x51555Cu;
    SET_GPR_U32(ctx, 31, 0x515564u);
    ctx->pc = 0x515560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51555Cu;
    // 0x515560: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x51555Cu, 0x515564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515564u;
label_515564:
    // 0x515564: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x515564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_515568:
    // 0x515568: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x515568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51556c: 0x10500057  beq         $v0, $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x51556Cu;
    {
        const bool branch_taken_0x51556c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x515570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51556Cu;
        // 0x515570: 0x2404dfff  addiu       $a0, $zero, -0x2001 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51556c) {
            ctx->pc = 0x5156CCu;
            goto label_5156cc;
        }
    }
    ctx->pc = 0x515574u;
    // 0x515574: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x515574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x515578: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x515578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x51557c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x51557cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x515580: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x515580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x515584: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x515584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x515588: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x515588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x51558c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x51558cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x515590: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x515590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515594: 0xc14df20  jal         func_537C80
    ctx->pc = 0x515594u;
    SET_GPR_U32(ctx, 31, 0x51559Cu);
    ctx->pc = 0x515598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515594u;
    // 0x515598: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x515594u, 0x51559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51559Cu;
label_51559c:
    // 0x51559c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51559cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5155a0: 0xc154520  jal         func_551480
    ctx->pc = 0x5155A0u;
    SET_GPR_U32(ctx, 31, 0x5155A8u);
    ctx->pc = 0x5155A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5155A0u;
    // 0x5155a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x5155A0u, 0x5155A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5155A8u;
label_5155a8:
    // 0x5155a8: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x5155a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x5155ac: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x5155acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5155b0: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x5155B0u;
    {
        const bool branch_taken_0x5155b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5155B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5155B0u;
        // 0x5155b4: 0xa270002c  sb          $s0, 0x2C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 44), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5155b0) {
            ctx->pc = 0x5156C0u;
            goto label_5156c0;
        }
    }
    ctx->pc = 0x5155B8u;
    // 0x5155b8: 0xc6740004  lwc1        $f20, 0x4($s3)
    ctx->pc = 0x5155b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5155bc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5155BCu;
    SET_GPR_U32(ctx, 31, 0x5155C4u);
    ctx->pc = 0x5155C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5155BCu;
    // 0x5155c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5155BCu, 0x5155C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5155C4u;
label_5155c4:
    // 0x5155c4: 0xc4400204  lwc1        $f0, 0x204($v0)
    ctx->pc = 0x5155c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5155c8: 0xc6210204  lwc1        $f1, 0x204($s1)
    ctx->pc = 0x5155c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5155cc: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x5155ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x5155d0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5155d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5155d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5155d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5155d8: 0x0  nop
    ctx->pc = 0x5155d8u;
    // NOP
    // 0x5155dc: 0x0  nop
    ctx->pc = 0x5155dcu;
    // NOP
    // 0x5155e0: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x5155e0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x5155e4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5155e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5155e8: 0x0  nop
    ctx->pc = 0x5155e8u;
    // NOP
    // 0x5155ec: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5155ECu;
    {
        const bool branch_taken_0x5155ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5155ec) {
            ctx->pc = 0x51561Cu;
            goto label_51561c;
        }
    }
    ctx->pc = 0x5155F4u;
    // 0x5155f4: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5155f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5155f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5155F8u;
    {
        const bool branch_taken_0x5155f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5155FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5155F8u;
        // 0x5155fc: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5155f8) {
            ctx->pc = 0x51561Cu;
            goto label_51561c;
        }
    }
    ctx->pc = 0x515600u;
    // 0x515600: 0x3c0145a7  lui         $at, 0x45A7
    ctx->pc = 0x515600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17831 << 16));
    // 0x515604: 0x342130c9  ori         $at, $at, 0x30C9
    ctx->pc = 0x515604u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12489);
    // 0x515608: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x515608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51560c: 0x0  nop
    ctx->pc = 0x51560cu;
    // NOP
    // 0x515610: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x515610u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x515614: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x515614u;
    {
        const bool branch_taken_0x515614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515614u;
        // 0x515618: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515614) {
            ctx->pc = 0x515654u;
            goto label_515654;
        }
    }
    ctx->pc = 0x51561Cu;
label_51561c:
    // 0x51561c: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x51561cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x515620: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x515620u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x515624: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515628: 0x0  nop
    ctx->pc = 0x515628u;
    // NOP
    // 0x51562c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51562cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515630: 0x0  nop
    ctx->pc = 0x515630u;
    // NOP
    // 0x515634: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x515634u;
    {
        const bool branch_taken_0x515634 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x515638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515634u;
        // 0x515638: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515634) {
            ctx->pc = 0x515654u;
            goto label_515654;
        }
    }
    ctx->pc = 0x51563Cu;
    // 0x51563c: 0x3c01455e  lui         $at, 0x455E
    ctx->pc = 0x51563cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17758 << 16));
    // 0x515640: 0x3421ebb7  ori         $at, $at, 0xEBB7
    ctx->pc = 0x515640u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60343);
    // 0x515644: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x515644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x515648: 0x0  nop
    ctx->pc = 0x515648u;
    // NOP
    // 0x51564c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51564cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x515650: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x515650u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_515654:
    // 0x515654: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x515654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x515658: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x515658u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51565c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515660: 0xc1701fa  jal         func_5C07E8
    ctx->pc = 0x515660u;
    SET_GPR_U32(ctx, 31, 0x515668u);
    ctx->pc = 0x515664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515660u;
    // 0x515664: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C07E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07E8u, 0x515660u, 0x515668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515668u;
label_515668:
    // 0x515668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x515668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51566c: 0x1212000f  beq         $s0, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x51566Cu;
    {
        const bool branch_taken_0x51566c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x515670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51566Cu;
        // 0x515670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51566c) {
            ctx->pc = 0x5156ACu;
            goto label_5156ac;
        }
    }
    ctx->pc = 0x515674u;
    // 0x515674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x515674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515678: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x515678u;
    SET_GPR_U32(ctx, 31, 0x515680u);
    ctx->pc = 0x51567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515678u;
    // 0x51567c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x515678u, 0x515680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515680u;
label_515680:
    // 0x515680: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x515680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x515684: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x515684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x515688: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x515688u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x51568c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51568cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515690: 0xa3b00001  sb          $s0, 0x1($sp)
    ctx->pc = 0x515690u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x515694: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x515694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515698: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x515698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x51569c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x51569Cu;
    SET_GPR_U32(ctx, 31, 0x5156A4u);
    ctx->pc = 0x5156A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51569Cu;
    // 0x5156a0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x51569Cu, 0x5156A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5156A4u;
label_5156a4:
    // 0x5156a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5156A4u;
    {
        const bool branch_taken_0x5156a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5156A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5156A4u;
        // 0x5156a8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5156a4) {
            ctx->pc = 0x5156D0u;
            goto label_5156d0;
        }
    }
    ctx->pc = 0x5156ACu;
label_5156ac:
    // 0x5156ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5156acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5156b0: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5156B0u;
    SET_GPR_U32(ctx, 31, 0x5156B8u);
    ctx->pc = 0x5156B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5156B0u;
    // 0x5156b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5156B0u, 0x5156B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5156B8u;
label_5156b8:
    // 0x5156b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5156B8u;
    {
        const bool branch_taken_0x5156b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5156BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5156B8u;
        // 0x5156bc: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5156b8) {
            ctx->pc = 0x5156D0u;
            goto label_5156d0;
        }
    }
    ctx->pc = 0x5156C0u;
label_5156c0:
    // 0x5156c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5156c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5156c4: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5156C4u;
    SET_GPR_U32(ctx, 31, 0x5156CCu);
    ctx->pc = 0x5156C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5156C4u;
    // 0x5156c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5156C4u, 0x5156CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5156CCu;
label_5156cc:
    // 0x5156cc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5156ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5156d0:
    // 0x5156d0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5156d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5156d4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5156D4u;
    {
        const bool branch_taken_0x5156d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5156D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5156D4u;
        // 0x5156d8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5156d4) {
            ctx->pc = 0x515770u;
            goto label_515770;
        }
    }
    ctx->pc = 0x5156DCu;
    // 0x5156dc: 0x9262002e  lbu         $v0, 0x2E($s3)
    ctx->pc = 0x5156dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 46)));
    // 0x5156e0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5156e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5156e4: 0x50500023  beql        $v0, $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5156E4u;
    {
        const bool branch_taken_0x5156e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5156e4) {
            ctx->pc = 0x5156E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5156E4u;
            // 0x5156e8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515774u;
            goto label_515774;
        }
    }
    ctx->pc = 0x5156ECu;
    // 0x5156ec: 0x10440020  beq         $v0, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5156ECu;
    {
        const bool branch_taken_0x5156ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5156F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5156ECu;
        // 0x5156f0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5156ec) {
            ctx->pc = 0x515770u;
            goto label_515770;
        }
    }
    ctx->pc = 0x5156F4u;
    // 0x5156f4: 0x2404fff7  addiu       $a0, $zero, -0x9
    ctx->pc = 0x5156f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x5156f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5156f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5156fc: 0x2405dfff  addiu       $a1, $zero, -0x2001
    ctx->pc = 0x5156fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x515700: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x515700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x515704: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x515704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x515708: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x515708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x51570c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x51570cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x515710: 0x3c05ffef  lui         $a1, 0xFFEF
    ctx->pc = 0x515710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65519 << 16));
    // 0x515714: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x515714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x515718: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x515718u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x51571c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51571cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515720: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x515720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x515724: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x515724u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515728: 0xc14df20  jal         func_537C80
    ctx->pc = 0x515728u;
    SET_GPR_U32(ctx, 31, 0x515730u);
    ctx->pc = 0x51572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515728u;
    // 0x51572c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x515728u, 0x515730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515730u;
label_515730:
    // 0x515730: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x515730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515734: 0xc154520  jal         func_551480
    ctx->pc = 0x515734u;
    SET_GPR_U32(ctx, 31, 0x51573Cu);
    ctx->pc = 0x515738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515734u;
    // 0x515738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x515734u, 0x51573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51573Cu;
label_51573c:
    // 0x51573c: 0xa2300214  sb          $s0, 0x214($s1)
    ctx->pc = 0x51573cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 16));
    // 0x515740: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x515740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x515744: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x515744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x515748: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x515748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51574c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x51574cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x515750: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x515750u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x515754: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x515754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x515758: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x515758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51575c: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x51575cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x515760: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x515760u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x515764: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x515764u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x515768: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x515768u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x51576c: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x51576cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_515770:
    // 0x515770: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x515770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_515774:
    // 0x515774: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x515774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x515778: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x515778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51577c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x51577cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x515780: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x515780u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x515784: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x515784u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x515788: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x515788u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51578c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x51578cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x515790: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x515790u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x515794: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x515794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x515798: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x515798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51579c: 0x3e00008  jr          $ra
    ctx->pc = 0x51579Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5157A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51579Cu;
        // 0x5157a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51579Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5157A4u;
    // 0x5157a4: 0x0  nop
    ctx->pc = 0x5157a4u;
    // NOP
    // 0x5157a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5157a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5157ac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5157acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5157b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5157b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5157b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5157b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5157b8: 0x90c2017c  lbu         $v0, 0x17C($a2)
    ctx->pc = 0x5157b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 380)));
    // 0x5157bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5157BCu;
    {
        const bool branch_taken_0x5157bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5157C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5157BCu;
        // 0x5157c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5157bc) {
            ctx->pc = 0x515808u;
            goto label_515808;
        }
    }
    ctx->pc = 0x5157C4u;
    // 0x5157c4: 0x90c30009  lbu         $v1, 0x9($a2)
    ctx->pc = 0x5157c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x5157c8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5157C8u;
    {
        const bool branch_taken_0x5157c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5157CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5157C8u;
        // 0x5157cc: 0x2403dfff  addiu       $v1, $zero, -0x2001 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5157c8) {
            ctx->pc = 0x515808u;
            goto label_515808;
        }
    }
    ctx->pc = 0x5157D0u;
    // 0x5157d0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x5157d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x5157d4: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x5157d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x5157d8: 0x24d00498  addiu       $s0, $a2, 0x498
    ctx->pc = 0x5157d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 1176));
    // 0x5157dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5157dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5157e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5157e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5157e4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5157e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5157e8: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x5157E8u;
    SET_GPR_U32(ctx, 31, 0x5157F0u);
    ctx->pc = 0x5157ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5157E8u;
    // 0x5157ec: 0xacc2000c  sw          $v0, 0xC($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x5157E8u, 0x5157F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5157F0u;
label_5157f0:
    // 0x5157f0: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x5157F0u;
    SET_GPR_U32(ctx, 31, 0x5157F8u);
    ctx->pc = 0x5157F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5157F0u;
    // 0x5157f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x5157F0u, 0x5157F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5157F8u;
label_5157f8:
    // 0x5157f8: 0xc1a0c92  jal         func_683248
    ctx->pc = 0x5157F8u;
    SET_GPR_U32(ctx, 31, 0x515800u);
    ctx->pc = 0x5157FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5157F8u;
    // 0x5157fc: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683248u, 0x5157F8u, 0x515800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515800u;
label_515800:
    // 0x515800: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x515800u;
    {
        const bool branch_taken_0x515800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515800u;
        // 0x515804: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515800) {
            ctx->pc = 0x51580Cu;
            goto label_51580c;
        }
    }
    ctx->pc = 0x515808u;
label_515808:
    // 0x515808: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x515808u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51580c:
    // 0x51580c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51580cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x515810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x515810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x515814: 0x3e00008  jr          $ra
    ctx->pc = 0x515814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515814u;
        // 0x515818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51581Cu;
    // 0x51581c: 0x0  nop
    ctx->pc = 0x51581cu;
    // NOP
    // 0x515820: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x515820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x515824: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x515824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x515828: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x515828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x51582c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x51582cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x515830: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x515830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515834: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x515834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x515838: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x515838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x51583c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x51583Cu;
    SET_GPR_U32(ctx, 31, 0x515844u);
    ctx->pc = 0x515840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51583Cu;
    // 0x515840: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x51583Cu, 0x515844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515844u;
label_515844:
    // 0x515844: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x515844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515848: 0x9203002e  lbu         $v1, 0x2E($s0)
    ctx->pc = 0x515848u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x51584c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51584cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515850: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x515850u;
    {
        const bool branch_taken_0x515850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x515854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515850u;
        // 0x515854: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515850) {
            ctx->pc = 0x5159A0u;
            goto label_5159a0;
        }
    }
    ctx->pc = 0x515858u;
    // 0x515858: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x515858u;
    SET_GPR_U32(ctx, 31, 0x515860u);
    ctx->pc = 0x51585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515858u;
    // 0x51585c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x515858u, 0x515860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515860u;
label_515860:
    // 0x515860: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x515860u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x515864: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x515864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x515868: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x515868u;
    {
        const bool branch_taken_0x515868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515868u;
        // 0x51586c: 0xc7a20004  lwc1        $f2, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515868) {
            ctx->pc = 0x515880u;
            goto label_515880;
        }
    }
    ctx->pc = 0x515870u;
    // 0x515870: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x515870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x515874: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x515874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x515878: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x515878u;
    {
        const bool branch_taken_0x515878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515878u;
        // 0x51587c: 0xa2020030  sb          $v0, 0x30($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515878) {
            ctx->pc = 0x515984u;
            goto label_515984;
        }
    }
    ctx->pc = 0x515880u;
label_515880:
    // 0x515880: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x515880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x515884: 0x0  nop
    ctx->pc = 0x515884u;
    // NOP
    // 0x515888: 0xe7a10074  swc1        $f1, 0x74($sp)
    ctx->pc = 0x515888u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x51588c: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x51588cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515890: 0x0  nop
    ctx->pc = 0x515890u;
    // NOP
    // 0x515894: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x515894u;
    {
        const bool branch_taken_0x515894 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x515898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515894u;
        // 0x515898: 0xe7a10070  swc1        $f1, 0x70($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515894) {
            ctx->pc = 0x5158B0u;
            goto label_5158b0;
        }
    }
    ctx->pc = 0x51589Cu;
    // 0x51589c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x51589cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5158a0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5158a0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5158a4: 0x0  nop
    ctx->pc = 0x5158a4u;
    // NOP
    // 0x5158a8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x5158A8u;
    {
        const bool branch_taken_0x5158a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5158ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5158A8u;
        // 0x5158ac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5158a8) {
            ctx->pc = 0x5158C0u;
            goto label_5158c0;
        }
    }
    ctx->pc = 0x5158B0u;
label_5158b0:
    // 0x5158b0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x5158b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5158b4: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x5158b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5158b8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5158B8u;
    {
        const bool branch_taken_0x5158b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5158BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5158B8u;
        // 0x5158bc: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5158b8) {
            ctx->pc = 0x51593Cu;
            goto label_51593c;
        }
    }
    ctx->pc = 0x5158C0u;
label_5158c0:
    // 0x5158c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5158c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5158c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5158C4u;
    {
        const bool branch_taken_0x5158c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5158C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5158C4u;
        // 0x5158c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5158c4) {
            ctx->pc = 0x5158E0u;
            goto label_5158e0;
        }
    }
    ctx->pc = 0x5158CCu;
    // 0x5158cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5158ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5158d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5158d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5158d4: 0x0  nop
    ctx->pc = 0x5158d4u;
    // NOP
    // 0x5158d8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x5158d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x5158dc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5158dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5158e0:
    // 0x5158e0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5158e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5158e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5158E4u;
    {
        const bool branch_taken_0x5158e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5158E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5158E4u;
        // 0x5158e8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5158e4) {
            ctx->pc = 0x515900u;
            goto label_515900;
        }
    }
    ctx->pc = 0x5158ECu;
    // 0x5158ec: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5158ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5158f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5158f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5158f4: 0x0  nop
    ctx->pc = 0x5158f4u;
    // NOP
    // 0x5158f8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x5158f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x5158fc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5158fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_515900:
    // 0x515900: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x515900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x515904: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x515904u;
    {
        const bool branch_taken_0x515904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515904u;
        // 0x515908: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515904) {
            ctx->pc = 0x515920u;
            goto label_515920;
        }
    }
    ctx->pc = 0x51590Cu;
    // 0x51590c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x51590cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x515910: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515914: 0x0  nop
    ctx->pc = 0x515914u;
    // NOP
    // 0x515918: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x515918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x51591c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x51591cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_515920:
    // 0x515920: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x515920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x515924: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x515924u;
    {
        const bool branch_taken_0x515924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515924u;
        // 0x515928: 0xc7ac0074  lwc1        $f12, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515924) {
            ctx->pc = 0x515940u;
            goto label_515940;
        }
    }
    ctx->pc = 0x51592Cu;
    // 0x51592c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51592cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x515930: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515934: 0x0  nop
    ctx->pc = 0x515934u;
    // NOP
    // 0x515938: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x515938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_51593c:
    // 0x51593c: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x51593cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_515940:
    // 0x515940: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x515940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x515944: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x515944u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x515948: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x515948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51594c: 0x46006005  abs.s       $f0, $f12
    ctx->pc = 0x51594cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[12]);
    // 0x515950: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x515950u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515954: 0x0  nop
    ctx->pc = 0x515954u;
    // NOP
    // 0x515958: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x515958u;
    {
        const bool branch_taken_0x515958 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x51595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515958u;
        // 0x51595c: 0xc7a00070  lwc1        $f0, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515958) {
            ctx->pc = 0x515974u;
            goto label_515974;
        }
    }
    ctx->pc = 0x515960u;
    // 0x515960: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x515960u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x515964: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x515964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515968: 0x0  nop
    ctx->pc = 0x515968u;
    // NOP
    // 0x51596c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x51596Cu;
    {
        const bool branch_taken_0x51596c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51596c) {
            ctx->pc = 0x515970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51596Cu;
            // 0x515970: 0x92230008  lbu         $v1, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515988u;
            goto label_515988;
        }
    }
    ctx->pc = 0x515974u;
label_515974:
    // 0x515974: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x515974u;
    SET_GPR_U32(ctx, 31, 0x51597Cu);
    ctx->pc = 0x515978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515974u;
    // 0x515978: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x515974u, 0x51597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51597Cu;
label_51597c:
    // 0x51597c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x51597Cu;
    SET_GPR_U32(ctx, 31, 0x515984u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x51597Cu, 0x515984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515984u;
label_515984:
    // 0x515984: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x515984u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_515988:
    // 0x515988: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x515988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x51598c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51598Cu;
    {
        const bool branch_taken_0x51598c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x515990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51598Cu;
        // 0x515990: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51598c) {
            ctx->pc = 0x5159A0u;
            goto label_5159a0;
        }
    }
    ctx->pc = 0x515994u;
    // 0x515994: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x515994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x515998: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x515998u;
    SET_GPR_U32(ctx, 31, 0x5159A0u);
    ctx->pc = 0x51599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515998u;
    // 0x51599c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x515998u, 0x5159A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159A0u;
label_5159a0:
    // 0x5159a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5159A0u;
    SET_GPR_U32(ctx, 31, 0x5159A8u);
    ctx->pc = 0x5159A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5159A0u;
    // 0x5159a4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5159A0u, 0x5159A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159A8u;
label_5159a8:
    // 0x5159a8: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5159A8u;
    {
        const bool branch_taken_0x5159a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5159a8) {
            ctx->pc = 0x5159F4u;
            goto label_5159f4;
        }
    }
    ctx->pc = 0x5159B0u;
    // 0x5159b0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5159B0u;
    SET_GPR_U32(ctx, 31, 0x5159B8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5159B0u, 0x5159B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159B8u;
label_5159b8:
    // 0x5159b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5159b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5159bc: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5159BCu;
    {
        const bool branch_taken_0x5159bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5159bc) {
            ctx->pc = 0x5159F4u;
            goto label_5159f4;
        }
    }
    ctx->pc = 0x5159C4u;
    // 0x5159c4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5159C4u;
    SET_GPR_U32(ctx, 31, 0x5159CCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5159C4u, 0x5159CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159CCu;
label_5159cc:
    // 0x5159cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5159ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5159d0: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5159D0u;
    {
        const bool branch_taken_0x5159d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5159D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5159D0u;
        // 0x5159d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5159d0) {
            ctx->pc = 0x515A04u;
            goto label_515a04;
        }
    }
    ctx->pc = 0x5159D8u;
    // 0x5159d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5159d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5159dc: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5159DCu;
    {
        const bool branch_taken_0x5159dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5159E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5159DCu;
        // 0x5159e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5159dc) {
            ctx->pc = 0x515A04u;
            goto label_515a04;
        }
    }
    ctx->pc = 0x5159E4u;
    // 0x5159e4: 0xc151454  jal         func_545150
    ctx->pc = 0x5159E4u;
    SET_GPR_U32(ctx, 31, 0x5159ECu);
    ctx->pc = 0x5159E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5159E4u;
    // 0x5159e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5159E4u, 0x5159ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159ECu;
label_5159ec:
    // 0x5159ec: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5159ECu;
    {
        const bool branch_taken_0x5159ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5159F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5159ECu;
        // 0x5159f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5159ec) {
            ctx->pc = 0x515A04u;
            goto label_515a04;
        }
    }
    ctx->pc = 0x5159F4u;
label_5159f4:
    // 0x5159f4: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x5159F4u;
    SET_GPR_U32(ctx, 31, 0x5159FCu);
    ctx->pc = 0x5159F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5159F4u;
    // 0x5159f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x5159F4u, 0x5159FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159FCu;
label_5159fc:
    // 0x5159fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5159FCu;
    {
        const bool branch_taken_0x5159fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5159FCu;
        // 0x515a00: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5159fc) {
            ctx->pc = 0x515A08u;
            goto label_515a08;
        }
    }
    ctx->pc = 0x515A04u;
label_515a04:
    // 0x515a04: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x515a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_515a08:
    // 0x515a08: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x515a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x515a0c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x515a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x515a10: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x515a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x515a14: 0x3e00008  jr          $ra
    ctx->pc = 0x515A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515A14u;
        // 0x515a18: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515A1Cu;
    // 0x515a1c: 0x0  nop
    ctx->pc = 0x515a1cu;
    // NOP
}
