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

// Function: sub_0076DB30
// Address: 0x76db30 - 0x76dfb8
void sub_0076DB30_0x76db30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076DB30_0x76db30");
#endif

    switch (ctx->pc) {
        case 0x76db88u: goto label_76db88;
        case 0x76db94u: goto label_76db94;
        case 0x76dba0u: goto label_76dba0;
        case 0x76dbacu: goto label_76dbac;
        case 0x76dbb8u: goto label_76dbb8;
        case 0x76dbc4u: goto label_76dbc4;
        case 0x76dbd0u: goto label_76dbd0;
        case 0x76dc1cu: goto label_76dc1c;
        case 0x76dc44u: goto label_76dc44;
        case 0x76dc50u: goto label_76dc50;
        case 0x76dc5cu: goto label_76dc5c;
        case 0x76dc6cu: goto label_76dc6c;
        case 0x76dc7cu: goto label_76dc7c;
        case 0x76dc8cu: goto label_76dc8c;
        case 0x76dc9cu: goto label_76dc9c;
        case 0x76dcb0u: goto label_76dcb0;
        case 0x76dcf0u: goto label_76dcf0;
        case 0x76dd08u: goto label_76dd08;
        case 0x76dd20u: goto label_76dd20;
        case 0x76dd2cu: goto label_76dd2c;
        case 0x76dd40u: goto label_76dd40;
        case 0x76dd54u: goto label_76dd54;
        case 0x76dd8cu: goto label_76dd8c;
        case 0x76dd9cu: goto label_76dd9c;
        case 0x76dda8u: goto label_76dda8;
        case 0x76ddb8u: goto label_76ddb8;
        case 0x76ddd4u: goto label_76ddd4;
        case 0x76dde0u: goto label_76dde0;
        case 0x76ddecu: goto label_76ddec;
        case 0x76ddfcu: goto label_76ddfc;
        case 0x76de08u: goto label_76de08;
        case 0x76de24u: goto label_76de24;
        case 0x76de30u: goto label_76de30;
        case 0x76de44u: goto label_76de44;
        case 0x76de58u: goto label_76de58;
        case 0x76de68u: goto label_76de68;
        case 0x76de78u: goto label_76de78;
        case 0x76de88u: goto label_76de88;
        case 0x76de98u: goto label_76de98;
        case 0x76deb4u: goto label_76deb4;
        case 0x76dec8u: goto label_76dec8;
        case 0x76ded4u: goto label_76ded4;
        case 0x76dee4u: goto label_76dee4;
        case 0x76df00u: goto label_76df00;
        case 0x76df0cu: goto label_76df0c;
        case 0x76df18u: goto label_76df18;
        case 0x76df28u: goto label_76df28;
        case 0x76df34u: goto label_76df34;
        case 0x76df44u: goto label_76df44;
        case 0x76df54u: goto label_76df54;
        case 0x76df64u: goto label_76df64;
        case 0x76df74u: goto label_76df74;
        case 0x76df84u: goto label_76df84;
        default: break;
    }

    ctx->pc = 0x76db30u;

    // 0x76db30: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x76db30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x76db34: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x76db34u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x76db38: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x76db38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x76db3c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x76db3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76db40: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x76db40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x76db44: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x76db44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x76db48: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x76db48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76db4c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x76db4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x76db50: 0x267701e4  addiu       $s7, $s3, 0x1E4
    ctx->pc = 0x76db50u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 484));
    // 0x76db54: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x76db54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x76db58: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x76db58u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76db5c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x76db5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x76db60: 0x311e00ff  andi        $fp, $t0, 0xFF
    ctx->pc = 0x76db60u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x76db64: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x76db64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x76db68: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x76db68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76db6c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x76db6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x76db70: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x76db70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x76db74: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x76db74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76db78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x76db78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x76db7c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x76db7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x76db80: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DB80u;
    SET_GPR_U32(ctx, 31, 0x76DB88u);
    ctx->pc = 0x76DB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DB80u;
    // 0x76db84: 0xafa90004  sw          $t1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DB80u, 0x76DB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DB88u;
