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

// Function: sub_00281998
// Address: 0x281998 - 0x281d00
void sub_00281998_0x281998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00281998_0x281998");
#endif

    switch (ctx->pc) {
        case 0x2819e4u: goto label_2819e4;
        case 0x2819f4u: goto label_2819f4;
        case 0x281a04u: goto label_281a04;
        case 0x281a14u: goto label_281a14;
        case 0x281a24u: goto label_281a24;
        case 0x281a34u: goto label_281a34;
        case 0x281a6cu: goto label_281a6c;
        case 0x281a7cu: goto label_281a7c;
        case 0x281ab0u: goto label_281ab0;
        case 0x281ac0u: goto label_281ac0;
        case 0x281ad0u: goto label_281ad0;
        case 0x281ae0u: goto label_281ae0;
        case 0x281b08u: goto label_281b08;
        case 0x281b18u: goto label_281b18;
        case 0x281b28u: goto label_281b28;
        case 0x281b38u: goto label_281b38;
        case 0x281b90u: goto label_281b90;
        case 0x281ba0u: goto label_281ba0;
        case 0x281bb0u: goto label_281bb0;
        case 0x281c04u: goto label_281c04;
        case 0x281c10u: goto label_281c10;
        case 0x281c1cu: goto label_281c1c;
        case 0x281c54u: goto label_281c54;
        case 0x281c70u: goto label_281c70;
        case 0x281cdcu: goto label_281cdc;
        case 0x281ce8u: goto label_281ce8;
        default: break;
    }

    ctx->pc = 0x281998u;

    // 0x281998: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x281998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x28199c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28199cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2819a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2819a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2819a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2819a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2819a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2819a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2819ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2819acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2819b0: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2819b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2819b4: 0x2c830015  sltiu       $v1, $a0, 0x15
    ctx->pc = 0x2819b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x2819b8: 0x1060007f  beqz        $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x2819B8u;
    {
        const bool branch_taken_0x2819b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2819BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2819B8u;
        // 0x2819bc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2819b8) {
            ctx->pc = 0x281BB8u;
            goto label_281bb8;
        }
    }
    ctx->pc = 0x2819C0u;
    // 0x2819c0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2819c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2819c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2819c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2819c8: 0x24423520  addiu       $v0, $v0, 0x3520
    ctx->pc = 0x2819c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13600));
    // 0x2819cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2819ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2819d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2819d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2819d4: 0x800008  jr          $a0
    ctx->pc = 0x2819D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2819DCu: goto label_2819dc;
            case 0x2819ECu: goto label_2819ec;
            case 0x2819FCu: goto label_2819fc;
            case 0x281A0Cu: goto label_281a0c;
            case 0x281A1Cu: goto label_281a1c;
            case 0x281A2Cu: goto label_281a2c;
            case 0x281A3Cu: goto label_281a3c;
            case 0x281A74u: goto label_281a74;
            case 0x281A84u: goto label_281a84;
            case 0x281AB8u: goto label_281ab8;
            case 0x281AC8u: goto label_281ac8;
            case 0x281AD8u: goto label_281ad8;
            case 0x281AE8u: goto label_281ae8;
            case 0x281B10u: goto label_281b10;
            case 0x281B20u: goto label_281b20;
            case 0x281B30u: goto label_281b30;
            case 0x281B40u: goto label_281b40;
            case 0x281B98u: goto label_281b98;
            case 0x281BA8u: goto label_281ba8;
            case 0x281BB8u: goto label_281bb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2819D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2819DCu;
label_2819dc:
    // 0x2819dc: 0xc0a0318  jal         func_280C60
    ctx->pc = 0x2819DCu;
    SET_GPR_U32(ctx, 31, 0x2819E4u);
    ctx->pc = 0x280C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280C60u, 0x2819DCu, 0x2819E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2819E4u;
