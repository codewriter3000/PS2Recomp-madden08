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

// Function: FUN_002ffb78
// Address: 0x2ffb78 - 0x2ffc88
void FUN_002ffb78_0x2ffb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ffb78_0x2ffb78");
#endif

    switch (ctx->pc) {
        case 0x2ffb78u: goto label_2ffb78;
        case 0x2ffb7cu: goto label_2ffb7c;
        case 0x2ffb80u: goto label_2ffb80;
        case 0x2ffb84u: goto label_2ffb84;
        case 0x2ffb88u: goto label_2ffb88;
        case 0x2ffb8cu: goto label_2ffb8c;
        case 0x2ffb90u: goto label_2ffb90;
        case 0x2ffb94u: goto label_2ffb94;
        case 0x2ffb98u: goto label_2ffb98;
        case 0x2ffb9cu: goto label_2ffb9c;
        case 0x2ffba0u: goto label_2ffba0;
        case 0x2ffba4u: goto label_2ffba4;
        case 0x2ffba8u: goto label_2ffba8;
        case 0x2ffbacu: goto label_2ffbac;
        case 0x2ffbb0u: goto label_2ffbb0;
        case 0x2ffbb4u: goto label_2ffbb4;
        case 0x2ffbb8u: goto label_2ffbb8;
        case 0x2ffbbcu: goto label_2ffbbc;
        case 0x2ffbc0u: goto label_2ffbc0;
        case 0x2ffbc4u: goto label_2ffbc4;
        case 0x2ffbc8u: goto label_2ffbc8;
        case 0x2ffbccu: goto label_2ffbcc;
        case 0x2ffbd0u: goto label_2ffbd0;
        case 0x2ffbd4u: goto label_2ffbd4;
        case 0x2ffbd8u: goto label_2ffbd8;
        case 0x2ffbdcu: goto label_2ffbdc;
        case 0x2ffbe0u: goto label_2ffbe0;
        case 0x2ffbe4u: goto label_2ffbe4;
        case 0x2ffbe8u: goto label_2ffbe8;
        case 0x2ffbecu: goto label_2ffbec;
        case 0x2ffbf0u: goto label_2ffbf0;
        case 0x2ffbf4u: goto label_2ffbf4;
        case 0x2ffbf8u: goto label_2ffbf8;
        case 0x2ffbfcu: goto label_2ffbfc;
        case 0x2ffc00u: goto label_2ffc00;
        case 0x2ffc04u: goto label_2ffc04;
        case 0x2ffc08u: goto label_2ffc08;
        case 0x2ffc0cu: goto label_2ffc0c;
        case 0x2ffc10u: goto label_2ffc10;
        case 0x2ffc14u: goto label_2ffc14;
        case 0x2ffc18u: goto label_2ffc18;
        case 0x2ffc1cu: goto label_2ffc1c;
        case 0x2ffc20u: goto label_2ffc20;
        case 0x2ffc24u: goto label_2ffc24;
        case 0x2ffc28u: goto label_2ffc28;
        case 0x2ffc2cu: goto label_2ffc2c;
        case 0x2ffc30u: goto label_2ffc30;
        case 0x2ffc34u: goto label_2ffc34;
        case 0x2ffc38u: goto label_2ffc38;
        case 0x2ffc3cu: goto label_2ffc3c;
        case 0x2ffc40u: goto label_2ffc40;
        case 0x2ffc44u: goto label_2ffc44;
        case 0x2ffc48u: goto label_2ffc48;
        case 0x2ffc4cu: goto label_2ffc4c;
        case 0x2ffc50u: goto label_2ffc50;
        case 0x2ffc54u: goto label_2ffc54;
        case 0x2ffc58u: goto label_2ffc58;
        case 0x2ffc5cu: goto label_2ffc5c;
        case 0x2ffc60u: goto label_2ffc60;
        case 0x2ffc64u: goto label_2ffc64;
        case 0x2ffc68u: goto label_2ffc68;
        case 0x2ffc6cu: goto label_2ffc6c;
        case 0x2ffc70u: goto label_2ffc70;
        case 0x2ffc74u: goto label_2ffc74;
        case 0x2ffc78u: goto label_2ffc78;
        case 0x2ffc7cu: goto label_2ffc7c;
        case 0x2ffc80u: goto label_2ffc80;
        case 0x2ffc84u: goto label_2ffc84;
        default: break;
    }

    ctx->pc = 0x2ffb78u;