label_76db88:
    // 0x76db88: 0x2664038c  addiu       $a0, $s3, 0x38C
    ctx->pc = 0x76db88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 908));
    // 0x76db8c: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DB8Cu;
    SET_GPR_U32(ctx, 31, 0x76DB94u);
    ctx->pc = 0x76DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DB8Cu;
    // 0x76db90: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DB8Cu, 0x76DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DB94u;
label_76db94:
    // 0x76db94: 0x266406dc  addiu       $a0, $s3, 0x6DC
    ctx->pc = 0x76db94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1756));
    // 0x76db98: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DB98u;
    SET_GPR_U32(ctx, 31, 0x76DBA0u);
    ctx->pc = 0x76DB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DB98u;
    // 0x76db9c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DB98u, 0x76DBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DBA0u;
label_76dba0:
    // 0x76dba0: 0x26640608  addiu       $a0, $s3, 0x608
    ctx->pc = 0x76dba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1544));
    // 0x76dba4: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DBA4u;
    SET_GPR_U32(ctx, 31, 0x76DBACu);
    ctx->pc = 0x76DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DBA4u;
    // 0x76dba8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DBA4u, 0x76DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DBACu;
label_76dbac:
    // 0x76dbac: 0x26640460  addiu       $a0, $s3, 0x460
    ctx->pc = 0x76dbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1120));
    // 0x76dbb0: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DBB0u;
    SET_GPR_U32(ctx, 31, 0x76DBB8u);
    ctx->pc = 0x76DBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DBB0u;
    // 0x76dbb4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DBB0u, 0x76DBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DBB8u;
label_76dbb8:
    // 0x76dbb8: 0x26640534  addiu       $a0, $s3, 0x534
    ctx->pc = 0x76dbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1332));
    // 0x76dbbc: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DBBCu;
    SET_GPR_U32(ctx, 31, 0x76DBC4u);
    ctx->pc = 0x76DBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DBBCu;
    // 0x76dbc0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DBBCu, 0x76DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DBC4u;
label_76dbc4:
    // 0x76dbc4: 0x266402b8  addiu       $a0, $s3, 0x2B8
    ctx->pc = 0x76dbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 696));
    // 0x76dbc8: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DBC8u;
    SET_GPR_U32(ctx, 31, 0x76DBD0u);
    ctx->pc = 0x76DBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DBC8u;
    // 0x76dbcc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DBC8u, 0x76DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DBD0u;
label_76dbd0:
    // 0x76dbd0: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x76dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x76dbd4: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x76dbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x76dbd8: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x76dbd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x76dbdc: 0x24420848  addiu       $v0, $v0, 0x848
    ctx->pc = 0x76dbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2120));
    // 0x76dbe0: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x76DBE0u;
    {
        const bool branch_taken_0x76dbe0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DBE0u;
        // 0x76dbe4: 0x2e29021  addu        $s2, $s7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dbe0) {
            ctx->pc = 0x76DCA4u;
            goto label_76dca4;
        }
    }
    ctx->pc = 0x76DBE8u;
    // 0x76dbe8: 0x57c00022  bnel        $fp, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x76DBE8u;
    {
        const bool branch_taken_0x76dbe8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x76dbe8) {
            ctx->pc = 0x76DBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76DBE8u;
            // 0x76dbec: 0x8ea5000c  lw          $a1, 0xC($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76DC74u;
            goto label_76dc74;
        }
    }
    ctx->pc = 0x76DBF0u;
    // 0x76dbf0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x76dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x76dbf4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x76DBF4u;
    {
        const bool branch_taken_0x76dbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DBF4u;
        // 0x76dbf8: 0x24020048  addiu       $v0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dbf4) {
            ctx->pc = 0x76DC14u;
            goto label_76dc14;
        }
    }
    ctx->pc = 0x76DBFCu;
    // 0x76dbfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x76dbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76dc00: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x76dc00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x76dc04: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x76dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x76dc08: 0x9043006c  lbu         $v1, 0x6C($v0)
    ctx->pc = 0x76dc08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x76dc0c: 0x54640009  bnel        $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x76DC0Cu;
    {
        const bool branch_taken_0x76dc0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x76dc0c) {
            ctx->pc = 0x76DC10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76DC0Cu;
            // 0x76dc10: 0x8ea5000c  lw          $a1, 0xC($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76DC34u;
            goto label_76dc34;
        }
    }
    ctx->pc = 0x76DC14u;