label_2819e4:
    // 0x2819e4: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x2819E4u;
    {
        const bool branch_taken_0x2819e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2819E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2819E4u;
        // 0x2819e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2819e4) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x2819ECu;
label_2819ec:
    // 0x2819ec: 0xc0a0348  jal         func_280D20
    ctx->pc = 0x2819ECu;
    SET_GPR_U32(ctx, 31, 0x2819F4u);
    ctx->pc = 0x280D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280D20u, 0x2819ECu, 0x2819F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2819F4u;
label_2819f4:
    // 0x2819f4: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x2819F4u;
    {
        const bool branch_taken_0x2819f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2819F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2819F4u;
        // 0x2819f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2819f4) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x2819FCu;
label_2819fc:
    // 0x2819fc: 0xc0a0358  jal         func_280D60
    ctx->pc = 0x2819FCu;
    SET_GPR_U32(ctx, 31, 0x281A04u);
    ctx->pc = 0x280D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280D60u, 0x2819FCu, 0x281A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281A04u;
label_281a04:
    // 0x281a04: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x281A04u;
    {
        const bool branch_taken_0x281a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281A04u;
        // 0x281a08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281a04) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x281A0Cu;
label_281a0c:
    // 0x281a0c: 0xc0a0368  jal         func_280DA0
    ctx->pc = 0x281A0Cu;
    SET_GPR_U32(ctx, 31, 0x281A14u);
    ctx->pc = 0x280DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280DA0u, 0x281A0Cu, 0x281A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281A14u;
label_281a14:
    // 0x281a14: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x281A14u;
    {
        const bool branch_taken_0x281a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281A14u;
        // 0x281a18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281a14) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x281A1Cu;
label_281a1c:
    // 0x281a1c: 0xc0a036a  jal         func_280DA8
    ctx->pc = 0x281A1Cu;
    SET_GPR_U32(ctx, 31, 0x281A24u);
    ctx->pc = 0x280DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280DA8u, 0x281A1Cu, 0x281A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281A24u;
label_281a24:
    // 0x281a24: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x281A24u;
    {
        const bool branch_taken_0x281a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281A24u;
        // 0x281a28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281a24) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281A2Cu;
label_281a2c:
    // 0x281a2c: 0xc0a037a  jal         func_280DE8
    ctx->pc = 0x281A2Cu;
    SET_GPR_U32(ctx, 31, 0x281A34u);
    ctx->pc = 0x280DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280DE8u, 0x281A2Cu, 0x281A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281A34u;
label_281a34:
    // 0x281a34: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x281A34u;
    {
        const bool branch_taken_0x281a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281A34u;
        // 0x281a38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281a34) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281A3Cu;
label_281a3c:
    // 0x281a3c: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x281a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x281a40: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x281a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x281a44: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x281a44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x281a48: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x281a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x281a4c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x281a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x281a50: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x281a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x281a54: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x281a54u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x281a58: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x281a58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x281a5c: 0xc84021  addu        $t0, $a2, $t0
    ctx->pc = 0x281a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x281a60: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x281a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x281a64: 0xc0a03b8  jal         func_280EE0
    ctx->pc = 0x281A64u;
    SET_GPR_U32(ctx, 31, 0x281A6Cu);
    ctx->pc = 0x281A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281A64u;
    // 0x281a68: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x280EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280EE0u, 0x281A64u, 0x281A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281A6Cu;
label_281a6c:
    // 0x281a6c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x281A6Cu;
    {
        const bool branch_taken_0x281a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281A6Cu;
        // 0x281a70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281a6c) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281A74u;
label_281a74:
    // 0x281a74: 0xc0a0422  jal         func_281088
    ctx->pc = 0x281A74u;
    SET_GPR_U32(ctx, 31, 0x281A7Cu);
    ctx->pc = 0x281088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281088u, 0x281A74u, 0x281A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281A7Cu;
label_281a7c:
    // 0x281a7c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x281A7Cu;
    {
        const bool branch_taken_0x281a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281A7Cu;
        // 0x281a80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281a7c) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281A84u;
label_281a84:
    // 0x281a84: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x281a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x281a88: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x281a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x281a8c: 0x8d4b000c  lw          $t3, 0xC($t2)
    ctx->pc = 0x281a8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x281a90: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x281a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x281a94: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x281a94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x281a98: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x281a98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x281a9c: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x281a9cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x281aa0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x281aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x281aa4: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x281aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x281aa8: 0xc0a043a  jal         func_2810E8
    ctx->pc = 0x281AA8u;
    SET_GPR_U32(ctx, 31, 0x281AB0u);
    ctx->pc = 0x281AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281AA8u;
    // 0x281aac: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2810E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2810E8u, 0x281AA8u, 0x281AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281AB0u;
label_281ab0:
    // 0x281ab0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x281AB0u;
    {
        const bool branch_taken_0x281ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281AB0u;
        // 0x281ab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281ab0) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x281AB8u;
label_281ab8:
    // 0x281ab8: 0xc0a04ba  jal         func_2812E8
    ctx->pc = 0x281AB8u;
    SET_GPR_U32(ctx, 31, 0x281AC0u);
    ctx->pc = 0x2812E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2812E8u, 0x281AB8u, 0x281AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281AC0u;
label_281ac0:
    // 0x281ac0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x281AC0u;
    {
        const bool branch_taken_0x281ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281AC0u;
        // 0x281ac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281ac0) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x281AC8u;
label_281ac8:
    // 0x281ac8: 0xc0a0568  jal         func_2815A0
    ctx->pc = 0x281AC8u;
    SET_GPR_U32(ctx, 31, 0x281AD0u);
    ctx->pc = 0x281ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281AC8u;
    // 0x281acc: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2815A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2815A0u, 0x281AC8u, 0x281AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281AD0u;
label_281ad0:
    // 0x281ad0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x281AD0u;
    {
        const bool branch_taken_0x281ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281AD0u;
        // 0x281ad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281ad0) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x281AD8u;
label_281ad8:
    // 0x281ad8: 0xc0a0572  jal         func_2815C8
    ctx->pc = 0x281AD8u;
    SET_GPR_U32(ctx, 31, 0x281AE0u);
    ctx->pc = 0x2815C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2815C8u, 0x281AD8u, 0x281AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281AE0u;
label_281ae0:
    // 0x281ae0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x281AE0u;
    {
        const bool branch_taken_0x281ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281AE0u;
        // 0x281ae4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281ae0) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281AE8u;
label_281ae8:
    // 0x281ae8: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x281ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x281aec: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x281aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x281af0: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x281af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x281af4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x281af4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x281af8: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x281af8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x281afc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x281afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x281b00: 0xc0a05dc  jal         func_281770
    ctx->pc = 0x281B00u;
    SET_GPR_U32(ctx, 31, 0x281B08u);
    ctx->pc = 0x281B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281B00u;
    // 0x281b04: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281770u, 0x281B00u, 0x281B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281B08u;
label_281b08:
    // 0x281b08: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x281B08u;
    {
        const bool branch_taken_0x281b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281B08u;
        // 0x281b0c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281b08) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281B10u;
label_281b10:
    // 0x281b10: 0xc0a05fa  jal         func_2817E8
    ctx->pc = 0x281B10u;
    SET_GPR_U32(ctx, 31, 0x281B18u);
    ctx->pc = 0x281B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281B10u;
    // 0x281b14: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2817E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2817E8u, 0x281B10u, 0x281B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281B18u;
label_281b18:
    // 0x281b18: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x281B18u;
    {
        const bool branch_taken_0x281b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281B18u;
        // 0x281b1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281b18) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x281B20u;
label_281b20:
    // 0x281b20: 0xc0a05b6  jal         func_2816D8
    ctx->pc = 0x281B20u;
    SET_GPR_U32(ctx, 31, 0x281B28u);
    ctx->pc = 0x2816D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2816D8u, 0x281B20u, 0x281B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281B28u;
label_281b28:
    // 0x281b28: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x281B28u;
    {
        const bool branch_taken_0x281b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281B28u;
        // 0x281b2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281b28) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281B30u;
label_281b30:
    // 0x281b30: 0xc0a04d0  jal         func_281340
    ctx->pc = 0x281B30u;
    SET_GPR_U32(ctx, 31, 0x281B38u);
    ctx->pc = 0x281340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281340u, 0x281B30u, 0x281B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281B38u;
label_281b38:
    // 0x281b38: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x281B38u;
    {
        const bool branch_taken_0x281b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281B38u;
        // 0x281b3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281b38) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281B40u;
label_281b40:
    // 0x281b40: 0x8d450010  lw          $a1, 0x10($t2)
    ctx->pc = 0x281b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x281b44: 0x8d470004  lw          $a3, 0x4($t2)
    ctx->pc = 0x281b44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x281b48: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x281b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x281b4c: 0x8d430014  lw          $v1, 0x14($t2)
    ctx->pc = 0x281b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x281b50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x281b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x281b54: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x281b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x281b58: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x281b58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x281b5c: 0x8d4c000c  lw          $t4, 0xC($t2)
    ctx->pc = 0x281b5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x281b60: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x281b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x281b64: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x281b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x281b68: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x281b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x281b6c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x281b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x281b70: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x281b70u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x281b74: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x281b74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x281b78: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x281b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x281b7c: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x281b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x281b80: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x281b80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x281b84: 0x8d8a0004  lw          $t2, 0x4($t4)
    ctx->pc = 0x281b84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x281b88: 0xc0a04e8  jal         func_2813A0
    ctx->pc = 0x281B88u;
    SET_GPR_U32(ctx, 31, 0x281B90u);
    ctx->pc = 0x281B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281B88u;
    // 0x281b8c: 0x8d890008  lw          $t1, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2813A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2813A0u, 0x281B88u, 0x281B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281B90u;
label_281b90:
    // 0x281b90: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x281B90u;
    {
        const bool branch_taken_0x281b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281B90u;
        // 0x281b94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281b90) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x281B98u;
label_281b98:
    // 0x281b98: 0xc0a0552  jal         func_281548
    ctx->pc = 0x281B98u;
    SET_GPR_U32(ctx, 31, 0x281BA0u);
    ctx->pc = 0x281548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281548u, 0x281B98u, 0x281BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281BA0u;
label_281ba0:
    // 0x281ba0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x281BA0u;
    {
        const bool branch_taken_0x281ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281BA0u;
        // 0x281ba4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281ba0) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x281BA8u;
label_281ba8:
    // 0x281ba8: 0xc0a065e  jal         func_281978
    ctx->pc = 0x281BA8u;
    SET_GPR_U32(ctx, 31, 0x281BB0u);
    ctx->pc = 0x281978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281978u, 0x281BA8u, 0x281BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281BB0u;
label_281bb0:
    // 0x281bb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x281BB0u;
    {
        const bool branch_taken_0x281bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281BB0u;
        // 0x281bb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281bb0) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281BB8u;
label_281bb8:
    // 0x281bb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x281BB8u;
    {
        const bool branch_taken_0x281bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281BB8u;
        // 0x281bbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281bb8) {
            ctx->pc = 0x281BC4u;
            goto label_281bc4;
        }
    }
    ctx->pc = 0x281BC0u;
label_281bc0:
    // 0x281bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x281bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_281bc4:
    // 0x281bc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x281bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x281bc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x281bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x281BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281BCCu;
        // 0x281bd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281BD4u;
    // 0x281bd4: 0x0  nop
    ctx->pc = 0x281bd4u;
    // NOP
    // 0x281bd8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x281bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x281bdc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x281bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x281be0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x281be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x281be4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x281be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x281be8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x281be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x281bec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x281becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x281bf0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x281bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x281bf4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x281bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x281bf8: 0x8cb50000  lw          $s5, 0x0($a1)
    ctx->pc = 0x281bf8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x281bfc: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x281BFCu;
    SET_GPR_U32(ctx, 31, 0x281C04u);
    ctx->pc = 0x281C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281BFCu;
    // 0x281c00: 0x8c910000  lw          $s1, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x281BFCu, 0x281C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C04u;
label_281c04:
    // 0x281c04: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x281c04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c08: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x281C08u;
    SET_GPR_U32(ctx, 31, 0x281C10u);
    ctx->pc = 0x281C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C08u;
    // 0x281c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x281C08u, 0x281C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C10u;
label_281c10:
    // 0x281c10: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x281c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c14: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x281C14u;
    SET_GPR_U32(ctx, 31, 0x281C1Cu);
    ctx->pc = 0x281C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C14u;
    // 0x281c18: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x281C14u, 0x281C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C1Cu;
label_281c1c:
    // 0x281c1c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x281c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x281c20: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x281c20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c24: 0x26103580  addiu       $s0, $s0, 0x3580
    ctx->pc = 0x281c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13696));
    // 0x281c28: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x281c28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x281c2c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x281c2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x281c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x281c34: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x281c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x281c38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x281c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c3c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x281c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x281c40: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x281c40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c44: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x281c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x281c48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x281c48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281C4Cu;
    SET_GPR_U32(ctx, 31, 0x281C54u);
    ctx->pc = 0x281C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C4Cu;
    // 0x281c50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281C4Cu, 0x281C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C54u;
label_281c54:
    // 0x281c54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x281c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c58: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x281c58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c5c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x281c5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c64: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x281c64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x281c68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281C68u;
    SET_GPR_U32(ctx, 31, 0x281C70u);
    ctx->pc = 0x281C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C68u;
    // 0x281c6c: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281C68u, 0x281C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C70u;
label_281c70:
    // 0x281c70: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x281c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281c74: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x281c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x281c78: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x281c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x281c7c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x281c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x281c80: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x281c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x281c84: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x281c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x281c88: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x281c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x281c8c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x281c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x281c90: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x281c90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x281c94: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x281c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x281c98: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x281c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x281c9c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x281c9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x281ca0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x281ca0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x281ca4: 0x2721023  subu        $v0, $s3, $s2
    ctx->pc = 0x281ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x281ca8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x281ca8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281cac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x281cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x281cb0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x281cb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x281cb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x281cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x281CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281CB8u;
        // 0x281cbc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281CC0u;
    // 0x281cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x281cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x281cc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x281cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x281cc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x281cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x281ccc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x281cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x281cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x281cd4: 0xc0a07a0  jal         func_281E80
    ctx->pc = 0x281CD4u;
    SET_GPR_U32(ctx, 31, 0x281CDCu);
    ctx->pc = 0x281CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281CD4u;
    // 0x281cd8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281E80u, 0x281CD4u, 0x281CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281CDCu;
label_281cdc:
    // 0x281cdc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x281cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x281ce0: 0xc0a07a0  jal         func_281E80
    ctx->pc = 0x281CE0u;
    SET_GPR_U32(ctx, 31, 0x281CE8u);
    ctx->pc = 0x281CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281CE0u;
    // 0x281ce4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281E80u, 0x281CE0u, 0x281CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281CE8u;
label_281ce8:
    // 0x281ce8: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x281ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x281cec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x281cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281cf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x281cf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x281cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x281CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281CF8u;
        // 0x281cfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281D00u;
}
