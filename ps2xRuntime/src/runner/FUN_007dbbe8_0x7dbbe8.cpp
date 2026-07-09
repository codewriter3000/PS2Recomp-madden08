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

// Function: FUN_007dbbe8
// Address: 0x7dbbe8 - 0x7dbd20
void FUN_007dbbe8_0x7dbbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dbbe8_0x7dbbe8");
#endif

    switch (ctx->pc) {
        case 0x7dbc20u: goto label_7dbc20;
        case 0x7dbc28u: goto label_7dbc28;
        case 0x7dbc3cu: goto label_7dbc3c;
        case 0x7dbc40u: goto label_7dbc40;
        case 0x7dbc48u: goto label_7dbc48;
        case 0x7dbc58u: goto label_7dbc58;
        case 0x7dbc68u: goto label_7dbc68;
        case 0x7dbc70u: goto label_7dbc70;
        case 0x7dbc80u: goto label_7dbc80;
        case 0x7dbc98u: goto label_7dbc98;
        case 0x7dbca0u: goto label_7dbca0;
        case 0x7dbcb0u: goto label_7dbcb0;
        case 0x7dbcdcu: goto label_7dbcdc;
        case 0x7dbcf0u: goto label_7dbcf0;
        default: break;
    }

    ctx->pc = 0x7dbbe8u;

    // 0x7dbbe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dbbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dbbec: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dbbecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dbbf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dbbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dbbf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dbbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dbbf8: 0x24709880  addiu       $s0, $v1, -0x6780
    ctx->pc = 0x7dbbf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
    // 0x7dbbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dbbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dbc00: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x7dbc00u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598BAu));
    // 0x7dbc04: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x7DBC04u;
    {
        const bool branch_taken_0x7dbc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBC04u;
        // 0x7dbc08: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbc04) {
            ctx->pc = 0x7DBD0Cu;
            goto label_7dbd0c;
        }
    }
    ctx->pc = 0x7DBC0Cu;
    // 0x7dbc0c: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dbc0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dbc10: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DBC10u;
    {
        const bool branch_taken_0x7dbc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dbc10) {
            ctx->pc = 0x7DBC20u;
            goto label_7dbc20;
        }
    }
    ctx->pc = 0x7DBC18u;
    // 0x7dbc18: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DBC18u;
    SET_GPR_U32(ctx, 31, 0x7DBC20u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DBC18u, 0x7DBC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBC20u;
label_7dbc20:
    // 0x7dbc20: 0xc1e2bdc  jal         func_78AF70
    ctx->pc = 0x7DBC20u;
    SET_GPR_U32(ctx, 31, 0x7DBC28u);
    ctx->pc = 0x78AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AF70u, 0x7DBC20u, 0x7DBC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBC28u;
label_7dbc28:
    // 0x7dbc28: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dbc28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dbc2c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DBC2Cu;
    {
        const bool branch_taken_0x7dbc2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dbc2c) {
            ctx->pc = 0x7DBC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DBC2Cu;
            // 0x7dbc30: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DBC40u;
            goto label_7dbc40;
        }
    }
    ctx->pc = 0x7DBC34u;
    // 0x7dbc34: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DBC34u;
    SET_GPR_U32(ctx, 31, 0x7DBC3Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DBC34u, 0x7DBC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBC3Cu;
label_7dbc3c:
    // 0x7dbc3c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7dbc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7dbc40:
    // 0x7dbc40: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7DBC40u;
    SET_GPR_U32(ctx, 31, 0x7DBC48u);
    ctx->pc = 0x7DBC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBC40u;
    // 0x7dbc44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7DBC40u, 0x7DBC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBC48u;
label_7dbc48:
    // 0x7dbc48: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DBC48u;
    {
        const bool branch_taken_0x7dbc48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dbc48) {
            ctx->pc = 0x7DBC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DBC48u;
            // 0x7dbc4c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DBC60u;
            goto label_7dbc60;
        }
    }
    ctx->pc = 0x7DBC50u;
    // 0x7dbc50: 0xc1f7194  jal         func_7DC650
    ctx->pc = 0x7DBC50u;
    SET_GPR_U32(ctx, 31, 0x7DBC58u);
    ctx->pc = 0x7DBC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBC50u;
    // 0x7dbc54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC650u, 0x7DBC50u, 0x7DBC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBC58u;
label_7dbc58:
    // 0x7dbc58: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x7DBC58u;
    {
        const bool branch_taken_0x7dbc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBC58u;
        // 0x7dbc5c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbc58) {
            ctx->pc = 0x7DBC40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dbc40;
        }
    }
    ctx->pc = 0x7DBC60u;
label_7dbc60:
    // 0x7dbc60: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dbc60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dbc64: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7dbc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7dbc68:
    // 0x7dbc68: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7DBC68u;
    SET_GPR_U32(ctx, 31, 0x7DBC70u);
    ctx->pc = 0x7DBC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBC68u;
    // 0x7dbc6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7DBC68u, 0x7DBC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBC70u;
