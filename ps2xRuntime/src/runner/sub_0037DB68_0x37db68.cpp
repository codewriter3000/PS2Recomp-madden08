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

// Function: sub_0037DB68
// Address: 0x37db68 - 0x37dcb0
void sub_0037DB68_0x37db68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037DB68_0x37db68");
#endif

    switch (ctx->pc) {
        case 0x37db68u: goto label_37db68;
        case 0x37db6cu: goto label_37db6c;
        case 0x37db70u: goto label_37db70;
        case 0x37db74u: goto label_37db74;
        case 0x37db78u: goto label_37db78;
        case 0x37db7cu: goto label_37db7c;
        case 0x37db80u: goto label_37db80;
        case 0x37db84u: goto label_37db84;
        case 0x37db88u: goto label_37db88;
        case 0x37db8cu: goto label_37db8c;
        case 0x37db90u: goto label_37db90;
        case 0x37db94u: goto label_37db94;
        case 0x37db98u: goto label_37db98;
        case 0x37db9cu: goto label_37db9c;
        case 0x37dba0u: goto label_37dba0;
        case 0x37dba4u: goto label_37dba4;
        case 0x37dba8u: goto label_37dba8;
        case 0x37dbacu: goto label_37dbac;
        case 0x37dbb0u: goto label_37dbb0;
        case 0x37dbb4u: goto label_37dbb4;
        case 0x37dbb8u: goto label_37dbb8;
        case 0x37dbbcu: goto label_37dbbc;
        case 0x37dbc0u: goto label_37dbc0;
        case 0x37dbc4u: goto label_37dbc4;
        case 0x37dbc8u: goto label_37dbc8;
        case 0x37dbccu: goto label_37dbcc;
        case 0x37dbd0u: goto label_37dbd0;
        case 0x37dbd4u: goto label_37dbd4;
        case 0x37dbd8u: goto label_37dbd8;
        case 0x37dbdcu: goto label_37dbdc;
        case 0x37dbe0u: goto label_37dbe0;
        case 0x37dbe4u: goto label_37dbe4;
        case 0x37dbe8u: goto label_37dbe8;
        case 0x37dbecu: goto label_37dbec;
        case 0x37dbf0u: goto label_37dbf0;
        case 0x37dbf4u: goto label_37dbf4;
        case 0x37dbf8u: goto label_37dbf8;
        case 0x37dbfcu: goto label_37dbfc;
        case 0x37dc00u: goto label_37dc00;
        case 0x37dc04u: goto label_37dc04;
        case 0x37dc08u: goto label_37dc08;
        case 0x37dc0cu: goto label_37dc0c;
        case 0x37dc10u: goto label_37dc10;
        case 0x37dc14u: goto label_37dc14;
        case 0x37dc18u: goto label_37dc18;
        case 0x37dc1cu: goto label_37dc1c;
        case 0x37dc20u: goto label_37dc20;
        case 0x37dc24u: goto label_37dc24;
        case 0x37dc28u: goto label_37dc28;
        case 0x37dc2cu: goto label_37dc2c;
        case 0x37dc30u: goto label_37dc30;
        case 0x37dc34u: goto label_37dc34;
        case 0x37dc38u: goto label_37dc38;
        case 0x37dc3cu: goto label_37dc3c;
        case 0x37dc40u: goto label_37dc40;
        case 0x37dc44u: goto label_37dc44;
        case 0x37dc48u: goto label_37dc48;
        case 0x37dc4cu: goto label_37dc4c;
        case 0x37dc50u: goto label_37dc50;
        case 0x37dc54u: goto label_37dc54;
        case 0x37dc58u: goto label_37dc58;
        case 0x37dc5cu: goto label_37dc5c;
        case 0x37dc60u: goto label_37dc60;
        case 0x37dc64u: goto label_37dc64;
        case 0x37dc68u: goto label_37dc68;
        case 0x37dc6cu: goto label_37dc6c;
        case 0x37dc70u: goto label_37dc70;
        case 0x37dc74u: goto label_37dc74;
        case 0x37dc78u: goto label_37dc78;
        case 0x37dc7cu: goto label_37dc7c;
        case 0x37dc80u: goto label_37dc80;
        case 0x37dc84u: goto label_37dc84;
        case 0x37dc88u: goto label_37dc88;
        case 0x37dc8cu: goto label_37dc8c;
        case 0x37dc90u: goto label_37dc90;
        case 0x37dc94u: goto label_37dc94;
        case 0x37dc98u: goto label_37dc98;
        case 0x37dc9cu: goto label_37dc9c;
        case 0x37dca0u: goto label_37dca0;
        case 0x37dca4u: goto label_37dca4;
        case 0x37dca8u: goto label_37dca8;
        case 0x37dcacu: goto label_37dcac;
        default: break;
    }

    ctx->pc = 0x37db68u;