label_76dc14:
    // 0x76dc14: 0xc205426  jal         func_815098
    ctx->pc = 0x76DC14u;
    SET_GPR_U32(ctx, 31, 0x76DC1Cu);
    ctx->pc = 0x76DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DC14u;
    // 0x76dc18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x76DC14u, 0x76DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DC1Cu;
label_76dc1c:
    // 0x76dc1c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x76dc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x76dc20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76dc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dc24: 0x2852818  mult        $a1, $s4, $a1
    ctx->pc = 0x76dc24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x76dc28: 0x24a50c30  addiu       $a1, $a1, 0xC30
    ctx->pc = 0x76dc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3120));
    // 0x76dc2c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x76DC2Cu;
    {
        const bool branch_taken_0x76dc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DC2Cu;
        // 0x76dc30: 0x2652821  addu        $a1, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dc2c) {
            ctx->pc = 0x76DC84u;
            goto label_76dc84;
        }
    }
    ctx->pc = 0x76DC34u;
label_76dc34:
    // 0x76dc34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76dc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dc38: 0x26500018  addiu       $s0, $s2, 0x18
    ctx->pc = 0x76dc38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x76dc3c: 0xc205426  jal         func_815098
    ctx->pc = 0x76DC3Cu;
    SET_GPR_U32(ctx, 31, 0x76DC44u);
    ctx->pc = 0x76DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DC3Cu;
    // 0x76dc40: 0x26910009  addiu       $s1, $s4, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x76DC3Cu, 0x76DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DC44u;
label_76dc44:
    // 0x76dc44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76dc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dc48: 0xc205686  jal         func_815A18
    ctx->pc = 0x76DC48u;
    SET_GPR_U32(ctx, 31, 0x76DC50u);
    ctx->pc = 0x76DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DC48u;
    // 0x76dc4c: 0x26650bd4  addiu       $a1, $s3, 0xBD4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x76DC48u, 0x76DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DC50u;
label_76dc50:
    // 0x76dc50: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x76dc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x76dc54: 0xc12c8a2  jal         func_4B2288
    ctx->pc = 0x76DC54u;
    SET_GPR_U32(ctx, 31, 0x76DC5Cu);
    ctx->pc = 0x76DC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DC54u;
    // 0x76dc58: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2288u, 0x76DC54u, 0x76DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DC5Cu;
label_76dc5c:
    // 0x76dc5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76dc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dc60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76dc60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dc64: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DC64u;
    SET_GPR_U32(ctx, 31, 0x76DC6Cu);
    ctx->pc = 0x76DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DC64u;
    // 0x76dc68: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DC64u, 0x76DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DC6Cu;
label_76dc6c:
    // 0x76dc6c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x76DC6Cu;
    {
        const bool branch_taken_0x76dc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DC6Cu;
        // 0x76dc70: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dc6c) {
            ctx->pc = 0x76DCB4u;
            goto label_76dcb4;
        }
    }
    ctx->pc = 0x76DC74u;
label_76dc74:
    // 0x76dc74: 0xc205426  jal         func_815098
    ctx->pc = 0x76DC74u;
    SET_GPR_U32(ctx, 31, 0x76DC7Cu);
    ctx->pc = 0x76DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DC74u;
    // 0x76dc78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x76DC74u, 0x76DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DC7Cu;
label_76dc7c:
    // 0x76dc7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76dc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dc80: 0x26650bd4  addiu       $a1, $s3, 0xBD4
    ctx->pc = 0x76dc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3028));
