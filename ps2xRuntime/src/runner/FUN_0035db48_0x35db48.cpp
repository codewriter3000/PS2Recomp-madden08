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

// Function: FUN_0035db48
// Address: 0x35db48 - 0x35dbe0
void FUN_0035db48_0x35db48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035db48_0x35db48");
#endif

    switch (ctx->pc) {
        case 0x35db48u: goto label_35db48;
        case 0x35db4cu: goto label_35db4c;
        case 0x35db50u: goto label_35db50;
        case 0x35db54u: goto label_35db54;
        case 0x35db58u: goto label_35db58;
        case 0x35db5cu: goto label_35db5c;
        case 0x35db60u: goto label_35db60;
        case 0x35db64u: goto label_35db64;
        case 0x35db68u: goto label_35db68;
        case 0x35db6cu: goto label_35db6c;
        case 0x35db70u: goto label_35db70;
        case 0x35db74u: goto label_35db74;
        case 0x35db78u: goto label_35db78;
        case 0x35db7cu: goto label_35db7c;
        case 0x35db80u: goto label_35db80;
        case 0x35db84u: goto label_35db84;
        case 0x35db88u: goto label_35db88;
        case 0x35db8cu: goto label_35db8c;
        case 0x35db90u: goto label_35db90;
        case 0x35db94u: goto label_35db94;
        case 0x35db98u: goto label_35db98;
        case 0x35db9cu: goto label_35db9c;
        case 0x35dba0u: goto label_35dba0;
        case 0x35dba4u: goto label_35dba4;
        case 0x35dba8u: goto label_35dba8;
        case 0x35dbacu: goto label_35dbac;
        case 0x35dbb0u: goto label_35dbb0;
        case 0x35dbb4u: goto label_35dbb4;
        case 0x35dbb8u: goto label_35dbb8;
        case 0x35dbbcu: goto label_35dbbc;
        case 0x35dbc0u: goto label_35dbc0;
        case 0x35dbc4u: goto label_35dbc4;
        case 0x35dbc8u: goto label_35dbc8;
        case 0x35dbccu: goto label_35dbcc;
        case 0x35dbd0u: goto label_35dbd0;
        case 0x35dbd4u: goto label_35dbd4;
        case 0x35dbd8u: goto label_35dbd8;
        case 0x35dbdcu: goto label_35dbdc;
        default: break;
    }

    ctx->pc = 0x35db48u;

label_35db48:
    // 0x35db48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35db48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35db4c:
    // 0x35db4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35db4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35db50:
    // 0x35db50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35db50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35db54:
    // 0x35db54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35db54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35db58:
    // 0x35db58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35db58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35db5c:
    // 0x35db5c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x35db5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35db60:
    // 0x35db60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35db64:
    // 0x35db64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35db64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35db68:
    // 0x35db68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35db68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35db6c:
    // 0x35db6c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x35db6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_35db70:
    // 0x35db70: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_35db74:
    if (ctx->pc == 0x35DB74u) {
        ctx->pc = 0x35DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DB70u;
        // 0x35db74: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DB78u;
        goto label_35db78;
    }
    ctx->pc = 0x35DB70u;
    {
        const bool branch_taken_0x35db70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DB70u;
        // 0x35db74: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35db70) {
            ctx->pc = 0x35DBC0u;
            goto label_35dbc0;
        }
    }
    ctx->pc = 0x35DB78u;
label_35db78:
    // 0x35db78: 0x8e510030  lw          $s1, 0x30($s2)
    ctx->pc = 0x35db78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_35db7c:
    // 0x35db7c: 0x2646001c  addiu       $a2, $s2, 0x1C
    ctx->pc = 0x35db7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_35db80:
    // 0x35db80: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x35db80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_35db84:
    // 0x35db84: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35db84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35db88:
    // 0x35db88: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35db88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35db8c:
    // 0x35db8c: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x35db8cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_35db90:
    // 0x35db90: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35db90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35db94:
    // 0x35db94: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x35db94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_35db98:
    // 0x35db98: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35db98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35db9c:
    // 0x35db9c: 0x40f809  jalr        $v0
label_35dba0:
    if (ctx->pc == 0x35DBA0u) {
        ctx->pc = 0x35DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DB9Cu;
        // 0x35dba0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DBA4u;
        goto label_35dba4;
    }
    ctx->pc = 0x35DB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35DBA4u);
        ctx->pc = 0x35DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DB9Cu;
        // 0x35dba0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DB9Cu, 0x35DBA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DBA4u;
label_35dba4:
    // 0x35dba4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35dba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35dba8:
    // 0x35dba8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35dba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35dbac:
    // 0x35dbac: 0x8e450034  lw          $a1, 0x34($s2)
    ctx->pc = 0x35dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_35dbb0:
    // 0x35dbb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35dbb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35dbb4:
    // 0x35dbb4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x35dbb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35dbb8:
    // 0x35dbb8: 0x60f809  jalr        $v1
label_35dbbc:
    if (ctx->pc == 0x35DBBCu) {
        ctx->pc = 0x35DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DBB8u;
        // 0x35dbbc: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DBC0u;
        goto label_35dbc0;
    }
    ctx->pc = 0x35DBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35DBC0u);
        ctx->pc = 0x35DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DBB8u;
        // 0x35dbbc: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DBB8u, 0x35DBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DBC0u;
label_35dbc0:
    // 0x35dbc0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35dbc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35dbc4:
    // 0x35dbc4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35dbc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35dbc8:
    // 0x35dbc8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35dbc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35dbcc:
    // 0x35dbcc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35dbccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35dbd0:
    // 0x35dbd0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35dbd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35dbd4:
    // 0x35dbd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35dbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35dbd8:
    // 0x35dbd8: 0x3e00008  jr          $ra
label_35dbdc:
    if (ctx->pc == 0x35DBDCu) {
        ctx->pc = 0x35DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DBD8u;
        // 0x35dbdc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DBE0u;
        goto label_fallthrough_0x35dbd8;
    }
    ctx->pc = 0x35DBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DBD8u;
        // 0x35dbdc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35dbd8:
    ctx->pc = 0x35DBE0u;
}
