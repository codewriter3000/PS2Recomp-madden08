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

// Function: FUN_00248be8
// Address: 0x248be8 - 0x248de0
void FUN_00248be8_0x248be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00248be8_0x248be8");
#endif

    switch (ctx->pc) {
        case 0x248c34u: goto label_248c34;
        case 0x248c44u: goto label_248c44;
        case 0x248c54u: goto label_248c54;
        case 0x248c64u: goto label_248c64;
        case 0x248c78u: goto label_248c78;
        case 0x248c98u: goto label_248c98;
        case 0x248cb4u: goto label_248cb4;
        case 0x248cd4u: goto label_248cd4;
        case 0x248cf8u: goto label_248cf8;
        case 0x248d14u: goto label_248d14;
        case 0x248d44u: goto label_248d44;
        case 0x248d54u: goto label_248d54;
        case 0x248d6cu: goto label_248d6c;
        case 0x248d7cu: goto label_248d7c;
        case 0x248d8cu: goto label_248d8c;
        case 0x248d9cu: goto label_248d9c;
        case 0x248dacu: goto label_248dac;
        case 0x248dbcu: goto label_248dbc;
        default: break;
    }

    ctx->pc = 0x248be8u;

    // 0x248be8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x248be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x248bec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x248becu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x248bf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x248bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x248bf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x248bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x248bf8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x248bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x248bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x248c00: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x248c00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c04: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x248c04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x248c08: 0x1060006e  beqz        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x248C08u;
    {
        const bool branch_taken_0x248c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C08u;
        // 0x248c0c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c08) {
            ctx->pc = 0x248DC4u;
            goto label_248dc4;
        }
    }
    ctx->pc = 0x248C10u;
    // 0x248c10: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x248c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x248c14: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x248c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x248c18: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x248c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
    // 0x248c1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x248c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x248c20: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x248c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x248c24: 0x800008  jr          $a0
    ctx->pc = 0x248C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x248C2Cu: goto label_248c2c;
            case 0x248C3Cu: goto label_248c3c;
            case 0x248C4Cu: goto label_248c4c;
            case 0x248C5Cu: goto label_248c5c;
            case 0x248C6Cu: goto label_248c6c;
            case 0x248C80u: goto label_248c80;
            case 0x248CA0u: goto label_248ca0;
            case 0x248CBCu: goto label_248cbc;
            case 0x248CDCu: goto label_248cdc;
            case 0x248D00u: goto label_248d00;
            case 0x248D1Cu: goto label_248d1c;
            case 0x248D28u: goto label_248d28;
            case 0x248D4Cu: goto label_248d4c;
            case 0x248D5Cu: goto label_248d5c;
            case 0x248D74u: goto label_248d74;
            case 0x248D84u: goto label_248d84;
            case 0x248D94u: goto label_248d94;
            case 0x248DA4u: goto label_248da4;
            case 0x248DB4u: goto label_248db4;
            case 0x248DC4u: goto label_248dc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248C24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x248C2Cu;
label_248c2c:
    // 0x248c2c: 0xc091eb2  jal         func_247AC8
    ctx->pc = 0x248C2Cu;
    SET_GPR_U32(ctx, 31, 0x248C34u);
    ctx->pc = 0x247AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247AC8u, 0x248C2Cu, 0x248C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C34u;
label_248c34:
    // 0x248c34: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x248C34u;
    {
        const bool branch_taken_0x248c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C34u;
        // 0x248c38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c34) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248C3Cu;
label_248c3c:
    // 0x248c3c: 0xc091ebe  jal         func_247AF8
    ctx->pc = 0x248C3Cu;
    SET_GPR_U32(ctx, 31, 0x248C44u);
    ctx->pc = 0x247AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247AF8u, 0x248C3Cu, 0x248C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C44u;
label_248c44:
    // 0x248c44: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x248C44u;
    {
        const bool branch_taken_0x248c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C44u;
        // 0x248c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c44) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248C4Cu;
label_248c4c:
    // 0x248c4c: 0xc091ee2  jal         func_247B88
    ctx->pc = 0x248C4Cu;
    SET_GPR_U32(ctx, 31, 0x248C54u);
    ctx->pc = 0x247B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247B88u, 0x248C4Cu, 0x248C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C54u;
label_248c54:
    // 0x248c54: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x248C54u;
    {
        const bool branch_taken_0x248c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C54u;
        // 0x248c58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c54) {
            ctx->pc = 0x248DCCu;
            goto label_248dcc;
        }
    }
    ctx->pc = 0x248C5Cu;
label_248c5c:
    // 0x248c5c: 0xc091eec  jal         func_247BB0
    ctx->pc = 0x248C5Cu;
    SET_GPR_U32(ctx, 31, 0x248C64u);
    ctx->pc = 0x247BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247BB0u, 0x248C5Cu, 0x248C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C64u;
label_248c64:
    // 0x248c64: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x248C64u;
    {
        const bool branch_taken_0x248c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C64u;
        // 0x248c68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c64) {
            ctx->pc = 0x248DCCu;
            goto label_248dcc;
        }
    }
    ctx->pc = 0x248C6Cu;
