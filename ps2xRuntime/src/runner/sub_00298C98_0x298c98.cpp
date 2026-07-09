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

// Function: sub_00298C98
// Address: 0x298c98 - 0x298e68
void sub_00298C98_0x298c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00298C98_0x298c98");
#endif

    switch (ctx->pc) {
        case 0x298ce0u: goto label_298ce0;
        case 0x298cf0u: goto label_298cf0;
        case 0x298d00u: goto label_298d00;
        case 0x298d1cu: goto label_298d1c;
        case 0x298d3cu: goto label_298d3c;
        case 0x298d58u: goto label_298d58;
        case 0x298d74u: goto label_298d74;
        case 0x298d90u: goto label_298d90;
        case 0x298dacu: goto label_298dac;
        case 0x298dc8u: goto label_298dc8;
        case 0x298de4u: goto label_298de4;
        case 0x298e04u: goto label_298e04;
        case 0x298e14u: goto label_298e14;
        case 0x298e24u: goto label_298e24;
        case 0x298e40u: goto label_298e40;
        default: break;
    }

    ctx->pc = 0x298c98u;

    // 0x298c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x298c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x298c9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x298c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x298ca0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x298ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x298ca4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x298ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x298ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x298ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x298cac: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x298cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298cb0: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x298cb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x298cb4: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x298CB4u;
    {
        const bool branch_taken_0x298cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x298CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298CB4u;
        // 0x298cb8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298cb4) {
            ctx->pc = 0x298E48u;
            goto label_298e48;
        }
    }
    ctx->pc = 0x298CBCu;
    // 0x298cbc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x298cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x298cc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x298cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x298cc4: 0x24429f10  addiu       $v0, $v0, -0x60F0
    ctx->pc = 0x298cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942480));
    // 0x298cc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x298cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x298ccc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x298cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x298cd0: 0x800008  jr          $a0
    ctx->pc = 0x298CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x298CD8u: goto label_298cd8;
            case 0x298CE8u: goto label_298ce8;
            case 0x298CF8u: goto label_298cf8;
            case 0x298D08u: goto label_298d08;
            case 0x298D24u: goto label_298d24;
            case 0x298D44u: goto label_298d44;
            case 0x298D60u: goto label_298d60;
            case 0x298D7Cu: goto label_298d7c;
            case 0x298D98u: goto label_298d98;
            case 0x298DB4u: goto label_298db4;
            case 0x298DD0u: goto label_298dd0;
            case 0x298DECu: goto label_298dec;
            case 0x298E0Cu: goto label_298e0c;
            case 0x298E1Cu: goto label_298e1c;
            case 0x298E2Cu: goto label_298e2c;
            case 0x298E48u: goto label_298e48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298CD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x298CD8u;
label_298cd8:
    // 0x298cd8: 0xc0a5bc2  jal         func_296F08
    ctx->pc = 0x298CD8u;
    SET_GPR_U32(ctx, 31, 0x298CE0u);
    ctx->pc = 0x296F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296F08u, 0x298CD8u, 0x298CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298CE0u;