label_76dc84:
    // 0x76dc84: 0xc205686  jal         func_815A18
    ctx->pc = 0x76DC84u;
    SET_GPR_U32(ctx, 31, 0x76DC8Cu);
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x76DC84u, 0x76DC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DC8Cu;
label_76dc8c:
    // 0x76dc8c: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x76dc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x76dc90: 0x26850009  addiu       $a1, $s4, 0x9
    ctx->pc = 0x76dc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 9));
    // 0x76dc94: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DC94u;
    SET_GPR_U32(ctx, 31, 0x76DC9Cu);
    ctx->pc = 0x76DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DC94u;
    // 0x76dc98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DC94u, 0x76DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DC9Cu;
label_76dc9c:
    // 0x76dc9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76DC9Cu;
    {
        const bool branch_taken_0x76dc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DC9Cu;
        // 0x76dca0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dc9c) {
            ctx->pc = 0x76DCB4u;
            goto label_76dcb4;
        }
    }
    ctx->pc = 0x76DCA4u;
label_76dca4:
    // 0x76dca4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76dca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dca8: 0xc205426  jal         func_815098
    ctx->pc = 0x76DCA8u;
    SET_GPR_U32(ctx, 31, 0x76DCB0u);
    ctx->pc = 0x76DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DCA8u;
    // 0x76dcac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x76DCA8u, 0x76DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DCB0u;
label_76dcb0:
    // 0x76dcb0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x76dcb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_76dcb4:
    // 0x76dcb4: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x76dcb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x76dcb8: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x76DCB8u;
    {
        const bool branch_taken_0x76dcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DCB8u;
        // 0x76dcbc: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dcb8) {
            ctx->pc = 0x76DBD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76dbd0;
        }
    }
    ctx->pc = 0x76DCC0u;
    // 0x76dcc0: 0x92620f79  lbu         $v0, 0xF79($s3)
    ctx->pc = 0x76dcc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3961)));
    // 0x76dcc4: 0x144000b0  bnez        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x76DCC4u;
    {
        const bool branch_taken_0x76dcc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76DCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DCC4u;
        // 0x76dcc8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dcc4) {
            ctx->pc = 0x76DF88u;
            goto label_76df88;
        }
    }
    ctx->pc = 0x76DCCCu;
    // 0x76dccc: 0x17c0000a  bnez        $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x76DCCCu;
    {
        const bool branch_taken_0x76dccc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x76DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DCCCu;
        // 0x76dcd0: 0x26f40774  addiu       $s4, $s7, 0x774 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 1908));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dccc) {
            ctx->pc = 0x76DCF8u;
            goto label_76dcf8;
        }
    }
    ctx->pc = 0x76DCD4u;
    // 0x76dcd4: 0x92620f81  lbu         $v0, 0xF81($s3)
    ctx->pc = 0x76dcd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3969)));
    // 0x76dcd8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x76DCD8u;
    {
        const bool branch_taken_0x76dcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DCD8u;
        // 0x76dcdc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dcd8) {
            ctx->pc = 0x76DCE4u;
            goto label_76dce4;
        }
    }
    ctx->pc = 0x76DCE0u;
    // 0x76dce0: 0x92660f88  lbu         $a2, 0xF88($s3)
    ctx->pc = 0x76dce0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3976)));
label_76dce4:
    // 0x76dce4: 0x266406f4  addiu       $a0, $s3, 0x6F4
    ctx->pc = 0x76dce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1780));
    // 0x76dce8: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DCE8u;
    SET_GPR_U32(ctx, 31, 0x76DCF0u);
    ctx->pc = 0x76DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DCE8u;
    // 0x76dcec: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DCE8u, 0x76DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DCF0u;
label_76dcf0:
    // 0x76dcf0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x76DCF0u;
    {
        const bool branch_taken_0x76dcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DCF0u;
        // 0x76dcf4: 0x92620f7f  lbu         $v0, 0xF7F($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3967)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dcf0) {
            ctx->pc = 0x76DD0Cu;
            goto label_76dd0c;
        }
    }
    ctx->pc = 0x76DCF8u;
label_76dcf8:
    // 0x76dcf8: 0x266406f4  addiu       $a0, $s3, 0x6F4
    ctx->pc = 0x76dcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1780));
    // 0x76dcfc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x76dcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76dd00: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DD00u;
    SET_GPR_U32(ctx, 31, 0x76DD08u);
    ctx->pc = 0x76DD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DD00u;
    // 0x76dd04: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DD00u, 0x76DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DD08u;
