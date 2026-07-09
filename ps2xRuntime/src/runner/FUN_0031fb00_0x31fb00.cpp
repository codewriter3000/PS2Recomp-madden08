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

// Function: FUN_0031fb00
// Address: 0x31fb00 - 0x31fc00
void FUN_0031fb00_0x31fb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031fb00_0x31fb00");
#endif

    switch (ctx->pc) {
        case 0x31fb00u: goto label_31fb00;
        case 0x31fb04u: goto label_31fb04;
        case 0x31fb08u: goto label_31fb08;
        case 0x31fb0cu: goto label_31fb0c;
        case 0x31fb10u: goto label_31fb10;
        case 0x31fb14u: goto label_31fb14;
        case 0x31fb18u: goto label_31fb18;
        case 0x31fb1cu: goto label_31fb1c;
        case 0x31fb20u: goto label_31fb20;
        case 0x31fb24u: goto label_31fb24;
        case 0x31fb28u: goto label_31fb28;
        case 0x31fb2cu: goto label_31fb2c;
        case 0x31fb30u: goto label_31fb30;
        case 0x31fb34u: goto label_31fb34;
        case 0x31fb38u: goto label_31fb38;
        case 0x31fb3cu: goto label_31fb3c;
        case 0x31fb40u: goto label_31fb40;
        case 0x31fb44u: goto label_31fb44;
        case 0x31fb48u: goto label_31fb48;
        case 0x31fb4cu: goto label_31fb4c;
        case 0x31fb50u: goto label_31fb50;
        case 0x31fb54u: goto label_31fb54;
        case 0x31fb58u: goto label_31fb58;
        case 0x31fb5cu: goto label_31fb5c;
        case 0x31fb60u: goto label_31fb60;
        case 0x31fb64u: goto label_31fb64;
        case 0x31fb68u: goto label_31fb68;
        case 0x31fb6cu: goto label_31fb6c;
        case 0x31fb70u: goto label_31fb70;
        case 0x31fb74u: goto label_31fb74;
        case 0x31fb78u: goto label_31fb78;
        case 0x31fb7cu: goto label_31fb7c;
        case 0x31fb80u: goto label_31fb80;
        case 0x31fb84u: goto label_31fb84;
        case 0x31fb88u: goto label_31fb88;
        case 0x31fb8cu: goto label_31fb8c;
        case 0x31fb90u: goto label_31fb90;
        case 0x31fb94u: goto label_31fb94;
        case 0x31fb98u: goto label_31fb98;
        case 0x31fb9cu: goto label_31fb9c;
        case 0x31fba0u: goto label_31fba0;
        case 0x31fba4u: goto label_31fba4;
        case 0x31fba8u: goto label_31fba8;
        case 0x31fbacu: goto label_31fbac;
        case 0x31fbb0u: goto label_31fbb0;
        case 0x31fbb4u: goto label_31fbb4;
        case 0x31fbb8u: goto label_31fbb8;
        case 0x31fbbcu: goto label_31fbbc;
        case 0x31fbc0u: goto label_31fbc0;
        case 0x31fbc4u: goto label_31fbc4;
        case 0x31fbc8u: goto label_31fbc8;
        case 0x31fbccu: goto label_31fbcc;
        case 0x31fbd0u: goto label_31fbd0;
        case 0x31fbd4u: goto label_31fbd4;
        case 0x31fbd8u: goto label_31fbd8;
        case 0x31fbdcu: goto label_31fbdc;
        case 0x31fbe0u: goto label_31fbe0;
        case 0x31fbe4u: goto label_31fbe4;
        case 0x31fbe8u: goto label_31fbe8;
        case 0x31fbecu: goto label_31fbec;
        case 0x31fbf0u: goto label_31fbf0;
        case 0x31fbf4u: goto label_31fbf4;
        case 0x31fbf8u: goto label_31fbf8;
        case 0x31fbfcu: goto label_31fbfc;
        default: break;
    }

    ctx->pc = 0x31fb00u;

