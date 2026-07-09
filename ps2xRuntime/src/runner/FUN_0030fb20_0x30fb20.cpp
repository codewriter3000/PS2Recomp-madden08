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

// Function: FUN_0030fb20
// Address: 0x30fb20 - 0x30fc64
void FUN_0030fb20_0x30fb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030fb20_0x30fb20");
#endif

    switch (ctx->pc) {
        case 0x30fb20u: goto label_30fb20;
        case 0x30fb24u: goto label_30fb24;
        case 0x30fb28u: goto label_30fb28;
        case 0x30fb2cu: goto label_30fb2c;
        case 0x30fb30u: goto label_30fb30;
        case 0x30fb34u: goto label_30fb34;
        case 0x30fb38u: goto label_30fb38;
        case 0x30fb3cu: goto label_30fb3c;
        case 0x30fb40u: goto label_30fb40;
        case 0x30fb44u: goto label_30fb44;
        case 0x30fb48u: goto label_30fb48;
        case 0x30fb4cu: goto label_30fb4c;
        case 0x30fb50u: goto label_30fb50;
        case 0x30fb54u: goto label_30fb54;
        case 0x30fb58u: goto label_30fb58;
        case 0x30fb5cu: goto label_30fb5c;
        case 0x30fb60u: goto label_30fb60;
        case 0x30fb64u: goto label_30fb64;
        case 0x30fb68u: goto label_30fb68;
        case 0x30fb6cu: goto label_30fb6c;
        case 0x30fb70u: goto label_30fb70;
        case 0x30fb74u: goto label_30fb74;
        case 0x30fb78u: goto label_30fb78;
        case 0x30fb7cu: goto label_30fb7c;
        case 0x30fb80u: goto label_30fb80;
        case 0x30fb84u: goto label_30fb84;
        case 0x30fb88u: goto label_30fb88;
        case 0x30fb8cu: goto label_30fb8c;
        case 0x30fb90u: goto label_30fb90;
        case 0x30fb94u: goto label_30fb94;
        case 0x30fb98u: goto label_30fb98;
        case 0x30fb9cu: goto label_30fb9c;
        case 0x30fba0u: goto label_30fba0;
        case 0x30fba4u: goto label_30fba4;
        case 0x30fba8u: goto label_30fba8;
        case 0x30fbacu: goto label_30fbac;
        case 0x30fbb0u: goto label_30fbb0;
        case 0x30fbb4u: goto label_30fbb4;
        case 0x30fbb8u: goto label_30fbb8;
        case 0x30fbbcu: goto label_30fbbc;
        case 0x30fbc0u: goto label_30fbc0;
        case 0x30fbc4u: goto label_30fbc4;
        case 0x30fbc8u: goto label_30fbc8;
        case 0x30fbccu: goto label_30fbcc;
        case 0x30fbd0u: goto label_30fbd0;
        case 0x30fbd4u: goto label_30fbd4;
        case 0x30fbd8u: goto label_30fbd8;
        case 0x30fbdcu: goto label_30fbdc;
        case 0x30fbe0u: goto label_30fbe0;
        case 0x30fbe4u: goto label_30fbe4;
        case 0x30fbe8u: goto label_30fbe8;
        case 0x30fbecu: goto label_30fbec;
        case 0x30fbf0u: goto label_30fbf0;
        case 0x30fbf4u: goto label_30fbf4;
        case 0x30fbf8u: goto label_30fbf8;
        case 0x30fbfcu: goto label_30fbfc;
        case 0x30fc00u: goto label_30fc00;
        case 0x30fc04u: goto label_30fc04;
        case 0x30fc08u: goto label_30fc08;
        case 0x30fc0cu: goto label_30fc0c;
        case 0x30fc10u: goto label_30fc10;
        case 0x30fc14u: goto label_30fc14;
        case 0x30fc18u: goto label_30fc18;
        case 0x30fc1cu: goto label_30fc1c;
        case 0x30fc20u: goto label_30fc20;
        case 0x30fc24u: goto label_30fc24;
        case 0x30fc28u: goto label_30fc28;
        case 0x30fc2cu: goto label_30fc2c;
        case 0x30fc30u: goto label_30fc30;
        case 0x30fc34u: goto label_30fc34;
        case 0x30fc38u: goto label_30fc38;
        case 0x30fc3cu: goto label_30fc3c;
        case 0x30fc40u: goto label_30fc40;
        case 0x30fc44u: goto label_30fc44;
        case 0x30fc48u: goto label_30fc48;
        case 0x30fc4cu: goto label_30fc4c;
        case 0x30fc50u: goto label_30fc50;
        case 0x30fc54u: goto label_30fc54;
        case 0x30fc58u: goto label_30fc58;
        case 0x30fc5cu: goto label_30fc5c;
        case 0x30fc60u: goto label_30fc60;
        default: break;
    }

    ctx->pc = 0x30fb20u;

