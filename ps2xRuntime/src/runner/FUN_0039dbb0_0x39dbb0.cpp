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

// Function: FUN_0039dbb0
// Address: 0x39dbb0 - 0x39dc2c
void FUN_0039dbb0_0x39dbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039dbb0_0x39dbb0");
#endif

    switch (ctx->pc) {
        case 0x39dbb0u: goto label_39dbb0;
        case 0x39dbb4u: goto label_39dbb4;
        case 0x39dbb8u: goto label_39dbb8;
        case 0x39dbbcu: goto label_39dbbc;
        case 0x39dbc0u: goto label_39dbc0;
        case 0x39dbc4u: goto label_39dbc4;
        case 0x39dbc8u: goto label_39dbc8;
        case 0x39dbccu: goto label_39dbcc;
        case 0x39dbd0u: goto label_39dbd0;
        case 0x39dbd4u: goto label_39dbd4;
        case 0x39dbd8u: goto label_39dbd8;
        case 0x39dbdcu: goto label_39dbdc;
        case 0x39dbe0u: goto label_39dbe0;
        case 0x39dbe4u: goto label_39dbe4;
        case 0x39dbe8u: goto label_39dbe8;
        case 0x39dbecu: goto label_39dbec;
        case 0x39dbf0u: goto label_39dbf0;
        case 0x39dbf4u: goto label_39dbf4;
        case 0x39dbf8u: goto label_39dbf8;
        case 0x39dbfcu: goto label_39dbfc;
        case 0x39dc00u: goto label_39dc00;
        case 0x39dc04u: goto label_39dc04;
        case 0x39dc08u: goto label_39dc08;
        case 0x39dc0cu: goto label_39dc0c;
        case 0x39dc10u: goto label_39dc10;
        case 0x39dc14u: goto label_39dc14;
        case 0x39dc18u: goto label_39dc18;
        case 0x39dc1cu: goto label_39dc1c;
        case 0x39dc20u: goto label_39dc20;
        case 0x39dc24u: goto label_39dc24;
        case 0x39dc28u: goto label_39dc28;
        default: break;
    }

    ctx->pc = 0x39dbb0u;

label_39dbb0:
    // 0x39dbb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39dbb4:
    // 0x39dbb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dbb8:
    // 0x39dbb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39dbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39dbbc:
    // 0x39dbbc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39dbc0:
    if (ctx->pc == 0x39DBC0u) {
        ctx->pc = 0x39DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBBCu;
        // 0x39dbc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DBC4u;
        goto label_39dbc4;
    }
    ctx->pc = 0x39DBBCu;
    {
        const bool branch_taken_0x39dbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBBCu;
        // 0x39dbc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dbbc) {
            ctx->pc = 0x39DC14u;
            goto label_39dc14;
        }
    }
    ctx->pc = 0x39DBC4u;
label_39dbc4:
    // 0x39dbc4: 0xc0e94d2  jal         func_3A5348
label_39dbc8:
    if (ctx->pc == 0x39DBC8u) {
        ctx->pc = 0x39DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBC4u;
        // 0x39dbc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DBCCu;
        goto label_39dbcc;
    }
    ctx->pc = 0x39DBC4u;
    SET_GPR_U32(ctx, 31, 0x39DBCCu);
    ctx->pc = 0x39DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DBC4u;
    // 0x39dbc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39DBC4u, 0x39DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DBCCu;
label_39dbcc:
    // 0x39dbcc: 0xc115ad6  jal         func_456B58
label_39dbd0:
    if (ctx->pc == 0x39DBD0u) {
        ctx->pc = 0x39DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBCCu;
        // 0x39dbd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DBD4u;
        goto label_39dbd4;
    }
    ctx->pc = 0x39DBCCu;
    SET_GPR_U32(ctx, 31, 0x39DBD4u);
    ctx->pc = 0x39DBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DBCCu;
    // 0x39dbd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39DBCCu, 0x39DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DBD4u;
label_39dbd4:
    // 0x39dbd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39dbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39dbd8:
    // 0x39dbd8: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39dbd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39dbdc:
    // 0x39dbdc: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39dbe0:
    // 0x39dbe0: 0xa0f809  jalr        $a1
label_39dbe4:
    if (ctx->pc == 0x39DBE4u) {
        ctx->pc = 0x39DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBE0u;
        // 0x39dbe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DBE8u;
        goto label_39dbe8;
    }
    ctx->pc = 0x39DBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39DBE8u);
        ctx->pc = 0x39DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBE0u;
        // 0x39dbe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DBE0u, 0x39DBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39DBE8u;
label_39dbe8:
    // 0x39dbe8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39dbec:
    // 0x39dbec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39dbecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39dbf0:
    // 0x39dbf0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39dbf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39dbf4:
    // 0x39dbf4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39dbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39dbf8:
    // 0x39dbf8: 0xc0f809  jalr        $a2
label_39dbfc:
    if (ctx->pc == 0x39DBFCu) {
        ctx->pc = 0x39DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBF8u;
        // 0x39dbfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC00u;
        goto label_39dc00;
    }
    ctx->pc = 0x39DBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39DC00u);
        ctx->pc = 0x39DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBF8u;
        // 0x39dbfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DBF8u, 0x39DC00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39DC00u;
label_39dc00:
    // 0x39dc00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39dc00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39dc04:
    // 0x39dc04: 0x8f845a90  lw          $a0, 0x5A90($gp)
    ctx->pc = 0x39dc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
label_39dc08:
    // 0x39dc08: 0xc115d5a  jal         func_457568
label_39dc0c:
    if (ctx->pc == 0x39DC0Cu) {
        ctx->pc = 0x39DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC08u;
        // 0x39dc0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC10u;
        goto label_39dc10;
    }
    ctx->pc = 0x39DC08u;
    SET_GPR_U32(ctx, 31, 0x39DC10u);
    ctx->pc = 0x39DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DC08u;
    // 0x39dc0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39DC08u, 0x39DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DC10u;
label_39dc10:
    // 0x39dc10: 0xaf905a90  sw          $s0, 0x5A90($gp)
    ctx->pc = 0x39dc10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23184), GPR_U32(ctx, 16));
label_39dc14:
    // 0x39dc14: 0xc0e94f0  jal         func_3A53C0
label_39dc18:
    if (ctx->pc == 0x39DC18u) {
        ctx->pc = 0x39DC1Cu;
        goto label_39dc1c;
    }
    ctx->pc = 0x39DC14u;
    SET_GPR_U32(ctx, 31, 0x39DC1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DC14u, 0x39DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DC1Cu;
label_39dc1c:
    // 0x39dc1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39dc1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39dc20:
    // 0x39dc20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dc24:
    // 0x39dc24: 0x3e00008  jr          $ra
label_39dc28:
    if (ctx->pc == 0x39DC28u) {
        ctx->pc = 0x39DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC24u;
        // 0x39dc28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC2Cu;
        goto label_fallthrough_0x39dc24;
    }
    ctx->pc = 0x39DC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC24u;
        // 0x39dc28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39dc24:
    ctx->pc = 0x39DC2Cu;
}