label_31fb00:
    // 0x31fb00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31fb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_31fb04:
    // 0x31fb04: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31fb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_31fb08:
    // 0x31fb08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31fb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_31fb0c:
    // 0x31fb0c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31fb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31fb10:
    // 0x31fb10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31fb10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31fb14:
    // 0x31fb14: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31fb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_31fb18:
    // 0x31fb18: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31fb18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31fb1c:
    // 0x31fb1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31fb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31fb20:
    // 0x31fb20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31fb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31fb24:
    // 0x31fb24: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31fb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31fb28:
    // 0x31fb28: 0xc1eb99e  jal         func_7AE678
label_31fb2c:
    if (ctx->pc == 0x31FB2Cu) {
        ctx->pc = 0x31FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FB28u;
        // 0x31fb2c: 0x94510002  lhu         $s1, 0x2($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FB30u;
        goto label_31fb30;
    }
    ctx->pc = 0x31FB28u;
    SET_GPR_U32(ctx, 31, 0x31FB30u);
    ctx->pc = 0x31FB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB28u;
    // 0x31fb2c: 0x94510002  lhu         $s1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x31FB28u, 0x31FB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB30u;
label_31fb30:
    // 0x31fb30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31fb30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31fb34:
    // 0x31fb34: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x31fb34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_31fb38:
    // 0x31fb38: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
label_31fb3c:
    if (ctx->pc == 0x31FB3Cu) {
        ctx->pc = 0x31FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FB38u;
        // 0x31fb3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FB40u;
        goto label_31fb40;
    }
    ctx->pc = 0x31FB38u;
    {
        const bool branch_taken_0x31fb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FB38u;
        // 0x31fb3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fb38) {
            ctx->pc = 0x31FBE4u;
            goto label_31fbe4;
        }
    }
    ctx->pc = 0x31FB40u;
label_31fb40:
    // 0x31fb40: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x31fb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31fb44:
    // 0x31fb44: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31fb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31fb48:
    // 0x31fb48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31fb48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31fb4c:
    // 0x31fb4c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x31fb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_31fb50:
    // 0x31fb50: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x31fb50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_31fb54:
    // 0x31fb54: 0xc1eb582  jal         func_7AD608
label_31fb58:
    if (ctx->pc == 0x31FB58u) {
        ctx->pc = 0x31FB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FB54u;
        // 0x31fb58: 0x902023  subu        $a0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FB5Cu;
        goto label_31fb5c;
    }
    ctx->pc = 0x31FB54u;
    SET_GPR_U32(ctx, 31, 0x31FB5Cu);
    ctx->pc = 0x31FB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB54u;
    // 0x31fb58: 0x902023  subu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x31FB54u, 0x31FB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB5Cu;
label_31fb5c:
    // 0x31fb5c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_31fb60:
    if (ctx->pc == 0x31FB60u) {
        ctx->pc = 0x31FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FB5Cu;
        // 0x31fb60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FB64u;
        goto label_31fb64;
    }
    ctx->pc = 0x31FB5Cu;
    {
        const bool branch_taken_0x31fb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FB5Cu;
        // 0x31fb60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fb5c) {
            ctx->pc = 0x31FBE4u;
            goto label_31fbe4;
        }
    }
    ctx->pc = 0x31FB64u;
label_31fb64:
    // 0x31fb64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31fb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31fb68:
    // 0x31fb68: 0x2303023  subu        $a2, $s1, $s0
    ctx->pc = 0x31fb68u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_31fb6c:
    // 0x31fb6c: 0xc0c7d9a  jal         func_31F668