label_2ffb78:
    // 0x2ffb78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ffb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ffb7c:
    // 0x2ffb7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ffb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2ffb80:
    // 0x2ffb80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ffb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ffb84:
    // 0x2ffb84: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_2ffb88:
    if (ctx->pc == 0x2FFB88u) {
        ctx->pc = 0x2FFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB84u;
        // 0x2ffb88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFB8Cu;
        goto label_2ffb8c;
    }
    ctx->pc = 0x2FFB84u;
    {
        const bool branch_taken_0x2ffb84 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x2FFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB84u;
        // 0x2ffb88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffb84) {
            ctx->pc = 0x2FFB98u;
            goto label_2ffb98;
        }
    }
    ctx->pc = 0x2FFB8Cu;
label_2ffb8c:
    // 0x2ffb8c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffb90:
    // 0x2ffb90: 0x10000039  b           . + 4 + (0x39 << 2)
label_2ffb94:
    if (ctx->pc == 0x2FFB94u) {
        ctx->pc = 0x2FFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB90u;
        // 0x2ffb94: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFB98u;
        goto label_2ffb98;
    }
    ctx->pc = 0x2FFB90u;
    {
        const bool branch_taken_0x2ffb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB90u;
        // 0x2ffb94: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffb90) {
            ctx->pc = 0x2FFC78u;
            goto label_2ffc78;
        }
    }
    ctx->pc = 0x2FFB98u;
label_2ffb98:
    // 0x2ffb98: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ffb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ffb9c:
    // 0x2ffb9c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2ffb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2ffba0:
    // 0x2ffba0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2ffba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2ffba4:
    // 0x2ffba4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ffba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ffba8:
    // 0x2ffba8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ffba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ffbac:
    // 0x2ffbac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ffbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ffbb0:
    // 0x2ffbb0: 0xc0c5b7a  jal         func_316DE8
label_2ffbb4:
    if (ctx->pc == 0x2FFBB4u) {
        ctx->pc = 0x2FFBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFBB0u;
        // 0x2ffbb4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFBB8u;
        goto label_2ffbb8;
    }
    ctx->pc = 0x2FFBB0u;
    SET_GPR_U32(ctx, 31, 0x2FFBB8u);
    ctx->pc = 0x2FFBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFBB0u;
    // 0x2ffbb4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2FFBB0u, 0x2FFBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFBB8u;
label_2ffbb8:
    // 0x2ffbb8: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x2ffbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_2ffbbc:
    // 0x2ffbbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ffbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffbc0:
    // 0x2ffbc0: 0x2486003c  addiu       $a2, $a0, 0x3C
    ctx->pc = 0x2ffbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_2ffbc4:
    // 0x2ffbc4: 0x2485001c  addiu       $a1, $a0, 0x1C
    ctx->pc = 0x2ffbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_2ffbc8:
    // 0x2ffbc8: 0xc0bf864  jal         func_2FE190
label_2ffbcc:
    if (ctx->pc == 0x2FFBCCu) {
        ctx->pc = 0x2FFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFBC8u;
        // 0x2ffbcc: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFBD0u;
        goto label_2ffbd0;
    }
    ctx->pc = 0x2FFBC8u;
    SET_GPR_U32(ctx, 31, 0x2FFBD0u);
    ctx->pc = 0x2FFBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFBC8u;
    // 0x2ffbcc: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x2FFBC8u, 0x2FFBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFBD0u;
label_2ffbd0:
    // 0x2ffbd0: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2ffbd0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2ffbd4:
    // 0x2ffbd4: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2ffbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2ffbd8:
    // 0x2ffbd8: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2ffbdc:
    if (ctx->pc == 0x2FFBDCu) {
        ctx->pc = 0x2FFBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFBD8u;
        // 0x2ffbdc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFBE0u;
        goto label_2ffbe0;
    }
    ctx->pc = 0x2FFBD8u;
    {
        const bool branch_taken_0x2ffbd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFBD8u;
        // 0x2ffbdc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffbd8) {
            ctx->pc = 0x2FFC44u;
            goto label_2ffc44;
        }
    }
    ctx->pc = 0x2FFBE0u;
