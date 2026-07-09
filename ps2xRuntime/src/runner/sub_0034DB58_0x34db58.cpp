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

// Function: sub_0034DB58
// Address: 0x34db58 - 0x34dd38
void sub_0034DB58_0x34db58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034DB58_0x34db58");
#endif

    switch (ctx->pc) {
        case 0x34db58u: goto label_34db58;
        case 0x34db5cu: goto label_34db5c;
        case 0x34db60u: goto label_34db60;
        case 0x34db64u: goto label_34db64;
        case 0x34db68u: goto label_34db68;
        case 0x34db6cu: goto label_34db6c;
        case 0x34db70u: goto label_34db70;
        case 0x34db74u: goto label_34db74;
        case 0x34db78u: goto label_34db78;
        case 0x34db7cu: goto label_34db7c;
        case 0x34db80u: goto label_34db80;
        case 0x34db84u: goto label_34db84;
        case 0x34db88u: goto label_34db88;
        case 0x34db8cu: goto label_34db8c;
        case 0x34db90u: goto label_34db90;
        case 0x34db94u: goto label_34db94;
        case 0x34db98u: goto label_34db98;
        case 0x34db9cu: goto label_34db9c;
        case 0x34dba0u: goto label_34dba0;
        case 0x34dba4u: goto label_34dba4;
        case 0x34dba8u: goto label_34dba8;
        case 0x34dbacu: goto label_34dbac;
        case 0x34dbb0u: goto label_34dbb0;
        case 0x34dbb4u: goto label_34dbb4;
        case 0x34dbb8u: goto label_34dbb8;
        case 0x34dbbcu: goto label_34dbbc;
        case 0x34dbc0u: goto label_34dbc0;
        case 0x34dbc4u: goto label_34dbc4;
        case 0x34dbc8u: goto label_34dbc8;
        case 0x34dbccu: goto label_34dbcc;
        case 0x34dbd0u: goto label_34dbd0;
        case 0x34dbd4u: goto label_34dbd4;
        case 0x34dbd8u: goto label_34dbd8;
        case 0x34dbdcu: goto label_34dbdc;
        case 0x34dbe0u: goto label_34dbe0;
        case 0x34dbe4u: goto label_34dbe4;
        case 0x34dbe8u: goto label_34dbe8;
        case 0x34dbecu: goto label_34dbec;
        case 0x34dbf0u: goto label_34dbf0;
        case 0x34dbf4u: goto label_34dbf4;
        case 0x34dbf8u: goto label_34dbf8;
        case 0x34dbfcu: goto label_34dbfc;
        case 0x34dc00u: goto label_34dc00;
        case 0x34dc04u: goto label_34dc04;
        case 0x34dc08u: goto label_34dc08;
        case 0x34dc0cu: goto label_34dc0c;
        case 0x34dc10u: goto label_34dc10;
        case 0x34dc14u: goto label_34dc14;
        case 0x34dc18u: goto label_34dc18;
        case 0x34dc1cu: goto label_34dc1c;
        case 0x34dc20u: goto label_34dc20;
        case 0x34dc24u: goto label_34dc24;
        case 0x34dc28u: goto label_34dc28;
        case 0x34dc2cu: goto label_34dc2c;
        case 0x34dc30u: goto label_34dc30;
        case 0x34dc34u: goto label_34dc34;
        case 0x34dc38u: goto label_34dc38;
        case 0x34dc3cu: goto label_34dc3c;
        case 0x34dc40u: goto label_34dc40;
        case 0x34dc44u: goto label_34dc44;
        case 0x34dc48u: goto label_34dc48;
        case 0x34dc4cu: goto label_34dc4c;
        case 0x34dc50u: goto label_34dc50;
        case 0x34dc54u: goto label_34dc54;
        case 0x34dc58u: goto label_34dc58;
        case 0x34dc5cu: goto label_34dc5c;
        case 0x34dc60u: goto label_34dc60;
        case 0x34dc64u: goto label_34dc64;
        case 0x34dc68u: goto label_34dc68;
        case 0x34dc6cu: goto label_34dc6c;
        case 0x34dc70u: goto label_34dc70;
        case 0x34dc74u: goto label_34dc74;
        case 0x34dc78u: goto label_34dc78;
        case 0x34dc7cu: goto label_34dc7c;
        case 0x34dc80u: goto label_34dc80;
        case 0x34dc84u: goto label_34dc84;
        case 0x34dc88u: goto label_34dc88;
        case 0x34dc8cu: goto label_34dc8c;
        case 0x34dc90u: goto label_34dc90;
        case 0x34dc94u: goto label_34dc94;
        case 0x34dc98u: goto label_34dc98;
        case 0x34dc9cu: goto label_34dc9c;
        case 0x34dca0u: goto label_34dca0;
        case 0x34dca4u: goto label_34dca4;
        case 0x34dca8u: goto label_34dca8;
        case 0x34dcacu: goto label_34dcac;
        case 0x34dcb0u: goto label_34dcb0;
        case 0x34dcb4u: goto label_34dcb4;
        case 0x34dcb8u: goto label_34dcb8;
        case 0x34dcbcu: goto label_34dcbc;
        case 0x34dcc0u: goto label_34dcc0;
        case 0x34dcc4u: goto label_34dcc4;
        case 0x34dcc8u: goto label_34dcc8;
        case 0x34dcccu: goto label_34dccc;
        case 0x34dcd0u: goto label_34dcd0;
        case 0x34dcd4u: goto label_34dcd4;
        case 0x34dcd8u: goto label_34dcd8;
        case 0x34dcdcu: goto label_34dcdc;
        case 0x34dce0u: goto label_34dce0;
        case 0x34dce4u: goto label_34dce4;
        case 0x34dce8u: goto label_34dce8;
        case 0x34dcecu: goto label_34dcec;
        case 0x34dcf0u: goto label_34dcf0;
        case 0x34dcf4u: goto label_34dcf4;
        case 0x34dcf8u: goto label_34dcf8;
        case 0x34dcfcu: goto label_34dcfc;
        case 0x34dd00u: goto label_34dd00;
        case 0x34dd04u: goto label_34dd04;
        case 0x34dd08u: goto label_34dd08;
        case 0x34dd0cu: goto label_34dd0c;
        case 0x34dd10u: goto label_34dd10;
        case 0x34dd14u: goto label_34dd14;
        case 0x34dd18u: goto label_34dd18;
        case 0x34dd1cu: goto label_34dd1c;
        case 0x34dd20u: goto label_34dd20;
        case 0x34dd24u: goto label_34dd24;
        case 0x34dd28u: goto label_34dd28;
        case 0x34dd2cu: goto label_34dd2c;
        case 0x34dd30u: goto label_34dd30;
        case 0x34dd34u: goto label_34dd34;
        default: break;
    }

    ctx->pc = 0x34db58u;

