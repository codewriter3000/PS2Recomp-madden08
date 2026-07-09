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

// Function: FUN_00564c48
// Address: 0x564c48 - 0x564e54
void FUN_00564c48_0x564c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00564c48_0x564c48");
#endif

    switch (ctx->pc) {
        case 0x564c84u: goto label_564c84;
        case 0x564cb8u: goto label_564cb8;
        case 0x564cccu: goto label_564ccc;
        case 0x564d00u: goto label_564d00;
        case 0x564d20u: goto label_564d20;
        case 0x564d40u: goto label_564d40;
        case 0x564d60u: goto label_564d60;
        case 0x564d80u: goto label_564d80;
        case 0x564da0u: goto label_564da0;
        case 0x564db0u: goto label_564db0;
        case 0x564dc0u: goto label_564dc0;
        case 0x564dd8u: goto label_564dd8;
        case 0x564de8u: goto label_564de8;
        case 0x564dfcu: goto label_564dfc;
        case 0x564e0cu: goto label_564e0c;
        case 0x564e1cu: goto label_564e1c;
        case 0x564e30u: goto label_564e30;
        default: break;
    }

    ctx->pc = 0x564c48u;

    // 0x564c48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x564c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x564c4c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x564c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x564c50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x564c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x564c54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x564c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564c58: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x564c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x564c5c: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x564c5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x564c60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x564c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x564c64: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x564c64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x564c68: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x564c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x564c6c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x564c6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564c70: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x564c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x564c74: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x564c74u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x564c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x564c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x564c7c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x564C7Cu;
    SET_GPR_U32(ctx, 31, 0x564C84u);
    ctx->pc = 0x564C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564C7Cu;
    // 0x564c80: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x564C7Cu, 0x564C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564C84u;
label_564c84:
    // 0x564c84: 0x14540013  bne         $v0, $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x564C84u;
    {
        const bool branch_taken_0x564c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x564C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C84u;
        // 0x564c88: 0x2e420009  sltiu       $v0, $s2, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x564c84) {
            ctx->pc = 0x564CD4u;
            goto label_564cd4;
        }
    }
    ctx->pc = 0x564C8Cu;
    // 0x564c8c: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x564C8Cu;
    {
        const bool branch_taken_0x564c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C8Cu;
        // 0x564c90: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564c8c) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564C94u;
    // 0x564c94: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x564c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x564c98: 0x24426150  addiu       $v0, $v0, 0x6150
    ctx->pc = 0x564c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24912));
    // 0x564c9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x564ca0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x564ca4: 0x800008  jr          $a0
    ctx->pc = 0x564CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x564CACu: goto label_564cac;
            case 0x564CC0u: goto label_564cc0;
            case 0x564D08u: goto label_564d08;
            case 0x564D28u: goto label_564d28;
            case 0x564D48u: goto label_564d48;
            case 0x564D68u: goto label_564d68;
            case 0x564D88u: goto label_564d88;
            case 0x564DA8u: goto label_564da8;
            case 0x564DCCu: goto label_564dcc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564CA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564CACu;
label_564cac:
    // 0x564cac: 0x8f8490c0  lw          $a0, -0x6F40($gp)
    ctx->pc = 0x564cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x564cb0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x564CB0u;
    SET_GPR_U32(ctx, 31, 0x564CB8u);
    ctx->pc = 0x564CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564CB0u;
    // 0x564cb4: 0x2413006a  addiu       $s3, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564CB0u, 0x564CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564CB8u;
label_564cb8:
    // 0x564cb8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x564CB8u;
    {
        const bool branch_taken_0x564cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CB8u;
        // 0x564cbc: 0x8f8590c0  lw          $a1, -0x6F40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564cb8) {
            ctx->pc = 0x564DDCu;
            goto label_564ddc;
        }
    }
    ctx->pc = 0x564CC0u;
label_564cc0:
    // 0x564cc0: 0x8f8490b0  lw          $a0, -0x6F50($gp)
    ctx->pc = 0x564cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
    // 0x564cc4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x564CC4u;
    SET_GPR_U32(ctx, 31, 0x564CCCu);
    ctx->pc = 0x564CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564CC4u;
    // 0x564cc8: 0x24130071  addiu       $s3, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564CC4u, 0x564CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564CCCu;
