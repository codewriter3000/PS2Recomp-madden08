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

// Function: FUN_002eed50
// Address: 0x2eed50 - 0x2eefa8
void FUN_002eed50_0x2eed50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eed50_0x2eed50");
#endif

    switch (ctx->pc) {
        case 0x2eed50u: goto label_2eed50;
        case 0x2eed54u: goto label_2eed54;
        case 0x2eed58u: goto label_2eed58;
        case 0x2eed5cu: goto label_2eed5c;
        case 0x2eed60u: goto label_2eed60;
        case 0x2eed64u: goto label_2eed64;
        case 0x2eed68u: goto label_2eed68;
        case 0x2eed6cu: goto label_2eed6c;
        case 0x2eed70u: goto label_2eed70;
        case 0x2eed74u: goto label_2eed74;
        case 0x2eed78u: goto label_2eed78;
        case 0x2eed7cu: goto label_2eed7c;
        case 0x2eed80u: goto label_2eed80;
        case 0x2eed84u: goto label_2eed84;
        case 0x2eed88u: goto label_2eed88;
        case 0x2eed8cu: goto label_2eed8c;
        case 0x2eed90u: goto label_2eed90;
        case 0x2eed94u: goto label_2eed94;
        case 0x2eed98u: goto label_2eed98;
        case 0x2eed9cu: goto label_2eed9c;
        case 0x2eeda0u: goto label_2eeda0;
        case 0x2eeda4u: goto label_2eeda4;
        case 0x2eeda8u: goto label_2eeda8;
        case 0x2eedacu: goto label_2eedac;
        case 0x2eedb0u: goto label_2eedb0;
        case 0x2eedb4u: goto label_2eedb4;
        case 0x2eedb8u: goto label_2eedb8;
        case 0x2eedbcu: goto label_2eedbc;
        case 0x2eedc0u: goto label_2eedc0;
        case 0x2eedc4u: goto label_2eedc4;
        case 0x2eedc8u: goto label_2eedc8;
        case 0x2eedccu: goto label_2eedcc;
        case 0x2eedd0u: goto label_2eedd0;
        case 0x2eedd4u: goto label_2eedd4;
        case 0x2eedd8u: goto label_2eedd8;
        case 0x2eeddcu: goto label_2eeddc;
        case 0x2eede0u: goto label_2eede0;
        case 0x2eede4u: goto label_2eede4;
        case 0x2eede8u: goto label_2eede8;
        case 0x2eedecu: goto label_2eedec;
        case 0x2eedf0u: goto label_2eedf0;
        case 0x2eedf4u: goto label_2eedf4;
        case 0x2eedf8u: goto label_2eedf8;
        case 0x2eedfcu: goto label_2eedfc;
        case 0x2eee00u: goto label_2eee00;
        case 0x2eee04u: goto label_2eee04;
        case 0x2eee08u: goto label_2eee08;
        case 0x2eee0cu: goto label_2eee0c;
        case 0x2eee10u: goto label_2eee10;
        case 0x2eee14u: goto label_2eee14;
        case 0x2eee18u: goto label_2eee18;
        case 0x2eee1cu: goto label_2eee1c;
        case 0x2eee20u: goto label_2eee20;
        case 0x2eee24u: goto label_2eee24;
        case 0x2eee28u: goto label_2eee28;
        case 0x2eee2cu: goto label_2eee2c;
        case 0x2eee30u: goto label_2eee30;
        case 0x2eee34u: goto label_2eee34;
        case 0x2eee38u: goto label_2eee38;
        case 0x2eee3cu: goto label_2eee3c;
        case 0x2eee40u: goto label_2eee40;
        case 0x2eee44u: goto label_2eee44;
        case 0x2eee48u: goto label_2eee48;
        case 0x2eee4cu: goto label_2eee4c;
        case 0x2eee50u: goto label_2eee50;
        case 0x2eee54u: goto label_2eee54;
        case 0x2eee58u: goto label_2eee58;
        case 0x2eee5cu: goto label_2eee5c;
        case 0x2eee60u: goto label_2eee60;
        case 0x2eee64u: goto label_2eee64;
        case 0x2eee68u: goto label_2eee68;
        case 0x2eee6cu: goto label_2eee6c;
        case 0x2eee70u: goto label_2eee70;
        case 0x2eee74u: goto label_2eee74;
        case 0x2eee78u: goto label_2eee78;
        case 0x2eee7cu: goto label_2eee7c;
        case 0x2eee80u: goto label_2eee80;
        case 0x2eee84u: goto label_2eee84;
        case 0x2eee88u: goto label_2eee88;
        case 0x2eee8cu: goto label_2eee8c;
        case 0x2eee90u: goto label_2eee90;
        case 0x2eee94u: goto label_2eee94;
        case 0x2eee98u: goto label_2eee98;
        case 0x2eee9cu: goto label_2eee9c;
        case 0x2eeea0u: goto label_2eeea0;
        case 0x2eeea4u: goto label_2eeea4;
        case 0x2eeea8u: goto label_2eeea8;
        case 0x2eeeacu: goto label_2eeeac;
        case 0x2eeeb0u: goto label_2eeeb0;
        case 0x2eeeb4u: goto label_2eeeb4;
        case 0x2eeeb8u: goto label_2eeeb8;
        case 0x2eeebcu: goto label_2eeebc;
        case 0x2eeec0u: goto label_2eeec0;
        case 0x2eeec4u: goto label_2eeec4;
        case 0x2eeec8u: goto label_2eeec8;
        case 0x2eeeccu: goto label_2eeecc;
        case 0x2eeed0u: goto label_2eeed0;
        case 0x2eeed4u: goto label_2eeed4;
        case 0x2eeed8u: goto label_2eeed8;
        case 0x2eeedcu: goto label_2eeedc;
        case 0x2eeee0u: goto label_2eeee0;
        case 0x2eeee4u: goto label_2eeee4;
        case 0x2eeee8u: goto label_2eeee8;
        case 0x2eeeecu: goto label_2eeeec;
        case 0x2eeef0u: goto label_2eeef0;
        case 0x2eeef4u: goto label_2eeef4;
        case 0x2eeef8u: goto label_2eeef8;
        case 0x2eeefcu: goto label_2eeefc;
        case 0x2eef00u: goto label_2eef00;
        case 0x2eef04u: goto label_2eef04;
        case 0x2eef08u: goto label_2eef08;
        case 0x2eef0cu: goto label_2eef0c;
        case 0x2eef10u: goto label_2eef10;
        case 0x2eef14u: goto label_2eef14;
        case 0x2eef18u: goto label_2eef18;
        case 0x2eef1cu: goto label_2eef1c;
        case 0x2eef20u: goto label_2eef20;
        case 0x2eef24u: goto label_2eef24;
        case 0x2eef28u: goto label_2eef28;
        case 0x2eef2cu: goto label_2eef2c;
        case 0x2eef30u: goto label_2eef30;
        case 0x2eef34u: goto label_2eef34;
        case 0x2eef38u: goto label_2eef38;
        case 0x2eef3cu: goto label_2eef3c;
        case 0x2eef40u: goto label_2eef40;
        case 0x2eef44u: goto label_2eef44;
        case 0x2eef48u: goto label_2eef48;
        case 0x2eef4cu: goto label_2eef4c;
        case 0x2eef50u: goto label_2eef50;
        case 0x2eef54u: goto label_2eef54;
        case 0x2eef58u: goto label_2eef58;
        case 0x2eef5cu: goto label_2eef5c;
        case 0x2eef60u: goto label_2eef60;
        case 0x2eef64u: goto label_2eef64;
        case 0x2eef68u: goto label_2eef68;
        case 0x2eef6cu: goto label_2eef6c;
        case 0x2eef70u: goto label_2eef70;
        case 0x2eef74u: goto label_2eef74;
        case 0x2eef78u: goto label_2eef78;
        case 0x2eef7cu: goto label_2eef7c;
        case 0x2eef80u: goto label_2eef80;
        case 0x2eef84u: goto label_2eef84;
        case 0x2eef88u: goto label_2eef88;
        case 0x2eef8cu: goto label_2eef8c;
        case 0x2eef90u: goto label_2eef90;
        case 0x2eef94u: goto label_2eef94;
        case 0x2eef98u: goto label_2eef98;
        case 0x2eef9cu: goto label_2eef9c;
        case 0x2eefa0u: goto label_2eefa0;
        case 0x2eefa4u: goto label_2eefa4;
        default: break;
    }

    ctx->pc = 0x2eed50u;

