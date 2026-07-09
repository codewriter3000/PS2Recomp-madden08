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

// Function: FUN_0030db30
// Address: 0x30db30 - 0x30dc84
void FUN_0030db30_0x30db30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030db30_0x30db30");
#endif

    switch (ctx->pc) {
        case 0x30db30u: goto label_30db30;
        case 0x30db34u: goto label_30db34;
        case 0x30db38u: goto label_30db38;
        case 0x30db3cu: goto label_30db3c;
        case 0x30db40u: goto label_30db40;
        case 0x30db44u: goto label_30db44;
        case 0x30db48u: goto label_30db48;
        case 0x30db4cu: goto label_30db4c;
        case 0x30db50u: goto label_30db50;
        case 0x30db54u: goto label_30db54;
        case 0x30db58u: goto label_30db58;
        case 0x30db5cu: goto label_30db5c;
        case 0x30db60u: goto label_30db60;
        case 0x30db64u: goto label_30db64;
        case 0x30db68u: goto label_30db68;
        case 0x30db6cu: goto label_30db6c;
        case 0x30db70u: goto label_30db70;
        case 0x30db74u: goto label_30db74;
        case 0x30db78u: goto label_30db78;
        case 0x30db7cu: goto label_30db7c;
        case 0x30db80u: goto label_30db80;
        case 0x30db84u: goto label_30db84;
        case 0x30db88u: goto label_30db88;
        case 0x30db8cu: goto label_30db8c;
        case 0x30db90u: goto label_30db90;
        case 0x30db94u: goto label_30db94;
        case 0x30db98u: goto label_30db98;
        case 0x30db9cu: goto label_30db9c;
        case 0x30dba0u: goto label_30dba0;
        case 0x30dba4u: goto label_30dba4;
        case 0x30dba8u: goto label_30dba8;
        case 0x30dbacu: goto label_30dbac;
        case 0x30dbb0u: goto label_30dbb0;
        case 0x30dbb4u: goto label_30dbb4;
        case 0x30dbb8u: goto label_30dbb8;
        case 0x30dbbcu: goto label_30dbbc;
        case 0x30dbc0u: goto label_30dbc0;
        case 0x30dbc4u: goto label_30dbc4;
        case 0x30dbc8u: goto label_30dbc8;
        case 0x30dbccu: goto label_30dbcc;
        case 0x30dbd0u: goto label_30dbd0;
        case 0x30dbd4u: goto label_30dbd4;
        case 0x30dbd8u: goto label_30dbd8;
        case 0x30dbdcu: goto label_30dbdc;
        case 0x30dbe0u: goto label_30dbe0;
        case 0x30dbe4u: goto label_30dbe4;
        case 0x30dbe8u: goto label_30dbe8;
        case 0x30dbecu: goto label_30dbec;
        case 0x30dbf0u: goto label_30dbf0;
        case 0x30dbf4u: goto label_30dbf4;
        case 0x30dbf8u: goto label_30dbf8;
        case 0x30dbfcu: goto label_30dbfc;
        case 0x30dc00u: goto label_30dc00;
        case 0x30dc04u: goto label_30dc04;
        case 0x30dc08u: goto label_30dc08;
        case 0x30dc0cu: goto label_30dc0c;
        case 0x30dc10u: goto label_30dc10;
        case 0x30dc14u: goto label_30dc14;
        case 0x30dc18u: goto label_30dc18;
        case 0x30dc1cu: goto label_30dc1c;
        case 0x30dc20u: goto label_30dc20;
        case 0x30dc24u: goto label_30dc24;
        case 0x30dc28u: goto label_30dc28;
        case 0x30dc2cu: goto label_30dc2c;
        case 0x30dc30u: goto label_30dc30;
        case 0x30dc34u: goto label_30dc34;
        case 0x30dc38u: goto label_30dc38;
        case 0x30dc3cu: goto label_30dc3c;
        case 0x30dc40u: goto label_30dc40;
        case 0x30dc44u: goto label_30dc44;
        case 0x30dc48u: goto label_30dc48;
        case 0x30dc4cu: goto label_30dc4c;
        case 0x30dc50u: goto label_30dc50;
        case 0x30dc54u: goto label_30dc54;
        case 0x30dc58u: goto label_30dc58;
        case 0x30dc5cu: goto label_30dc5c;
        case 0x30dc60u: goto label_30dc60;
        case 0x30dc64u: goto label_30dc64;
        case 0x30dc68u: goto label_30dc68;
        case 0x30dc6cu: goto label_30dc6c;
        case 0x30dc70u: goto label_30dc70;
        case 0x30dc74u: goto label_30dc74;
        case 0x30dc78u: goto label_30dc78;
        case 0x30dc7cu: goto label_30dc7c;
        case 0x30dc80u: goto label_30dc80;
        default: break;
    }

    ctx->pc = 0x30db30u;

