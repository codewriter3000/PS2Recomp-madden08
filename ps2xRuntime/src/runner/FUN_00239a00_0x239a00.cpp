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

// Function: FUN_00239a00
// Address: 0x239a00 - 0x239b10
void FUN_00239a00_0x239a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00239a00_0x239a00");
#endif

    switch (ctx->pc) {
        case 0x239a4cu: goto label_239a4c;
        case 0x239a5cu: goto label_239a5c;
        case 0x239a6cu: goto label_239a6c;
        case 0x239a7cu: goto label_239a7c;
        case 0x239a8cu: goto label_239a8c;
        case 0x239aa8u: goto label_239aa8;
        case 0x239abcu: goto label_239abc;
        case 0x239accu: goto label_239acc;
        case 0x239adcu: goto label_239adc;
        case 0x239aecu: goto label_239aec;
        default: break;
    }

    ctx->pc = 0x239a00u;

    // 0x239a00: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x239a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x239a04: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239a04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x239a08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x239a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x239a0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x239a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x239a10: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x239a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x239a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239a18: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x239a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a1c: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x239a1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x239a20: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x239A20u;
    {
        const bool branch_taken_0x239a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A20u;
        // 0x239a24: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a20) {
            ctx->pc = 0x239AF4u;
            goto label_239af4;
        }
    }
    ctx->pc = 0x239A28u;
    // 0x239a28: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x239a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x239a2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x239a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x239a30: 0x2442a1b0  addiu       $v0, $v0, -0x5E50
    ctx->pc = 0x239a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943152));
    // 0x239a34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x239a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x239a38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x239a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x239a3c: 0x800008  jr          $a0
    ctx->pc = 0x239A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x239A44u: goto label_239a44;
            case 0x239A54u: goto label_239a54;
            case 0x239A64u: goto label_239a64;
            case 0x239A74u: goto label_239a74;
            case 0x239A84u: goto label_239a84;
            case 0x239A94u: goto label_239a94;
            case 0x239AB0u: goto label_239ab0;
            case 0x239AC4u: goto label_239ac4;
            case 0x239AD4u: goto label_239ad4;
            case 0x239AE4u: goto label_239ae4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239A3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x239A44u;
label_239a44:
    // 0x239a44: 0xc08e5ba  jal         func_2396E8
    ctx->pc = 0x239A44u;
    SET_GPR_U32(ctx, 31, 0x239A4Cu);
    ctx->pc = 0x239A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239A44u;
    // 0x239a48: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2396E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2396E8u, 0x239A44u, 0x239A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A4Cu;
label_239a4c:
    // 0x239a4c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x239A4Cu;
    {
        const bool branch_taken_0x239a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A4Cu;
        // 0x239a50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a4c) {
            ctx->pc = 0x239B00u;
            goto label_239b00;
        }
    }
    ctx->pc = 0x239A54u;
label_239a54:
    // 0x239a54: 0xc08e53e  jal         func_2394F8
    ctx->pc = 0x239A54u;
    SET_GPR_U32(ctx, 31, 0x239A5Cu);
    ctx->pc = 0x2394F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2394F8u, 0x239A54u, 0x239A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A5Cu;
label_239a5c:
    // 0x239a5c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x239A5Cu;
    {
        const bool branch_taken_0x239a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A5Cu;
        // 0x239a60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a5c) {
            ctx->pc = 0x239B00u;
            goto label_239b00;
        }
    }
    ctx->pc = 0x239A64u;
label_239a64:
    // 0x239a64: 0xc08e552  jal         func_239548
    ctx->pc = 0x239A64u;
    SET_GPR_U32(ctx, 31, 0x239A6Cu);
    ctx->pc = 0x239548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239548u, 0x239A64u, 0x239A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A6Cu;
label_239a6c:
    // 0x239a6c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x239A6Cu;
    {
        const bool branch_taken_0x239a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A6Cu;
        // 0x239a70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a6c) {
            ctx->pc = 0x239B00u;
            goto label_239b00;
        }
    }
    ctx->pc = 0x239A74u;
label_239a74:
    // 0x239a74: 0xc08e4fc  jal         func_2393F0
    ctx->pc = 0x239A74u;
    SET_GPR_U32(ctx, 31, 0x239A7Cu);
    ctx->pc = 0x239A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239A74u;
    // 0x239a78: 0x84c40000  lh          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2393F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2393F0u, 0x239A74u, 0x239A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A7Cu;