label_30fb20:
    // 0x30fb20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x30fb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_30fb24:
    // 0x30fb24: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30fb24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30fb28:
    // 0x30fb28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x30fb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_30fb2c:
    // 0x30fb2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30fb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_30fb30:
    // 0x30fb30: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x30fb30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_30fb34:
    // 0x30fb34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30fb34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30fb38:
    // 0x30fb38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x30fb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_30fb3c:
    // 0x30fb3c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_30fb40:
    if (ctx->pc == 0x30FB40u) {
        ctx->pc = 0x30FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB3Cu;
        // 0x30fb40: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FB44u;
        goto label_30fb44;
    }
    ctx->pc = 0x30FB3Cu;
    {
        const bool branch_taken_0x30fb3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB3Cu;
        // 0x30fb40: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fb3c) {
            ctx->pc = 0x30FBC8u;
            goto label_30fbc8;
        }
    }
    ctx->pc = 0x30FB44u;
label_30fb44:
    // 0x30fb44: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fb48:
    // 0x30fb48: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30fb4c:
    // 0x30fb4c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x30fb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_30fb50:
    // 0x30fb50: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30fb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30fb54:
    // 0x30fb54: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30fb54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30fb58:
    // 0x30fb58: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30fb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30fb5c:
    // 0x30fb5c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x30fb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_30fb60:
    // 0x30fb60: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30fb60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30fb64:
    // 0x30fb64: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30fb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30fb68:
    // 0x30fb68: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30fb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30fb6c:
    // 0x30fb6c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30fb6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30fb70:
    // 0x30fb70: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30fb74:
    if (ctx->pc == 0x30FB74u) {
        ctx->pc = 0x30FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB70u;
        // 0x30fb74: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FB78u;
        goto label_30fb78;
    }
    ctx->pc = 0x30FB70u;
    {
        const bool branch_taken_0x30fb70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fb70) {
            ctx->pc = 0x30FB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FB70u;
            // 0x30fb74: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FB8Cu;
            goto label_30fb8c;
        }
    }
    ctx->pc = 0x30FB78u;
label_30fb78:
    // 0x30fb78: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30fb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30fb7c:
    // 0x30fb7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30fb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30fb80:
    // 0x30fb80: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30fb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30fb84:
    // 0x30fb84: 0x10000006  b           . + 4 + (0x6 << 2)
label_30fb88:
    if (ctx->pc == 0x30FB88u) {
        ctx->pc = 0x30FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB84u;
        // 0x30fb88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FB8Cu;
        goto label_30fb8c;
    }
    ctx->pc = 0x30FB84u;
    {
        const bool branch_taken_0x30fb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB84u;
        // 0x30fb88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fb84) {
            ctx->pc = 0x30FBA0u;
            goto label_30fba0;
        }
    }
    ctx->pc = 0x30FB8Cu;
label_30fb8c:
    // 0x30fb8c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30fb90:
    // 0x30fb90: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30fb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30fb94:
    // 0x30fb94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30fb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30fb98:
    // 0x30fb98: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30fb98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30fb9c:
    // 0x30fb9c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30fb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30fba0:
    // 0x30fba0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x30fba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30fba4:
    // 0x30fba4: 0xc0c9d22  jal         func_327488