label_34db58:
    // 0x34db58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34db58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34db5c:
    // 0x34db5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34db5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34db60:
    // 0x34db60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34db64:
    // 0x34db64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34db64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34db68:
    // 0x34db68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34db68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34db6c:
    // 0x34db6c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34db6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34db70:
    // 0x34db70: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34db70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34db74:
    // 0x34db74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34db74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34db78:
    // 0x34db78: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34db78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34db7c:
    // 0x34db7c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34db7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34db80:
    // 0x34db80: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34db80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34db84:
    // 0x34db84: 0x40f809  jalr        $v0
label_34db88:
    if (ctx->pc == 0x34DB88u) {
        ctx->pc = 0x34DB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB84u;
        // 0x34db88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DB8Cu;
        goto label_34db8c;
    }
    ctx->pc = 0x34DB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34DB8Cu);
        ctx->pc = 0x34DB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB84u;
        // 0x34db88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DB84u, 0x34DB8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DB8Cu;
label_34db8c:
    // 0x34db8c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
label_34db90:
    if (ctx->pc == 0x34DB90u) {
        ctx->pc = 0x34DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB8Cu;
        // 0x34db90: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DB94u;
        goto label_34db94;
    }
    ctx->pc = 0x34DB8Cu;
    {
        const bool branch_taken_0x34db8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB8Cu;
        // 0x34db90: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34db8c) {
            ctx->pc = 0x34DC64u;
            goto label_34dc64;
        }
    }
    ctx->pc = 0x34DB94u;