label_2eed50:
    // 0x2eed50: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2eed50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2eed54:
    // 0x2eed54: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2eed54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2eed58:
    // 0x2eed58: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2eed58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2eed5c:
    // 0x2eed5c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2eed5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2eed60:
    // 0x2eed60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eed60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eed64:
    // 0x2eed64: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2eed64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2eed68:
    // 0x2eed68: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2eed68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eed6c:
    // 0x2eed6c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2eed6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2eed70:
    // 0x2eed70: 0x3c170097  lui         $s7, 0x97
    ctx->pc = 0x2eed70u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)151 << 16));
label_2eed74:
    // 0x2eed74: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2eed74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2eed78:
    // 0x2eed78: 0x26510018  addiu       $s1, $s2, 0x18
    ctx->pc = 0x2eed78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_2eed7c:
    // 0x2eed7c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2eed7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2eed80:
    // 0x2eed80: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2eed80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2eed84:
    // 0x2eed84: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2eed84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_2eed88:
    // 0x2eed88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2eed88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2eed8c:
    // 0x2eed8c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x2eed8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_2eed90:
    // 0x2eed90: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2eed90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eed94:
    // 0x2eed94: 0x26421128  addiu       $v0, $s2, 0x1128
    ctx->pc = 0x2eed94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4392));
