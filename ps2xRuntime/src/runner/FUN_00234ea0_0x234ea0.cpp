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

// Function: FUN_00234ea0
// Address: 0x234ea0 - 0x2350e8
void FUN_00234ea0_0x234ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00234ea0_0x234ea0");
#endif

    switch (ctx->pc) {
        case 0x234ee8u: goto label_234ee8;
        case 0x234ef8u: goto label_234ef8;
        case 0x234f08u: goto label_234f08;
        case 0x234f18u: goto label_234f18;
        case 0x234f28u: goto label_234f28;
        case 0x234f38u: goto label_234f38;
        case 0x234f48u: goto label_234f48;
        case 0x234f58u: goto label_234f58;
        case 0x234f68u: goto label_234f68;
        case 0x234f78u: goto label_234f78;
        case 0x234fa0u: goto label_234fa0;
        case 0x234fbcu: goto label_234fbc;
        case 0x234fd0u: goto label_234fd0;
        case 0x234fe8u: goto label_234fe8;
        case 0x235028u: goto label_235028;
        case 0x235040u: goto label_235040;
        case 0x235050u: goto label_235050;
        case 0x235060u: goto label_235060;
        case 0x23508cu: goto label_23508c;
        case 0x2350a4u: goto label_2350a4;
        case 0x2350c4u: goto label_2350c4;
        default: break;
    }

    ctx->pc = 0x234ea0u;

    // 0x234ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234ea4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x234ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x234ea8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x234ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x234eac: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x234eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x234eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234eb4: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x234eb4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234eb8: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x234eb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x234ebc: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x234EBCu;
    {
        const bool branch_taken_0x234ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x234EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EBCu;
        // 0x234ec0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ebc) {
            ctx->pc = 0x2350CCu;
            goto label_2350cc;
        }
    }
    ctx->pc = 0x234EC4u;
    // 0x234ec4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x234ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x234ec8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x234ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x234ecc: 0x24429660  addiu       $v0, $v0, -0x69A0
    ctx->pc = 0x234eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940256));
    // 0x234ed0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x234ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x234ed4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x234ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x234ed8: 0x800008  jr          $a0
    ctx->pc = 0x234ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x234EE0u: goto label_234ee0;
            case 0x234EF0u: goto label_234ef0;
            case 0x234F00u: goto label_234f00;
            case 0x234F10u: goto label_234f10;
            case 0x234F20u: goto label_234f20;
            case 0x234F30u: goto label_234f30;
            case 0x234F40u: goto label_234f40;
            case 0x234F50u: goto label_234f50;
            case 0x234F60u: goto label_234f60;
            case 0x234F70u: goto label_234f70;
            case 0x234F80u: goto label_234f80;
            case 0x234FA8u: goto label_234fa8;
            case 0x234FC4u: goto label_234fc4;
            case 0x234FD8u: goto label_234fd8;
            case 0x234FF0u: goto label_234ff0;
            case 0x235030u: goto label_235030;
            case 0x235048u: goto label_235048;
            case 0x235058u: goto label_235058;
            case 0x235068u: goto label_235068;
            case 0x235094u: goto label_235094;
            case 0x2350ACu: goto label_2350ac;
            case 0x2350CCu: goto label_2350cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234ED8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x234EE0u;
label_234ee0:
    // 0x234ee0: 0xc08d0b6  jal         func_2342D8
    ctx->pc = 0x234EE0u;
    SET_GPR_U32(ctx, 31, 0x234EE8u);
    ctx->pc = 0x2342D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2342D8u, 0x234EE0u, 0x234EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234EE8u;