label_34db94:
    // 0x34db94: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34db94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34db98:
    // 0x34db98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34db98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34db9c:
    // 0x34db9c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34db9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34dba0:
    // 0x34dba0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34dba4:
    // 0x34dba4: 0x40f809  jalr        $v0
label_34dba8:
    if (ctx->pc == 0x34DBA8u) {
        ctx->pc = 0x34DBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBA4u;
        // 0x34dba8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DBACu;
        goto label_34dbac;
    }
    ctx->pc = 0x34DBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34DBACu);
        ctx->pc = 0x34DBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBA4u;
        // 0x34dba8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DBA4u, 0x34DBACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DBACu;
label_34dbac:
    // 0x34dbac: 0x8c520014  lw          $s2, 0x14($v0)
    ctx->pc = 0x34dbacu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34dbb0:
    // 0x34dbb0: 0x52400017  beql        $s2, $zero, . + 4 + (0x17 << 2)
label_34dbb4:
    if (ctx->pc == 0x34DBB4u) {
        ctx->pc = 0x34DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBB0u;
        // 0x34dbb4: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DBB8u;
        goto label_34dbb8;
    }
    ctx->pc = 0x34DBB0u;
    {
        const bool branch_taken_0x34dbb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x34dbb0) {
            ctx->pc = 0x34DBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DBB0u;
            // 0x34dbb4: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DC10u;
            goto label_34dc10;
        }
    }
    ctx->pc = 0x34DBB8u;
label_34dbb8:
    // 0x34dbb8: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x34dbb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34dbbc:
    // 0x34dbbc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34dbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34dbc0:
    // 0x34dbc0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34dbc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34dbc4:
    // 0x34dbc4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34dbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34dbc8:
    // 0x34dbc8: 0x40f809  jalr        $v0
label_34dbcc:
    if (ctx->pc == 0x34DBCCu) {
        ctx->pc = 0x34DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBC8u;
        // 0x34dbcc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DBD0u;
        goto label_34dbd0;
    }
    ctx->pc = 0x34DBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34DBD0u);
        ctx->pc = 0x34DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBC8u;
        // 0x34dbcc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DBC8u, 0x34DBD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DBD0u;
label_34dbd0:
    // 0x34dbd0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x34dbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_34dbd4:
    // 0x34dbd4: 0xc116efa  jal         func_45BBE8
label_34dbd8:
    if (ctx->pc == 0x34DBD8u) {
        ctx->pc = 0x34DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBD4u;
        // 0x34dbd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DBDCu;
        goto label_34dbdc;
    }
    ctx->pc = 0x34DBD4u;
    SET_GPR_U32(ctx, 31, 0x34DBDCu);
    ctx->pc = 0x34DBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DBD4u;
    // 0x34dbd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34DBD4u, 0x34DBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DBDCu;
label_34dbdc:
    // 0x34dbdc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34dbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34dbe0:
    // 0x34dbe0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34dbe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34dbe4:
    // 0x34dbe4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34dbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34dbe8:
    // 0x34dbe8: 0xa0f809  jalr        $a1
label_34dbec:
    if (ctx->pc == 0x34DBECu) {
        ctx->pc = 0x34DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBE8u;
        // 0x34dbec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DBF0u;
        goto label_34dbf0;
    }
    ctx->pc = 0x34DBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34DBF0u);
        ctx->pc = 0x34DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBE8u;
        // 0x34dbec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DBE8u, 0x34DBF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DBF0u;
label_34dbf0:
    // 0x34dbf0: 0x50540003  beql        $v0, $s4, . + 4 + (0x3 << 2)
label_34dbf4:
    if (ctx->pc == 0x34DBF4u) {
        ctx->pc = 0x34DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBF0u;
        // 0x34dbf4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DBF8u;
        goto label_34dbf8;
    }
    ctx->pc = 0x34DBF0u;
    {
        const bool branch_taken_0x34dbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x34dbf0) {
            ctx->pc = 0x34DBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DBF0u;
            // 0x34dbf4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DC00u;
            goto label_34dc00;
        }
    }
    ctx->pc = 0x34DBF8u;