label_37db68:
    // 0x37db68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37db68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37db6c:
    // 0x37db6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37db6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37db70:
    // 0x37db70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37db70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37db74:
    // 0x37db74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37db74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37db78:
    // 0x37db78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37db78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37db7c:
    // 0x37db7c: 0xc115cd0  jal         func_457340
label_37db80:
    if (ctx->pc == 0x37DB80u) {
        ctx->pc = 0x37DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DB7Cu;
        // 0x37db80: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DB84u;
        goto label_37db84;
    }
    ctx->pc = 0x37DB7Cu;
    SET_GPR_U32(ctx, 31, 0x37DB84u);
    ctx->pc = 0x37DB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DB7Cu;
    // 0x37db80: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37DB7Cu, 0x37DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DB84u;
label_37db84:
    // 0x37db84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37db84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37db88:
    // 0x37db88: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x37db88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_37db8c:
    // 0x37db8c: 0x2463f018  addiu       $v1, $v1, -0xFE8
    ctx->pc = 0x37db8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963224));
label_37db90:
    // 0x37db90: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x37db90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_37db94:
    // 0x37db94: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x37db94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_37db98:
    // 0x37db98: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x37db98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_37db9c:
    // 0x37db9c: 0xc117170  jal         func_45C5C0
label_37dba0:
    if (ctx->pc == 0x37DBA0u) {
        ctx->pc = 0x37DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DB9Cu;
        // 0x37dba0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DBA4u;
        goto label_37dba4;
    }
    ctx->pc = 0x37DB9Cu;
    SET_GPR_U32(ctx, 31, 0x37DBA4u);
    ctx->pc = 0x37DBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DB9Cu;
    // 0x37dba0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37DB9Cu, 0x37DBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DBA4u;
label_37dba4:
    // 0x37dba4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37dba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37dba8:
    // 0x37dba8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37dba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37dbac:
    // 0x37dbac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37dbacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37dbb0:
    // 0x37dbb0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x37dbb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37dbb4:
    // 0x37dbb4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x37dbb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_37dbb8:
    // 0x37dbb8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x37dbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_37dbbc:
    // 0x37dbbc: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x37dbbcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_37dbc0:
    // 0x37dbc0: 0x120f809  jalr        $t1
label_37dbc4:
    if (ctx->pc == 0x37DBC4u) {
        ctx->pc = 0x37DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DBC0u;
        // 0x37dbc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DBC8u;
        goto label_37dbc8;
    }
    ctx->pc = 0x37DBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x37DBC8u);
        ctx->pc = 0x37DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DBC0u;
        // 0x37dbc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DBC0u, 0x37DBC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DBC8u;
label_37dbc8:
    // 0x37dbc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37dbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37dbcc:
    // 0x37dbcc: 0xc0df5a8  jal         func_37D6A0
label_37dbd0:
    if (ctx->pc == 0x37DBD0u) {
        ctx->pc = 0x37DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DBCCu;
        // 0x37dbd0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DBD4u;
        goto label_37dbd4;
    }
    ctx->pc = 0x37DBCCu;
    SET_GPR_U32(ctx, 31, 0x37DBD4u);
    ctx->pc = 0x37DBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DBCCu;
    // 0x37dbd0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D6A0u, 0x37DBCCu, 0x37DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DBD4u;