label_30db30:
    // 0x30db30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30db30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30db34:
    // 0x30db34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30db34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30db38:
    // 0x30db38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30db38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30db3c:
    // 0x30db3c: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
label_30db40:
    if (ctx->pc == 0x30DB40u) {
        ctx->pc = 0x30DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB3Cu;
        // 0x30db40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB44u;
        goto label_30db44;
    }
    ctx->pc = 0x30DB3Cu;
    {
        const bool branch_taken_0x30db3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x30DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB3Cu;
        // 0x30db40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db3c) {
            ctx->pc = 0x30DB50u;
            goto label_30db50;
        }
    }
    ctx->pc = 0x30DB44u;
label_30db44:
    // 0x30db44: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30db44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30db48:
    // 0x30db48: 0x1000004a  b           . + 4 + (0x4A << 2)
label_30db4c:
    if (ctx->pc == 0x30DB4Cu) {
        ctx->pc = 0x30DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB48u;
        // 0x30db4c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB50u;
        goto label_30db50;
    }
    ctx->pc = 0x30DB48u;
    {
        const bool branch_taken_0x30db48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB48u;
        // 0x30db4c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db48) {
            ctx->pc = 0x30DC74u;
            goto label_30dc74;
        }
    }
    ctx->pc = 0x30DB50u;
label_30db50:
    // 0x30db50: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30db50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30db54:
    // 0x30db54: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30db54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30db58:
    // 0x30db58: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30db58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30db5c:
    // 0x30db5c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30db5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30db60:
    // 0x30db60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30db60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30db64:
    // 0x30db64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30db64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30db68:
    // 0x30db68: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x30db68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30db6c:
    // 0x30db6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30db6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30db70:
    // 0x30db70: 0x30438000  andi        $v1, $v0, 0x8000
    ctx->pc = 0x30db70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_30db74:
    // 0x30db74: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
label_30db78:
    if (ctx->pc == 0x30DB78u) {
        ctx->pc = 0x30DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB74u;
        // 0x30db78: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB7Cu;
        goto label_30db7c;
    }
    ctx->pc = 0x30DB74u;
    {
        const bool branch_taken_0x30db74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB74u;
        // 0x30db78: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db74) {
            ctx->pc = 0x30DC70u;
            goto label_30dc70;
        }
    }
    ctx->pc = 0x30DB7Cu;
label_30db7c:
    // 0x30db7c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x30db7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_30db80:
    // 0x30db80: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x30db80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_30db84:
    // 0x30db84: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x30db84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_30db88:
    // 0x30db88: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_30db8c:
    if (ctx->pc == 0x30DB8Cu) {
        ctx->pc = 0x30DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB88u;
        // 0x30db8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB90u;
        goto label_30db90;
    }
    ctx->pc = 0x30DB88u;
    {
        const bool branch_taken_0x30db88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB88u;
        // 0x30db8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db88) {
            ctx->pc = 0x30DB94u;
            goto label_30db94;
        }
    }
    ctx->pc = 0x30DB90u;
label_30db90:
    // 0x30db90: 0xa3200b  movn        $a0, $a1, $v1
    ctx->pc = 0x30db90u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
label_30db94:
    // 0x30db94: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_30db98:
    if (ctx->pc == 0x30DB98u) {
        ctx->pc = 0x30DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB94u;
        // 0x30db98: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB9Cu;
        goto label_30db9c;
    }
    ctx->pc = 0x30DB94u;
    {
        const bool branch_taken_0x30db94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB94u;
        // 0x30db98: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db94) {
            ctx->pc = 0x30DBC4u;
            goto label_30dbc4;
        }
    }
    ctx->pc = 0x30DB9Cu;
label_30db9c:
    // 0x30db9c: 0x8cc20058  lw          $v0, 0x58($a2)
    ctx->pc = 0x30db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
label_30dba0:
    // 0x30dba0: 0x21482  srl         $v0, $v0, 18
    ctx->pc = 0x30dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
