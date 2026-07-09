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

// Function: sub_002A9F40
// Address: 0x2a9f40 - 0x2aa170
void sub_002A9F40_0x2a9f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9F40_0x2a9f40");
#endif

    switch (ctx->pc) {
        case 0x2a9f8cu: goto label_2a9f8c;
        case 0x2a9f9cu: goto label_2a9f9c;
        case 0x2a9facu: goto label_2a9fac;
        case 0x2a9fbcu: goto label_2a9fbc;
        case 0x2a9fd8u: goto label_2a9fd8;
        case 0x2a9fe8u: goto label_2a9fe8;
        case 0x2a9ff8u: goto label_2a9ff8;
        case 0x2aa008u: goto label_2aa008;
        case 0x2aa01cu: goto label_2aa01c;
        case 0x2aa038u: goto label_2aa038;
        case 0x2aa05cu: goto label_2aa05c;
        case 0x2aa084u: goto label_2aa084;
        case 0x2aa09cu: goto label_2aa09c;
        case 0x2aa0acu: goto label_2aa0ac;
        case 0x2aa0d4u: goto label_2aa0d4;
        case 0x2aa0e4u: goto label_2aa0e4;
        case 0x2aa0f4u: goto label_2aa0f4;
        case 0x2aa110u: goto label_2aa110;
        case 0x2aa124u: goto label_2aa124;
        case 0x2aa148u: goto label_2aa148;
        default: break;
    }

    ctx->pc = 0x2a9f40u;

    // 0x2a9f40: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2a9f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2a9f44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a9f44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a9f48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a9f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a9f4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a9f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a9f50: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2a9f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2a9f54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a9f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a9f58: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2a9f58u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9f5c: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x2a9f5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x2a9f60: 0x1060007b  beqz        $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x2A9F60u;
    {
        const bool branch_taken_0x2a9f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9F60u;
        // 0x2a9f64: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9f60) {
            ctx->pc = 0x2AA150u;
            goto label_2aa150;
        }
    }
    ctx->pc = 0x2A9F68u;
    // 0x2a9f68: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a9f6c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a9f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a9f70: 0x2442f430  addiu       $v0, $v0, -0xBD0
    ctx->pc = 0x2a9f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964272));
    // 0x2a9f74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a9f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a9f78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a9f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a9f7c: 0x800008  jr          $a0
    ctx->pc = 0x2A9F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A9F84u: goto label_2a9f84;
            case 0x2A9F94u: goto label_2a9f94;
            case 0x2A9FA4u: goto label_2a9fa4;
            case 0x2A9FB4u: goto label_2a9fb4;
            case 0x2A9FC4u: goto label_2a9fc4;
            case 0x2A9FE0u: goto label_2a9fe0;
            case 0x2A9FF0u: goto label_2a9ff0;
            case 0x2AA000u: goto label_2aa000;
            case 0x2AA010u: goto label_2aa010;
            case 0x2AA024u: goto label_2aa024;
            case 0x2AA040u: goto label_2aa040;
            case 0x2AA064u: goto label_2aa064;
            case 0x2AA08Cu: goto label_2aa08c;
            case 0x2AA0A4u: goto label_2aa0a4;
            case 0x2AA0B4u: goto label_2aa0b4;
            case 0x2AA0DCu: goto label_2aa0dc;
            case 0x2AA0ECu: goto label_2aa0ec;
            case 0x2AA0FCu: goto label_2aa0fc;
            case 0x2AA118u: goto label_2aa118;
            case 0x2AA12Cu: goto label_2aa12c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9F7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A9F84u;
label_2a9f84:
    // 0x2a9f84: 0xc0aa5e2  jal         func_2A9788
    ctx->pc = 0x2A9F84u;
    SET_GPR_U32(ctx, 31, 0x2A9F8Cu);
    ctx->pc = 0x2A9788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9788u, 0x2A9F84u, 0x2A9F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F8Cu;