label_76dd08:
    // 0x76dd08: 0x92620f7f  lbu         $v0, 0xF7F($s3)
    ctx->pc = 0x76dd08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3967)));
label_76dd0c:
    // 0x76dd0c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x76DD0Cu;
    {
        const bool branch_taken_0x76dd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DD0Cu;
        // 0x76dd10: 0x26f005cc  addiu       $s0, $s7, 0x5CC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 1484));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dd0c) {
            ctx->pc = 0x76DD48u;
            goto label_76dd48;
        }
    }
    ctx->pc = 0x76DD14u;
    // 0x76dd14: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x76dd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dd18: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DD18u;
    SET_GPR_U32(ctx, 31, 0x76DD20u);
    ctx->pc = 0x76DD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DD18u;
    // 0x76dd1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DD18u, 0x76DD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DD20u;
label_76dd20:
    // 0x76dd20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76dd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dd24: 0xc205686  jal         func_815A18
    ctx->pc = 0x76DD24u;
    SET_GPR_U32(ctx, 31, 0x76DD2Cu);
    ctx->pc = 0x76DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DD24u;
    // 0x76dd28: 0x26650bd4  addiu       $a1, $s3, 0xBD4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x76DD24u, 0x76DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DD2Cu;
label_76dd2c:
    // 0x76dd2c: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x76dd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x76dd30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76dd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dd34: 0x24c6d508  addiu       $a2, $a2, -0x2AF8
    ctx->pc = 0x76dd34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956296));
    // 0x76dd38: 0xc20569a  jal         func_815A68
    ctx->pc = 0x76DD38u;
    SET_GPR_U32(ctx, 31, 0x76DD40u);
    ctx->pc = 0x76DD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DD38u;
    // 0x76dd3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x76DD38u, 0x76DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DD40u;
label_76dd40:
    // 0x76dd40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76DD40u;
    {
        const bool branch_taken_0x76dd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DD40u;
        // 0x76dd44: 0x92620f7e  lbu         $v0, 0xF7E($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3966)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dd40) {
            ctx->pc = 0x76DD58u;
            goto label_76dd58;
        }
    }
    ctx->pc = 0x76DD48u;
label_76dd48:
    // 0x76dd48: 0x26e405cc  addiu       $a0, $s7, 0x5CC
    ctx->pc = 0x76dd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 1484));
    // 0x76dd4c: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DD4Cu;
    SET_GPR_U32(ctx, 31, 0x76DD54u);
    ctx->pc = 0x76DD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DD4Cu;
    // 0x76dd50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DD4Cu, 0x76DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DD54u;
label_76dd54:
    // 0x76dd54: 0x92620f7e  lbu         $v0, 0xF7E($s3)
    ctx->pc = 0x76dd54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3966)));
label_76dd58:
    // 0x76dd58: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x76dd58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x76dd5c: 0x92630f81  lbu         $v1, 0xF81($s3)
    ctx->pc = 0x76dd5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3969)));
    // 0x76dd60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x76dd60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dd64: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x76dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x76dd68: 0x2c560002  sltiu       $s6, $v0, 0x2
    ctx->pc = 0x76dd68u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x76dd6c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x76dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76dd70: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x76DD70u;
    {
        const bool branch_taken_0x76dd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DD70u;
        // 0x76dd74: 0x83800b  movn        $s0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76dd70) {
            ctx->pc = 0x76DEA0u;
            goto label_76dea0;
        }
    }
    ctx->pc = 0x76DD78u;
    // 0x76dd78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x76dd78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dd7c: 0x26640970  addiu       $a0, $s3, 0x970
    ctx->pc = 0x76dd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2416));
    // 0x76dd80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x76dd80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x76dd84: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DD84u;
    SET_GPR_U32(ctx, 31, 0x76DD8Cu);
    ctx->pc = 0x76DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DD84u;
    // 0x76dd88: 0x26710c20  addiu       $s1, $s3, 0xC20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 3104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DD84u, 0x76DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DD8Cu;