label_31fb70:
    if (ctx->pc == 0x31FB70u) {
        ctx->pc = 0x31FB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FB6Cu;
        // 0x31fb70: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FB74u;
        goto label_31fb74;
    }
    ctx->pc = 0x31FB6Cu;
    SET_GPR_U32(ctx, 31, 0x31FB74u);
    ctx->pc = 0x31FB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB6Cu;
    // 0x31fb70: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F668u, 0x31FB6Cu, 0x31FB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB74u;
label_31fb74:
    // 0x31fb74: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31fb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31fb78:
    // 0x31fb78: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31fb78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31fb7c:
    // 0x31fb7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31fb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31fb80:
    // 0x31fb80: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x31fb80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31fb84:
    // 0x31fb84: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x31fb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31fb88:
    // 0x31fb88: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31fb88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31fb8c:
    // 0x31fb8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31fb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31fb90:
    // 0x31fb90: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31fb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31fb94:
    // 0x31fb94: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31fb98:
    if (ctx->pc == 0x31FB98u) {
        ctx->pc = 0x31FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FB94u;
        // 0x31fb98: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FB9Cu;
        goto label_31fb9c;
    }
    ctx->pc = 0x31FB94u;
    {
        const bool branch_taken_0x31fb94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FB94u;
        // 0x31fb98: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fb94) {
            ctx->pc = 0x31FBB0u;
            goto label_31fbb0;
        }
    }
    ctx->pc = 0x31FB9Cu;
label_31fb9c:
    // 0x31fb9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31fba0:
    // 0x31fba0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31fba4:
    // 0x31fba4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31fba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31fba8:
    // 0x31fba8: 0xa0f809  jalr        $a1
label_31fbac:
    if (ctx->pc == 0x31FBACu) {
        ctx->pc = 0x31FBB0u;
        goto label_31fbb0;
    }
    ctx->pc = 0x31FBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31FBB0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FBA8u, 0x31FBB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31FBB0u;
label_31fbb0:
    // 0x31fbb0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31fbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31fbb4:
    // 0x31fbb4: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x31fbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_31fbb8:
    // 0x31fbb8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31fbb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31fbbc:
    // 0x31fbbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31fbc0:
    // 0x31fbc0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31fbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31fbc4:
    // 0x31fbc4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31fbc8:
    if (ctx->pc == 0x31FBC8u) {
        ctx->pc = 0x31FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FBC4u;
        // 0x31fbc8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FBCCu;
        goto label_31fbcc;
    }
    ctx->pc = 0x31FBC4u;
    {
        const bool branch_taken_0x31fbc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FBC4u;
        // 0x31fbc8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fbc4) {
            ctx->pc = 0x31FBE0u;
            goto label_31fbe0;
        }
    }
    ctx->pc = 0x31FBCCu;
label_31fbcc:
    // 0x31fbcc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31fbd0:
    // 0x31fbd0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31fbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31fbd4:
    // 0x31fbd4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31fbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31fbd8:
    // 0x31fbd8: 0xa0f809  jalr        $a1
label_31fbdc:
    if (ctx->pc == 0x31FBDCu) {
        ctx->pc = 0x31FBE0u;
        goto label_31fbe0;
    }
    ctx->pc = 0x31FBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31FBE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FBD8u, 0x31FBE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31FBE0u;
label_31fbe0:
    // 0x31fbe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31fbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31fbe4:
    // 0x31fbe4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31fbe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31fbe8:
    // 0x31fbe8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31fbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31fbec:
    // 0x31fbec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31fbecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31fbf0:
    // 0x31fbf0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31fbf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31fbf4:
    // 0x31fbf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31fbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31fbf8:
    // 0x31fbf8: 0x3e00008  jr          $ra
label_31fbfc:
    if (ctx->pc == 0x31FBFCu) {
        ctx->pc = 0x31FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FBF8u;
        // 0x31fbfc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FC00u;
        goto label_fallthrough_0x31fbf8;
    }
    ctx->pc = 0x31FBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FBF8u;
        // 0x31fbfc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31fbf8:
    ctx->pc = 0x31FC00u;
}