label_2ffbe0:
    // 0x2ffbe0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ffbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ffbe4:
    // 0x2ffbe4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2ffbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2ffbe8:
    // 0x2ffbe8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ffbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ffbec:
    // 0x2ffbec: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2ffbecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ffbf0:
    // 0x2ffbf0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ffbf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ffbf4:
    // 0x2ffbf4: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2ffbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2ffbf8:
    // 0x2ffbf8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2ffbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2ffbfc:
    // 0x2ffbfc: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2ffbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2ffc00:
    // 0x2ffc00: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ffc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ffc04:
    // 0x2ffc04: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ffc04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ffc08:
    // 0x2ffc08: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ffc0c:
    if (ctx->pc == 0x2FFC0Cu) {
        ctx->pc = 0x2FFC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC08u;
        // 0x2ffc0c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFC10u;
        goto label_2ffc10;
    }
    ctx->pc = 0x2FFC08u;
    {
        const bool branch_taken_0x2ffc08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ffc08) {
            ctx->pc = 0x2FFC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFC08u;
            // 0x2ffc0c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFC24u;
            goto label_2ffc24;
        }
    }
    ctx->pc = 0x2FFC10u;
label_2ffc10:
    // 0x2ffc10: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ffc10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ffc14:
    // 0x2ffc14: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ffc14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ffc18:
    // 0x2ffc18: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ffc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ffc1c:
    // 0x2ffc1c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ffc20:
    if (ctx->pc == 0x2FFC20u) {
        ctx->pc = 0x2FFC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC1Cu;
        // 0x2ffc20: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFC24u;
        goto label_2ffc24;
    }
    ctx->pc = 0x2FFC1Cu;
    {
        const bool branch_taken_0x2ffc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC1Cu;
        // 0x2ffc20: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffc1c) {
            ctx->pc = 0x2FFC38u;
            goto label_2ffc38;
        }
    }
    ctx->pc = 0x2FFC24u;
label_2ffc24:
    // 0x2ffc24: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ffc24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ffc28:
    // 0x2ffc28: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ffc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ffc2c:
    // 0x2ffc2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ffc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ffc30:
    // 0x2ffc30: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2ffc30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2ffc34:
    // 0x2ffc34: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2ffc34u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2ffc38:
    // 0x2ffc38: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2ffc38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ffc3c:
    // 0x2ffc3c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ffc40:
    if (ctx->pc == 0x2FFC40u) {
        ctx->pc = 0x2FFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC3Cu;
        // 0x2ffc40: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFC44u;
        goto label_2ffc44;
    }
    ctx->pc = 0x2FFC3Cu;
    {
        const bool branch_taken_0x2ffc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC3Cu;
        // 0x2ffc40: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffc3c) {
            ctx->pc = 0x2FFC78u;
            goto label_2ffc78;
        }
    }
    ctx->pc = 0x2FFC44u;
label_2ffc44:
    // 0x2ffc44: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffc48:
    // 0x2ffc48: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ffc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ffc4c:
    // 0x2ffc4c: 0x40f809  jalr        $v0
label_2ffc50:
    if (ctx->pc == 0x2FFC50u) {
        ctx->pc = 0x2FFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC4Cu;
        // 0x2ffc50: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFC54u;
        goto label_2ffc54;
    }
    ctx->pc = 0x2FFC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FFC54u);
        ctx->pc = 0x2FFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC4Cu;
        // 0x2ffc50: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFC4Cu, 0x2FFC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FFC54u;
label_2ffc54:
    // 0x2ffc54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ffc54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ffc58:
    // 0x2ffc58: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ffc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ffc5c:
    // 0x2ffc5c: 0xc0ca318  jal         func_328C60
label_2ffc60:
    if (ctx->pc == 0x2FFC60u) {
        ctx->pc = 0x2FFC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC5Cu;
        // 0x2ffc60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFC64u;
        goto label_2ffc64;
    }
    ctx->pc = 0x2FFC5Cu;
    SET_GPR_U32(ctx, 31, 0x2FFC64u);
    ctx->pc = 0x2FFC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFC5Cu;
    // 0x2ffc60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FFC5Cu, 0x2FFC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFC64u;
label_2ffc64:
    // 0x2ffc64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ffc64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ffc68:
    // 0x2ffc68: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ffc68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2ffc6c:
    // 0x2ffc6c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ffc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ffc70:
    // 0x2ffc70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ffc70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffc74:
    // 0x2ffc74: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ffc74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ffc78:
    // 0x2ffc78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ffc78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ffc7c:
    // 0x2ffc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ffc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ffc80:
    // 0x2ffc80: 0x3e00008  jr          $ra
label_2ffc84:
    if (ctx->pc == 0x2FFC84u) {
        ctx->pc = 0x2FFC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC80u;
        // 0x2ffc84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFC88u;
        goto label_fallthrough_0x2ffc80;
    }
    ctx->pc = 0x2FFC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC80u;
        // 0x2ffc84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ffc80:
    ctx->pc = 0x2FFC88u;
}