label_564ccc:
    // 0x564ccc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x564CCCu;
    {
        const bool branch_taken_0x564ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CCCu;
        // 0x564cd0: 0x8f8590b0  lw          $a1, -0x6F50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564ccc) {
            ctx->pc = 0x564DDCu;
            goto label_564ddc;
        }
    }
    ctx->pc = 0x564CD4u;
label_564cd4:
    // 0x564cd4: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x564CD4u;
    {
        const bool branch_taken_0x564cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CD4u;
        // 0x564cd8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564cd4) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564CDCu;
    // 0x564cdc: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x564cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x564ce0: 0x24426180  addiu       $v0, $v0, 0x6180
    ctx->pc = 0x564ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24960));
    // 0x564ce4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x564ce8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x564cec: 0x800008  jr          $a0
    ctx->pc = 0x564CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x564CF4u: goto label_564cf4;
            case 0x564D08u: goto label_564d08;
            case 0x564D28u: goto label_564d28;
            case 0x564D48u: goto label_564d48;
            case 0x564D68u: goto label_564d68;
            case 0x564D88u: goto label_564d88;
            case 0x564DA8u: goto label_564da8;
            case 0x564DCCu: goto label_564dcc;
            case 0x564DF0u: goto label_564df0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564CECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564CF4u;
label_564cf4:
    // 0x564cf4: 0x8f8490c0  lw          $a0, -0x6F40($gp)
    ctx->pc = 0x564cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x564cf8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x564CF8u;
    SET_GPR_U32(ctx, 31, 0x564D00u);
    ctx->pc = 0x564CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564CF8u;
    // 0x564cfc: 0x2413006a  addiu       $s3, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564CF8u, 0x564D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D00u;
label_564d00:
    // 0x564d00: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x564D00u;
    {
        const bool branch_taken_0x564d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564D00u;
        // 0x564d04: 0x8f8590c0  lw          $a1, -0x6F40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564d00) {
            ctx->pc = 0x564DDCu;
            goto label_564ddc;
        }
    }
    ctx->pc = 0x564D08u;
label_564d08:
    // 0x564d08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d10: 0x2413006b  addiu       $s3, $zero, 0x6B
    ctx->pc = 0x564d10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x564d14: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d18: 0xc1591de  jal         func_564778
    ctx->pc = 0x564D18u;
    SET_GPR_U32(ctx, 31, 0x564D20u);
    ctx->pc = 0x564D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D18u;
    // 0x564d1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D18u, 0x564D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D20u;
label_564d20:
    // 0x564d20: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x564D20u;
    {
        const bool branch_taken_0x564d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564d20) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564D28u;
label_564d28:
    // 0x564d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d30: 0x2413006c  addiu       $s3, $zero, 0x6C
    ctx->pc = 0x564d30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x564d34: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d38: 0xc1591de  jal         func_564778
    ctx->pc = 0x564D38u;
    SET_GPR_U32(ctx, 31, 0x564D40u);
    ctx->pc = 0x564D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D38u;
    // 0x564d3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D38u, 0x564D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D40u;
label_564d40:
    // 0x564d40: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x564D40u;
    {
        const bool branch_taken_0x564d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564d40) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564D48u;
label_564d48:
    // 0x564d48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d50: 0x2413006d  addiu       $s3, $zero, 0x6D
    ctx->pc = 0x564d50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x564d54: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d58: 0xc1591de  jal         func_564778
    ctx->pc = 0x564D58u;
    SET_GPR_U32(ctx, 31, 0x564D60u);
    ctx->pc = 0x564D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D58u;
    // 0x564d5c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D58u, 0x564D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D60u;
label_564d60:
    // 0x564d60: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x564D60u;
    {
        const bool branch_taken_0x564d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564d60) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564D68u;
label_564d68:
    // 0x564d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d70: 0x2413006e  addiu       $s3, $zero, 0x6E
    ctx->pc = 0x564d70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x564d74: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d78: 0xc1591de  jal         func_564778
    ctx->pc = 0x564D78u;
    SET_GPR_U32(ctx, 31, 0x564D80u);
    ctx->pc = 0x564D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D78u;
    // 0x564d7c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D78u, 0x564D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D80u;
label_564d80:
    // 0x564d80: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x564D80u;
    {
        const bool branch_taken_0x564d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564d80) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564D88u;
label_564d88:
    // 0x564d88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d90: 0x2413006f  addiu       $s3, $zero, 0x6F
    ctx->pc = 0x564d90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x564d94: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564d98: 0xc1591de  jal         func_564778
    ctx->pc = 0x564D98u;
    SET_GPR_U32(ctx, 31, 0x564DA0u);
    ctx->pc = 0x564D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D98u;
    // 0x564d9c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D98u, 0x564DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DA0u;
