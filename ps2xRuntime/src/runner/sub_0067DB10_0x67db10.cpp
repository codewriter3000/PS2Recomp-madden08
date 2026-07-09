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

// Function: sub_0067DB10
// Address: 0x67db10 - 0x67dd18
void sub_0067DB10_0x67db10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067DB10_0x67db10");
#endif

    switch (ctx->pc) {
        case 0x67db38u: goto label_67db38;
        case 0x67db40u: goto label_67db40;
        case 0x67db8cu: goto label_67db8c;
        case 0x67dba4u: goto label_67dba4;
        case 0x67dbd4u: goto label_67dbd4;
        case 0x67dbecu: goto label_67dbec;
        case 0x67dc00u: goto label_67dc00;
        case 0x67dc78u: goto label_67dc78;
        case 0x67dc98u: goto label_67dc98;
        case 0x67dca8u: goto label_67dca8;
        default: break;
    }

    ctx->pc = 0x67db10u;

label_67db10:
    // 0x67db10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x67db10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x67db14: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x67db14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x67db18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x67db18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x67db1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x67db1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x67db20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x67db20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67db24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x67db24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x67db28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x67db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x67db2c: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67DB2Cu;
    {
        const bool branch_taken_0x67db2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x67DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DB2Cu;
        // 0x67db30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67db2c) {
            ctx->pc = 0x67DB5Cu;
            goto label_67db5c;
        }
    }
    ctx->pc = 0x67DB34u;
    // 0x67db34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67db34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67db38:
    // 0x67db38: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x67DB38u;
    SET_GPR_U32(ctx, 31, 0x67DB40u);
    ctx->pc = 0x67DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DB38u;
    // 0x67db3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    goto label_67db10;
    ctx->pc = 0x67DB40u;
label_67db40:
    // 0x67db40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x67db40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x67db44: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x67db44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x67db48: 0x0  nop
    ctx->pc = 0x67db48u;
    // NOP
    // 0x67db4c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67DB4Cu;
    {
        const bool branch_taken_0x67db4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67db4c) {
            ctx->pc = 0x67DB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67db38;
        }
    }
    ctx->pc = 0x67DB54u;
    // 0x67db54: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x67DB54u;
    {
        const bool branch_taken_0x67db54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DB54u;
        // 0x67db58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67db54) {
            ctx->pc = 0x67DCFCu;
            goto label_67dcfc;
        }
    }
    ctx->pc = 0x67DB5Cu;
label_67db5c:
    // 0x67db5c: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x67db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67db60: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67db60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67db64: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67db64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67db68: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x67db68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x67db6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x67db6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67db70: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x67db70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x67db74: 0x90730004  lbu         $s3, 0x4($v1)
    ctx->pc = 0x67db74u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x67db78: 0x56640036  bnel        $s3, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x67DB78u;
    {
        const bool branch_taken_0x67db78 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        if (branch_taken_0x67db78) {
            ctx->pc = 0x67DB7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DB78u;
            // 0x67db7c: 0x24030094  addiu       $v1, $zero, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DC54u;
            goto label_67dc54;
        }
    }
    ctx->pc = 0x67DB80u;
    // 0x67db80: 0x94720002  lhu         $s2, 0x2($v1)
    ctx->pc = 0x67db80u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67db84: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x67DB84u;
    SET_GPR_U32(ctx, 31, 0x67DB8Cu);
    ctx->pc = 0x67DB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DB84u;
    // 0x67db88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x67DB84u, 0x67DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DB8Cu;
label_67db8c:
    // 0x67db8c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67db8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67db90: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67db90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67db94: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x67db94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x67db98: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x67db98u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67db9c: 0xc1ba50c  jal         func_6E9430
    ctx->pc = 0x67DB9Cu;
    SET_GPR_U32(ctx, 31, 0x67DBA4u);
    ctx->pc = 0x67DBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DB9Cu;
    // 0x67dba0: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9430u, 0x67DB9Cu, 0x67DBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DBA4u;
label_67dba4:
    // 0x67dba4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67dba8: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67dba8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dbac: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x67dbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x67dbb0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x67dbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x67dbb4: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x67dbb4u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x67dbb8: 0x1603000d  bne         $s0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x67DBB8u;
    {
        const bool branch_taken_0x67dbb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x67DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DBB8u;
        // 0x67dbbc: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dbb8) {
            ctx->pc = 0x67DBF0u;
            goto label_67dbf0;
        }
    }
    ctx->pc = 0x67DBC0u;
    // 0x67dbc0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x67dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x67dbc4: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67DBC4u;
    {
        const bool branch_taken_0x67dbc4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x67dbc4) {
            ctx->pc = 0x67DBDCu;
            goto label_67dbdc;
        }
    }
    ctx->pc = 0x67DBCCu;
    // 0x67dbcc: 0xc1bdb48  jal         func_6F6D20
    ctx->pc = 0x67DBCCu;
    SET_GPR_U32(ctx, 31, 0x67DBD4u);
    ctx->pc = 0x6F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D20u, 0x67DBCCu, 0x67DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DBD4u;
label_67dbd4:
    // 0x67dbd4: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x67DBD4u;
    {
        const bool branch_taken_0x67dbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x67DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DBD4u;
        // 0x67dbd8: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dbd4) {
            ctx->pc = 0x67DBF0u;
            goto label_67dbf0;
        }
    }
    ctx->pc = 0x67DBDCu;