label_239a7c:
    // 0x239a7c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x239A7Cu;
    {
        const bool branch_taken_0x239a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A7Cu;
        // 0x239a80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a7c) {
            ctx->pc = 0x239B00u;
            goto label_239b00;
        }
    }
    ctx->pc = 0x239A84u;
label_239a84:
    // 0x239a84: 0xc08e516  jal         func_239458
    ctx->pc = 0x239A84u;
    SET_GPR_U32(ctx, 31, 0x239A8Cu);
    ctx->pc = 0x239458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239458u, 0x239A84u, 0x239A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A8Cu;
label_239a8c:
    // 0x239a8c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x239A8Cu;
    {
        const bool branch_taken_0x239a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A8Cu;
        // 0x239a90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a8c) {
            ctx->pc = 0x239AFCu;
            goto label_239afc;
        }
    }
    ctx->pc = 0x239A94u;
label_239a94:
    // 0x239a94: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x239a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x239a98: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x239a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x239a9c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x239a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x239aa0: 0xc08e518  jal         func_239460
    ctx->pc = 0x239AA0u;
    SET_GPR_U32(ctx, 31, 0x239AA8u);
    ctx->pc = 0x239AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239AA0u;
    // 0x239aa4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239460u, 0x239AA0u, 0x239AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239AA8u;
label_239aa8:
    // 0x239aa8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x239AA8u;
    {
        const bool branch_taken_0x239aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239AA8u;
        // 0x239aac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239aa8) {
            ctx->pc = 0x239AFCu;
            goto label_239afc;
        }
    }
    ctx->pc = 0x239AB0u;
label_239ab0:
    // 0x239ab0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x239ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x239ab4: 0xc08e5de  jal         func_239778
    ctx->pc = 0x239AB4u;
    SET_GPR_U32(ctx, 31, 0x239ABCu);
    ctx->pc = 0x239AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239AB4u;
    // 0x239ab8: 0x84c40000  lh          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239778u, 0x239AB4u, 0x239ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239ABCu;
label_239abc:
    // 0x239abc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x239ABCu;
    {
        const bool branch_taken_0x239abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239ABCu;
        // 0x239ac0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239abc) {
            ctx->pc = 0x239AFCu;
            goto label_239afc;
        }
    }
    ctx->pc = 0x239AC4u;
label_239ac4:
    // 0x239ac4: 0xc08e4ec  jal         func_2393B0
    ctx->pc = 0x239AC4u;
    SET_GPR_U32(ctx, 31, 0x239ACCu);
    ctx->pc = 0x239AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239AC4u;
    // 0x239ac8: 0x84c40000  lh          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2393B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2393B0u, 0x239AC4u, 0x239ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239ACCu;
label_239acc:
    // 0x239acc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x239ACCu;
    {
        const bool branch_taken_0x239acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239ACCu;
        // 0x239ad0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239acc) {
            ctx->pc = 0x239AFCu;
            goto label_239afc;
        }
    }
    ctx->pc = 0x239AD4u;
label_239ad4:
    // 0x239ad4: 0xc08e22c  jal         func_2388B0
    ctx->pc = 0x239AD4u;
    SET_GPR_U32(ctx, 31, 0x239ADCu);
    ctx->pc = 0x2388B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2388B0u, 0x239AD4u, 0x239ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239ADCu;
label_239adc:
    // 0x239adc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x239ADCu;
    {
        const bool branch_taken_0x239adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239ADCu;
        // 0x239ae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239adc) {
            ctx->pc = 0x239B00u;
            goto label_239b00;
        }
    }
    ctx->pc = 0x239AE4u;
label_239ae4:
    // 0x239ae4: 0xc08e20e  jal         func_238838
    ctx->pc = 0x239AE4u;
    SET_GPR_U32(ctx, 31, 0x239AECu);
    ctx->pc = 0x238838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238838u, 0x239AE4u, 0x239AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239AECu;
label_239aec:
    // 0x239aec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x239AECu;
    {
        const bool branch_taken_0x239aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239AECu;
        // 0x239af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239aec) {
            ctx->pc = 0x239B00u;
            goto label_239b00;
        }
    }
    ctx->pc = 0x239AF4u;
label_239af4:
    // 0x239af4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x239AF4u;
    {
        const bool branch_taken_0x239af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239AF4u;
        // 0x239af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239af4) {
            ctx->pc = 0x239B00u;
            goto label_239b00;
        }
    }
    ctx->pc = 0x239AFCu;
label_239afc:
    // 0x239afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_239b00:
    // 0x239b00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x239b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239b08: 0x3e00008  jr          $ra
    ctx->pc = 0x239B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239B08u;
        // 0x239b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239B10u;
}