label_76dd8c:
    // 0x76dd8c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x76dd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x76dd90: 0x26640478  addiu       $a0, $s3, 0x478
    ctx->pc = 0x76dd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1144));
    // 0x76dd94: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DD94u;
    SET_GPR_U32(ctx, 31, 0x76DD9Cu);
    ctx->pc = 0x76DD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DD94u;
    // 0x76dd98: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DD94u, 0x76DD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DD9Cu;
label_76dd9c:
    // 0x76dd9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76dd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dda0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76DDA0u;
    SET_GPR_U32(ctx, 31, 0x76DDA8u);
    ctx->pc = 0x76DDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DDA0u;
    // 0x76dda4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76DDA0u, 0x76DDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DDA8u;
label_76dda8:
    // 0x76dda8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x76dda8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76ddacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddb0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76DDB0u;
    SET_GPR_U32(ctx, 31, 0x76DDB8u);
    ctx->pc = 0x76DDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DDB0u;
    // 0x76ddb4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76DDB0u, 0x76DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DDB8u;
label_76ddb8:
    // 0x76ddb8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x76ddb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddbc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x76ddbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddc0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x76ddc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76ddc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ddc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddcc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x76DDCCu;
    SET_GPR_U32(ctx, 31, 0x76DDD4u);
    ctx->pc = 0x76DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DDCCu;
    // 0x76ddd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x76DDCCu, 0x76DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DDD4u;
label_76ddd4:
    // 0x76ddd4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76ddd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddd8: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DDD8u;
    SET_GPR_U32(ctx, 31, 0x76DDE0u);
    ctx->pc = 0x76DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DDD8u;
    // 0x76dddc: 0x26650de4  addiu       $a1, $s3, 0xDE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DDD8u, 0x76DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DDE0u;
label_76dde0:
    // 0x76dde0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76dde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dde4: 0xc205686  jal         func_815A18
    ctx->pc = 0x76DDE4u;
    SET_GPR_U32(ctx, 31, 0x76DDECu);
    ctx->pc = 0x76DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DDE4u;
    // 0x76dde8: 0x26650be8  addiu       $a1, $s3, 0xBE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x76DDE4u, 0x76DDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DDECu;
label_76ddec:
    // 0x76ddec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x76ddecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76ddf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ddf4: 0xc20569a  jal         func_815A68
    ctx->pc = 0x76DDF4u;
    SET_GPR_U32(ctx, 31, 0x76DDFCu);
    ctx->pc = 0x76DDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DDF4u;
    // 0x76ddf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x76DDF4u, 0x76DDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DDFCu;
label_76ddfc:
    // 0x76ddfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76ddfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76de00: 0xc20573c  jal         func_815CF0
    ctx->pc = 0x76DE00u;
    SET_GPR_U32(ctx, 31, 0x76DE08u);
    ctx->pc = 0x76DE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DE00u;
    // 0x76de04: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815CF0u, 0x76DE00u, 0x76DE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DE08u;
label_76de08:
    // 0x76de08: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x76de08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x76de0c: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x76de0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x76de10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x76de10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x76de14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x76DE14u;
    {
        const bool branch_taken_0x76de14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DE14u;
        // 0x76de18: 0x26650110  addiu       $a1, $s3, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76de14) {
            ctx->pc = 0x76DE38u;
            goto label_76de38;
        }
    }
    ctx->pc = 0x76DE1Cu;
    // 0x76de1c: 0xc205688  jal         func_815A20
    ctx->pc = 0x76DE1Cu;
    SET_GPR_U32(ctx, 31, 0x76DE24u);
    ctx->pc = 0x76DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DE1Cu;
    // 0x76de20: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A20u, 0x76DE1Cu, 0x76DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DE24u;
label_76de24:
    // 0x76de24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76de24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76de28: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x76DE28u;
    SET_GPR_U32(ctx, 31, 0x76DE30u);
    ctx->pc = 0x76DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DE28u;
    // 0x76de2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x76DE28u, 0x76DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DE30u;
