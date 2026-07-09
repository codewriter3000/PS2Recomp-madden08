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

// Function: FUN_002809e8
// Address: 0x2809e8 - 0x280c60
void FUN_002809e8_0x2809e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002809e8_0x2809e8");
#endif

    switch (ctx->pc) {
        case 0x280a2cu: goto label_280a2c;
        case 0x280a3cu: goto label_280a3c;
        case 0x280a4cu: goto label_280a4c;
        case 0x280a5cu: goto label_280a5c;
        case 0x280a6cu: goto label_280a6c;
        case 0x280a7cu: goto label_280a7c;
        case 0x280a8cu: goto label_280a8c;
        case 0x280ab4u: goto label_280ab4;
        case 0x280ac4u: goto label_280ac4;
        case 0x280ad4u: goto label_280ad4;
        case 0x280ae4u: goto label_280ae4;
        case 0x280af4u: goto label_280af4;
        case 0x280b04u: goto label_280b04;
        case 0x280b2cu: goto label_280b2c;
        case 0x280b3cu: goto label_280b3c;
        case 0x280b4cu: goto label_280b4c;
        case 0x280b74u: goto label_280b74;
        case 0x280bc8u: goto label_280bc8;
        case 0x280bfcu: goto label_280bfc;
        case 0x280c0cu: goto label_280c0c;
        case 0x280c1cu: goto label_280c1c;
        case 0x280c2cu: goto label_280c2c;
        case 0x280c3cu: goto label_280c3c;
        default: break;
    }

    ctx->pc = 0x2809e8u;

    // 0x2809e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2809e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2809ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2809ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2809f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2809f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2809f4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2809f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2809f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2809f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2809fc: 0x2c62001f  sltiu       $v0, $v1, 0x1F
    ctx->pc = 0x2809fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x280a00: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x280A00u;
    {
        const bool branch_taken_0x280a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A00u;
        // 0x280a04: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a00) {
            ctx->pc = 0x280C44u;
            goto label_280c44;
        }
    }
    ctx->pc = 0x280A08u;
    // 0x280a08: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x280a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x280a0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x280a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x280a10: 0x244230a0  addiu       $v0, $v0, 0x30A0
    ctx->pc = 0x280a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12448));
    // 0x280a14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x280a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x280a18: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x280a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x280a1c: 0x800008  jr          $a0
    ctx->pc = 0x280A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x280A24u: goto label_280a24;
            case 0x280A34u: goto label_280a34;
            case 0x280A44u: goto label_280a44;
            case 0x280A54u: goto label_280a54;
            case 0x280A64u: goto label_280a64;
            case 0x280A74u: goto label_280a74;
            case 0x280A84u: goto label_280a84;
            case 0x280A94u: goto label_280a94;
            case 0x280ABCu: goto label_280abc;
            case 0x280ACCu: goto label_280acc;
            case 0x280ADCu: goto label_280adc;
            case 0x280AECu: goto label_280aec;
            case 0x280AFCu: goto label_280afc;
            case 0x280B0Cu: goto label_280b0c;
            case 0x280B34u: goto label_280b34;
            case 0x280B44u: goto label_280b44;
            case 0x280B54u: goto label_280b54;
            case 0x280C04u: goto label_280c04;
            case 0x280C14u: goto label_280c14;
            case 0x280C24u: goto label_280c24;
            case 0x280C34u: goto label_280c34;
            case 0x280C44u: goto label_280c44;
            case 0x280C4Cu: goto label_280c4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280A1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x280A24u;
label_280a24:
    // 0x280a24: 0xc09fc06  jal         func_27F018
    ctx->pc = 0x280A24u;
    SET_GPR_U32(ctx, 31, 0x280A2Cu);
    ctx->pc = 0x27F018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F018u, 0x280A24u, 0x280A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280A2Cu;