label_34dbf8:
    // 0x34dbf8: 0x10000004  b           . + 4 + (0x4 << 2)
label_34dbfc:
    if (ctx->pc == 0x34DBFCu) {
        ctx->pc = 0x34DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBF8u;
        // 0x34dbfc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DC00u;
        goto label_34dc00;
    }
    ctx->pc = 0x34DBF8u;
    {
        const bool branch_taken_0x34dbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DBF8u;
        // 0x34dbfc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dbf8) {
            ctx->pc = 0x34DC0Cu;
            goto label_34dc0c;
        }
    }
    ctx->pc = 0x34DC00u;
label_34dc00:
    // 0x34dc00: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34dc00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34dc04:
    // 0x34dc04: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
label_34dc08:
    if (ctx->pc == 0x34DC08u) {
        ctx->pc = 0x34DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC04u;
        // 0x34dc08: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DC0Cu;
        goto label_34dc0c;
    }
    ctx->pc = 0x34DC04u;
    {
        const bool branch_taken_0x34dc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34dc04) {
            ctx->pc = 0x34DC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DC04u;
            // 0x34dc08: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34dbc0;
        }
    }
    ctx->pc = 0x34DC0Cu;
label_34dc0c:
    // 0x34dc0c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34dc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_34dc10:
    // 0x34dc10: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
label_34dc14:
    if (ctx->pc == 0x34DC14u) {
        ctx->pc = 0x34DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC10u;
        // 0x34dc14: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DC18u;
        goto label_34dc18;
    }
    ctx->pc = 0x34DC10u;
    {
        const bool branch_taken_0x34dc10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x34DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC10u;
        // 0x34dc14: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dc10) {
            ctx->pc = 0x34DC68u;
            goto label_34dc68;
        }
    }
    ctx->pc = 0x34DC18u;
label_34dc18:
    // 0x34dc18: 0xae330038  sw          $s3, 0x38($s1)
    ctx->pc = 0x34dc18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 19));
label_34dc1c:
    // 0x34dc1c: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x34dc1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_34dc20:
    // 0x34dc20: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34dc20u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34dc24:
    // 0x34dc24: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
label_34dc28:
    if (ctx->pc == 0x34DC28u) {
        ctx->pc = 0x34DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC24u;
        // 0x34dc28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DC2Cu;
        goto label_34dc2c;
    }
    ctx->pc = 0x34DC24u;
    {
        const bool branch_taken_0x34dc24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC24u;
        // 0x34dc28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dc24) {
            ctx->pc = 0x34DC64u;
            goto label_34dc64;
        }
    }
    ctx->pc = 0x34DC2Cu;
label_34dc2c:
    // 0x34dc2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34dc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34dc30:
    // 0x34dc30: 0xc117016  jal         func_45C058
label_34dc34:
    if (ctx->pc == 0x34DC34u) {
        ctx->pc = 0x34DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC30u;
        // 0x34dc34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DC38u;
        goto label_34dc38;
    }
    ctx->pc = 0x34DC30u;
    SET_GPR_U32(ctx, 31, 0x34DC38u);
    ctx->pc = 0x34DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DC30u;
    // 0x34dc34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34DC30u, 0x34DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DC38u;
label_34dc38:
    // 0x34dc38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34dc38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34dc3c:
    // 0x34dc3c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34dc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34dc40:
    // 0x34dc40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34dc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34dc44:
    // 0x34dc44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34dc48:
    // 0x34dc48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34dc48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34dc4c:
    // 0x34dc4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34dc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34dc50:
    // 0x34dc50: 0x60f809  jalr        $v1
label_34dc54:
    if (ctx->pc == 0x34DC54u) {
        ctx->pc = 0x34DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC50u;
        // 0x34dc54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DC58u;
        goto label_34dc58;
    }
    ctx->pc = 0x34DC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34DC58u);
        ctx->pc = 0x34DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC50u;
        // 0x34dc54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DC50u, 0x34DC58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DC58u;