label_2eed98:
    // 0x2eed98: 0x265e0824  addiu       $fp, $s2, 0x824
    ctx->pc = 0x2eed98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 2084));
label_2eed9c:
    // 0x2eed9c: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
label_2eeda0:
    if (ctx->pc == 0x2EEDA0u) {
        ctx->pc = 0x2EEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED9Cu;
        // 0x2eeda0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEDA4u;
        goto label_2eeda4;
    }
    ctx->pc = 0x2EED9Cu;
    {
        const bool branch_taken_0x2eed9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED9Cu;
        // 0x2eeda0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eed9c) {
            ctx->pc = 0x2EEE20u;
            goto label_2eee20;
        }
    }
    ctx->pc = 0x2EEDA4u;
label_2eeda4:
    // 0x2eeda4: 0x2473ffff  addiu       $s3, $v1, -0x1
    ctx->pc = 0x2eeda4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2eeda8:
    // 0x2eeda8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x2eeda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_2eedac:
    // 0x2eedac: 0x26460014  addiu       $a2, $s2, 0x14
    ctx->pc = 0x2eedacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_2eedb0:
    // 0x2eedb0: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
label_2eedb4:
    if (ctx->pc == 0x2EEDB4u) {
        ctx->pc = 0x2EEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEDB0u;
        // 0x2eedb4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEDB8u;
        goto label_2eedb8;
    }
    ctx->pc = 0x2EEDB0u;
    {
        const bool branch_taken_0x2eedb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2EEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEDB0u;
        // 0x2eedb4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eedb0) {
            ctx->pc = 0x2EEDD8u;
            goto label_2eedd8;
        }
    }
    ctx->pc = 0x2EEDB8u;
label_2eedb8:
    // 0x2eedb8: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x2eedb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_2eedbc:
    // 0x2eedbc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eedbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eedc0:
    // 0x2eedc0: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x2eedc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_2eedc4:
    // 0x2eedc4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_2eedc8:
    if (ctx->pc == 0x2EEDC8u) {
        ctx->pc = 0x2EEDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEDC4u;
        // 0x2eedc8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEDCCu;
        goto label_2eedcc;
    }
    ctx->pc = 0x2EEDC4u;
    {
        const bool branch_taken_0x2eedc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEDC4u;
        // 0x2eedc8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eedc4) {
            ctx->pc = 0x2EEE14u;
            goto label_2eee14;
        }
    }
    ctx->pc = 0x2EEDCCu;
label_2eedcc:
    // 0x2eedcc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2eedccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2eedd0:
    // 0x2eedd0: 0x5445fffb  bnel        $v0, $a1, . + 4 + (-0x5 << 2)
label_2eedd4:
    if (ctx->pc == 0x2EEDD4u) {
        ctx->pc = 0x2EEDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEDD0u;
        // 0x2eedd4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEDD8u;
        goto label_2eedd8;
    }
    ctx->pc = 0x2EEDD0u;
    {
        const bool branch_taken_0x2eedd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2eedd0) {
            ctx->pc = 0x2EEDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEDD0u;
            // 0x2eedd4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEDC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eedc0;
        }
    }
    ctx->pc = 0x2EEDD8u;