label_2a9f8c:
    // 0x2a9f8c: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x2A9F8Cu;
    {
        const bool branch_taken_0x2a9f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9F8Cu;
        // 0x2a9f90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9f8c) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2A9F94u;
label_2a9f94:
    // 0x2a9f94: 0xc0aa600  jal         func_2A9800
    ctx->pc = 0x2A9F94u;
    SET_GPR_U32(ctx, 31, 0x2A9F9Cu);
    ctx->pc = 0x2A9800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9800u, 0x2A9F94u, 0x2A9F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F9Cu;
label_2a9f9c:
    // 0x2a9f9c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x2A9F9Cu;
    {
        const bool branch_taken_0x2a9f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9F9Cu;
        // 0x2a9fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9f9c) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2A9FA4u;
label_2a9fa4:
    // 0x2a9fa4: 0xc0aa620  jal         func_2A9880
    ctx->pc = 0x2A9FA4u;
    SET_GPR_U32(ctx, 31, 0x2A9FACu);
    ctx->pc = 0x2A9880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9880u, 0x2A9FA4u, 0x2A9FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9FACu;
label_2a9fac:
    // 0x2a9fac: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x2A9FACu;
    {
        const bool branch_taken_0x2a9fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9FACu;
        // 0x2a9fb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9fac) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2A9FB4u;
label_2a9fb4:
    // 0x2a9fb4: 0xc0aa622  jal         func_2A9888
    ctx->pc = 0x2A9FB4u;
    SET_GPR_U32(ctx, 31, 0x2A9FBCu);
    ctx->pc = 0x2A9888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9888u, 0x2A9FB4u, 0x2A9FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9FBCu;
label_2a9fbc:
    // 0x2a9fbc: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x2A9FBCu;
    {
        const bool branch_taken_0x2a9fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9FBCu;
        // 0x2a9fc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9fbc) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2A9FC4u;
label_2a9fc4:
    // 0x2a9fc4: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2a9fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2a9fc8: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2a9fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2a9fcc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2a9fccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a9fd0: 0xc0aa650  jal         func_2A9940
    ctx->pc = 0x2A9FD0u;
    SET_GPR_U32(ctx, 31, 0x2A9FD8u);
    ctx->pc = 0x2A9FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9FD0u;
    // 0x2a9fd4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9940u, 0x2A9FD0u, 0x2A9FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9FD8u;
label_2a9fd8:
    // 0x2a9fd8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x2A9FD8u;
    {
        const bool branch_taken_0x2a9fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9FD8u;
        // 0x2a9fdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9fd8) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2A9FE0u;
label_2a9fe0:
    // 0x2a9fe0: 0xc0aa676  jal         func_2A99D8
    ctx->pc = 0x2A9FE0u;
    SET_GPR_U32(ctx, 31, 0x2A9FE8u);
    ctx->pc = 0x2A99D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A99D8u, 0x2A9FE0u, 0x2A9FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9FE8u;
label_2a9fe8:
    // 0x2a9fe8: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2A9FE8u;
    {
        const bool branch_taken_0x2a9fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9FE8u;
        // 0x2a9fec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9fe8) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2A9FF0u;
label_2a9ff0:
    // 0x2a9ff0: 0xc0aa678  jal         func_2A99E0
    ctx->pc = 0x2A9FF0u;
    SET_GPR_U32(ctx, 31, 0x2A9FF8u);
    ctx->pc = 0x2A99E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A99E0u, 0x2A9FF0u, 0x2A9FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9FF8u;
label_2a9ff8:
    // 0x2a9ff8: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2A9FF8u;
    {
        const bool branch_taken_0x2a9ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9FF8u;
        // 0x2a9ffc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9ff8) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2AA000u;
label_2aa000:
    // 0x2aa000: 0xc0aa67a  jal         func_2A99E8
    ctx->pc = 0x2AA000u;
    SET_GPR_U32(ctx, 31, 0x2AA008u);
    ctx->pc = 0x2AA004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA000u;
    // 0x2aa004: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A99E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A99E8u, 0x2AA000u, 0x2AA008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA008u;
label_2aa008:
    // 0x2aa008: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2AA008u;
    {
        const bool branch_taken_0x2aa008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA008u;
        // 0x2aa00c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa008) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2AA010u;
label_2aa010:
    // 0x2aa010: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2aa010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2aa014: 0xc0aa690  jal         func_2A9A40
    ctx->pc = 0x2AA014u;
    SET_GPR_U32(ctx, 31, 0x2AA01Cu);
    ctx->pc = 0x2AA018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA014u;
    // 0x2aa018: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9A40u, 0x2AA014u, 0x2AA01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA01Cu;
label_2aa01c:
    // 0x2aa01c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2AA01Cu;
    {
        const bool branch_taken_0x2aa01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA01Cu;
        // 0x2aa020: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa01c) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2AA024u;
label_2aa024:
    // 0x2aa024: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2aa024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2aa028: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2aa028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2aa02c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2aa02cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aa030: 0xc0aa698  jal         func_2A9A60
    ctx->pc = 0x2AA030u;
    SET_GPR_U32(ctx, 31, 0x2AA038u);
    ctx->pc = 0x2AA034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA030u;
    // 0x2aa034: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9A60u, 0x2AA030u, 0x2AA038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA038u;
label_2aa038:
    // 0x2aa038: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2AA038u;
    {
        const bool branch_taken_0x2aa038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA038u;
        // 0x2aa03c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa038) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2AA040u;
label_2aa040:
    // 0x2aa040: 0x8d42000c  lw          $v0, 0xC($t2)
    ctx->pc = 0x2aa040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2aa044: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2aa044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2aa048: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2aa048u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aa04c: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2aa04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2aa050: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2aa050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2aa054: 0xc0aa6a6  jal         func_2A9A98
    ctx->pc = 0x2AA054u;
    SET_GPR_U32(ctx, 31, 0x2AA05Cu);
    ctx->pc = 0x2AA058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA054u;
    // 0x2aa058: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9A98u, 0x2AA054u, 0x2AA05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA05Cu;
label_2aa05c:
    // 0x2aa05c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2AA05Cu;
    {
        const bool branch_taken_0x2aa05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA05Cu;
        // 0x2aa060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa05c) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2AA064u;
label_2aa064:
    // 0x2aa064: 0x8d420010  lw          $v0, 0x10($t2)
    ctx->pc = 0x2aa064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x2aa068: 0x8d47000c  lw          $a3, 0xC($t2)
    ctx->pc = 0x2aa068u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2aa06c: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x2aa06cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aa070: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2aa070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2aa074: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2aa074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2aa078: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2aa078u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2aa07c: 0xc0aa6c0  jal         func_2A9B00
    ctx->pc = 0x2AA07Cu;
    SET_GPR_U32(ctx, 31, 0x2AA084u);
    ctx->pc = 0x2AA080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA07Cu;
    // 0x2aa080: 0x8c480008  lw          $t0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9B00u, 0x2AA07Cu, 0x2AA084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA084u;
label_2aa084:
    // 0x2aa084: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2AA084u;
    {
        const bool branch_taken_0x2aa084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA084u;
        // 0x2aa088: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa084) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2AA08Cu;
label_2aa08c:
    // 0x2aa08c: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2aa08cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2aa090: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2aa090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2aa094: 0xc0aa726  jal         func_2A9C98
    ctx->pc = 0x2AA094u;
    SET_GPR_U32(ctx, 31, 0x2AA09Cu);
    ctx->pc = 0x2AA098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA094u;
    // 0x2aa098: 0x8d450004  lw          $a1, 0x4($t2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9C98u, 0x2AA094u, 0x2AA09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA09Cu;
label_2aa09c:
    // 0x2aa09c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2AA09Cu;
    {
        const bool branch_taken_0x2aa09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA09Cu;
        // 0x2aa0a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa09c) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2AA0A4u;
label_2aa0a4:
    // 0x2aa0a4: 0xc0aa73c  jal         func_2A9CF0
    ctx->pc = 0x2AA0A4u;
    SET_GPR_U32(ctx, 31, 0x2AA0ACu);
    ctx->pc = 0x2AA0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA0A4u;
    // 0x2aa0a8: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9CF0u, 0x2AA0A4u, 0x2AA0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA0ACu;
label_2aa0ac:
    // 0x2aa0ac: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2AA0ACu;
    {
        const bool branch_taken_0x2aa0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA0ACu;
        // 0x2aa0b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa0ac) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2AA0B4u;
label_2aa0b4:
    // 0x2aa0b4: 0x8d420010  lw          $v0, 0x10($t2)
    ctx->pc = 0x2aa0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x2aa0b8: 0x8d47000c  lw          $a3, 0xC($t2)
    ctx->pc = 0x2aa0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2aa0bc: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x2aa0bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aa0c0: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2aa0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2aa0c4: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2aa0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2aa0c8: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2aa0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2aa0cc: 0xc0aa750  jal         func_2A9D40
    ctx->pc = 0x2AA0CCu;
    SET_GPR_U32(ctx, 31, 0x2AA0D4u);
    ctx->pc = 0x2AA0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA0CCu;
    // 0x2aa0d0: 0x8c480008  lw          $t0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9D40u, 0x2AA0CCu, 0x2AA0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA0D4u;
label_2aa0d4:
    // 0x2aa0d4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2AA0D4u;
    {
        const bool branch_taken_0x2aa0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA0D4u;
        // 0x2aa0d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa0d4) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2AA0DCu;
label_2aa0dc:
    // 0x2aa0dc: 0xc0aa780  jal         func_2A9E00
    ctx->pc = 0x2AA0DCu;
    SET_GPR_U32(ctx, 31, 0x2AA0E4u);
    ctx->pc = 0x2A9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9E00u, 0x2AA0DCu, 0x2AA0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA0E4u;
label_2aa0e4:
    // 0x2aa0e4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2AA0E4u;
    {
        const bool branch_taken_0x2aa0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA0E4u;
        // 0x2aa0e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa0e4) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2AA0ECu;
label_2aa0ec:
    // 0x2aa0ec: 0xc0aa782  jal         func_2A9E08
    ctx->pc = 0x2AA0ECu;
    SET_GPR_U32(ctx, 31, 0x2AA0F4u);
    ctx->pc = 0x2A9E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9E08u, 0x2AA0ECu, 0x2AA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA0F4u;
label_2aa0f4:
    // 0x2aa0f4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2AA0F4u;
    {
        const bool branch_taken_0x2aa0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA0F4u;
        // 0x2aa0f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa0f4) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2AA0FCu;
label_2aa0fc:
    // 0x2aa0fc: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2aa0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2aa100: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2aa100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2aa104: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2aa104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aa108: 0xc0aa784  jal         func_2A9E10
    ctx->pc = 0x2AA108u;
    SET_GPR_U32(ctx, 31, 0x2AA110u);
    ctx->pc = 0x2AA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA108u;
    // 0x2aa10c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9E10u, 0x2AA108u, 0x2AA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA110u;
label_2aa110:
    // 0x2aa110: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2AA110u;
    {
        const bool branch_taken_0x2aa110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA110u;
        // 0x2aa114: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa110) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2AA118u;
label_2aa118:
    // 0x2aa118: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2aa118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2aa11c: 0xc0aa796  jal         func_2A9E58
    ctx->pc = 0x2AA11Cu;
    SET_GPR_U32(ctx, 31, 0x2AA124u);
    ctx->pc = 0x2AA120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA11Cu;
    // 0x2aa120: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9E58u, 0x2AA11Cu, 0x2AA124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA124u;
label_2aa124:
    // 0x2aa124: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2AA124u;
    {
        const bool branch_taken_0x2aa124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA124u;
        // 0x2aa128: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa124) {
            ctx->pc = 0x2AA158u;
            goto label_2aa158;
        }
    }
    ctx->pc = 0x2AA12Cu;
label_2aa12c:
    // 0x2aa12c: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2aa12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2aa130: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2aa130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2aa134: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2aa134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2aa138: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2aa138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2aa13c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2aa13cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2aa140: 0xc0aa7b8  jal         func_2A9EE0
    ctx->pc = 0x2AA140u;
    SET_GPR_U32(ctx, 31, 0x2AA148u);
    ctx->pc = 0x2AA144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA140u;
    // 0x2aa144: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9EE0u, 0x2AA140u, 0x2AA148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA148u;
label_2aa148:
    // 0x2aa148: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AA148u;
    {
        const bool branch_taken_0x2aa148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA148u;
        // 0x2aa14c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa148) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2AA150u;
label_2aa150:
    // 0x2aa150: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AA150u;
    {
        const bool branch_taken_0x2aa150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA150u;
        // 0x2aa154: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa150) {
            ctx->pc = 0x2AA15Cu;
            goto label_2aa15c;
        }
    }
    ctx->pc = 0x2AA158u;
label_2aa158:
    // 0x2aa158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2aa158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2aa15c:
    // 0x2aa15c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2aa15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aa160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aa160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa164: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA164u;
        // 0x2aa168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA16Cu;
    // 0x2aa16c: 0x0  nop
    ctx->pc = 0x2aa16cu;
    // NOP
}