label_67dbdc:
    // 0x67dbdc: 0x12500004  beq         $s2, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67DBDCu;
    {
        const bool branch_taken_0x67dbdc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x67DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DBDCu;
        // 0x67dbe0: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dbdc) {
            ctx->pc = 0x67DBF0u;
            goto label_67dbf0;
        }
    }
    ctx->pc = 0x67DBE4u;
    // 0x67dbe4: 0xc1bd5b8  jal         func_6F56E0
    ctx->pc = 0x67DBE4u;
    SET_GPR_U32(ctx, 31, 0x67DBECu);
    ctx->pc = 0x6F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F56E0u, 0x67DBE4u, 0x67DBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DBECu;
label_67dbec:
    // 0x67dbec: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x67dbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
label_67dbf0:
    // 0x67dbf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67dbf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dbf4: 0x2223818  mult        $a3, $s1, $v0
    ctx->pc = 0x67dbf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x67dbf8: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x67dbf8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x67dbfc: 0x0  nop
    ctx->pc = 0x67dbfcu;
    // NOP
label_67dc00:
    // 0x67dc00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67dc04: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dc08: 0x61980  sll         $v1, $a2, 6
    ctx->pc = 0x67dc08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x67dc0c: 0x91057d68  lbu         $a1, 0x7D68($t0)
    ctx->pc = 0x67dc0cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 32104)));
    // 0x67dc10: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x67dc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x67dc14: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x67dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x67dc18: 0x28c40002  slti        $a0, $a2, 0x2
    ctx->pc = 0x67dc18u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x67dc1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67dc20: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x67DC20u;
    {
        const bool branch_taken_0x67dc20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DC20u;
        // 0x67dc24: 0xa0650014  sb          $a1, 0x14($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dc20) {
            ctx->pc = 0x67DC00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67dc00;
        }
    }
    ctx->pc = 0x67DC28u;
    // 0x67dc28: 0x24040094  addiu       $a0, $zero, 0x94
    ctx->pc = 0x67dc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67dc2c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67dc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67dc30: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dc34: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x67dc34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x67dc38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x67dc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x67dc3c: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x67dc3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x67dc40: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67dc44: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dc48: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x67dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x67dc4c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x67dc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x67dc50: 0x24030094  addiu       $v1, $zero, 0x94
    ctx->pc = 0x67dc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
label_67dc54:
    // 0x67dc54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67dc58: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dc5c: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x67dc5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x67dc60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x67dc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x67dc64: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x67dc64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x67dc68: 0x50600024  beql        $v1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x67DC68u;
    {
        const bool branch_taken_0x67dc68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x67dc68) {
            ctx->pc = 0x67DC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DC68u;
            // 0x67dc6c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DCFCu;
            goto label_67dcfc;
        }
    }
    ctx->pc = 0x67DC70u;
    // 0x67dc70: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x67DC70u;
    SET_GPR_U32(ctx, 31, 0x67DC78u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x67DC70u, 0x67DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DC78u;
label_67dc78:
    // 0x67dc78: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67dc78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67dc7c: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67dc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dc80: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x67dc80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67dc84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67dc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dc88: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x67dc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x67dc8c: 0x94660002  lhu         $a2, 0x2($v1)
    ctx->pc = 0x67dc8cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67dc90: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x67DC90u;
    SET_GPR_U32(ctx, 31, 0x67DC98u);
    ctx->pc = 0x67DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DC90u;
    // 0x67dc94: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x67DC90u, 0x67DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DC98u;
label_67dc98:
    // 0x67dc98: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x67dc98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dc9c: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x67dc9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x67dca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67dca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dca4: 0x0  nop
    ctx->pc = 0x67dca4u;
    // NOP
label_67dca8:
    // 0x67dca8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67dcac: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dcb0: 0x61980  sll         $v1, $a2, 6
    ctx->pc = 0x67dcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x67dcb4: 0x91057d68  lbu         $a1, 0x7D68($t0)
    ctx->pc = 0x67dcb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 32104)));
    // 0x67dcb8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x67dcb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x67dcbc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x67dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x67dcc0: 0x28c40002  slti        $a0, $a2, 0x2
    ctx->pc = 0x67dcc0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x67dcc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67dcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67dcc8: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x67DCC8u;
    {
        const bool branch_taken_0x67dcc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DCC8u;
        // 0x67dccc: 0xa0650014  sb          $a1, 0x14($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dcc8) {
            ctx->pc = 0x67DCA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67dca8;
        }
    }
    ctx->pc = 0x67DCD0u;
    // 0x67dcd0: 0x24040094  addiu       $a0, $zero, 0x94
    ctx->pc = 0x67dcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67dcd4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67dcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67dcd8: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67dcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dcdc: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x67dcdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x67dce0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x67dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x67dce4: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x67dce4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x67dce8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67dce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67dcec: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67dcecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dcf0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x67dcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x67dcf4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x67dcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x67dcf8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x67dcf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_67dcfc:
    // 0x67dcfc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x67dcfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67dd00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x67dd00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67dd04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x67dd04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67dd08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67dd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67dd0c: 0x3e00008  jr          $ra
    ctx->pc = 0x67DD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DD0Cu;
        // 0x67dd10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DD14u;
    // 0x67dd14: 0x0  nop
    ctx->pc = 0x67dd14u;
    // NOP
}