label_2eedd8:
    // 0x2eedd8: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x2eedd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_2eeddc:
    // 0x2eeddc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2eede0:
    if (ctx->pc == 0x2EEDE0u) {
        ctx->pc = 0x2EEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEDDCu;
        // 0x2eede0: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEDE4u;
        goto label_2eede4;
    }
    ctx->pc = 0x2EEDDCu;
    {
        const bool branch_taken_0x2eeddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEDDCu;
        // 0x2eede0: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eeddc) {
            ctx->pc = 0x2EEE14u;
            goto label_2eee14;
        }
    }
    ctx->pc = 0x2EEDE4u;
label_2eede4:
    // 0x2eede4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2eede4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2eede8:
    // 0x2eede8: 0x24d00004  addiu       $s0, $a2, 0x4
    ctx->pc = 0x2eede8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_2eedec:
    // 0x2eedec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eedecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eedf0:
    // 0x2eedf0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2eedf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2eedf4:
    // 0x2eedf4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x2eedf4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_2eedf8:
    // 0x2eedf8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2eedf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eedfc:
    // 0x2eedfc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eedfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eee00:
    // 0x2eee00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2eee00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2eee04:
    // 0x2eee04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2eee04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2eee08:
    // 0x2eee08: 0x60f809  jalr        $v1
label_2eee0c:
    if (ctx->pc == 0x2EEE0Cu) {
        ctx->pc = 0x2EEE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE08u;
        // 0x2eee0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE10u;
        goto label_2eee10;
    }
    ctx->pc = 0x2EEE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EEE10u);
        ctx->pc = 0x2EEE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE08u;
        // 0x2eee0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEE08u, 0x2EEE10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEE10u;
label_2eee10:
    // 0x2eee10: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2eee10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2eee14:
    // 0x2eee14: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x2eee14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2eee18:
    // 0x2eee18: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
label_2eee1c:
    if (ctx->pc == 0x2EEE1Cu) {
        ctx->pc = 0x2EEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE18u;
        // 0x2eee1c: 0x8ee33128  lw          $v1, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE20u;
        goto label_2eee20;
    }
    ctx->pc = 0x2EEE18u;
    {
        const bool branch_taken_0x2eee18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eee18) {
            ctx->pc = 0x2EEE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEE18u;
            // 0x2eee1c: 0x8ee33128  lw          $v1, 0x3128($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEE34u;
            goto label_2eee34;
        }
    }
    ctx->pc = 0x2EEE20u;
label_2eee20:
    // 0x2eee20: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x2eee20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_2eee24:
    // 0x2eee24: 0x2ac20200  slti        $v0, $s6, 0x200
    ctx->pc = 0x2eee24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)512) ? 1 : 0);
label_2eee28:
    // 0x2eee28: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
label_2eee2c:
    if (ctx->pc == 0x2EEE2Cu) {
        ctx->pc = 0x2EEE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE28u;
        // 0x2eee2c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE30u;
        goto label_2eee30;
    }
    ctx->pc = 0x2EEE28u;
    {
        const bool branch_taken_0x2eee28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE28u;
        // 0x2eee2c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eee28) {
            ctx->pc = 0x2EED90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eed90;
        }
    }
    ctx->pc = 0x2EEE30u;
label_2eee30:
    // 0x2eee30: 0x8ee33128  lw          $v1, 0x3128($s7)
    ctx->pc = 0x2eee30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2eee34:
    // 0x2eee34: 0x8c62119c  lw          $v0, 0x119C($v1)
    ctx->pc = 0x2eee34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4508)));
label_2eee38:
    // 0x2eee38: 0x1840003d  blez        $v0, . + 4 + (0x3D << 2)
label_2eee3c:
    if (ctx->pc == 0x2EEE3Cu) {
        ctx->pc = 0x2EEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE38u;
        // 0x2eee3c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE40u;
        goto label_2eee40;
    }
    ctx->pc = 0x2EEE38u;
    {
        const bool branch_taken_0x2eee38 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE38u;
        // 0x2eee3c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eee38) {
            ctx->pc = 0x2EEF30u;
            goto label_2eef30;
        }
    }
    ctx->pc = 0x2EEE40u;
