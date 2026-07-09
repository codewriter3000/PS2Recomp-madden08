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

// Function: FUN_0044ed60
// Address: 0x44ed60 - 0x44ee30
void FUN_0044ed60_0x44ed60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044ed60_0x44ed60");
#endif

    switch (ctx->pc) {
        case 0x44ed60u: goto label_44ed60;
        case 0x44ed64u: goto label_44ed64;
        case 0x44ed68u: goto label_44ed68;
        case 0x44ed6cu: goto label_44ed6c;
        case 0x44ed70u: goto label_44ed70;
        case 0x44ed74u: goto label_44ed74;
        case 0x44ed78u: goto label_44ed78;
        case 0x44ed7cu: goto label_44ed7c;
        case 0x44ed80u: goto label_44ed80;
        case 0x44ed84u: goto label_44ed84;
        case 0x44ed88u: goto label_44ed88;
        case 0x44ed8cu: goto label_44ed8c;
        case 0x44ed90u: goto label_44ed90;
        case 0x44ed94u: goto label_44ed94;
        case 0x44ed98u: goto label_44ed98;
        case 0x44ed9cu: goto label_44ed9c;
        case 0x44eda0u: goto label_44eda0;
        case 0x44eda4u: goto label_44eda4;
        case 0x44eda8u: goto label_44eda8;
        case 0x44edacu: goto label_44edac;
        case 0x44edb0u: goto label_44edb0;
        case 0x44edb4u: goto label_44edb4;
        case 0x44edb8u: goto label_44edb8;
        case 0x44edbcu: goto label_44edbc;
        case 0x44edc0u: goto label_44edc0;
        case 0x44edc4u: goto label_44edc4;
        case 0x44edc8u: goto label_44edc8;
        case 0x44edccu: goto label_44edcc;
        case 0x44edd0u: goto label_44edd0;
        case 0x44edd4u: goto label_44edd4;
        case 0x44edd8u: goto label_44edd8;
        case 0x44eddcu: goto label_44eddc;
        case 0x44ede0u: goto label_44ede0;
        case 0x44ede4u: goto label_44ede4;
        case 0x44ede8u: goto label_44ede8;
        case 0x44edecu: goto label_44edec;
        case 0x44edf0u: goto label_44edf0;
        case 0x44edf4u: goto label_44edf4;
        case 0x44edf8u: goto label_44edf8;
        case 0x44edfcu: goto label_44edfc;
        case 0x44ee00u: goto label_44ee00;
        case 0x44ee04u: goto label_44ee04;
        case 0x44ee08u: goto label_44ee08;
        case 0x44ee0cu: goto label_44ee0c;
        case 0x44ee10u: goto label_44ee10;
        case 0x44ee14u: goto label_44ee14;
        case 0x44ee18u: goto label_44ee18;
        case 0x44ee1cu: goto label_44ee1c;
        case 0x44ee20u: goto label_44ee20;
        case 0x44ee24u: goto label_44ee24;
        case 0x44ee28u: goto label_44ee28;
        case 0x44ee2cu: goto label_44ee2c;
        default: break;
    }

    ctx->pc = 0x44ed60u;

label_44ed60:
    // 0x44ed60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44ed60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44ed64:
    // 0x44ed64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x44ed64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_44ed68:
    // 0x44ed68: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x44ed68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_44ed6c:
    // 0x44ed6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44ed6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44ed70:
    // 0x44ed70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x44ed70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44ed74:
    // 0x44ed74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44ed74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44ed78:
    // 0x44ed78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x44ed78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44ed7c:
    // 0x44ed7c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_44ed80:
    if (ctx->pc == 0x44ED80u) {
        ctx->pc = 0x44ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED7Cu;
        // 0x44ed80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ED84u;
        goto label_44ed84;
    }
    ctx->pc = 0x44ED7Cu;
    {
        const bool branch_taken_0x44ed7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x44ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED7Cu;
        // 0x44ed80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ed7c) {
            ctx->pc = 0x44ED8Cu;
            goto label_44ed8c;
        }
    }
    ctx->pc = 0x44ED84u;
label_44ed84:
    // 0x44ed84: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x44ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_44ed88:
    // 0x44ed88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x44ed88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_44ed8c:
    // 0x44ed8c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_44ed90:
    if (ctx->pc == 0x44ED90u) {
        ctx->pc = 0x44ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED8Cu;
        // 0x44ed90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ED94u;
        goto label_44ed94;
    }
    ctx->pc = 0x44ED8Cu;
    {
        const bool branch_taken_0x44ed8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED8Cu;
        // 0x44ed90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ed8c) {
            ctx->pc = 0x44EE1Cu;
            goto label_44ee1c;
        }
    }
    ctx->pc = 0x44ED94u;
label_44ed94:
    // 0x44ed94: 0xc115ad6  jal         func_456B58