label_280a2c:
    // 0x280a2c: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x280A2Cu;
    {
        const bool branch_taken_0x280a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A2Cu;
        // 0x280a30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a2c) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280A34u;
label_280a34:
    // 0x280a34: 0xc09fc22  jal         func_27F088
    ctx->pc = 0x280A34u;
    SET_GPR_U32(ctx, 31, 0x280A3Cu);
    ctx->pc = 0x27F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F088u, 0x280A34u, 0x280A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280A3Cu;
label_280a3c:
    // 0x280a3c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x280A3Cu;
    {
        const bool branch_taken_0x280a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A3Cu;
        // 0x280a40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a3c) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280A44u;
label_280a44:
    // 0x280a44: 0xc09fe14  jal         func_27F850
    ctx->pc = 0x280A44u;
    SET_GPR_U32(ctx, 31, 0x280A4Cu);
    ctx->pc = 0x280A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280A44u;
    // 0x280a48: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F850u, 0x280A44u, 0x280A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280A4Cu;
label_280a4c:
    // 0x280a4c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x280A4Cu;
    {
        const bool branch_taken_0x280a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A4Cu;
        // 0x280a50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a4c) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280A54u;
label_280a54:
    // 0x280a54: 0xc09fc48  jal         func_27F120
    ctx->pc = 0x280A54u;
    SET_GPR_U32(ctx, 31, 0x280A5Cu);
    ctx->pc = 0x280A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280A54u;
    // 0x280a58: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F120u, 0x280A54u, 0x280A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280A5Cu;
label_280a5c:
    // 0x280a5c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x280A5Cu;
    {
        const bool branch_taken_0x280a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A5Cu;
        // 0x280a60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a5c) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280A64u;
label_280a64:
    // 0x280a64: 0xc09fcde  jal         func_27F378
    ctx->pc = 0x280A64u;
    SET_GPR_U32(ctx, 31, 0x280A6Cu);
    ctx->pc = 0x27F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F378u, 0x280A64u, 0x280A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280A6Cu;
label_280a6c:
    // 0x280a6c: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x280A6Cu;
    {
        const bool branch_taken_0x280a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A6Cu;
        // 0x280a70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a6c) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280A74u;
label_280a74:
    // 0x280a74: 0xc09fcea  jal         func_27F3A8
    ctx->pc = 0x280A74u;
    SET_GPR_U32(ctx, 31, 0x280A7Cu);
    ctx->pc = 0x27F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F3A8u, 0x280A74u, 0x280A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280A7Cu;
label_280a7c:
    // 0x280a7c: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x280A7Cu;
    {
        const bool branch_taken_0x280a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A7Cu;
        // 0x280a80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a7c) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280A84u;
label_280a84:
    // 0x280a84: 0xc09fcec  jal         func_27F3B0
    ctx->pc = 0x280A84u;
    SET_GPR_U32(ctx, 31, 0x280A8Cu);
    ctx->pc = 0x27F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F3B0u, 0x280A84u, 0x280A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280A8Cu;
label_280a8c:
    // 0x280a8c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x280A8Cu;
    {
        const bool branch_taken_0x280a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A8Cu;
        // 0x280a90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a8c) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280A94u;
label_280a94:
    // 0x280a94: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x280a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x280a98: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x280a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x280a9c: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x280a9cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x280aa0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x280aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x280aa4: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x280aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x280aa8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x280aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x280aac: 0xc09fcee  jal         func_27F3B8
    ctx->pc = 0x280AACu;
    SET_GPR_U32(ctx, 31, 0x280AB4u);
    ctx->pc = 0x280AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280AACu;
    // 0x280ab0: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F3B8u, 0x280AACu, 0x280AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280AB4u;
label_280ab4:
    // 0x280ab4: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x280AB4u;
    {
        const bool branch_taken_0x280ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280AB4u;
        // 0x280ab8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280ab4) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280ABCu;
label_280abc:
    // 0x280abc: 0xc0a0276  jal         func_2809D8
    ctx->pc = 0x280ABCu;
    SET_GPR_U32(ctx, 31, 0x280AC4u);
    ctx->pc = 0x2809D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2809D8u, 0x280ABCu, 0x280AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280AC4u;
label_280ac4:
    // 0x280ac4: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x280AC4u;
    {
        const bool branch_taken_0x280ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280AC4u;
        // 0x280ac8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280ac4) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280ACCu;
label_280acc:
    // 0x280acc: 0xc09ffba  jal         func_27FEE8
    ctx->pc = 0x280ACCu;
    SET_GPR_U32(ctx, 31, 0x280AD4u);
    ctx->pc = 0x27FEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FEE8u, 0x280ACCu, 0x280AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280AD4u;
label_280ad4:
    // 0x280ad4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x280AD4u;
    {
        const bool branch_taken_0x280ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280AD4u;
        // 0x280ad8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280ad4) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280ADCu;
label_280adc:
    // 0x280adc: 0xc09ff28  jal         func_27FCA0
    ctx->pc = 0x280ADCu;
    SET_GPR_U32(ctx, 31, 0x280AE4u);
    ctx->pc = 0x280AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280ADCu;
    // 0x280ae0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FCA0u, 0x280ADCu, 0x280AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280AE4u;
label_280ae4:
    // 0x280ae4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x280AE4u;
    {
        const bool branch_taken_0x280ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280AE4u;
        // 0x280ae8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280ae4) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280AECu;
label_280aec:
    // 0x280aec: 0xc09ffb8  jal         func_27FEE0
    ctx->pc = 0x280AECu;
    SET_GPR_U32(ctx, 31, 0x280AF4u);
    ctx->pc = 0x27FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FEE0u, 0x280AECu, 0x280AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280AF4u;
label_280af4:
    // 0x280af4: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x280AF4u;
    {
        const bool branch_taken_0x280af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280AF4u;
        // 0x280af8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280af4) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280AFCu;
label_280afc:
    // 0x280afc: 0xc0a0250  jal         func_280940
    ctx->pc = 0x280AFCu;
    SET_GPR_U32(ctx, 31, 0x280B04u);
    ctx->pc = 0x280940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280940u, 0x280AFCu, 0x280B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280B04u;
label_280b04:
    // 0x280b04: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x280B04u;
    {
        const bool branch_taken_0x280b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280B04u;
        // 0x280b08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280b04) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280B0Cu;
label_280b0c:
    // 0x280b0c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x280b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x280b10: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x280b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x280b14: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x280b14u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x280b18: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x280b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x280b1c: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x280b1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x280b20: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x280b20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x280b24: 0xc09fd62  jal         func_27F588
    ctx->pc = 0x280B24u;
    SET_GPR_U32(ctx, 31, 0x280B2Cu);
    ctx->pc = 0x280B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280B24u;
    // 0x280b28: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F588u, 0x280B24u, 0x280B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280B2Cu;
label_280b2c:
    // 0x280b2c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x280B2Cu;
    {
        const bool branch_taken_0x280b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280B2Cu;
        // 0x280b30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280b2c) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280B34u;
label_280b34:
    // 0x280b34: 0xc0a009a  jal         func_280268
    ctx->pc = 0x280B34u;
    SET_GPR_U32(ctx, 31, 0x280B3Cu);
    ctx->pc = 0x280268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280268u, 0x280B34u, 0x280B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280B3Cu;
label_280b3c:
    // 0x280b3c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x280B3Cu;
    {
        const bool branch_taken_0x280b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280B3Cu;
        // 0x280b40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280b3c) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280B44u;
label_280b44:
    // 0x280b44: 0xc0a00a8  jal         func_2802A0
    ctx->pc = 0x280B44u;
    SET_GPR_U32(ctx, 31, 0x280B4Cu);
    ctx->pc = 0x2802A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2802A0u, 0x280B44u, 0x280B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280B4Cu;
label_280b4c:
    // 0x280b4c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x280B4Cu;
    {
        const bool branch_taken_0x280b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280B4Cu;
        // 0x280b50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280b4c) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280B54u;
label_280b54:
    // 0x280b54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x280b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x280b58: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x280b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x280b5c: 0x244414d0  addiu       $a0, $v0, 0x14D0
    ctx->pc = 0x280b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5328));
    // 0x280b60: 0x24631450  addiu       $v1, $v1, 0x1450
    ctx->pc = 0x280b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5200));
    // 0x280b64: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x280b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x280b68: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x280b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x280b6c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x280B6Cu;
    {
        const bool branch_taken_0x280b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280B6Cu;
        // 0x280b70: 0x24620080  addiu       $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280b6c) {
            ctx->pc = 0x280BC8u;
            goto label_280bc8;
        }
    }
    ctx->pc = 0x280B74u;
label_280b74:
    // 0x280b74: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x280b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x280b78: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x280b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x280b7c: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x280b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x280b80: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x280b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x280b84: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x280b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x280b88: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x280b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x280b8c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x280b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x280b90: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x280b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x280b94: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x280b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x280b98: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x280b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x280b9c: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x280b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x280ba0: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x280ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x280ba4: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x280ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x280ba8: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x280ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x280bac: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x280bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x280bb0: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x280bb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x280bb4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x280bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x280bb8: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x280BB8u;
    {
        const bool branch_taken_0x280bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x280BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280BB8u;
        // 0x280bbc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280bb8) {
            ctx->pc = 0x280B74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280b74;
        }
    }
    ctx->pc = 0x280BC0u;
    // 0x280bc0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x280BC0u;
    {
        const bool branch_taken_0x280bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x280bc0) {
            ctx->pc = 0x280BF4u;
            goto label_280bf4;
        }
    }
    ctx->pc = 0x280BC8u;
label_280bc8:
    // 0x280bc8: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x280bc8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x280bcc: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x280bccu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x280bd0: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x280bd0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x280bd4: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x280bd4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x280bd8: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x280bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x280bdc: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x280bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x280be0: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x280be0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x280be4: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x280be4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x280be8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x280be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x280bec: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x280BECu;
    {
        const bool branch_taken_0x280bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x280BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280BECu;
        // 0x280bf0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280bec) {
            ctx->pc = 0x280BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280bc8;
        }
    }
    ctx->pc = 0x280BF4u;
label_280bf4:
    // 0x280bf4: 0xc0a714e  jal         func_29C538
    ctx->pc = 0x280BF4u;
    SET_GPR_U32(ctx, 31, 0x280BFCu);
    ctx->pc = 0x29C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C538u, 0x280BF4u, 0x280BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280BFCu;
label_280bfc:
    // 0x280bfc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x280BFCu;
    {
        const bool branch_taken_0x280bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280BFCu;
        // 0x280c00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280bfc) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280C04u;
label_280c04:
    // 0x280c04: 0xc09fe34  jal         func_27F8D0
    ctx->pc = 0x280C04u;
    SET_GPR_U32(ctx, 31, 0x280C0Cu);
    ctx->pc = 0x27F8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F8D0u, 0x280C04u, 0x280C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280C0Cu;
label_280c0c:
    // 0x280c0c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x280C0Cu;
    {
        const bool branch_taken_0x280c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280C0Cu;
        // 0x280c10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280c0c) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280C14u;
label_280c14:
    // 0x280c14: 0xc0a00c6  jal         func_280318
    ctx->pc = 0x280C14u;
    SET_GPR_U32(ctx, 31, 0x280C1Cu);
    ctx->pc = 0x280318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280318u, 0x280C14u, 0x280C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280C1Cu;
label_280c1c:
    // 0x280c1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x280C1Cu;
    {
        const bool branch_taken_0x280c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280C1Cu;
        // 0x280c20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280c1c) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280C24u;
label_280c24:
    // 0x280c24: 0xc0a0104  jal         func_280410
    ctx->pc = 0x280C24u;
    SET_GPR_U32(ctx, 31, 0x280C2Cu);
    ctx->pc = 0x280410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280410u, 0x280C24u, 0x280C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280C2Cu;
label_280c2c:
    // 0x280c2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x280C2Cu;
    {
        const bool branch_taken_0x280c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280C2Cu;
        // 0x280c30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280c2c) {
            ctx->pc = 0x280C4Cu;
            goto label_280c4c;
        }
    }
    ctx->pc = 0x280C34u;
label_280c34:
    // 0x280c34: 0xc0a0128  jal         func_2804A0
    ctx->pc = 0x280C34u;
    SET_GPR_U32(ctx, 31, 0x280C3Cu);
    ctx->pc = 0x2804A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2804A0u, 0x280C34u, 0x280C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280C3Cu;
label_280c3c:
    // 0x280c3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x280C3Cu;
    {
        const bool branch_taken_0x280c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280C3Cu;
        // 0x280c40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280c3c) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280C44u;
label_280c44:
    // 0x280c44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x280C44u;
    {
        const bool branch_taken_0x280c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280C44u;
        // 0x280c48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280c44) {
            ctx->pc = 0x280C50u;
            goto label_280c50;
        }
    }
    ctx->pc = 0x280C4Cu;
label_280c4c:
    // 0x280c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x280c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_280c50:
    // 0x280c50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x280c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x280c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x280c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x280c58: 0x3e00008  jr          $ra
    ctx->pc = 0x280C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280C58u;
        // 0x280c5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280C60u;
}