label_30dba4:
    // 0x30dba4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x30dba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_30dba8:
    // 0x30dba8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_30dbac:
    if (ctx->pc == 0x30DBACu) {
        ctx->pc = 0x30DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBA8u;
        // 0x30dbac: 0x8e0243dc  lw          $v0, 0x43DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBB0u;
        goto label_30dbb0;
    }
    ctx->pc = 0x30DBA8u;
    {
        const bool branch_taken_0x30dba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBA8u;
        // 0x30dbac: 0x8e0243dc  lw          $v0, 0x43DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dba8) {
            ctx->pc = 0x30DBC0u;
            goto label_30dbc0;
        }
    }
    ctx->pc = 0x30DBB0u;
label_30dbb0:
    // 0x30dbb0: 0x10000031  b           . + 4 + (0x31 << 2)
label_30dbb4:
    if (ctx->pc == 0x30DBB4u) {
        ctx->pc = 0x30DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBB0u;
        // 0x30dbb4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBB8u;
        goto label_30dbb8;
    }
    ctx->pc = 0x30DBB0u;
    {
        const bool branch_taken_0x30dbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBB0u;
        // 0x30dbb4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbb0) {
            ctx->pc = 0x30DC78u;
            goto label_30dc78;
        }
    }
    ctx->pc = 0x30DBB8u;
label_30dbb8:
    // 0x30dbb8: 0x1000000e  b           . + 4 + (0xE << 2)
label_30dbbc:
    if (ctx->pc == 0x30DBBCu) {
        ctx->pc = 0x30DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBB8u;
        // 0x30dbbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBC0u;
        goto label_30dbc0;
    }
    ctx->pc = 0x30DBB8u;
    {
        const bool branch_taken_0x30dbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBB8u;
        // 0x30dbbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbb8) {
            ctx->pc = 0x30DBF4u;
            goto label_30dbf4;
        }
    }
    ctx->pc = 0x30DBC0u;
label_30dbc0:
    // 0x30dbc0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30dbc4:
    // 0x30dbc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30dbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dbc8:
    // 0x30dbc8: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x30dbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_30dbcc:
    // 0x30dbcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x30dbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30dbd0:
    // 0x30dbd0: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x30dbd0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_30dbd4:
    // 0x30dbd4: 0x24630824  addiu       $v1, $v1, 0x824
    ctx->pc = 0x30dbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2084));
label_30dbd8:
    // 0x30dbd8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x30dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30dbdc:
    // 0x30dbdc: 0x1046fff6  beq         $v0, $a2, . + 4 + (-0xA << 2)
label_30dbe0:
    if (ctx->pc == 0x30DBE0u) {
        ctx->pc = 0x30DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBDCu;
        // 0x30dbe0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBE4u;
        goto label_30dbe4;
    }
    ctx->pc = 0x30DBDCu;
    {
        const bool branch_taken_0x30dbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x30DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBDCu;
        // 0x30dbe0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbdc) {
            ctx->pc = 0x30DBB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dbb8;
        }
    }
    ctx->pc = 0x30DBE4u;
label_30dbe4:
    // 0x30dbe4: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x30dbe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
label_30dbe8:
    // 0x30dbe8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_30dbec:
    if (ctx->pc == 0x30DBECu) {
        ctx->pc = 0x30DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBE8u;
        // 0x30dbec: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBF0u;
        goto label_30dbf0;
    }
    ctx->pc = 0x30DBE8u;
    {
        const bool branch_taken_0x30dbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBE8u;
        // 0x30dbec: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbe8) {
            ctx->pc = 0x30DBD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dbd8;
        }
    }
    ctx->pc = 0x30DBF0u;
label_30dbf0:
    // 0x30dbf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30dbf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dbf4:
    // 0x30dbf4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_30dbf8:
    if (ctx->pc == 0x30DBF8u) {
        ctx->pc = 0x30DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBF4u;
        // 0x30dbf8: 0x8e0243dc  lw          $v0, 0x43DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBFCu;
        goto label_30dbfc;
    }
    ctx->pc = 0x30DBF4u;
    {
        const bool branch_taken_0x30dbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBF4u;
        // 0x30dbf8: 0x8e0243dc  lw          $v0, 0x43DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbf4) {
            ctx->pc = 0x30DC74u;
            goto label_30dc74;
        }
    }
    ctx->pc = 0x30DBFCu;