label_44ed98:
    if (ctx->pc == 0x44ED98u) {
        ctx->pc = 0x44ED9Cu;
        goto label_44ed9c;
    }
    ctx->pc = 0x44ED94u;
    SET_GPR_U32(ctx, 31, 0x44ED9Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44ED94u, 0x44ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ED9Cu;
label_44ed9c:
    // 0x44ed9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44ed9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44eda0:
    // 0x44eda0: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x44eda0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_44eda4:
    // 0x44eda4: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x44eda4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_44eda8:
    // 0x44eda8: 0xa0f809  jalr        $a1
label_44edac:
    if (ctx->pc == 0x44EDACu) {
        ctx->pc = 0x44EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDA8u;
        // 0x44edac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EDB0u;
        goto label_44edb0;
    }
    ctx->pc = 0x44EDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44EDB0u);
        ctx->pc = 0x44EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDA8u;
        // 0x44edac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EDA8u, 0x44EDB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EDB0u;
label_44edb0:
    // 0x44edb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44edb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44edb4:
    // 0x44edb4: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
label_44edb8:
    if (ctx->pc == 0x44EDB8u) {
        ctx->pc = 0x44EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDB4u;
        // 0x44edb8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EDBCu;
        goto label_44edbc;
    }
    ctx->pc = 0x44EDB4u;
    {
        const bool branch_taken_0x44edb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDB4u;
        // 0x44edb8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44edb4) {
            ctx->pc = 0x44EE1Cu;
            goto label_44ee1c;
        }
    }
    ctx->pc = 0x44EDBCu;
label_44edbc:
    // 0x44edbc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x44edbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_44edc0:
    // 0x44edc0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44edc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44edc4:
    // 0x44edc4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44edc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44edc8:
    // 0x44edc8: 0x40f809  jalr        $v0
label_44edcc:
    if (ctx->pc == 0x44EDCCu) {
        ctx->pc = 0x44EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDC8u;
        // 0x44edcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EDD0u;
        goto label_44edd0;
    }
    ctx->pc = 0x44EDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44EDD0u);
        ctx->pc = 0x44EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDC8u;
        // 0x44edcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EDC8u, 0x44EDD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EDD0u;
label_44edd0:
    // 0x44edd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44edd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44edd4:
    // 0x44edd4: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
label_44edd8:
    if (ctx->pc == 0x44EDD8u) {
        ctx->pc = 0x44EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDD4u;
        // 0x44edd8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EDDCu;
        goto label_44eddc;
    }
    ctx->pc = 0x44EDD4u;
    {
        const bool branch_taken_0x44edd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDD4u;
        // 0x44edd8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44edd4) {
            ctx->pc = 0x44EE1Cu;
            goto label_44ee1c;
        }
    }
    ctx->pc = 0x44EDDCu;
label_44eddc:
    // 0x44eddc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44eddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ede0:
    // 0x44ede0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x44ede0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_44ede4:
    // 0x44ede4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x44ede4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_44ede8:
    // 0x44ede8: 0x40f809  jalr        $v0
label_44edec:
    if (ctx->pc == 0x44EDECu) {
        ctx->pc = 0x44EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDE8u;
        // 0x44edec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EDF0u;
        goto label_44edf0;
    }
    ctx->pc = 0x44EDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44EDF0u);
        ctx->pc = 0x44EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDE8u;
        // 0x44edec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EDE8u, 0x44EDF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EDF0u;
label_44edf0:
    // 0x44edf0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_44edf4:
    if (ctx->pc == 0x44EDF4u) {
        ctx->pc = 0x44EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDF0u;
        // 0x44edf4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EDF8u;
        goto label_44edf8;
    }
    ctx->pc = 0x44EDF0u;
    {
        const bool branch_taken_0x44edf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EDF0u;
        // 0x44edf4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44edf0) {
            ctx->pc = 0x44EE1Cu;
            goto label_44ee1c;
        }
    }
    ctx->pc = 0x44EDF8u;
label_44edf8:
    // 0x44edf8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44edfc:
    // 0x44edfc: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x44edfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44ee00:
    // 0x44ee00: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x44ee00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_44ee04:
    // 0x44ee04: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x44ee04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_44ee08:
    // 0x44ee08: 0x40f809  jalr        $v0
label_44ee0c:
    if (ctx->pc == 0x44EE0Cu) {
        ctx->pc = 0x44EE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE08u;
        // 0x44ee0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EE10u;
        goto label_44ee10;
    }
    ctx->pc = 0x44EE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44EE10u);
        ctx->pc = 0x44EE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE08u;
        // 0x44ee0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EE08u, 0x44EE10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EE10u;
label_44ee10:
    // 0x44ee10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44ee10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44ee14:
    // 0x44ee14: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x44ee14u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_44ee18:
    // 0x44ee18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44ee18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44ee1c:
    // 0x44ee1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44ee1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44ee20:
    // 0x44ee20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44ee20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44ee24:
    // 0x44ee24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44ee24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ee28:
    // 0x44ee28: 0x3e00008  jr          $ra
label_44ee2c:
    if (ctx->pc == 0x44EE2Cu) {
        ctx->pc = 0x44EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE28u;
        // 0x44ee2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EE30u;
        goto label_fallthrough_0x44ee28;
    }
    ctx->pc = 0x44EE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE28u;
        // 0x44ee2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44ee28:
    ctx->pc = 0x44EE30u;
}
