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

// Function: sub_0043FF58
// Address: 0x43ff58 - 0x440160
void sub_0043FF58_0x43ff58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043FF58_0x43ff58");
#endif

    switch (ctx->pc) {
        case 0x43ffa4u: goto label_43ffa4;
        case 0x43ffb4u: goto label_43ffb4;
        case 0x43ffc4u: goto label_43ffc4;
        case 0x43ffd4u: goto label_43ffd4;
        case 0x43ffe8u: goto label_43ffe8;
        case 0x43fff8u: goto label_43fff8;
        case 0x440008u: goto label_440008;
        case 0x440024u: goto label_440024;
        case 0x44003cu: goto label_44003c;
        case 0x440058u: goto label_440058;
        case 0x440068u: goto label_440068;
        case 0x440080u: goto label_440080;
        case 0x440090u: goto label_440090;
        case 0x4400a8u: goto label_4400a8;
        case 0x4400bcu: goto label_4400bc;
        case 0x4400ccu: goto label_4400cc;
        case 0x4400dcu: goto label_4400dc;
        case 0x4400f8u: goto label_4400f8;
        case 0x440108u: goto label_440108;
        case 0x440118u: goto label_440118;
        case 0x440128u: goto label_440128;
        case 0x440138u: goto label_440138;
        default: break;
    }

    ctx->pc = 0x43ff58u;

    // 0x43ff58: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43ff58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43ff5c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43ff5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43ff60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43ff60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43ff64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43ff64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43ff68: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43ff68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43ff6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43ff6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43ff70: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x43ff70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ff74: 0x2c830017  sltiu       $v1, $a0, 0x17
    ctx->pc = 0x43ff74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x43ff78: 0x10600071  beqz        $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x43FF78u;
    {
        const bool branch_taken_0x43ff78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FF78u;
        // 0x43ff7c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ff78) {
            ctx->pc = 0x440140u;
            goto label_440140;
        }
    }
    ctx->pc = 0x43FF80u;
    // 0x43ff80: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43ff84: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43ff88: 0x2442d020  addiu       $v0, $v0, -0x2FE0
    ctx->pc = 0x43ff88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955040));
    // 0x43ff8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43ff8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43ff90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43ff90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43ff94: 0x800008  jr          $a0
    ctx->pc = 0x43FF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43FF9Cu: goto label_43ff9c;
            case 0x43FFACu: goto label_43ffac;
            case 0x43FFBCu: goto label_43ffbc;
            case 0x43FFCCu: goto label_43ffcc;
            case 0x43FFDCu: goto label_43ffdc;
            case 0x43FFF0u: goto label_43fff0;
            case 0x440000u: goto label_440000;
            case 0x440010u: goto label_440010;
            case 0x44002Cu: goto label_44002c;
            case 0x440044u: goto label_440044;
            case 0x440060u: goto label_440060;
            case 0x440070u: goto label_440070;
            case 0x440088u: goto label_440088;
            case 0x440098u: goto label_440098;
            case 0x4400B0u: goto label_4400b0;
            case 0x4400C4u: goto label_4400c4;
            case 0x4400D4u: goto label_4400d4;
            case 0x4400E4u: goto label_4400e4;
            case 0x440100u: goto label_440100;
            case 0x440110u: goto label_440110;
            case 0x440120u: goto label_440120;
            case 0x440130u: goto label_440130;
            case 0x440140u: goto label_440140;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FF94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43FF9Cu;
label_43ff9c:
    // 0x43ff9c: 0xc10fdd8  jal         func_43F760
    ctx->pc = 0x43FF9Cu;
    SET_GPR_U32(ctx, 31, 0x43FFA4u);
    ctx->pc = 0x43F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F760u, 0x43FF9Cu, 0x43FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FFA4u;