label_30dbfc:
    // 0x30dbfc: 0x8ca53128  lw          $a1, 0x3128($a1)
    ctx->pc = 0x30dbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12584)));
label_30dc00:
    // 0x30dc00: 0x8ca20820  lw          $v0, 0x820($a1)
    ctx->pc = 0x30dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2080)));
label_30dc04:
    // 0x30dc04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30dc08:
    // 0x30dc08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30dc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30dc0c:
    // 0x30dc0c: 0xaca20820  sw          $v0, 0x820($a1)
    ctx->pc = 0x30dc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2080), GPR_U32(ctx, 2));
label_30dc10:
    // 0x30dc10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dc14:
    // 0x30dc14: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x30dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_30dc18:
    // 0x30dc18: 0x8c620824  lw          $v0, 0x824($v1)
    ctx->pc = 0x30dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2084)));
label_30dc1c:
    // 0x30dc1c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_30dc20:
    if (ctx->pc == 0x30DC20u) {
        ctx->pc = 0x30DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC1Cu;
        // 0x30dc20: 0x24a70820  addiu       $a3, $a1, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 2080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DC24u;
        goto label_30dc24;
    }
    ctx->pc = 0x30DC1Cu;
    {
        const bool branch_taken_0x30dc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC1Cu;
        // 0x30dc20: 0x24a70820  addiu       $a3, $a1, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 2080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dc1c) {
            ctx->pc = 0x30DC50u;
            goto label_30dc50;
        }
    }
    ctx->pc = 0x30DC24u;
label_30dc24:
    // 0x30dc24: 0x24a50824  addiu       $a1, $a1, 0x824
    ctx->pc = 0x30dc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2084));
label_30dc28:
    // 0x30dc28: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x30dc28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30dc2c:
    // 0x30dc2c: 0x0  nop
    ctx->pc = 0x30dc2cu;
    // NOP
label_30dc30:
    // 0x30dc30: 0x2842003f  slti        $v0, $v0, 0x3F
    ctx->pc = 0x30dc30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)63) ? 1 : 0);
label_30dc34:
    // 0x30dc34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30dc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30dc38:
    // 0x30dc38: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x30dc38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_30dc3c:
    // 0x30dc3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dc40:
    // 0x30dc40: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x30dc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_30dc44:
    // 0x30dc44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x30dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30dc48:
    // 0x30dc48: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_30dc4c:
    if (ctx->pc == 0x30DC4Cu) {
        ctx->pc = 0x30DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC48u;
        // 0x30dc4c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DC50u;
        goto label_30dc50;
    }
    ctx->pc = 0x30DC48u;
    {
        const bool branch_taken_0x30dc48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC48u;
        // 0x30dc4c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dc48) {
            ctx->pc = 0x30DC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dc30;
        }
    }
    ctx->pc = 0x30DC50u;
label_30dc50:
    // 0x30dc50: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x30dc50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dc54:
    // 0x30dc54: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x30dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_30dc58:
    // 0x30dc58: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x30dc58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_30dc5c:
    // 0x30dc5c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x30dc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30dc60:
    // 0x30dc60: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x30dc60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_30dc64:
    // 0x30dc64: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x30dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_30dc68:
    // 0x30dc68: 0x40f809  jalr        $v0
label_30dc6c:
    if (ctx->pc == 0x30DC6Cu) {
        ctx->pc = 0x30DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC68u;
        // 0x30dc6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DC70u;
        goto label_30dc70;
    }
    ctx->pc = 0x30DC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DC70u);
        ctx->pc = 0x30DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC68u;
        // 0x30dc6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DC68u, 0x30DC70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DC70u;
label_30dc70:
    // 0x30dc70: 0x8e0243dc  lw          $v0, 0x43DC($s0)
    ctx->pc = 0x30dc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
label_30dc74:
    // 0x30dc74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30dc74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30dc78:
    // 0x30dc78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30dc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30dc7c:
    // 0x30dc7c: 0x3e00008  jr          $ra
label_30dc80:
    if (ctx->pc == 0x30DC80u) {
        ctx->pc = 0x30DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC7Cu;
        // 0x30dc80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DC84u;
        goto label_fallthrough_0x30dc7c;
    }
    ctx->pc = 0x30DC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC7Cu;
        // 0x30dc80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30dc7c:
    ctx->pc = 0x30DC84u;
}