label_34dc58:
    // 0x34dc58: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34dc58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34dc5c:
    // 0x34dc5c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34dc60:
    if (ctx->pc == 0x34DC60u) {
        ctx->pc = 0x34DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC5Cu;
        // 0x34dc60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DC64u;
        goto label_34dc64;
    }
    ctx->pc = 0x34DC5Cu;
    {
        const bool branch_taken_0x34dc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC5Cu;
        // 0x34dc60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dc5c) {
            ctx->pc = 0x34DC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34dc30;
        }
    }
    ctx->pc = 0x34DC64u;
label_34dc64:
    // 0x34dc64: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34dc64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34dc68:
    // 0x34dc68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34dc68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34dc6c:
    // 0x34dc6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34dc6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34dc70:
    // 0x34dc70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34dc70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34dc74:
    // 0x34dc74: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34dc74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34dc78:
    // 0x34dc78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34dc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34dc7c:
    // 0x34dc7c: 0x3e00008  jr          $ra
label_34dc80:
    if (ctx->pc == 0x34DC80u) {
        ctx->pc = 0x34DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC7Cu;
        // 0x34dc80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DC84u;
        goto label_34dc84;
    }
    ctx->pc = 0x34DC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC7Cu;
        // 0x34dc80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DC84u;
label_34dc84:
    // 0x34dc84: 0x0  nop
    ctx->pc = 0x34dc84u;
    // NOP
label_34dc88:
    // 0x34dc88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34dc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34dc8c:
    // 0x34dc8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34dc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34dc90:
    // 0x34dc90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34dc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34dc94:
    // 0x34dc94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34dc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34dc98:
    // 0x34dc98: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x34dc98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_34dc9c:
    // 0x34dc9c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_34dca0:
    if (ctx->pc == 0x34DCA0u) {
        ctx->pc = 0x34DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC9Cu;
        // 0x34dca0: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCA4u;
        goto label_34dca4;
    }
    ctx->pc = 0x34DC9Cu;
    {
        const bool branch_taken_0x34dc9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34dc9c) {
            ctx->pc = 0x34DCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DC9Cu;
            // 0x34dca0: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DCC0u;
            goto label_34dcc0;
        }
    }
    ctx->pc = 0x34DCA4u;
label_34dca4:
    // 0x34dca4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x34dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_34dca8:
    // 0x34dca8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34dca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34dcac:
    // 0x34dcac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34dcb0:
    // 0x34dcb0: 0x60f809  jalr        $v1
label_34dcb4:
    if (ctx->pc == 0x34DCB4u) {
        ctx->pc = 0x34DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCB0u;
        // 0x34dcb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCB8u;
        goto label_34dcb8;
    }
    ctx->pc = 0x34DCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34DCB8u);
        ctx->pc = 0x34DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCB0u;
        // 0x34dcb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DCB0u, 0x34DCB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DCB8u;
label_34dcb8:
    // 0x34dcb8: 0x10000004  b           . + 4 + (0x4 << 2)
label_34dcbc:
    if (ctx->pc == 0x34DCBCu) {
        ctx->pc = 0x34DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCB8u;
        // 0x34dcbc: 0xae000054  sw          $zero, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCC0u;
        goto label_34dcc0;
    }
    ctx->pc = 0x34DCB8u;
    {
        const bool branch_taken_0x34dcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCB8u;
        // 0x34dcbc: 0xae000054  sw          $zero, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dcb8) {
            ctx->pc = 0x34DCCCu;
            goto label_34dccc;
        }
    }
    ctx->pc = 0x34DCC0u;
label_34dcc0:
    // 0x34dcc0: 0xc115d5a  jal         func_457568
label_34dcc4:
    if (ctx->pc == 0x34DCC4u) {
        ctx->pc = 0x34DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCC0u;
        // 0x34dcc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCC8u;
        goto label_34dcc8;
    }
    ctx->pc = 0x34DCC0u;
    SET_GPR_U32(ctx, 31, 0x34DCC8u);
    ctx->pc = 0x34DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DCC0u;
    // 0x34dcc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34DCC0u, 0x34DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DCC8u;