label_76de30:
    // 0x76de30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76DE30u;
    {
        const bool branch_taken_0x76de30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DE30u;
        // 0x76de34: 0x26900018  addiu       $s0, $s4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76de30) {
            ctx->pc = 0x76DE48u;
            goto label_76de48;
        }
    }
    ctx->pc = 0x76DE38u;
label_76de38:
    // 0x76de38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76de38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76de3c: 0xc205688  jal         func_815A20
    ctx->pc = 0x76DE3Cu;
    SET_GPR_U32(ctx, 31, 0x76DE44u);
    ctx->pc = 0x76DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DE3Cu;
    // 0x76de40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A20u, 0x76DE3Cu, 0x76DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DE44u;
label_76de44:
    // 0x76de44: 0x26900018  addiu       $s0, $s4, 0x18
    ctx->pc = 0x76de44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
label_76de48:
    // 0x76de48: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x76de48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x76de4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76de4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76de50: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DE50u;
    SET_GPR_U32(ctx, 31, 0x76DE58u);
    ctx->pc = 0x76DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DE50u;
    // 0x76de54: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DE50u, 0x76DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DE58u;
label_76de58:
    // 0x76de58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76de58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76de5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76de5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76de60: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DE60u;
    SET_GPR_U32(ctx, 31, 0x76DE68u);
    ctx->pc = 0x76DE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DE60u;
    // 0x76de64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DE60u, 0x76DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DE68u;
label_76de68:
    // 0x76de68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76de68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76de6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76de6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76de70: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DE70u;
    SET_GPR_U32(ctx, 31, 0x76DE78u);
    ctx->pc = 0x76DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DE70u;
    // 0x76de74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DE70u, 0x76DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DE78u;
label_76de78:
    // 0x76de78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76de78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76de7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x76de7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76de80: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DE80u;
    SET_GPR_U32(ctx, 31, 0x76DE88u);
    ctx->pc = 0x76DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DE80u;
    // 0x76de84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DE80u, 0x76DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DE88u;
label_76de88:
    // 0x76de88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76de88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76de8c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x76de8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76de90: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DE90u;
    SET_GPR_U32(ctx, 31, 0x76DE98u);
    ctx->pc = 0x76DE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DE90u;
    // 0x76de94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DE90u, 0x76DE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DE98u;
label_76de98:
    // 0x76de98: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x76DE98u;
    {
        const bool branch_taken_0x76de98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DE98u;
        // 0x76de9c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76de98) {
            ctx->pc = 0x76DF88u;
            goto label_76df88;
        }
    }
    ctx->pc = 0x76DEA0u;
label_76dea0:
    // 0x76dea0: 0x26640970  addiu       $a0, $s3, 0x970
    ctx->pc = 0x76dea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2416));
    // 0x76dea4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x76dea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x76dea8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x76dea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x76deac: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DEACu;
    SET_GPR_U32(ctx, 31, 0x76DEB4u);
    ctx->pc = 0x76DEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DEACu;
    // 0x76deb0: 0x26720c10  addiu       $s2, $s3, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DEACu, 0x76DEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DEB4u;
label_76deb4:
    // 0x76deb4: 0x26910018  addiu       $s1, $s4, 0x18
    ctx->pc = 0x76deb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x76deb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x76deb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76debc: 0x26640478  addiu       $a0, $s3, 0x478
    ctx->pc = 0x76debcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1144));
    // 0x76dec0: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DEC0u;
    SET_GPR_U32(ctx, 31, 0x76DEC8u);
    ctx->pc = 0x76DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DEC0u;
    // 0x76dec4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DEC0u, 0x76DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DEC8u;
label_76dec8:
    // 0x76dec8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76dec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76decc: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76DECCu;
    SET_GPR_U32(ctx, 31, 0x76DED4u);
    ctx->pc = 0x76DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DECCu;
    // 0x76ded0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76DECCu, 0x76DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DED4u;
label_76ded4:
    // 0x76ded4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x76ded4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ded8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76ded8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dedc: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76DEDCu;
    SET_GPR_U32(ctx, 31, 0x76DEE4u);
    ctx->pc = 0x76DEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DEDCu;
    // 0x76dee0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76DEDCu, 0x76DEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DEE4u;