label_2eee40:
    // 0x2eee40: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2eee40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eee44:
    // 0x2eee44: 0x0  nop
    ctx->pc = 0x2eee44u;
    // NOP
label_2eee48:
    // 0x2eee48: 0x8e42112c  lw          $v0, 0x112C($s2)
    ctx->pc = 0x2eee48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2eee4c:
    // 0x2eee4c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2eee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2eee50:
    // 0x2eee50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2eee50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eee54:
    // 0x2eee54: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
label_2eee58:
    if (ctx->pc == 0x2EEE58u) {
        ctx->pc = 0x2EEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE54u;
        // 0x2eee58: 0x8ee33128  lw          $v1, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE5Cu;
        goto label_2eee5c;
    }
    ctx->pc = 0x2EEE54u;
    {
        const bool branch_taken_0x2eee54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE54u;
        // 0x2eee58: 0x8ee33128  lw          $v1, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eee54) {
            ctx->pc = 0x2EEF1Cu;
            goto label_2eef1c;
        }
    }
    ctx->pc = 0x2EEE5Cu;
label_2eee5c:
    // 0x2eee5c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2eee5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2eee60:
    // 0x2eee60: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eee60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eee64:
    // 0x2eee64: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2eee64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2eee68:
    // 0x2eee68: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2eee68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2eee6c:
    // 0x2eee6c: 0x60f809  jalr        $v1
label_2eee70:
    if (ctx->pc == 0x2EEE70u) {
        ctx->pc = 0x2EEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE6Cu;
        // 0x2eee70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE74u;
        goto label_2eee74;
    }
    ctx->pc = 0x2EEE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EEE74u);
        ctx->pc = 0x2EEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE6Cu;
        // 0x2eee70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEE6Cu, 0x2EEE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEE74u;
label_2eee74:
    // 0x2eee74: 0x8e42112c  lw          $v0, 0x112C($s2)
    ctx->pc = 0x2eee74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2eee78:
    // 0x2eee78: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2eee78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2eee7c:
    // 0x2eee7c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2eee7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2eee80:
    // 0x2eee80: 0x1860001f  blez        $v1, . + 4 + (0x1F << 2)
label_2eee84:
    if (ctx->pc == 0x2EEE84u) {
        ctx->pc = 0x2EEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE80u;
        // 0x2eee84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE88u;
        goto label_2eee88;
    }
    ctx->pc = 0x2EEE80u;
    {
        const bool branch_taken_0x2eee80 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x2EEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE80u;
        // 0x2eee84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eee80) {
            ctx->pc = 0x2EEF00u;
            goto label_2eef00;
        }
    }
    ctx->pc = 0x2EEE88u;
label_2eee88:
    // 0x2eee88: 0x8e42112c  lw          $v0, 0x112C($s2)
    ctx->pc = 0x2eee88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2eee8c:
    // 0x2eee8c: 0x0  nop
    ctx->pc = 0x2eee8cu;
    // NOP
label_2eee90:
    // 0x2eee90: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x2eee90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2eee94:
    // 0x2eee94: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2eee94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2eee98:
    // 0x2eee98: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
label_2eee9c:
    if (ctx->pc == 0x2EEE9Cu) {
        ctx->pc = 0x2EEE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE98u;
        // 0x2eee9c: 0x24950001  addiu       $s5, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEEA0u;
        goto label_2eeea0;
    }
    ctx->pc = 0x2EEE98u;
    {
        const bool branch_taken_0x2eee98 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EEE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE98u;
        // 0x2eee9c: 0x24950001  addiu       $s5, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eee98) {
            ctx->pc = 0x2EEEE4u;
            goto label_2eeee4;
        }
    }
    ctx->pc = 0x2EEEA0u;
label_2eeea0:
    // 0x2eeea0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2eeea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eeea4:
    // 0x2eeea4: 0x26130014  addiu       $s3, $s0, 0x14
    ctx->pc = 0x2eeea4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2eeea8:
    // 0x2eeea8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2eeea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2eeeac:
    // 0x2eeeac: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2eeeacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2eeeb0:
    // 0x2eeeb0: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2eeeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2eeeb4:
    // 0x2eeeb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2eeeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2eeeb8:
    // 0x2eeeb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eeeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eeebc:
    // 0x2eeebc: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2eeebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2eeec0:
    // 0x2eeec0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2eeec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eeec4:
    // 0x2eeec4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2eeec4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2eeec8:
    // 0x2eeec8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2eeec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2eeecc:
    // 0x2eeecc: 0xa0f809  jalr        $a1