label_7dbc70:
    // 0x7dbc70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DBC70u;
    {
        const bool branch_taken_0x7dbc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBC70u;
        // 0x7dbc74: 0x26239880  addiu       $v1, $s1, -0x6780 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbc70) {
            ctx->pc = 0x7DBC88u;
            goto label_7dbc88;
        }
    }
    ctx->pc = 0x7DBC78u;
    // 0x7dbc78: 0xc1f6ff4  jal         func_7DBFD0
    ctx->pc = 0x7DBC78u;
    SET_GPR_U32(ctx, 31, 0x7DBC80u);
    ctx->pc = 0x7DBC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBC78u;
    // 0x7dbc7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBFD0u, 0x7DBC78u, 0x7DBC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBC80u;
label_7dbc80:
    // 0x7dbc80: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x7DBC80u;
    {
        const bool branch_taken_0x7dbc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBC80u;
        // 0x7dbc84: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbc80) {
            ctx->pc = 0x7DBC68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dbc68;
        }
    }
    ctx->pc = 0x7DBC88u;
label_7dbc88:
    // 0x7dbc88: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7dbc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7dbc8c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DBC8Cu;
    {
        const bool branch_taken_0x7dbc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBC8Cu;
        // 0x7dbc90: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbc8c) {
            ctx->pc = 0x7DBCB8u;
            goto label_7dbcb8;
        }
    }
    ctx->pc = 0x7DBC94u;
    // 0x7dbc94: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7dbc94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7dbc98:
    // 0x7dbc98: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7DBC98u;
    SET_GPR_U32(ctx, 31, 0x7DBCA0u);
    ctx->pc = 0x7DBC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBC98u;
    // 0x7dbc9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7DBC98u, 0x7DBCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBCA0u;
label_7dbca0:
    // 0x7dbca0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DBCA0u;
    {
        const bool branch_taken_0x7dbca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBCA0u;
        // 0x7dbca4: 0x26239880  addiu       $v1, $s1, -0x6780 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbca0) {
            ctx->pc = 0x7DBCBCu;
            goto label_7dbcbc;
        }
    }
    ctx->pc = 0x7DBCA8u;
    // 0x7dbca8: 0xc1f7600  jal         func_7DD800
    ctx->pc = 0x7DBCA8u;
    SET_GPR_U32(ctx, 31, 0x7DBCB0u);
    ctx->pc = 0x7DBCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBCA8u;
    // 0x7dbcac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD800u, 0x7DBCA8u, 0x7DBCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBCB0u;
label_7dbcb0:
    // 0x7dbcb0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x7DBCB0u;
    {
        const bool branch_taken_0x7dbcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBCB0u;
        // 0x7dbcb4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbcb0) {
            ctx->pc = 0x7DBC98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dbc98;
        }
    }
    ctx->pc = 0x7DBCB8u;
label_7dbcb8:
    // 0x7dbcb8: 0x26239880  addiu       $v1, $s1, -0x6780
    ctx->pc = 0x7dbcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940800));
label_7dbcbc:
    // 0x7dbcbc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x7dbcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7dbcc0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DBCC0u;
    {
        const bool branch_taken_0x7dbcc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dbcc0) {
            ctx->pc = 0x7DBCD4u;
            goto label_7dbcd4;
        }
    }
    ctx->pc = 0x7DBCC8u;
    // 0x7dbcc8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x7dbcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x7dbccc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DBCCCu;
    {
        const bool branch_taken_0x7dbccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dbccc) {
            ctx->pc = 0x7DBCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DBCCCu;
            // 0x7dbcd0: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DBCE0u;
            goto label_7dbce0;
        }
    }
    ctx->pc = 0x7DBCD4u;
label_7dbcd4:
    // 0x7dbcd4: 0xc1f7500  jal         func_7DD400
    ctx->pc = 0x7DBCD4u;
    SET_GPR_U32(ctx, 31, 0x7DBCDCu);
    ctx->pc = 0x7DD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD400u, 0x7DBCD4u, 0x7DBCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBCDCu;
label_7dbcdc:
    // 0x7dbcdc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dbcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7dbce0:
    // 0x7dbce0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7dbce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7dbce4: 0x24429880  addiu       $v0, $v0, -0x6780
    ctx->pc = 0x7dbce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dbce8: 0x2442004c  addiu       $v0, $v0, 0x4C
    ctx->pc = 0x7dbce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    // 0x7dbcec: 0x0  nop
    ctx->pc = 0x7dbcecu;
    // NOP
label_7dbcf0:
    // 0x7dbcf0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7dbcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7dbcf4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7dbcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7dbcf8: 0x0  nop
    ctx->pc = 0x7dbcf8u;
    // NOP
    // 0x7dbcfc: 0x0  nop
    ctx->pc = 0x7dbcfcu;
    // NOP
    // 0x7dbd00: 0x0  nop
    ctx->pc = 0x7dbd00u;
    // NOP
    // 0x7dbd04: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DBD04u;
    {
        const bool branch_taken_0x7dbd04 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7DBD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBD04u;
        // 0x7dbd08: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbd04) {
            ctx->pc = 0x7DBCF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dbcf0;
        }
    }
    ctx->pc = 0x7DBD0Cu;
label_7dbd0c:
    // 0x7dbd0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dbd0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dbd10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dbd10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dbd14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dbd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dbd18: 0x3e00008  jr          $ra
    ctx->pc = 0x7DBD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBD18u;
        // 0x7dbd1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DBD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DBD20u;
}