label_43ffa4:
    // 0x43ffa4: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x43FFA4u;
    {
        const bool branch_taken_0x43ffa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FFA4u;
        // 0x43ffa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ffa4) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x43FFACu;
label_43ffac:
    // 0x43ffac: 0xc10fe00  jal         func_43F800
    ctx->pc = 0x43FFACu;
    SET_GPR_U32(ctx, 31, 0x43FFB4u);
    ctx->pc = 0x43F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F800u, 0x43FFACu, 0x43FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FFB4u;
label_43ffb4:
    // 0x43ffb4: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x43FFB4u;
    {
        const bool branch_taken_0x43ffb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FFB4u;
        // 0x43ffb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ffb4) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x43FFBCu;
label_43ffbc:
    // 0x43ffbc: 0xc10fe14  jal         func_43F850
    ctx->pc = 0x43FFBCu;
    SET_GPR_U32(ctx, 31, 0x43FFC4u);
    ctx->pc = 0x43F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F850u, 0x43FFBCu, 0x43FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FFC4u;
label_43ffc4:
    // 0x43ffc4: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x43FFC4u;
    {
        const bool branch_taken_0x43ffc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FFC4u;
        // 0x43ffc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ffc4) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x43FFCCu;
label_43ffcc:
    // 0x43ffcc: 0xc10fe1e  jal         func_43F878
    ctx->pc = 0x43FFCCu;
    SET_GPR_U32(ctx, 31, 0x43FFD4u);
    ctx->pc = 0x43F878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F878u, 0x43FFCCu, 0x43FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FFD4u;
label_43ffd4:
    // 0x43ffd4: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x43FFD4u;
    {
        const bool branch_taken_0x43ffd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FFD4u;
        // 0x43ffd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ffd4) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x43FFDCu;
label_43ffdc:
    // 0x43ffdc: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x43ffdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x43ffe0: 0xc10fe4a  jal         func_43F928
    ctx->pc = 0x43FFE0u;
    SET_GPR_U32(ctx, 31, 0x43FFE8u);
    ctx->pc = 0x43FFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FFE0u;
    // 0x43ffe4: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F928u, 0x43FFE0u, 0x43FFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FFE8u;
label_43ffe8:
    // 0x43ffe8: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x43FFE8u;
    {
        const bool branch_taken_0x43ffe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FFE8u;
        // 0x43ffec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ffe8) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x43FFF0u;
label_43fff0:
    // 0x43fff0: 0xc10fe5e  jal         func_43F978
    ctx->pc = 0x43FFF0u;
    SET_GPR_U32(ctx, 31, 0x43FFF8u);
    ctx->pc = 0x43F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F978u, 0x43FFF0u, 0x43FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FFF8u;
label_43fff8:
    // 0x43fff8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x43FFF8u;
    {
        const bool branch_taken_0x43fff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FFF8u;
        // 0x43fffc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fff8) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x440000u;
label_440000:
    // 0x440000: 0xc10fe68  jal         func_43F9A0
    ctx->pc = 0x440000u;
    SET_GPR_U32(ctx, 31, 0x440008u);
    ctx->pc = 0x43F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F9A0u, 0x440000u, 0x440008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440008u;
label_440008:
    // 0x440008: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x440008u;
    {
        const bool branch_taken_0x440008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440008u;
        // 0x44000c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440008) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x440010u;
label_440010:
    // 0x440010: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x440010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x440014: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x440014u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x440018: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x440018u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x44001c: 0xc10fe6a  jal         func_43F9A8
    ctx->pc = 0x44001Cu;
    SET_GPR_U32(ctx, 31, 0x440024u);
    ctx->pc = 0x440020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44001Cu;
    // 0x440020: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43F9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F9A8u, 0x44001Cu, 0x440024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440024u;
label_440024:
    // 0x440024: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x440024u;
    {
        const bool branch_taken_0x440024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440024u;
        // 0x440028: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440024) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x44002Cu;
label_44002c:
    // 0x44002c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x44002cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x440030: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x440030u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x440034: 0xc10fe88  jal         func_43FA20
    ctx->pc = 0x440034u;
    SET_GPR_U32(ctx, 31, 0x44003Cu);
    ctx->pc = 0x440038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440034u;
    // 0x440038: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FA20u, 0x440034u, 0x44003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44003Cu;
label_44003c:
    // 0x44003c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x44003Cu;
    {
        const bool branch_taken_0x44003c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44003Cu;
        // 0x440040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44003c) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x440044u;
label_440044:
    // 0x440044: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x440044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x440048: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x440048u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x44004c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x44004cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x440050: 0xc10fe96  jal         func_43FA58
    ctx->pc = 0x440050u;
    SET_GPR_U32(ctx, 31, 0x440058u);
    ctx->pc = 0x440054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440050u;
    // 0x440054: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FA58u, 0x440050u, 0x440058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440058u;
label_440058:
    // 0x440058: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x440058u;
    {
        const bool branch_taken_0x440058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440058u;
        // 0x44005c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440058) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x440060u;
label_440060:
    // 0x440060: 0xc10fed4  jal         func_43FB50
    ctx->pc = 0x440060u;
    SET_GPR_U32(ctx, 31, 0x440068u);
    ctx->pc = 0x440064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440060u;
    // 0x440064: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FB50u, 0x440060u, 0x440068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440068u;
label_440068:
    // 0x440068: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x440068u;
    {
        const bool branch_taken_0x440068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440068u;
        // 0x44006c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440068) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x440070u;
label_440070:
    // 0x440070: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x440070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x440074: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x440074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x440078: 0xc10fefc  jal         func_43FBF0
    ctx->pc = 0x440078u;
    SET_GPR_U32(ctx, 31, 0x440080u);
    ctx->pc = 0x44007Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440078u;
    // 0x44007c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FBF0u, 0x440078u, 0x440080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440080u;
label_440080:
    // 0x440080: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x440080u;
    {
        const bool branch_taken_0x440080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440080u;
        // 0x440084: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440080) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x440088u;
label_440088:
    // 0x440088: 0xc10ff04  jal         func_43FC10
    ctx->pc = 0x440088u;
    SET_GPR_U32(ctx, 31, 0x440090u);
    ctx->pc = 0x44008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440088u;
    // 0x44008c: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FC10u, 0x440088u, 0x440090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440090u;
label_440090:
    // 0x440090: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x440090u;
    {
        const bool branch_taken_0x440090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440090u;
        // 0x440094: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440090) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x440098u;
label_440098:
    // 0x440098: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x440098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x44009c: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x44009cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x4400a0: 0xc10ff12  jal         func_43FC48
    ctx->pc = 0x4400A0u;
    SET_GPR_U32(ctx, 31, 0x4400A8u);
    ctx->pc = 0x4400A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4400A0u;
    // 0x4400a4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FC48u, 0x4400A0u, 0x4400A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4400A8u;
label_4400a8:
    // 0x4400a8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4400A8u;
    {
        const bool branch_taken_0x4400a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4400ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4400A8u;
        // 0x4400ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4400a8) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x4400B0u;
label_4400b0:
    // 0x4400b0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x4400b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x4400b4: 0xc10ff20  jal         func_43FC80
    ctx->pc = 0x4400B4u;
    SET_GPR_U32(ctx, 31, 0x4400BCu);
    ctx->pc = 0x4400B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4400B4u;
    // 0x4400b8: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FC80u, 0x4400B4u, 0x4400BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4400BCu;
label_4400bc:
    // 0x4400bc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4400BCu;
    {
        const bool branch_taken_0x4400bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4400C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4400BCu;
        // 0x4400c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4400bc) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x4400C4u;
label_4400c4:
    // 0x4400c4: 0xc10ff42  jal         func_43FD08
    ctx->pc = 0x4400C4u;
    SET_GPR_U32(ctx, 31, 0x4400CCu);
    ctx->pc = 0x4400C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4400C4u;
    // 0x4400c8: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FD08u, 0x4400C4u, 0x4400CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4400CCu;
label_4400cc:
    // 0x4400cc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4400CCu;
    {
        const bool branch_taken_0x4400cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4400D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4400CCu;
        // 0x4400d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4400cc) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x4400D4u;
label_4400d4:
    // 0x4400d4: 0xc10ff50  jal         func_43FD40
    ctx->pc = 0x4400D4u;
    SET_GPR_U32(ctx, 31, 0x4400DCu);
    ctx->pc = 0x43FD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FD40u, 0x4400D4u, 0x4400DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4400DCu;
label_4400dc:
    // 0x4400dc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4400DCu;
    {
        const bool branch_taken_0x4400dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4400E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4400DCu;
        // 0x4400e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4400dc) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x4400E4u;
label_4400e4:
    // 0x4400e4: 0x8d07000c  lw          $a3, 0xC($t0)
    ctx->pc = 0x4400e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x4400e8: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x4400e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x4400ec: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x4400ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x4400f0: 0xc10ff6a  jal         func_43FDA8
    ctx->pc = 0x4400F0u;
    SET_GPR_U32(ctx, 31, 0x4400F8u);
    ctx->pc = 0x4400F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4400F0u;
    // 0x4400f4: 0x95060008  lhu         $a2, 0x8($t0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FDA8u, 0x4400F0u, 0x4400F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4400F8u;
label_4400f8:
    // 0x4400f8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4400F8u;
    {
        const bool branch_taken_0x4400f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4400FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4400F8u;
        // 0x4400fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4400f8) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x440100u;
label_440100:
    // 0x440100: 0xc10ff88  jal         func_43FE20
    ctx->pc = 0x440100u;
    SET_GPR_U32(ctx, 31, 0x440108u);
    ctx->pc = 0x43FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FE20u, 0x440100u, 0x440108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440108u;
label_440108:
    // 0x440108: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x440108u;
    {
        const bool branch_taken_0x440108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440108u;
        // 0x44010c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440108) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x440110u;
label_440110:
    // 0x440110: 0xc10ff90  jal         func_43FE40
    ctx->pc = 0x440110u;
    SET_GPR_U32(ctx, 31, 0x440118u);
    ctx->pc = 0x43FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FE40u, 0x440110u, 0x440118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440118u;
label_440118:
    // 0x440118: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x440118u;
    {
        const bool branch_taken_0x440118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440118u;
        // 0x44011c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440118) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x440120u;
label_440120:
    // 0x440120: 0xc10ffba  jal         func_43FEE8
    ctx->pc = 0x440120u;
    SET_GPR_U32(ctx, 31, 0x440128u);
    ctx->pc = 0x43FEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FEE8u, 0x440120u, 0x440128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440128u;
label_440128:
    // 0x440128: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x440128u;
    {
        const bool branch_taken_0x440128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440128u;
        // 0x44012c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440128) {
            ctx->pc = 0x440148u;
            goto label_440148;
        }
    }
    ctx->pc = 0x440130u;
label_440130:
    // 0x440130: 0xc10ffca  jal         func_43FF28
    ctx->pc = 0x440130u;
    SET_GPR_U32(ctx, 31, 0x440138u);
    ctx->pc = 0x43FF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FF28u, 0x440130u, 0x440138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440138u;
label_440138:
    // 0x440138: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x440138u;
    {
        const bool branch_taken_0x440138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440138u;
        // 0x44013c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440138) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x440140u;
label_440140:
    // 0x440140: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x440140u;
    {
        const bool branch_taken_0x440140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440140u;
        // 0x440144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440140) {
            ctx->pc = 0x44014Cu;
            goto label_44014c;
        }
    }
    ctx->pc = 0x440148u;
label_440148:
    // 0x440148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x440148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44014c:
    // 0x44014c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44014cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x440150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440154: 0x3e00008  jr          $ra
    ctx->pc = 0x440154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440154u;
        // 0x440158: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44015Cu;
    // 0x44015c: 0x0  nop
    ctx->pc = 0x44015cu;
    // NOP
}