label_34dcc8:
    // 0x34dcc8: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x34dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_34dccc:
    // 0x34dccc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34dcccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34dcd0:
    // 0x34dcd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34dcd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34dcd4:
    // 0x34dcd4: 0x3e00008  jr          $ra
label_34dcd8:
    if (ctx->pc == 0x34DCD8u) {
        ctx->pc = 0x34DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCD4u;
        // 0x34dcd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCDCu;
        goto label_34dcdc;
    }
    ctx->pc = 0x34DCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCD4u;
        // 0x34dcd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DCDCu;
label_34dcdc:
    // 0x34dcdc: 0x0  nop
    ctx->pc = 0x34dcdcu;
    // NOP
label_34dce0:
    // 0x34dce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34dce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34dce4:
    // 0x34dce4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34dce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34dce8:
    // 0x34dce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34dce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34dcec:
    // 0x34dcec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34dcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34dcf0:
    // 0x34dcf0: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x34dcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_34dcf4:
    // 0x34dcf4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_34dcf8:
    if (ctx->pc == 0x34DCF8u) {
        ctx->pc = 0x34DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCF4u;
        // 0x34dcf8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCFCu;
        goto label_34dcfc;
    }
    ctx->pc = 0x34DCF4u;
    {
        const bool branch_taken_0x34dcf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34dcf4) {
            ctx->pc = 0x34DCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DCF4u;
            // 0x34dcf8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DD18u;
            goto label_34dd18;
        }
    }
    ctx->pc = 0x34DCFCu;
label_34dcfc:
    // 0x34dcfc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x34dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_34dd00:
    // 0x34dd00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34dd00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34dd04:
    // 0x34dd04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34dd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34dd08:
    // 0x34dd08: 0x60f809  jalr        $v1
label_34dd0c:
    if (ctx->pc == 0x34DD0Cu) {
        ctx->pc = 0x34DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD08u;
        // 0x34dd0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD10u;
        goto label_34dd10;
    }
    ctx->pc = 0x34DD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34DD10u);
        ctx->pc = 0x34DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD08u;
        // 0x34dd0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DD08u, 0x34DD10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DD10u;
label_34dd10:
    // 0x34dd10: 0x10000004  b           . + 4 + (0x4 << 2)
label_34dd14:
    if (ctx->pc == 0x34DD14u) {
        ctx->pc = 0x34DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD10u;
        // 0x34dd14: 0xae000054  sw          $zero, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD18u;
        goto label_34dd18;
    }
    ctx->pc = 0x34DD10u;
    {
        const bool branch_taken_0x34dd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD10u;
        // 0x34dd14: 0xae000054  sw          $zero, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dd10) {
            ctx->pc = 0x34DD24u;
            goto label_34dd24;
        }
    }
    ctx->pc = 0x34DD18u;
label_34dd18:
    // 0x34dd18: 0xc115d5a  jal         func_457568
label_34dd1c:
    if (ctx->pc == 0x34DD1Cu) {
        ctx->pc = 0x34DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD18u;
        // 0x34dd1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD20u;
        goto label_34dd20;
    }
    ctx->pc = 0x34DD18u;
    SET_GPR_U32(ctx, 31, 0x34DD20u);
    ctx->pc = 0x34DD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DD18u;
    // 0x34dd1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34DD18u, 0x34DD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DD20u;
label_34dd20:
    // 0x34dd20: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x34dd20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_34dd24:
    // 0x34dd24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34dd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34dd28:
    // 0x34dd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34dd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34dd2c:
    // 0x34dd2c: 0x3e00008  jr          $ra
label_34dd30:
    if (ctx->pc == 0x34DD30u) {
        ctx->pc = 0x34DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD2Cu;
        // 0x34dd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD34u;
        goto label_34dd34;
    }
    ctx->pc = 0x34DD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD2Cu;
        // 0x34dd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DD34u;
label_34dd34:
    // 0x34dd34: 0x0  nop
    ctx->pc = 0x34dd34u;
    // NOP
}