label_30fba8:
    if (ctx->pc == 0x30FBA8u) {
        ctx->pc = 0x30FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBA4u;
        // 0x30fba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBACu;
        goto label_30fbac;
    }
    ctx->pc = 0x30FBA4u;
    SET_GPR_U32(ctx, 31, 0x30FBACu);
    ctx->pc = 0x30FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBA4u;
    // 0x30fba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x30FBA4u, 0x30FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBACu;
label_30fbac:
    // 0x30fbac: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_30fbb0:
    if (ctx->pc == 0x30FBB0u) {
        ctx->pc = 0x30FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBACu;
        // 0x30fbb0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBB4u;
        goto label_30fbb4;
    }
    ctx->pc = 0x30FBACu;
    {
        const bool branch_taken_0x30fbac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fbac) {
            ctx->pc = 0x30FBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FBACu;
            // 0x30fbb0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FBE4u;
            goto label_30fbe4;
        }
    }
    ctx->pc = 0x30FBB4u;
label_30fbb4:
    // 0x30fbb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30fbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30fbb8:
    // 0x30fbb8: 0xc0c7c90  jal         func_31F240
label_30fbbc:
    if (ctx->pc == 0x30FBBCu) {
        ctx->pc = 0x30FBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBB8u;
        // 0x30fbbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBC0u;
        goto label_30fbc0;
    }
    ctx->pc = 0x30FBB8u;
    SET_GPR_U32(ctx, 31, 0x30FBC0u);
    ctx->pc = 0x30FBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBB8u;
    // 0x30fbbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x30FBB8u, 0x30FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBC0u;
label_30fbc0:
    // 0x30fbc0: 0x10000008  b           . + 4 + (0x8 << 2)
label_30fbc4:
    if (ctx->pc == 0x30FBC4u) {
        ctx->pc = 0x30FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBC0u;
        // 0x30fbc4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBC8u;
        goto label_30fbc8;
    }
    ctx->pc = 0x30FBC0u;
    {
        const bool branch_taken_0x30fbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBC0u;
        // 0x30fbc4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fbc0) {
            ctx->pc = 0x30FBE4u;
            goto label_30fbe4;
        }
    }
    ctx->pc = 0x30FBC8u;
label_30fbc8:
    // 0x30fbc8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30fbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30fbcc:
    // 0x30fbcc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30fbd0:
    // 0x30fbd0: 0x40f809  jalr        $v0
label_30fbd4:
    if (ctx->pc == 0x30FBD4u) {
        ctx->pc = 0x30FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBD0u;
        // 0x30fbd4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBD8u;
        goto label_30fbd8;
    }
    ctx->pc = 0x30FBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FBD8u);
        ctx->pc = 0x30FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBD0u;
        // 0x30fbd4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FBD0u, 0x30FBD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FBD8u;
label_30fbd8:
    // 0x30fbd8: 0xc0c4dba  jal         func_3136E8
label_30fbdc:
    if (ctx->pc == 0x30FBDCu) {
        ctx->pc = 0x30FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBD8u;
        // 0x30fbdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBE0u;
        goto label_30fbe0;
    }
    ctx->pc = 0x30FBD8u;
    SET_GPR_U32(ctx, 31, 0x30FBE0u);
    ctx->pc = 0x30FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBD8u;
    // 0x30fbdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x30FBD8u, 0x30FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBE0u;
label_30fbe0:
    // 0x30fbe0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30fbe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fbe4:
    // 0x30fbe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30fbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30fbe8:
    // 0x30fbe8: 0xc0c658a  jal         func_319628
label_30fbec:
    if (ctx->pc == 0x30FBECu) {
        ctx->pc = 0x30FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBE8u;
        // 0x30fbec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBF0u;
        goto label_30fbf0;
    }
    ctx->pc = 0x30FBE8u;
    SET_GPR_U32(ctx, 31, 0x30FBF0u);
    ctx->pc = 0x30FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBE8u;
    // 0x30fbec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319628u, 0x30FBE8u, 0x30FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBF0u;