label_37dbd4:
    // 0x37dbd4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_37dbd8:
    if (ctx->pc == 0x37DBD8u) {
        ctx->pc = 0x37DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DBD4u;
        // 0x37dbd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DBDCu;
        goto label_37dbdc;
    }
    ctx->pc = 0x37DBD4u;
    {
        const bool branch_taken_0x37dbd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DBD4u;
        // 0x37dbd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37dbd4) {
            ctx->pc = 0x37DBE4u;
            goto label_37dbe4;
        }
    }
    ctx->pc = 0x37DBDCu;
label_37dbdc:
    // 0x37dbdc: 0xc0df72c  jal         func_37DCB0
label_37dbe0:
    if (ctx->pc == 0x37DBE0u) {
        ctx->pc = 0x37DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DBDCu;
        // 0x37dbe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DBE4u;
        goto label_37dbe4;
    }
    ctx->pc = 0x37DBDCu;
    SET_GPR_U32(ctx, 31, 0x37DBE4u);
    ctx->pc = 0x37DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DBDCu;
    // 0x37dbe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37DCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37DCB0u, 0x37DBDCu, 0x37DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DBE4u;
label_37dbe4:
    // 0x37dbe4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x37dbe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37dbe8:
    // 0x37dbe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37dbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37dbec:
    // 0x37dbec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37dbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37dbf0:
    // 0x37dbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37dbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37dbf4:
    // 0x37dbf4: 0x3e00008  jr          $ra
label_37dbf8:
    if (ctx->pc == 0x37DBF8u) {
        ctx->pc = 0x37DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DBF4u;
        // 0x37dbf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DBFCu;
        goto label_37dbfc;
    }
    ctx->pc = 0x37DBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DBF4u;
        // 0x37dbf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37DBFCu;
label_37dbfc:
    // 0x37dbfc: 0x0  nop
    ctx->pc = 0x37dbfcu;
    // NOP
label_37dc00:
    // 0x37dc00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x37dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_37dc04:
    // 0x37dc04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37dc08:
    // 0x37dc08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x37dc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_37dc0c:
    // 0x37dc0c: 0x2442f018  addiu       $v0, $v0, -0xFE8
    ctx->pc = 0x37dc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963224));
label_37dc10:
    // 0x37dc10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x37dc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_37dc14:
    // 0x37dc14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37dc14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37dc18:
    // 0x37dc18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x37dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_37dc1c:
    // 0x37dc1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37dc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37dc20:
    // 0x37dc20: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37dc20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37dc24:
    // 0x37dc24: 0xc117170  jal         func_45C5C0
label_37dc28:
    if (ctx->pc == 0x37DC28u) {
        ctx->pc = 0x37DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC24u;
        // 0x37dc28: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DC2Cu;
        goto label_37dc2c;
    }
    ctx->pc = 0x37DC24u;
    SET_GPR_U32(ctx, 31, 0x37DC2Cu);
    ctx->pc = 0x37DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DC24u;
    // 0x37dc28: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37DC24u, 0x37DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DC2Cu;
label_37dc2c:
    // 0x37dc2c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x37dc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_37dc30:
    // 0x37dc30: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_37dc34:
    if (ctx->pc == 0x37DC34u) {
        ctx->pc = 0x37DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC30u;
        // 0x37dc34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DC38u;
        goto label_37dc38;
    }
    ctx->pc = 0x37DC30u;
    {
        const bool branch_taken_0x37dc30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC30u;
        // 0x37dc34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37dc30) {
            ctx->pc = 0x37DC4Cu;
            goto label_37dc4c;
        }
    }
    ctx->pc = 0x37DC38u;
label_37dc38:
    // 0x37dc38: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x37dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_37dc3c:
    // 0x37dc3c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37dc3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37dc40:
    // 0x37dc40: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37dc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37dc44:
    // 0x37dc44: 0x60f809  jalr        $v1
label_37dc48:
    if (ctx->pc == 0x37DC48u) {
        ctx->pc = 0x37DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC44u;
        // 0x37dc48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DC4Cu;
        goto label_37dc4c;
    }
    ctx->pc = 0x37DC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37DC4Cu);
        ctx->pc = 0x37DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC44u;
        // 0x37dc48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DC44u, 0x37DC4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DC4Cu;
