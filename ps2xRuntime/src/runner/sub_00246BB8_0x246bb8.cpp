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

// Function: sub_00246BB8
// Address: 0x246bb8 - 0x246fa0
void sub_00246BB8_0x246bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246BB8_0x246bb8");
#endif

    switch (ctx->pc) {
        case 0x246c08u: goto label_246c08;
        case 0x246c18u: goto label_246c18;
        case 0x246c28u: goto label_246c28;
        case 0x246c38u: goto label_246c38;
        case 0x246c48u: goto label_246c48;
        case 0x246c58u: goto label_246c58;
        case 0x246c74u: goto label_246c74;
        case 0x246c94u: goto label_246c94;
        case 0x246cacu: goto label_246cac;
        case 0x246cc4u: goto label_246cc4;
        case 0x246cdcu: goto label_246cdc;
        case 0x246d08u: goto label_246d08;
        case 0x246d18u: goto label_246d18;
        case 0x246d2cu: goto label_246d2c;
        case 0x246d44u: goto label_246d44;
        case 0x246d54u: goto label_246d54;
        case 0x246d64u: goto label_246d64;
        case 0x246d74u: goto label_246d74;
        case 0x246d90u: goto label_246d90;
        case 0x246da4u: goto label_246da4;
        case 0x246dc4u: goto label_246dc4;
        case 0x246dd4u: goto label_246dd4;
        case 0x246de4u: goto label_246de4;
        case 0x246e0cu: goto label_246e0c;
        case 0x246e1cu: goto label_246e1c;
        case 0x246e2cu: goto label_246e2c;
        case 0x246e3cu: goto label_246e3c;
        case 0x246e54u: goto label_246e54;
        case 0x246e74u: goto label_246e74;
        case 0x246e84u: goto label_246e84;
        case 0x246e94u: goto label_246e94;
        case 0x246e9cu: goto label_246e9c;
        case 0x246ea8u: goto label_246ea8;
        case 0x246eb4u: goto label_246eb4;
        case 0x246ec4u: goto label_246ec4;
        case 0x246ed4u: goto label_246ed4;
        case 0x246f10u: goto label_246f10;
        case 0x246f38u: goto label_246f38;
        case 0x246f48u: goto label_246f48;
        case 0x246f50u: goto label_246f50;
        case 0x246f58u: goto label_246f58;
        case 0x246f60u: goto label_246f60;
        case 0x246f7cu: goto label_246f7c;
        default: break;
    }

    ctx->pc = 0x246bb8u;

    // 0x246bb8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x246bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x246bbc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x246bbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x246bc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x246bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x246bc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x246bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x246bc8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x246bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x246bcc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x246bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x246bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x246bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x246bd4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x246bd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246bd8: 0x2c830030  sltiu       $v1, $a0, 0x30
    ctx->pc = 0x246bd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x246bdc: 0x106000e7  beqz        $v1, . + 4 + (0xE7 << 2)
    ctx->pc = 0x246BDCu;
    {
        const bool branch_taken_0x246bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x246BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246BDCu;
        // 0x246be0: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246bdc) {
            ctx->pc = 0x246F7Cu;
            goto label_246f7c;
        }
    }
    ctx->pc = 0x246BE4u;
    // 0x246be4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x246be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x246be8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x246be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246bec: 0x2442f9e0  addiu       $v0, $v0, -0x620
    ctx->pc = 0x246becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965728));
    // 0x246bf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x246bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246bf4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x246bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x246bf8: 0x800008  jr          $a0
    ctx->pc = 0x246BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x246C00u: goto label_246c00;
            case 0x246C10u: goto label_246c10;
            case 0x246C20u: goto label_246c20;
            case 0x246C30u: goto label_246c30;
            case 0x246C40u: goto label_246c40;
            case 0x246C50u: goto label_246c50;
            case 0x246C60u: goto label_246c60;
            case 0x246C7Cu: goto label_246c7c;
            case 0x246C9Cu: goto label_246c9c;
            case 0x246CB4u: goto label_246cb4;
            case 0x246CCCu: goto label_246ccc;
            case 0x246CE4u: goto label_246ce4;
            case 0x246D10u: goto label_246d10;
            case 0x246D20u: goto label_246d20;
            case 0x246D34u: goto label_246d34;
            case 0x246D4Cu: goto label_246d4c;
            case 0x246D5Cu: goto label_246d5c;
            case 0x246D6Cu: goto label_246d6c;
            case 0x246D7Cu: goto label_246d7c;
            case 0x246D98u: goto label_246d98;
            case 0x246DACu: goto label_246dac;
            case 0x246DCCu: goto label_246dcc;
            case 0x246DDCu: goto label_246ddc;
            case 0x246DECu: goto label_246dec;
            case 0x246E04u: goto label_246e04;
            case 0x246E14u: goto label_246e14;
            case 0x246E24u: goto label_246e24;
            case 0x246E34u: goto label_246e34;
            case 0x246E4Cu: goto label_246e4c;
            case 0x246E5Cu: goto label_246e5c;
            case 0x246E7Cu: goto label_246e7c;
            case 0x246E8Cu: goto label_246e8c;
            case 0x246EACu: goto label_246eac;
            case 0x246EBCu: goto label_246ebc;
            case 0x246ECCu: goto label_246ecc;
            case 0x246EDCu: goto label_246edc;
            case 0x246F18u: goto label_246f18;
            case 0x246F24u: goto label_246f24;
            case 0x246F30u: goto label_246f30;
            case 0x246F40u: goto label_246f40;
            case 0x246F68u: goto label_246f68;
            case 0x246F7Cu: goto label_246f7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246BF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x246C00u;