label_76dee4:
    // 0x76dee4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x76dee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dee8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x76dee8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76deec: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x76deecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76def0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76def0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76def4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76def4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76def8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x76DEF8u;
    SET_GPR_U32(ctx, 31, 0x76DF00u);
    ctx->pc = 0x76DEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DEF8u;
    // 0x76defc: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x76DEF8u, 0x76DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF00u;
label_76df00:
    // 0x76df00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x76df00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df04: 0xc205436  jal         func_8150D8
    ctx->pc = 0x76DF04u;
    SET_GPR_U32(ctx, 31, 0x76DF0Cu);
    ctx->pc = 0x76DF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DF04u;
    // 0x76df08: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x76DF04u, 0x76DF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF0Cu;
label_76df0c:
    // 0x76df0c: 0x26650bd4  addiu       $a1, $s3, 0xBD4
    ctx->pc = 0x76df0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3028));
    // 0x76df10: 0xc205686  jal         func_815A18
    ctx->pc = 0x76DF10u;
    SET_GPR_U32(ctx, 31, 0x76DF18u);
    ctx->pc = 0x76DF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DF10u;
    // 0x76df14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x76DF10u, 0x76DF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF18u;
label_76df18:
    // 0x76df18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76df18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76df1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df20: 0xc20569a  jal         func_815A68
    ctx->pc = 0x76DF20u;
    SET_GPR_U32(ctx, 31, 0x76DF28u);
    ctx->pc = 0x76DF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DF20u;
    // 0x76df24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x76DF20u, 0x76DF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF28u;
label_76df28:
    // 0x76df28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76df28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df2c: 0xc20573c  jal         func_815CF0
    ctx->pc = 0x76DF2Cu;
    SET_GPR_U32(ctx, 31, 0x76DF34u);
    ctx->pc = 0x76DF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DF2Cu;
    // 0x76df30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815CF0u, 0x76DF2Cu, 0x76DF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF34u;
label_76df34:
    // 0x76df34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76df34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df38: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x76df38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x76df3c: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DF3Cu;
    SET_GPR_U32(ctx, 31, 0x76DF44u);
    ctx->pc = 0x76DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DF3Cu;
    // 0x76df40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DF3Cu, 0x76DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF44u;
label_76df44:
    // 0x76df44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76df44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76df48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df4c: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DF4Cu;
    SET_GPR_U32(ctx, 31, 0x76DF54u);
    ctx->pc = 0x76DF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DF4Cu;
    // 0x76df50: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DF4Cu, 0x76DF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF54u;
label_76df54:
    // 0x76df54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76df54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76df58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76df5c: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DF5Cu;
    SET_GPR_U32(ctx, 31, 0x76DF64u);
    ctx->pc = 0x76DF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DF5Cu;
    // 0x76df60: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DF5Cu, 0x76DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF64u;
label_76df64:
    // 0x76df64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76df64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x76df68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76df6c: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DF6Cu;
    SET_GPR_U32(ctx, 31, 0x76DF74u);
    ctx->pc = 0x76DF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DF6Cu;
    // 0x76df70: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DF6Cu, 0x76DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF74u;
label_76df74:
    // 0x76df74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76df74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76df78: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x76df78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76df7c: 0xc204702  jal         func_811C08
    ctx->pc = 0x76DF7Cu;
    SET_GPR_U32(ctx, 31, 0x76DF84u);
    ctx->pc = 0x76DF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DF7Cu;
    // 0x76df80: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76DF7Cu, 0x76DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DF84u;
label_76df84:
    // 0x76df84: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x76df84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_76df88:
    // 0x76df88: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x76df88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76df8c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x76df8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76df90: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x76df90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76df94: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x76df94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76df98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x76df98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76df9c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x76df9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76dfa0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x76dfa0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76dfa4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x76dfa4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76dfa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x76dfa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76dfac: 0x3e00008  jr          $ra
    ctx->pc = 0x76DFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76DFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DFACu;
        // 0x76dfb0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76DFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76DFB4u;
    // 0x76dfb4: 0x0  nop
    ctx->pc = 0x76dfb4u;
    // NOP
}