label_37dc4c:
    // 0x37dc4c: 0xc0df5bc  jal         func_37D6F0
label_37dc50:
    if (ctx->pc == 0x37DC50u) {
        ctx->pc = 0x37DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC4Cu;
        // 0x37dc50: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DC54u;
        goto label_37dc54;
    }
    ctx->pc = 0x37DC4Cu;
    SET_GPR_U32(ctx, 31, 0x37DC54u);
    ctx->pc = 0x37DC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DC4Cu;
    // 0x37dc50: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D6F0u, 0x37DC4Cu, 0x37DC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DC54u;
label_37dc54:
    // 0x37dc54: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x37dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_37dc58:
    // 0x37dc58: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x37dc58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_37dc5c:
    // 0x37dc5c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37dc5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37dc60:
    // 0x37dc60: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37dc60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37dc64:
    // 0x37dc64: 0x60f809  jalr        $v1
label_37dc68:
    if (ctx->pc == 0x37DC68u) {
        ctx->pc = 0x37DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC64u;
        // 0x37dc68: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DC6Cu;
        goto label_37dc6c;
    }
    ctx->pc = 0x37DC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37DC6Cu);
        ctx->pc = 0x37DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC64u;
        // 0x37dc68: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DC64u, 0x37DC6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DC6Cu;
label_37dc6c:
    // 0x37dc6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37dc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37dc70:
    // 0x37dc70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37dc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37dc74:
    // 0x37dc74: 0x2442f058  addiu       $v0, $v0, -0xFA8
    ctx->pc = 0x37dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963288));
label_37dc78:
    // 0x37dc78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37dc78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37dc7c:
    // 0x37dc7c: 0xc115cda  jal         func_457368
label_37dc80:
    if (ctx->pc == 0x37DC80u) {
        ctx->pc = 0x37DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC7Cu;
        // 0x37dc80: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DC84u;
        goto label_37dc84;
    }
    ctx->pc = 0x37DC7Cu;
    SET_GPR_U32(ctx, 31, 0x37DC84u);
    ctx->pc = 0x37DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DC7Cu;
    // 0x37dc80: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37DC7Cu, 0x37DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DC84u;
label_37dc84:
    // 0x37dc84: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x37dc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_37dc88:
    // 0x37dc88: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_37dc8c:
    if (ctx->pc == 0x37DC8Cu) {
        ctx->pc = 0x37DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC88u;
        // 0x37dc8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DC90u;
        goto label_37dc90;
    }
    ctx->pc = 0x37DC88u;
    {
        const bool branch_taken_0x37dc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37dc88) {
            ctx->pc = 0x37DC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37DC88u;
            // 0x37dc8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37DC9Cu;
            goto label_37dc9c;
        }
    }
    ctx->pc = 0x37DC90u;
label_37dc90:
    // 0x37dc90: 0xc115cfa  jal         func_4573E8
label_37dc94:
    if (ctx->pc == 0x37DC94u) {
        ctx->pc = 0x37DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DC90u;
        // 0x37dc94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DC98u;
        goto label_37dc98;
    }
    ctx->pc = 0x37DC90u;
    SET_GPR_U32(ctx, 31, 0x37DC98u);
    ctx->pc = 0x37DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DC90u;
    // 0x37dc94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37DC90u, 0x37DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DC98u;
label_37dc98:
    // 0x37dc98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x37dc98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37dc9c:
    // 0x37dc9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x37dc9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37dca0:
    // 0x37dca0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x37dca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37dca4:
    // 0x37dca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37dca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37dca8:
    // 0x37dca8: 0x3e00008  jr          $ra
label_37dcac:
    if (ctx->pc == 0x37DCACu) {
        ctx->pc = 0x37DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DCA8u;
        // 0x37dcac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DCB0u;
        goto label_fallthrough_0x37dca8;
    }
    ctx->pc = 0x37DCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DCA8u;
        // 0x37dcac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DCA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37dca8:
    ctx->pc = 0x37DCB0u;
}