label_2eeed0:
    if (ctx->pc == 0x2EEED0u) {
        ctx->pc = 0x2EEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEECCu;
        // 0x2eeed0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEED4u;
        goto label_2eeed4;
    }
    ctx->pc = 0x2EEECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EEED4u);
        ctx->pc = 0x2EEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEECCu;
        // 0x2eeed0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEECCu, 0x2EEED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEED4u;
label_2eeed4:
    // 0x2eeed4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2eeed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2eeed8:
    // 0x2eeed8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eeed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eeedc:
    // 0x2eeedc: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
label_2eeee0:
    if (ctx->pc == 0x2EEEE0u) {
        ctx->pc = 0x2EEEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEEDCu;
        // 0x2eeee0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEEE4u;
        goto label_2eeee4;
    }
    ctx->pc = 0x2EEEDCu;
    {
        const bool branch_taken_0x2eeedc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEEDCu;
        // 0x2eeee0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eeedc) {
            ctx->pc = 0x2EEEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eeea8;
        }
    }
    ctx->pc = 0x2EEEE4u;
label_2eeee4:
    // 0x2eeee4: 0x8e43112c  lw          $v1, 0x112C($s2)
    ctx->pc = 0x2eeee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2eeee8:
    // 0x2eeee8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2eeee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2eeeec:
    // 0x2eeeec: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2eeeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_2eeef0:
    // 0x2eeef0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2eeef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2eeef4:
    // 0x2eeef4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eeef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eeef8:
    // 0x2eeef8: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
label_2eeefc:
    if (ctx->pc == 0x2EEEFCu) {
        ctx->pc = 0x2EEEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEEF8u;
        // 0x2eeefc: 0x8e42112c  lw          $v0, 0x112C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF00u;
        goto label_2eef00;
    }
    ctx->pc = 0x2EEEF8u;
    {
        const bool branch_taken_0x2eeef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eeef8) {
            ctx->pc = 0x2EEEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEEF8u;
            // 0x2eeefc: 0x8e42112c  lw          $v0, 0x112C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEE90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eee90;
        }
    }
    ctx->pc = 0x2EEF00u;
label_2eef00:
    // 0x2eef00: 0x8e42112c  lw          $v0, 0x112C($s2)
    ctx->pc = 0x2eef00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2eef04:
    // 0x2eef04: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2eef04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2eef08:
    // 0x2eef08: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2eef08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2eef0c:
    // 0x2eef0c: 0x8e431130  lw          $v1, 0x1130($s2)
    ctx->pc = 0x2eef0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4400)));
label_2eef10:
    // 0x2eef10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2eef10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2eef14:
    // 0x2eef14: 0xae431130  sw          $v1, 0x1130($s2)
    ctx->pc = 0x2eef14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4400), GPR_U32(ctx, 3));
label_2eef18:
    // 0x2eef18: 0x8ee33128  lw          $v1, 0x3128($s7)
    ctx->pc = 0x2eef18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2eef1c:
    // 0x2eef1c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x2eef1cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_2eef20:
    // 0x2eef20: 0x8c62119c  lw          $v0, 0x119C($v1)
    ctx->pc = 0x2eef20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4508)));
label_2eef24:
    // 0x2eef24: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x2eef24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eef28:
    // 0x2eef28: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_2eef2c:
    if (ctx->pc == 0x2EEF2Cu) {
        ctx->pc = 0x2EEF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF28u;
        // 0x2eef2c: 0x26940020  addiu       $s4, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF30u;
        goto label_2eef30;
    }
    ctx->pc = 0x2EEF28u;
    {
        const bool branch_taken_0x2eef28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF28u;
        // 0x2eef2c: 0x26940020  addiu       $s4, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eef28) {
            ctx->pc = 0x2EEE48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eee48;
        }
    }
    ctx->pc = 0x2EEF30u;