label_248c6c:
    // 0x248c6c: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x248c6cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x248c70: 0xc091fd0  jal         func_247F40
    ctx->pc = 0x248C70u;
    SET_GPR_U32(ctx, 31, 0x248C78u);
    ctx->pc = 0x248C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C70u;
    // 0x248c74: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247F40u, 0x248C70u, 0x248C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C78u;
label_248c78:
    // 0x248c78: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x248C78u;
    {
        const bool branch_taken_0x248c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C78u;
        // 0x248c7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c78) {
            ctx->pc = 0x248DCCu;
            goto label_248dcc;
        }
    }
    ctx->pc = 0x248C80u;
label_248c80:
    // 0x248c80: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x248c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x248c84: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x248c84u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x248c88: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x248c88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x248c8c: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x248c8cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x248c90: 0xc091f18  jal         func_247C60
    ctx->pc = 0x248C90u;
    SET_GPR_U32(ctx, 31, 0x248C98u);
    ctx->pc = 0x248C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C90u;
    // 0x248c94: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247C60u, 0x248C90u, 0x248C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C98u;
label_248c98:
    // 0x248c98: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x248C98u;
    {
        const bool branch_taken_0x248c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C98u;
        // 0x248c9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c98) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248CA0u;
label_248ca0:
    // 0x248ca0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x248ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x248ca4: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x248ca4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x248ca8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x248ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x248cac: 0xc091fba  jal         func_247EE8
    ctx->pc = 0x248CACu;
    SET_GPR_U32(ctx, 31, 0x248CB4u);
    ctx->pc = 0x248CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248CACu;
    // 0x248cb0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EE8u, 0x248CACu, 0x248CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248CB4u;
label_248cb4:
    // 0x248cb4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x248CB4u;
    {
        const bool branch_taken_0x248cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CB4u;
        // 0x248cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248cb4) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248CBCu;
label_248cbc:
    // 0x248cbc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x248cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x248cc0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x248cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x248cc4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x248cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x248cc8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x248cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x248ccc: 0xc0920e6  jal         func_248398
    ctx->pc = 0x248CCCu;
    SET_GPR_U32(ctx, 31, 0x248CD4u);
    ctx->pc = 0x248CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248CCCu;
    // 0x248cd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248398u, 0x248CCCu, 0x248CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248CD4u;
label_248cd4:
    // 0x248cd4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x248CD4u;
    {
        const bool branch_taken_0x248cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CD4u;
        // 0x248cd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248cd4) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248CDCu;
label_248cdc:
    // 0x248cdc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x248cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x248ce0: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x248ce0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x248ce4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x248ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x248ce8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x248ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x248cec: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x248cecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x248cf0: 0xc092102  jal         func_248408
    ctx->pc = 0x248CF0u;
    SET_GPR_U32(ctx, 31, 0x248CF8u);
    ctx->pc = 0x248CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248CF0u;
    // 0x248cf4: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248408u, 0x248CF0u, 0x248CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248CF8u;
label_248cf8:
    // 0x248cf8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x248CF8u;
    {
        const bool branch_taken_0x248cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CF8u;
        // 0x248cfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248cf8) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248D00u;
label_248d00:
    // 0x248d00: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x248d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x248d04: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x248d04u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x248d08: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x248d08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x248d0c: 0xc0921a0  jal         func_248680
    ctx->pc = 0x248D0Cu;
    SET_GPR_U32(ctx, 31, 0x248D14u);
    ctx->pc = 0x248D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D0Cu;
    // 0x248d10: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248680u, 0x248D0Cu, 0x248D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D14u;
label_248d14:
    // 0x248d14: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x248D14u;
    {
        const bool branch_taken_0x248d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D14u;
        // 0x248d18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d14) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248D1Cu;
label_248d1c:
    // 0x248d1c: 0x8f82e350  lw          $v0, -0x1CB0($gp)
    ctx->pc = 0x248d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x248d20: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x248D20u;
    {
        const bool branch_taken_0x248d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D20u;
        // 0x248d24: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d20) {
            ctx->pc = 0x248DCCu;
            goto label_248dcc;
        }
    }
    ctx->pc = 0x248D28u;
label_248d28:
    // 0x248d28: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x248d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x248d2c: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x248d2cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x248d30: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x248d30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x248d34: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x248d34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x248d38: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x248d38u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x248d3c: 0xc0921c2  jal         func_248708
    ctx->pc = 0x248D3Cu;
    SET_GPR_U32(ctx, 31, 0x248D44u);
    ctx->pc = 0x248D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D3Cu;
    // 0x248d40: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248708u, 0x248D3Cu, 0x248D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D44u;
label_248d44:
    // 0x248d44: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x248D44u;
    {
        const bool branch_taken_0x248d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D44u;
        // 0x248d48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d44) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248D4Cu;
label_248d4c:
    // 0x248d4c: 0xc0921f6  jal         func_2487D8
    ctx->pc = 0x248D4Cu;
    SET_GPR_U32(ctx, 31, 0x248D54u);
    ctx->pc = 0x2487D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2487D8u, 0x248D4Cu, 0x248D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D54u;
label_248d54:
    // 0x248d54: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x248D54u;
    {
        const bool branch_taken_0x248d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D54u;
        // 0x248d58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d54) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248D5Cu;
label_248d5c:
    // 0x248d5c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x248d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x248d60: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x248d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x248d64: 0xc092204  jal         func_248810
    ctx->pc = 0x248D64u;
    SET_GPR_U32(ctx, 31, 0x248D6Cu);
    ctx->pc = 0x248D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D64u;
    // 0x248d68: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248810u, 0x248D64u, 0x248D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D6Cu;
label_248d6c:
    // 0x248d6c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x248D6Cu;
    {
        const bool branch_taken_0x248d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D6Cu;
        // 0x248d70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d6c) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248D74u;
label_248d74:
    // 0x248d74: 0xc092282  jal         func_248A08
    ctx->pc = 0x248D74u;
    SET_GPR_U32(ctx, 31, 0x248D7Cu);
    ctx->pc = 0x248D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D74u;
    // 0x248d78: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248A08u, 0x248D74u, 0x248D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D7Cu;
label_248d7c:
    // 0x248d7c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x248D7Cu;
    {
        const bool branch_taken_0x248d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D7Cu;
        // 0x248d80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d7c) {
            ctx->pc = 0x248DCCu;
            goto label_248dcc;
        }
    }
    ctx->pc = 0x248D84u;
label_248d84:
    // 0x248d84: 0xc0922ac  jal         func_248AB0
    ctx->pc = 0x248D84u;
    SET_GPR_U32(ctx, 31, 0x248D8Cu);
    ctx->pc = 0x248AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248AB0u, 0x248D84u, 0x248D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D8Cu;
label_248d8c:
    // 0x248d8c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x248D8Cu;
    {
        const bool branch_taken_0x248d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D8Cu;
        // 0x248d90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d8c) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248D94u;
label_248d94:
    // 0x248d94: 0xc0922ba  jal         func_248AE8
    ctx->pc = 0x248D94u;
    SET_GPR_U32(ctx, 31, 0x248D9Cu);
    ctx->pc = 0x248AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248AE8u, 0x248D94u, 0x248D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D9Cu;
label_248d9c:
    // 0x248d9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x248D9Cu;
    {
        const bool branch_taken_0x248d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D9Cu;
        // 0x248da0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d9c) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248DA4u;
label_248da4:
    // 0x248da4: 0xc0922c4  jal         func_248B10
    ctx->pc = 0x248DA4u;
    SET_GPR_U32(ctx, 31, 0x248DACu);
    ctx->pc = 0x248B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248B10u, 0x248DA4u, 0x248DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248DACu;
label_248dac:
    // 0x248dac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x248DACu;
    {
        const bool branch_taken_0x248dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DACu;
        // 0x248db0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248dac) {
            ctx->pc = 0x248DCCu;
            goto label_248dcc;
        }
    }
    ctx->pc = 0x248DB4u;
label_248db4:
    // 0x248db4: 0xc0922e6  jal         func_248B98
    ctx->pc = 0x248DB4u;
    SET_GPR_U32(ctx, 31, 0x248DBCu);
    ctx->pc = 0x248B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248B98u, 0x248DB4u, 0x248DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248DBCu;
label_248dbc:
    // 0x248dbc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x248DBCu;
    {
        const bool branch_taken_0x248dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DBCu;
        // 0x248dc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248dbc) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248DC4u;
label_248dc4:
    // 0x248dc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x248DC4u;
    {
        const bool branch_taken_0x248dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DC4u;
        // 0x248dc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248dc4) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248DCCu;
label_248dcc:
    // 0x248dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_248dd0:
    // 0x248dd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x248dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x248DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DD8u;
        // 0x248ddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248DE0u;
}