label_298ce0:
    // 0x298ce0: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x298CE0u;
    {
        const bool branch_taken_0x298ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298CE0u;
        // 0x298ce4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298ce0) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298CE8u;
label_298ce8:
    // 0x298ce8: 0xc0a5c04  jal         func_297010
    ctx->pc = 0x298CE8u;
    SET_GPR_U32(ctx, 31, 0x298CF0u);
    ctx->pc = 0x297010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297010u, 0x298CE8u, 0x298CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298CF0u;
label_298cf0:
    // 0x298cf0: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x298CF0u;
    {
        const bool branch_taken_0x298cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298CF0u;
        // 0x298cf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298cf0) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298CF8u;
label_298cf8:
    // 0x298cf8: 0xc0a5c26  jal         func_297098
    ctx->pc = 0x298CF8u;
    SET_GPR_U32(ctx, 31, 0x298D00u);
    ctx->pc = 0x297098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297098u, 0x298CF8u, 0x298D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298D00u;
label_298d00:
    // 0x298d00: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x298D00u;
    {
        const bool branch_taken_0x298d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298D00u;
        // 0x298d04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298d00) {
            ctx->pc = 0x298E50u;
            goto label_298e50;
        }
    }
    ctx->pc = 0x298D08u;
label_298d08:
    // 0x298d08: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298d0c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298d10: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298d10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298d14: 0xc0a5c28  jal         func_2970A0
    ctx->pc = 0x298D14u;
    SET_GPR_U32(ctx, 31, 0x298D1Cu);
    ctx->pc = 0x298D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298D14u;
    // 0x298d18: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2970A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2970A0u, 0x298D14u, 0x298D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298D1Cu;
label_298d1c:
    // 0x298d1c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x298D1Cu;
    {
        const bool branch_taken_0x298d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298D1Cu;
        // 0x298d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298d1c) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298D24u;
label_298d24:
    // 0x298d24: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x298d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x298d28: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x298d28u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298d2c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x298d2cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298d30: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x298d30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298d34: 0xc0a5c3e  jal         func_2970F8
    ctx->pc = 0x298D34u;
    SET_GPR_U32(ctx, 31, 0x298D3Cu);
    ctx->pc = 0x298D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298D34u;
    // 0x298d38: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2970F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2970F8u, 0x298D34u, 0x298D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298D3Cu;
label_298d3c:
    // 0x298d3c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x298D3Cu;
    {
        const bool branch_taken_0x298d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298D3Cu;
        // 0x298d40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298d3c) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298D44u;
label_298d44:
    // 0x298d44: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298d48: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x298d48u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298d4c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298d50: 0xc0a5cac  jal         func_2972B0
    ctx->pc = 0x298D50u;
    SET_GPR_U32(ctx, 31, 0x298D58u);
    ctx->pc = 0x298D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298D50u;
    // 0x298d54: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2972B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2972B0u, 0x298D50u, 0x298D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298D58u;
label_298d58:
    // 0x298d58: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x298D58u;
    {
        const bool branch_taken_0x298d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298D58u;
        // 0x298d5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298d58) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298D60u;
label_298d60:
    // 0x298d60: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298d64: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298d68: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298d68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298d6c: 0xc0a5ce2  jal         func_297388
    ctx->pc = 0x298D6Cu;
    SET_GPR_U32(ctx, 31, 0x298D74u);
    ctx->pc = 0x298D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298D6Cu;
    // 0x298d70: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297388u, 0x298D6Cu, 0x298D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298D74u;
label_298d74:
    // 0x298d74: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x298D74u;
    {
        const bool branch_taken_0x298d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298D74u;
        // 0x298d78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298d74) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298D7Cu;
label_298d7c:
    // 0x298d7c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298d80: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298d84: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298d84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298d88: 0xc0a5dfe  jal         func_2977F8
    ctx->pc = 0x298D88u;
    SET_GPR_U32(ctx, 31, 0x298D90u);
    ctx->pc = 0x298D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298D88u;
    // 0x298d8c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2977F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2977F8u, 0x298D88u, 0x298D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298D90u;
label_298d90:
    // 0x298d90: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x298D90u;
    {
        const bool branch_taken_0x298d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298D90u;
        // 0x298d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298d90) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298D98u;
label_298d98:
    // 0x298d98: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298d9c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298da0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298da0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298da4: 0xc0a5ec8  jal         func_297B20
    ctx->pc = 0x298DA4u;
    SET_GPR_U32(ctx, 31, 0x298DACu);
    ctx->pc = 0x298DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298DA4u;
    // 0x298da8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297B20u, 0x298DA4u, 0x298DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298DACu;
label_298dac:
    // 0x298dac: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x298DACu;
    {
        const bool branch_taken_0x298dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298DACu;
        // 0x298db0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298dac) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298DB4u;
label_298db4:
    // 0x298db4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298db8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298dbc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298dc0: 0xc0a6076  jal         func_2981D8
    ctx->pc = 0x298DC0u;
    SET_GPR_U32(ctx, 31, 0x298DC8u);
    ctx->pc = 0x298DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298DC0u;
    // 0x298dc4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2981D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2981D8u, 0x298DC0u, 0x298DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298DC8u;
label_298dc8:
    // 0x298dc8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x298DC8u;
    {
        const bool branch_taken_0x298dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298DC8u;
        // 0x298dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298dc8) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298DD0u;
label_298dd0:
    // 0x298dd0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298dd4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298dd8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298ddc: 0xc0a60b4  jal         func_2982D0
    ctx->pc = 0x298DDCu;
    SET_GPR_U32(ctx, 31, 0x298DE4u);
    ctx->pc = 0x298DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298DDCu;
    // 0x298de0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2982D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2982D0u, 0x298DDCu, 0x298DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298DE4u;
label_298de4:
    // 0x298de4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x298DE4u;
    {
        const bool branch_taken_0x298de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298DE4u;
        // 0x298de8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298de4) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298DECu;
label_298dec:
    // 0x298dec: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x298decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x298df0: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x298df0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298df4: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x298df4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298df8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x298df8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298dfc: 0xc0a60fe  jal         func_2983F8
    ctx->pc = 0x298DFCu;
    SET_GPR_U32(ctx, 31, 0x298E04u);
    ctx->pc = 0x298E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298DFCu;
    // 0x298e00: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2983F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2983F8u, 0x298DFCu, 0x298E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298E04u;
label_298e04:
    // 0x298e04: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x298E04u;
    {
        const bool branch_taken_0x298e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298E04u;
        // 0x298e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298e04) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298E0Cu;
label_298e0c:
    // 0x298e0c: 0xc0a61bc  jal         func_2986F0
    ctx->pc = 0x298E0Cu;
    SET_GPR_U32(ctx, 31, 0x298E14u);
    ctx->pc = 0x298E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298E0Cu;
    // 0x298e10: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2986F0u, 0x298E0Cu, 0x298E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298E14u;
label_298e14:
    // 0x298e14: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x298E14u;
    {
        const bool branch_taken_0x298e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298E14u;
        // 0x298e18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298e14) {
            ctx->pc = 0x298E50u;
            goto label_298e50;
        }
    }
    ctx->pc = 0x298E1Cu;
label_298e1c:
    // 0x298e1c: 0xc0a62fc  jal         func_298BF0
    ctx->pc = 0x298E1Cu;
    SET_GPR_U32(ctx, 31, 0x298E24u);
    ctx->pc = 0x298BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298BF0u, 0x298E1Cu, 0x298E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298E24u;
label_298e24:
    // 0x298e24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x298E24u;
    {
        const bool branch_taken_0x298e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298E24u;
        // 0x298e28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298e24) {
            ctx->pc = 0x298E50u;
            goto label_298e50;
        }
    }
    ctx->pc = 0x298E2Cu;
label_298e2c:
    // 0x298e2c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298e30: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x298e30u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298e34: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298e38: 0xc0a61d0  jal         func_298740
    ctx->pc = 0x298E38u;
    SET_GPR_U32(ctx, 31, 0x298E40u);
    ctx->pc = 0x298E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298E38u;
    // 0x298e3c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298740u, 0x298E38u, 0x298E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298E40u;
label_298e40:
    // 0x298e40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x298E40u;
    {
        const bool branch_taken_0x298e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298E40u;
        // 0x298e44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298e40) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298E48u;
label_298e48:
    // 0x298e48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x298E48u;
    {
        const bool branch_taken_0x298e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298E48u;
        // 0x298e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298e48) {
            ctx->pc = 0x298E54u;
            goto label_298e54;
        }
    }
    ctx->pc = 0x298E50u;
label_298e50:
    // 0x298e50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x298e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_298e54:
    // 0x298e54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x298e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x298e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x298e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x298e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x298E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298E5Cu;
        // 0x298e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298E64u;
    // 0x298e64: 0x0  nop
    ctx->pc = 0x298e64u;
    // NOP
}