label_234ee8:
    // 0x234ee8: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x234EE8u;
    {
        const bool branch_taken_0x234ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EE8u;
        // 0x234eec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ee8) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x234EF0u;
label_234ef0:
    // 0x234ef0: 0xc08d0be  jal         func_2342F8
    ctx->pc = 0x234EF0u;
    SET_GPR_U32(ctx, 31, 0x234EF8u);
    ctx->pc = 0x2342F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2342F8u, 0x234EF0u, 0x234EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234EF8u;
label_234ef8:
    // 0x234ef8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x234EF8u;
    {
        const bool branch_taken_0x234ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EF8u;
        // 0x234efc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ef8) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x234F00u;
label_234f00:
    // 0x234f00: 0xc08d0c6  jal         func_234318
    ctx->pc = 0x234F00u;
    SET_GPR_U32(ctx, 31, 0x234F08u);
    ctx->pc = 0x234318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234318u, 0x234F00u, 0x234F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F08u;
label_234f08:
    // 0x234f08: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x234F08u;
    {
        const bool branch_taken_0x234f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F08u;
        // 0x234f0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f08) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x234F10u;
label_234f10:
    // 0x234f10: 0xc08d0c8  jal         func_234320
    ctx->pc = 0x234F10u;
    SET_GPR_U32(ctx, 31, 0x234F18u);
    ctx->pc = 0x234320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234320u, 0x234F10u, 0x234F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F18u;
label_234f18:
    // 0x234f18: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x234F18u;
    {
        const bool branch_taken_0x234f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F18u;
        // 0x234f1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f18) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x234F20u;
label_234f20:
    // 0x234f20: 0xc08d2f6  jal         func_234BD8
    ctx->pc = 0x234F20u;
    SET_GPR_U32(ctx, 31, 0x234F28u);
    ctx->pc = 0x234BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD8u, 0x234F20u, 0x234F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F28u;
label_234f28:
    // 0x234f28: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x234F28u;
    {
        const bool branch_taken_0x234f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F28u;
        // 0x234f2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f28) {
            ctx->pc = 0x2350D4u;
            goto label_2350d4;
        }
    }
    ctx->pc = 0x234F30u;
label_234f30:
    // 0x234f30: 0xc08d340  jal         func_234D00
    ctx->pc = 0x234F30u;
    SET_GPR_U32(ctx, 31, 0x234F38u);
    ctx->pc = 0x234F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234F30u;
    // 0x234f34: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D00u, 0x234F30u, 0x234F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F38u;
label_234f38:
    // 0x234f38: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x234F38u;
    {
        const bool branch_taken_0x234f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F38u;
        // 0x234f3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f38) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x234F40u;
label_234f40:
    // 0x234f40: 0xc08d2f4  jal         func_234BD0
    ctx->pc = 0x234F40u;
    SET_GPR_U32(ctx, 31, 0x234F48u);
    ctx->pc = 0x234BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD0u, 0x234F40u, 0x234F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F48u;
label_234f48:
    // 0x234f48: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x234F48u;
    {
        const bool branch_taken_0x234f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F48u;
        // 0x234f4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f48) {
            ctx->pc = 0x2350D4u;
            goto label_2350d4;
        }
    }
    ctx->pc = 0x234F50u;
label_234f50:
    // 0x234f50: 0xc08d32e  jal         func_234CB8
    ctx->pc = 0x234F50u;
    SET_GPR_U32(ctx, 31, 0x234F58u);
    ctx->pc = 0x234F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234F50u;
    // 0x234f54: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CB8u, 0x234F50u, 0x234F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F58u;
label_234f58:
    // 0x234f58: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x234F58u;
    {
        const bool branch_taken_0x234f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F58u;
        // 0x234f5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f58) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x234F60u;
label_234f60:
    // 0x234f60: 0xc08d0ca  jal         func_234328
    ctx->pc = 0x234F60u;
    SET_GPR_U32(ctx, 31, 0x234F68u);
    ctx->pc = 0x234328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234328u, 0x234F60u, 0x234F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F68u;
label_234f68:
    // 0x234f68: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x234F68u;
    {
        const bool branch_taken_0x234f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F68u;
        // 0x234f6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f68) {
            ctx->pc = 0x2350D4u;
            goto label_2350d4;
        }
    }
    ctx->pc = 0x234F70u;
label_234f70:
    // 0x234f70: 0xc08d0d2  jal         func_234348
    ctx->pc = 0x234F70u;
    SET_GPR_U32(ctx, 31, 0x234F78u);
    ctx->pc = 0x234F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234F70u;
    // 0x234f74: 0x81a40000  lb          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234348u, 0x234F70u, 0x234F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F78u;
label_234f78:
    // 0x234f78: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x234F78u;
    {
        const bool branch_taken_0x234f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F78u;
        // 0x234f7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f78) {
            ctx->pc = 0x2350D4u;
            goto label_2350d4;
        }
    }
    ctx->pc = 0x234F80u;
label_234f80:
    // 0x234f80: 0x8da20004  lw          $v0, 0x4($t5)
    ctx->pc = 0x234f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x234f84: 0x8da30008  lw          $v1, 0x8($t5)
    ctx->pc = 0x234f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x234f88: 0x8da8000c  lw          $t0, 0xC($t5)
    ctx->pc = 0x234f88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x234f8c: 0x81a40000  lb          $a0, 0x0($t5)
    ctx->pc = 0x234f8cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x234f90: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x234f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x234f94: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x234f94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x234f98: 0xc08d0e2  jal         func_234388
    ctx->pc = 0x234F98u;
    SET_GPR_U32(ctx, 31, 0x234FA0u);
    ctx->pc = 0x234F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234F98u;
    // 0x234f9c: 0x8d070008  lw          $a3, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234388u, 0x234F98u, 0x234FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FA0u;
label_234fa0:
    // 0x234fa0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x234FA0u;
    {
        const bool branch_taken_0x234fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FA0u;
        // 0x234fa4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234fa0) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x234FA8u;
label_234fa8:
    // 0x234fa8: 0x8da20008  lw          $v0, 0x8($t5)
    ctx->pc = 0x234fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x234fac: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x234facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x234fb0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x234fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x234fb4: 0xc08d12a  jal         func_2344A8
    ctx->pc = 0x234FB4u;
    SET_GPR_U32(ctx, 31, 0x234FBCu);
    ctx->pc = 0x234FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FB4u;
    // 0x234fb8: 0x81a40000  lb          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2344A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2344A8u, 0x234FB4u, 0x234FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FBCu;
label_234fbc:
    // 0x234fbc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x234FBCu;
    {
        const bool branch_taken_0x234fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FBCu;
        // 0x234fc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234fbc) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x234FC4u;
label_234fc4:
    // 0x234fc4: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x234fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x234fc8: 0xc08d142  jal         func_234508
    ctx->pc = 0x234FC8u;
    SET_GPR_U32(ctx, 31, 0x234FD0u);
    ctx->pc = 0x234FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FC8u;
    // 0x234fcc: 0x81a40000  lb          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234508u, 0x234FC8u, 0x234FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FD0u;
label_234fd0:
    // 0x234fd0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x234FD0u;
    {
        const bool branch_taken_0x234fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FD0u;
        // 0x234fd4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234fd0) {
            ctx->pc = 0x2350D4u;
            goto label_2350d4;
        }
    }
    ctx->pc = 0x234FD8u;
label_234fd8:
    // 0x234fd8: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x234fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x234fdc: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x234fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x234fe0: 0xc08d16e  jal         func_2345B8
    ctx->pc = 0x234FE0u;
    SET_GPR_U32(ctx, 31, 0x234FE8u);
    ctx->pc = 0x234FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FE0u;
    // 0x234fe4: 0x8da50004  lw          $a1, 0x4($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2345B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2345B8u, 0x234FE0u, 0x234FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FE8u;
label_234fe8:
    // 0x234fe8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x234FE8u;
    {
        const bool branch_taken_0x234fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FE8u;
        // 0x234fec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234fe8) {
            ctx->pc = 0x2350D4u;
            goto label_2350d4;
        }
    }
    ctx->pc = 0x234FF0u;
label_234ff0:
    // 0x234ff0: 0x8da40014  lw          $a0, 0x14($t5)
    ctx->pc = 0x234ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x234ff4: 0x8da50018  lw          $a1, 0x18($t5)
    ctx->pc = 0x234ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x234ff8: 0x8da2000c  lw          $v0, 0xC($t5)
    ctx->pc = 0x234ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x234ffc: 0x8da30010  lw          $v1, 0x10($t5)
    ctx->pc = 0x234ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x235000: 0x8dac001c  lw          $t4, 0x1C($t5)
    ctx->pc = 0x235000u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x235004: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x235004u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x235008: 0x8caa0008  lw          $t2, 0x8($a1)
    ctx->pc = 0x235008u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x23500c: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x23500cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x235010: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x235010u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x235014: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x235014u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x235018: 0x8d8b0008  lw          $t3, 0x8($t4)
    ctx->pc = 0x235018u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23501c: 0x81a40000  lb          $a0, 0x0($t5)
    ctx->pc = 0x23501cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x235020: 0xc08d1cc  jal         func_234730
    ctx->pc = 0x235020u;
    SET_GPR_U32(ctx, 31, 0x235028u);
    ctx->pc = 0x235024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235020u;
    // 0x235024: 0x8da50004  lw          $a1, 0x4($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234730u, 0x235020u, 0x235028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235028u;
label_235028:
    // 0x235028: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x235028u;
    {
        const bool branch_taken_0x235028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235028u;
        // 0x23502c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235028) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x235030u;
label_235030:
    // 0x235030: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x235030u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x235034: 0x81a40000  lb          $a0, 0x0($t5)
    ctx->pc = 0x235034u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x235038: 0xc08d290  jal         func_234A40
    ctx->pc = 0x235038u;
    SET_GPR_U32(ctx, 31, 0x235040u);
    ctx->pc = 0x23503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235038u;
    // 0x23503c: 0x8da50004  lw          $a1, 0x4($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A40u, 0x235038u, 0x235040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235040u;
label_235040:
    // 0x235040: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x235040u;
    {
        const bool branch_taken_0x235040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235040u;
        // 0x235044: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235040) {
            ctx->pc = 0x2350D4u;
            goto label_2350d4;
        }
    }
    ctx->pc = 0x235048u;
label_235048:
    // 0x235048: 0xc08d2aa  jal         func_234AA8
    ctx->pc = 0x235048u;
    SET_GPR_U32(ctx, 31, 0x235050u);
    ctx->pc = 0x23504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235048u;
    // 0x23504c: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AA8u, 0x235048u, 0x235050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235050u;
label_235050:
    // 0x235050: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x235050u;
    {
        const bool branch_taken_0x235050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235050u;
        // 0x235054: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235050) {
            ctx->pc = 0x2350D4u;
            goto label_2350d4;
        }
    }
    ctx->pc = 0x235058u;
label_235058:
    // 0x235058: 0xc08d2bc  jal         func_234AF0
    ctx->pc = 0x235058u;
    SET_GPR_U32(ctx, 31, 0x235060u);
    ctx->pc = 0x23505Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235058u;
    // 0x23505c: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x235058u, 0x235060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235060u;
label_235060:
    // 0x235060: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x235060u;
    {
        const bool branch_taken_0x235060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235060u;
        // 0x235064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235060) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x235068u;
label_235068:
    // 0x235068: 0x8da2000c  lw          $v0, 0xC($t5)
    ctx->pc = 0x235068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x23506c: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x23506cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x235070: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x235070u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x235074: 0x81a40000  lb          $a0, 0x0($t5)
    ctx->pc = 0x235074u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x235078: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x235078u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x23507c: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x23507cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x235080: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x235080u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x235084: 0xc08d192  jal         func_234648
    ctx->pc = 0x235084u;
    SET_GPR_U32(ctx, 31, 0x23508Cu);
    ctx->pc = 0x235088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235084u;
    // 0x235088: 0x473821  addu        $a3, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234648u, 0x235084u, 0x23508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23508Cu;
label_23508c:
    // 0x23508c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23508Cu;
    {
        const bool branch_taken_0x23508c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23508Cu;
        // 0x235090: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23508c) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x235094u;
label_235094:
    // 0x235094: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x235094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x235098: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x235098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x23509c: 0xc08d2cc  jal         func_234B30
    ctx->pc = 0x23509Cu;
    SET_GPR_U32(ctx, 31, 0x2350A4u);
    ctx->pc = 0x2350A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23509Cu;
    // 0x2350a0: 0x8da50004  lw          $a1, 0x4($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234B30u, 0x23509Cu, 0x2350A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2350A4u;
label_2350a4:
    // 0x2350a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2350A4u;
    {
        const bool branch_taken_0x2350a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2350A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2350A4u;
        // 0x2350a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2350a4) {
            ctx->pc = 0x2350D4u;
            goto label_2350d4;
        }
    }
    ctx->pc = 0x2350ACu;
label_2350ac:
    // 0x2350ac: 0x8da2000c  lw          $v0, 0xC($t5)
    ctx->pc = 0x2350acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x2350b0: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x2350b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2350b4: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x2350b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2350b8: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x2350b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2350bc: 0xc08d144  jal         func_234510
    ctx->pc = 0x2350BCu;
    SET_GPR_U32(ctx, 31, 0x2350C4u);
    ctx->pc = 0x2350C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2350BCu;
    // 0x2350c0: 0x8da50004  lw          $a1, 0x4($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234510u, 0x2350BCu, 0x2350C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2350C4u;
label_2350c4:
    // 0x2350c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2350C4u;
    {
        const bool branch_taken_0x2350c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2350C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2350C4u;
        // 0x2350c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2350c4) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x2350CCu;
label_2350cc:
    // 0x2350cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2350CCu;
    {
        const bool branch_taken_0x2350cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2350D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2350CCu;
        // 0x2350d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2350cc) {
            ctx->pc = 0x2350D8u;
            goto label_2350d8;
        }
    }
    ctx->pc = 0x2350D4u;
label_2350d4:
    // 0x2350d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2350d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2350d8:
    // 0x2350d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2350d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2350dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2350dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2350e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2350E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2350E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2350E0u;
        // 0x2350e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2350E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2350E8u;
}