label_564da0:
    // 0x564da0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x564DA0u;
    {
        const bool branch_taken_0x564da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564da0) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564DA8u;
label_564da8:
    // 0x564da8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x564DA8u;
    SET_GPR_U32(ctx, 31, 0x564DB0u);
    ctx->pc = 0x564DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DA8u;
    // 0x564dac: 0x8f84909c  lw          $a0, -0x6F64($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564DA8u, 0x564DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DB0u;
label_564db0:
    // 0x564db0: 0x8f85909c  lw          $a1, -0x6F64($gp)
    ctx->pc = 0x564db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938780)));
    // 0x564db4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564db8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x564DB8u;
    SET_GPR_U32(ctx, 31, 0x564DC0u);
    ctx->pc = 0x564DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DB8u;
    // 0x564dbc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564DB8u, 0x564DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DC0u;
label_564dc0:
    // 0x564dc0: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x564dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x564dc4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x564DC4u;
    {
        const bool branch_taken_0x564dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564DC4u;
        // 0x564dc8: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564dc4) {
            ctx->pc = 0x564E30u;
            goto label_564e30;
        }
    }
    ctx->pc = 0x564DCCu;
label_564dcc:
    // 0x564dcc: 0x8f8490a0  lw          $a0, -0x6F60($gp)
    ctx->pc = 0x564dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938784)));
    // 0x564dd0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x564DD0u;
    SET_GPR_U32(ctx, 31, 0x564DD8u);
    ctx->pc = 0x564DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DD0u;
    // 0x564dd4: 0x24130070  addiu       $s3, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564DD0u, 0x564DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DD8u;
label_564dd8:
    // 0x564dd8: 0x8f8590a0  lw          $a1, -0x6F60($gp)
    ctx->pc = 0x564dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938784)));
label_564ddc:
    // 0x564ddc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564de0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x564DE0u;
    SET_GPR_U32(ctx, 31, 0x564DE8u);
    ctx->pc = 0x564DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DE0u;
    // 0x564de4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564DE0u, 0x564DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DE8u;
label_564de8:
    // 0x564de8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x564DE8u;
    {
        const bool branch_taken_0x564de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564de8) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564DF0u;
label_564df0:
    // 0x564df0: 0x8f8490b0  lw          $a0, -0x6F50($gp)
    ctx->pc = 0x564df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
    // 0x564df4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x564DF4u;
    SET_GPR_U32(ctx, 31, 0x564DFCu);
    ctx->pc = 0x564DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DF4u;
    // 0x564df8: 0x24130071  addiu       $s3, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564DF4u, 0x564DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DFCu;
label_564dfc:
    // 0x564dfc: 0x8f8590b0  lw          $a1, -0x6F50($gp)
    ctx->pc = 0x564dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
    // 0x564e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564e04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x564E04u;
    SET_GPR_U32(ctx, 31, 0x564E0Cu);
    ctx->pc = 0x564E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564E04u;
    // 0x564e08: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564E04u, 0x564E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564E0Cu;
label_564e0c:
    // 0x564e0c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x564E0Cu;
    {
        const bool branch_taken_0x564e0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x564E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E0Cu;
        // 0x564e10: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564e0c) {
            ctx->pc = 0x564E34u;
            goto label_564e34;
        }
    }
    ctx->pc = 0x564E14u;
    // 0x564e14: 0xc15912c  jal         func_5644B0
    ctx->pc = 0x564E14u;
    SET_GPR_U32(ctx, 31, 0x564E1Cu);
    ctx->pc = 0x564E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564E14u;
    // 0x564e18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x564E14u, 0x564E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564E1Cu;
label_564e1c:
    // 0x564e1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x564e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564e20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x564e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564e24: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x564e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564e28: 0xc159172  jal         func_5645C8
    ctx->pc = 0x564E28u;
    SET_GPR_U32(ctx, 31, 0x564E30u);
    ctx->pc = 0x564E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564E28u;
    // 0x564e2c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x564E28u, 0x564E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564E30u;
label_564e30:
    // 0x564e30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x564e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_564e34:
    // 0x564e34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x564e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x564e38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x564e38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x564e3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x564e3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x564e40: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x564e40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x564e44: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x564e44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x564e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x564e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x564E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E4Cu;
        // 0x564e50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x564E54u;
}