label_2eef30:
    // 0x2eef30: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x2eef30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2eef34:
    // 0x2eef34: 0x2416003f  addiu       $s6, $zero, 0x3F
    ctx->pc = 0x2eef34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_2eef38:
    // 0x2eef38: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2eef38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eef3c:
    // 0x2eef3c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2eef40:
    if (ctx->pc == 0x2EEF40u) {
        ctx->pc = 0x2EEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF3Cu;
        // 0x2eef40: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF44u;
        goto label_2eef44;
    }
    ctx->pc = 0x2EEF3Cu;
    {
        const bool branch_taken_0x2eef3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eef3c) {
            ctx->pc = 0x2EEF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEF3Cu;
            // 0x2eef40: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEF60u;
            goto label_2eef60;
        }
    }
    ctx->pc = 0x2EEF44u;
label_2eef44:
    // 0x2eef44: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eef44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eef48:
    // 0x2eef48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2eef48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2eef4c:
    // 0x2eef4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2eef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2eef50:
    // 0x2eef50: 0x60f809  jalr        $v1
label_2eef54:
    if (ctx->pc == 0x2EEF54u) {
        ctx->pc = 0x2EEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF50u;
        // 0x2eef54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF58u;
        goto label_2eef58;
    }
    ctx->pc = 0x2EEF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EEF58u);
        ctx->pc = 0x2EEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF50u;
        // 0x2eef54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEF50u, 0x2EEF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEF58u;
label_2eef58:
    // 0x2eef58: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2eef58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2eef5c:
    // 0x2eef5c: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x2eef5cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_2eef60:
    // 0x2eef60: 0x6c1fff5  bgez        $s6, . + 4 + (-0xB << 2)
label_2eef64:
    if (ctx->pc == 0x2EEF64u) {
        ctx->pc = 0x2EEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF60u;
        // 0x2eef64: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF68u;
        goto label_2eef68;
    }
    ctx->pc = 0x2EEF60u;
    {
        const bool branch_taken_0x2eef60 = (GPR_S32(ctx, 22) >= 0);
        ctx->pc = 0x2EEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF60u;
        // 0x2eef64: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eef60) {
            ctx->pc = 0x2EEF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eef38;
        }
    }
    ctx->pc = 0x2EEF68u;
label_2eef68:
    // 0x2eef68: 0xc0bbff8  jal         func_2EFFE0
label_2eef6c:
    if (ctx->pc == 0x2EEF6Cu) {
        ctx->pc = 0x2EEF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF68u;
        // 0x2eef6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF70u;
        goto label_2eef70;
    }
    ctx->pc = 0x2EEF68u;
    SET_GPR_U32(ctx, 31, 0x2EEF70u);
    ctx->pc = 0x2EEF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEF68u;
    // 0x2eef6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFFE0u, 0x2EEF68u, 0x2EEF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEF70u;
label_2eef70:
    // 0x2eef70: 0xc0c13e2  jal         func_304F88
label_2eef74:
    if (ctx->pc == 0x2EEF74u) {
        ctx->pc = 0x2EEF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF70u;
        // 0x2eef74: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF78u;
        goto label_2eef78;
    }
    ctx->pc = 0x2EEF70u;
    SET_GPR_U32(ctx, 31, 0x2EEF78u);
    ctx->pc = 0x2EEF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEF70u;
    // 0x2eef74: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304F88u, 0x2EEF70u, 0x2EEF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEF78u;
label_2eef78:
    // 0x2eef78: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2eef78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2eef7c:
    // 0x2eef7c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2eef7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2eef80:
    // 0x2eef80: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2eef80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2eef84:
    // 0x2eef84: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2eef84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2eef88:
    // 0x2eef88: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2eef88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2eef8c:
    // 0x2eef8c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2eef8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2eef90:
    // 0x2eef90: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2eef90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2eef94:
    // 0x2eef94: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2eef94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eef98:
    // 0x2eef98: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2eef98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eef9c:
    // 0x2eef9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2eef9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2eefa0:
    // 0x2eefa0: 0x3e00008  jr          $ra
label_2eefa4:
    if (ctx->pc == 0x2EEFA4u) {
        ctx->pc = 0x2EEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEFA0u;
        // 0x2eefa4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEFA8u;
        goto label_fallthrough_0x2eefa0;
    }
    ctx->pc = 0x2EEFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEFA0u;
        // 0x2eefa4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eefa0:
    ctx->pc = 0x2EEFA8u;
}