label_30fbf0:
    // 0x30fbf0: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x30fbf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_30fbf4:
    // 0x30fbf4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x30fbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30fbf8:
    // 0x30fbf8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30fbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30fbfc:
    // 0x30fbfc: 0xc0c9d30  jal         func_3274C0
label_30fc00:
    if (ctx->pc == 0x30FC00u) {
        ctx->pc = 0x30FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBFCu;
        // 0x30fc00: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC04u;
        goto label_30fc04;
    }
    ctx->pc = 0x30FBFCu;
    SET_GPR_U32(ctx, 31, 0x30FC04u);
    ctx->pc = 0x30FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBFCu;
    // 0x30fc00: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x30FBFCu, 0x30FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FC04u;
label_30fc04:
    // 0x30fc04: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x30fc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30fc08:
    // 0x30fc08: 0xc0c9d5e  jal         func_327578
label_30fc0c:
    if (ctx->pc == 0x30FC0Cu) {
        ctx->pc = 0x30FC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC08u;
        // 0x30fc0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC10u;
        goto label_30fc10;
    }
    ctx->pc = 0x30FC08u;
    SET_GPR_U32(ctx, 31, 0x30FC10u);
    ctx->pc = 0x30FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FC08u;
    // 0x30fc0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x30FC08u, 0x30FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FC10u;
label_30fc10:
    // 0x30fc10: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30fc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30fc14:
    // 0x30fc14: 0xc0c9d42  jal         func_327508
label_30fc18:
    if (ctx->pc == 0x30FC18u) {
        ctx->pc = 0x30FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC14u;
        // 0x30fc18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC1Cu;
        goto label_30fc1c;
    }
    ctx->pc = 0x30FC14u;
    SET_GPR_U32(ctx, 31, 0x30FC1Cu);
    ctx->pc = 0x30FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FC14u;
    // 0x30fc18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30FC14u, 0x30FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FC1Cu;
label_30fc1c:
    // 0x30fc1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30fc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30fc20:
    // 0x30fc20: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30fc20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30fc24:
    // 0x30fc24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30fc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30fc28:
    // 0x30fc28: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30fc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30fc2c:
    // 0x30fc2c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30fc30:
    if (ctx->pc == 0x30FC30u) {
        ctx->pc = 0x30FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC2Cu;
        // 0x30fc30: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC34u;
        goto label_30fc34;
    }
    ctx->pc = 0x30FC2Cu;
    {
        const bool branch_taken_0x30fc2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC2Cu;
        // 0x30fc30: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fc2c) {
            ctx->pc = 0x30FC48u;
            goto label_30fc48;
        }
    }
    ctx->pc = 0x30FC34u;
label_30fc34:
    // 0x30fc34: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30fc38:
    // 0x30fc38: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30fc38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30fc3c:
    // 0x30fc3c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30fc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30fc40:
    // 0x30fc40: 0xa0f809  jalr        $a1
label_30fc44:
    if (ctx->pc == 0x30FC44u) {
        ctx->pc = 0x30FC48u;
        goto label_30fc48;
    }
    ctx->pc = 0x30FC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30FC48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FC40u, 0x30FC48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FC48u;
label_30fc48:
    // 0x30fc48: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x30fc48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30fc4c:
    // 0x30fc4c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x30fc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30fc50:
    // 0x30fc50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x30fc50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30fc54:
    // 0x30fc54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30fc54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30fc58:
    // 0x30fc58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x30fc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_30fc5c:
    // 0x30fc5c: 0x3e00008  jr          $ra
label_30fc60:
    if (ctx->pc == 0x30FC60u) {
        ctx->pc = 0x30FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC5Cu;
        // 0x30fc60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC64u;
        goto label_fallthrough_0x30fc5c;
    }
    ctx->pc = 0x30FC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC5Cu;
        // 0x30fc60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30fc5c:
    ctx->pc = 0x30FC64u;
}