label_246c00:
    // 0x246c00: 0xc0914b8  jal         func_2452E0
    ctx->pc = 0x246C00u;
    SET_GPR_U32(ctx, 31, 0x246C08u);
    ctx->pc = 0x2452E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2452E0u, 0x246C00u, 0x246C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C08u;
label_246c08:
    // 0x246c08: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x246C08u;
    {
        const bool branch_taken_0x246c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C08u;
        // 0x246c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c08) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246C10u;
label_246c10:
    // 0x246c10: 0xc09150e  jal         func_245438
    ctx->pc = 0x246C10u;
    SET_GPR_U32(ctx, 31, 0x246C18u);
    ctx->pc = 0x245438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245438u, 0x246C10u, 0x246C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C18u;
label_246c18:
    // 0x246c18: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x246C18u;
    {
        const bool branch_taken_0x246c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C18u;
        // 0x246c1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c18) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246C20u;
label_246c20:
    // 0x246c20: 0xc091542  jal         func_245508
    ctx->pc = 0x246C20u;
    SET_GPR_U32(ctx, 31, 0x246C28u);
    ctx->pc = 0x245508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245508u, 0x246C20u, 0x246C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C28u;
label_246c28:
    // 0x246c28: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x246C28u;
    {
        const bool branch_taken_0x246c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C28u;
        // 0x246c2c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c28) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246C30u;
label_246c30:
    // 0x246c30: 0xc09155c  jal         func_245570
    ctx->pc = 0x246C30u;
    SET_GPR_U32(ctx, 31, 0x246C38u);
    ctx->pc = 0x245570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245570u, 0x246C30u, 0x246C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C38u;
label_246c38:
    // 0x246c38: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x246C38u;
    {
        const bool branch_taken_0x246c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C38u;
        // 0x246c3c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c38) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246C40u;
label_246c40:
    // 0x246c40: 0xc091948  jal         func_246520
    ctx->pc = 0x246C40u;
    SET_GPR_U32(ctx, 31, 0x246C48u);
    ctx->pc = 0x246520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246520u, 0x246C40u, 0x246C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C48u;
label_246c48:
    // 0x246c48: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x246C48u;
    {
        const bool branch_taken_0x246c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C48u;
        // 0x246c4c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c48) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246C50u;
label_246c50:
    // 0x246c50: 0xc091602  jal         func_245808
    ctx->pc = 0x246C50u;
    SET_GPR_U32(ctx, 31, 0x246C58u);
    ctx->pc = 0x245808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245808u, 0x246C50u, 0x246C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C58u;
label_246c58:
    // 0x246c58: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x246C58u;
    {
        const bool branch_taken_0x246c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C58u;
        // 0x246c5c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c58) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246C60u;
label_246c60:
    // 0x246c60: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x246c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x246c64: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x246c64u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246c68: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x246c68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246c6c: 0xc091716  jal         func_245C58
    ctx->pc = 0x246C6Cu;
    SET_GPR_U32(ctx, 31, 0x246C74u);
    ctx->pc = 0x246C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C6Cu;
    // 0x246c70: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245C58u, 0x246C6Cu, 0x246C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C74u;
label_246c74:
    // 0x246c74: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x246C74u;
    {
        const bool branch_taken_0x246c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C74u;
        // 0x246c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c74) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246C7Cu;
label_246c7c:
    // 0x246c7c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x246c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x246c80: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x246c80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x246c84: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x246c84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246c88: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x246c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246c8c: 0xc09171e  jal         func_245C78
    ctx->pc = 0x246C8Cu;
    SET_GPR_U32(ctx, 31, 0x246C94u);
    ctx->pc = 0x246C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C8Cu;
    // 0x246c90: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245C78u, 0x246C8Cu, 0x246C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C94u;
label_246c94:
    // 0x246c94: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x246C94u;
    {
        const bool branch_taken_0x246c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C94u;
        // 0x246c98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c94) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246C9Cu;
label_246c9c:
    // 0x246c9c: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x246c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x246ca0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x246ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246ca4: 0xc0917f0  jal         func_245FC0
    ctx->pc = 0x246CA4u;
    SET_GPR_U32(ctx, 31, 0x246CACu);
    ctx->pc = 0x246CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246CA4u;
    // 0x246ca8: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245FC0u, 0x246CA4u, 0x246CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CACu;
label_246cac:
    // 0x246cac: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x246CACu;
    {
        const bool branch_taken_0x246cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CACu;
        // 0x246cb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246cac) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246CB4u;
label_246cb4:
    // 0x246cb4: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x246cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x246cb8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x246cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246cbc: 0xc091800  jal         func_246000
    ctx->pc = 0x246CBCu;
    SET_GPR_U32(ctx, 31, 0x246CC4u);
    ctx->pc = 0x246CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246CBCu;
    // 0x246cc0: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246000u, 0x246CBCu, 0x246CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CC4u;
label_246cc4:
    // 0x246cc4: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x246CC4u;
    {
        const bool branch_taken_0x246cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CC4u;
        // 0x246cc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246cc4) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246CCCu;
label_246ccc:
    // 0x246ccc: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x246cccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x246cd0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x246cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246cd4: 0xc09180e  jal         func_246038
    ctx->pc = 0x246CD4u;
    SET_GPR_U32(ctx, 31, 0x246CDCu);
    ctx->pc = 0x246CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246CD4u;
    // 0x246cd8: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246038u, 0x246CD4u, 0x246CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CDCu;
label_246cdc:
    // 0x246cdc: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x246CDCu;
    {
        const bool branch_taken_0x246cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CDCu;
        // 0x246ce0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246cdc) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246CE4u;
label_246ce4:
    // 0x246ce4: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x246ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x246ce8: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x246ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x246cec: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x246cecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x246cf0: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x246cf0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246cf4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x246cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x246cf8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x246cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x246cfc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x246cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x246d00: 0xc091842  jal         func_246108
    ctx->pc = 0x246D00u;
    SET_GPR_U32(ctx, 31, 0x246D08u);
    ctx->pc = 0x246D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D00u;
    // 0x246d04: 0x473821  addu        $a3, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246108u, 0x246D00u, 0x246D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D08u;
label_246d08:
    // 0x246d08: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x246D08u;
    {
        const bool branch_taken_0x246d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D08u;
        // 0x246d0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d08) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246D10u;
label_246d10:
    // 0x246d10: 0xc091aa2  jal         func_246A88
    ctx->pc = 0x246D10u;
    SET_GPR_U32(ctx, 31, 0x246D18u);
    ctx->pc = 0x246A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A88u, 0x246D10u, 0x246D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D18u;
label_246d18:
    // 0x246d18: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x246D18u;
    {
        const bool branch_taken_0x246d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D18u;
        // 0x246d1c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d18) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246D20u;
label_246d20:
    // 0x246d20: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x246d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246d24: 0xc09163c  jal         func_2458F0
    ctx->pc = 0x246D24u;
    SET_GPR_U32(ctx, 31, 0x246D2Cu);
    ctx->pc = 0x246D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D24u;
    // 0x246d28: 0xaf82e2bc  sw          $v0, -0x1D44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959804), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2458F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2458F0u, 0x246D24u, 0x246D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D2Cu;
label_246d2c:
    // 0x246d2c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x246D2Cu;
    {
        const bool branch_taken_0x246d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D2Cu;
        // 0x246d30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d2c) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246D34u;
label_246d34:
    // 0x246d34: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x246d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x246d38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x246d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246d3c: 0xc09161a  jal         func_245868
    ctx->pc = 0x246D3Cu;
    SET_GPR_U32(ctx, 31, 0x246D44u);
    ctx->pc = 0x246D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D3Cu;
    // 0x246d40: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245868u, 0x246D3Cu, 0x246D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D44u;
label_246d44:
    // 0x246d44: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x246D44u;
    {
        const bool branch_taken_0x246d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D44u;
        // 0x246d48: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d44) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246D4Cu;
label_246d4c:
    // 0x246d4c: 0xc091634  jal         func_2458D0
    ctx->pc = 0x246D4Cu;
    SET_GPR_U32(ctx, 31, 0x246D54u);
    ctx->pc = 0x2458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2458D0u, 0x246D4Cu, 0x246D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D54u;
label_246d54:
    // 0x246d54: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x246D54u;
    {
        const bool branch_taken_0x246d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D54u;
        // 0x246d58: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d54) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246D5Cu;
label_246d5c:
    // 0x246d5c: 0xc091636  jal         func_2458D8
    ctx->pc = 0x246D5Cu;
    SET_GPR_U32(ctx, 31, 0x246D64u);
    ctx->pc = 0x2458D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2458D8u, 0x246D5Cu, 0x246D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D64u;
label_246d64:
    // 0x246d64: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x246D64u;
    {
        const bool branch_taken_0x246d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D64u;
        // 0x246d68: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d64) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246D6Cu;
label_246d6c:
    // 0x246d6c: 0xc09173e  jal         func_245CF8
    ctx->pc = 0x246D6Cu;
    SET_GPR_U32(ctx, 31, 0x246D74u);
    ctx->pc = 0x246D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D6Cu;
    // 0x246d70: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245CF8u, 0x246D6Cu, 0x246D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D74u;
label_246d74:
    // 0x246d74: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x246D74u;
    {
        const bool branch_taken_0x246d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D74u;
        // 0x246d78: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d74) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246D7Cu;
label_246d7c:
    // 0x246d7c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x246d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x246d80: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x246d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246d84: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x246d84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246d88: 0xc0916ea  jal         func_245BA8
    ctx->pc = 0x246D88u;
    SET_GPR_U32(ctx, 31, 0x246D90u);
    ctx->pc = 0x246D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D88u;
    // 0x246d8c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245BA8u, 0x246D88u, 0x246D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D90u;
label_246d90:
    // 0x246d90: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x246D90u;
    {
        const bool branch_taken_0x246d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D90u;
        // 0x246d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d90) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246D98u;
label_246d98:
    // 0x246d98: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x246d98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x246d9c: 0xc091928  jal         func_2464A0
    ctx->pc = 0x246D9Cu;
    SET_GPR_U32(ctx, 31, 0x246DA4u);
    ctx->pc = 0x246DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D9Cu;
    // 0x246da0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2464A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2464A0u, 0x246D9Cu, 0x246DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246DA4u;
label_246da4:
    // 0x246da4: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x246DA4u;
    {
        const bool branch_taken_0x246da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DA4u;
        // 0x246da8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246da4) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246DACu;
label_246dac:
    // 0x246dac: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x246dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x246db0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x246db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x246db4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x246db4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246db8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x246db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246dbc: 0xc0916da  jal         func_245B68
    ctx->pc = 0x246DBCu;
    SET_GPR_U32(ctx, 31, 0x246DC4u);
    ctx->pc = 0x246DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246DBCu;
    // 0x246dc0: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245B68u, 0x246DBCu, 0x246DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246DC4u;
label_246dc4:
    // 0x246dc4: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x246DC4u;
    {
        const bool branch_taken_0x246dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DC4u;
        // 0x246dc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246dc4) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246DCCu;
label_246dcc:
    // 0x246dcc: 0xc09156e  jal         func_2455B8
    ctx->pc = 0x246DCCu;
    SET_GPR_U32(ctx, 31, 0x246DD4u);
    ctx->pc = 0x246DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246DCCu;
    // 0x246dd0: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2455B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2455B8u, 0x246DCCu, 0x246DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246DD4u;
label_246dd4:
    // 0x246dd4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x246DD4u;
    {
        const bool branch_taken_0x246dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DD4u;
        // 0x246dd8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246dd4) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246DDCu;
label_246ddc:
    // 0x246ddc: 0xc0915b2  jal         func_2456C8
    ctx->pc = 0x246DDCu;
    SET_GPR_U32(ctx, 31, 0x246DE4u);
    ctx->pc = 0x2456C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2456C8u, 0x246DDCu, 0x246DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246DE4u;
label_246de4:
    // 0x246de4: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x246DE4u;
    {
        const bool branch_taken_0x246de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DE4u;
        // 0x246de8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246de4) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246DECu;
label_246dec:
    // 0x246dec: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x246decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246df0: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x246df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x246df4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x246df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x246df8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x246df8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x246dfc: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x246DFCu;
    {
        const bool branch_taken_0x246dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DFCu;
        // 0x246e00: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246dfc) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246E04u;
label_246e04:
    // 0x246e04: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x246E04u;
    SET_GPR_U32(ctx, 31, 0x246E0Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x246E04u, 0x246E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E0Cu;
label_246e0c:
    // 0x246e0c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x246E0Cu;
    {
        const bool branch_taken_0x246e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E0Cu;
        // 0x246e10: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e0c) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246E14u;
label_246e14:
    // 0x246e14: 0xc0918c0  jal         func_246300
    ctx->pc = 0x246E14u;
    SET_GPR_U32(ctx, 31, 0x246E1Cu);
    ctx->pc = 0x246300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246300u, 0x246E14u, 0x246E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E1Cu;
label_246e1c:
    // 0x246e1c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x246E1Cu;
    {
        const bool branch_taken_0x246e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E1Cu;
        // 0x246e20: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e1c) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246E24u;
label_246e24:
    // 0x246e24: 0xc0918d0  jal         func_246340
    ctx->pc = 0x246E24u;
    SET_GPR_U32(ctx, 31, 0x246E2Cu);
    ctx->pc = 0x246340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246340u, 0x246E24u, 0x246E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E2Cu;
label_246e2c:
    // 0x246e2c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x246E2Cu;
    {
        const bool branch_taken_0x246e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E2Cu;
        // 0x246e30: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e2c) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246E34u;
label_246e34:
    // 0x246e34: 0xc09148c  jal         func_245230
    ctx->pc = 0x246E34u;
    SET_GPR_U32(ctx, 31, 0x246E3Cu);
    ctx->pc = 0x245230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245230u, 0x246E34u, 0x246E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E3Cu;
label_246e3c:
    // 0x246e3c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x246e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x246e40: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x246e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x246e44: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x246E44u;
    {
        const bool branch_taken_0x246e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E44u;
        // 0x246e48: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e44) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246E4Cu;
label_246e4c:
    // 0x246e4c: 0xc0918e0  jal         func_246380
    ctx->pc = 0x246E4Cu;
    SET_GPR_U32(ctx, 31, 0x246E54u);
    ctx->pc = 0x246380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246380u, 0x246E4Cu, 0x246E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E54u;
label_246e54:
    // 0x246e54: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x246E54u;
    {
        const bool branch_taken_0x246e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E54u;
        // 0x246e58: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e54) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246E5Cu;
label_246e5c:
    // 0x246e5c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x246e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x246e60: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x246e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246e64: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x246e64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246e68: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x246e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x246e6c: 0xc0918e2  jal         func_246388
    ctx->pc = 0x246E6Cu;
    SET_GPR_U32(ctx, 31, 0x246E74u);
    ctx->pc = 0x246E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E6Cu;
    // 0x246e70: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246388u, 0x246E6Cu, 0x246E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E74u;
label_246e74:
    // 0x246e74: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x246E74u;
    {
        const bool branch_taken_0x246e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E74u;
        // 0x246e78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e74) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246E7Cu;
label_246e7c:
    // 0x246e7c: 0xc091906  jal         func_246418
    ctx->pc = 0x246E7Cu;
    SET_GPR_U32(ctx, 31, 0x246E84u);
    ctx->pc = 0x246E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E7Cu;
    // 0x246e80: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246418u, 0x246E7Cu, 0x246E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E84u;
label_246e84:
    // 0x246e84: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x246E84u;
    {
        const bool branch_taken_0x246e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E84u;
        // 0x246e88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e84) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246E8Cu;
label_246e8c:
    // 0x246e8c: 0xc091aa4  jal         func_246A90
    ctx->pc = 0x246E8Cu;
    SET_GPR_U32(ctx, 31, 0x246E94u);
    ctx->pc = 0x246E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E8Cu;
    // 0x246e90: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A90u, 0x246E8Cu, 0x246E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E94u;
label_246e94:
    // 0x246e94: 0xc091a92  jal         func_246A48
    ctx->pc = 0x246E94u;
    SET_GPR_U32(ctx, 31, 0x246E9Cu);
    ctx->pc = 0x246E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E94u;
    // 0x246e98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A48u, 0x246E94u, 0x246E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E9Cu;
label_246e9c:
    // 0x246e9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ea0: 0xc0910e6  jal         func_244398
    ctx->pc = 0x246EA0u;
    SET_GPR_U32(ctx, 31, 0x246EA8u);
    ctx->pc = 0x246EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246EA0u;
    // 0x246ea4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244398u, 0x246EA0u, 0x246EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246EA8u;
label_246ea8:
    // 0x246ea8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x246ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_246eac:
    // 0x246eac: 0xc09193c  jal         func_2464F0
    ctx->pc = 0x246EACu;
    SET_GPR_U32(ctx, 31, 0x246EB4u);
    ctx->pc = 0x2464F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2464F0u, 0x246EACu, 0x246EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246EB4u;
label_246eb4:
    // 0x246eb4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x246EB4u;
    {
        const bool branch_taken_0x246eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EB4u;
        // 0x246eb8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246eb4) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246EBCu;
label_246ebc:
    // 0x246ebc: 0xc09193e  jal         func_2464F8
    ctx->pc = 0x246EBCu;
    SET_GPR_U32(ctx, 31, 0x246EC4u);
    ctx->pc = 0x246EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246EBCu;
    // 0x246ec0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2464F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2464F8u, 0x246EBCu, 0x246EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246EC4u;
label_246ec4:
    // 0x246ec4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x246EC4u;
    {
        const bool branch_taken_0x246ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EC4u;
        // 0x246ec8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246ec4) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246ECCu;
label_246ecc:
    // 0x246ecc: 0xc09194c  jal         func_246530
    ctx->pc = 0x246ECCu;
    SET_GPR_U32(ctx, 31, 0x246ED4u);
    ctx->pc = 0x246530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246530u, 0x246ECCu, 0x246ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246ED4u;
label_246ed4:
    // 0x246ed4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x246ED4u;
    {
        const bool branch_taken_0x246ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246ED4u;
        // 0x246ed8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246ed4) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246EDCu;
label_246edc:
    // 0x246edc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x246edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246ee0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x246ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x246ee4: 0x8d0a0008  lw          $t2, 0x8($t0)
    ctx->pc = 0x246ee4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x246ee8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x246ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246eec: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x246eecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x246ef0: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x246ef0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x246ef4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x246ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x246ef8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x246ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x246efc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x246efcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x246f00: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x246f00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x246f04: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x246f04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x246f08: 0xc09196a  jal         func_2465A8
    ctx->pc = 0x246F08u;
    SET_GPR_U32(ctx, 31, 0x246F10u);
    ctx->pc = 0x246F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F08u;
    // 0x246f0c: 0x8d480008  lw          $t0, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2465A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2465A8u, 0x246F08u, 0x246F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F10u;
label_246f10:
    // 0x246f10: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x246F10u;
    {
        const bool branch_taken_0x246f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F10u;
        // 0x246f14: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246f10) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246F18u;
label_246f18:
    // 0x246f18: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x246f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246f1c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x246F1Cu;
    {
        const bool branch_taken_0x246f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F1Cu;
        // 0x246f20: 0xaf82e2dc  sw          $v0, -0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959836), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246f1c) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246F24u;
label_246f24:
    // 0x246f24: 0x8f82e2dc  lw          $v0, -0x1D24($gp)
    ctx->pc = 0x246f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959836)));
    // 0x246f28: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x246F28u;
    {
        const bool branch_taken_0x246f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F28u;
        // 0x246f2c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246f28) {
            ctx->pc = 0x246F84u;
            goto label_246f84;
        }
    }
    ctx->pc = 0x246F30u;
label_246f30:
    // 0x246f30: 0xc091530  jal         func_2454C0
    ctx->pc = 0x246F30u;
    SET_GPR_U32(ctx, 31, 0x246F38u);
    ctx->pc = 0x2454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2454C0u, 0x246F30u, 0x246F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F38u;
label_246f38:
    // 0x246f38: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x246F38u;
    {
        const bool branch_taken_0x246f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F38u;
        // 0x246f3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246f38) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246F40u;
label_246f40:
    // 0x246f40: 0xc1c480a  jal         func_712028
    ctx->pc = 0x246F40u;
    SET_GPR_U32(ctx, 31, 0x246F48u);
    ctx->pc = 0x246F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F40u;
    // 0x246f44: 0x24040085  addiu       $a0, $zero, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712028u, 0x246F40u, 0x246F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F48u;
label_246f48:
    // 0x246f48: 0xc1c425e  jal         func_710978
    ctx->pc = 0x246F48u;
    SET_GPR_U32(ctx, 31, 0x246F50u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x246F48u, 0x246F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F50u;
label_246f50:
    // 0x246f50: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x246F50u;
    SET_GPR_U32(ctx, 31, 0x246F58u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x246F50u, 0x246F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F58u;
label_246f58:
    // 0x246f58: 0xc091604  jal         func_245810
    ctx->pc = 0x246F58u;
    SET_GPR_U32(ctx, 31, 0x246F60u);
    ctx->pc = 0x245810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245810u, 0x246F58u, 0x246F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F60u;
label_246f60:
    // 0x246f60: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x246F60u;
    {
        const bool branch_taken_0x246f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F60u;
        // 0x246f64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246f60) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246F68u;
label_246f68:
    // 0x246f68: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x246f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x246f6c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x246f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246f70: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x246f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x246f74: 0xc0915dc  jal         func_245770
    ctx->pc = 0x246F74u;
    SET_GPR_U32(ctx, 31, 0x246F7Cu);
    ctx->pc = 0x246F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F74u;
    // 0x246f78: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245770u, 0x246F74u, 0x246F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F7Cu;
label_246f7c:
    // 0x246f7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x246F7Cu;
    {
        const bool branch_taken_0x246f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F7Cu;
        // 0x246f80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246f7c) {
            ctx->pc = 0x246F88u;
            goto label_246f88;
        }
    }
    ctx->pc = 0x246F84u;
label_246f84:
    // 0x246f84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x246f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_246f88:
    // 0x246f88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x246f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x246f8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x246f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246f94: 0x3e00008  jr          $ra
    ctx->pc = 0x246F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F94u;
        // 0x246f98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246F9Cu;
    // 0x246f9c: 0x0  nop
    ctx->pc = 0x246f9cu;
    // NOP
}
