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

// Function: FUN_0055cf18
// Address: 0x55cf18 - 0x55d210
void FUN_0055cf18_0x55cf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055cf18_0x55cf18");
#endif

    switch (ctx->pc) {
        case 0x55cf34u: goto label_55cf34;
        case 0x55cf3cu: goto label_55cf3c;
        case 0x55cf44u: goto label_55cf44;
        case 0x55cf4cu: goto label_55cf4c;
        case 0x55cf6cu: goto label_55cf6c;
        case 0x55cf88u: goto label_55cf88;
        case 0x55cf90u: goto label_55cf90;
        case 0x55cf98u: goto label_55cf98;
        case 0x55cfa0u: goto label_55cfa0;
        case 0x55cfa8u: goto label_55cfa8;
        case 0x55cfbcu: goto label_55cfbc;
        case 0x55cfc4u: goto label_55cfc4;
        case 0x55cfd4u: goto label_55cfd4;
        case 0x55cfdcu: goto label_55cfdc;
        case 0x55cfe4u: goto label_55cfe4;
        case 0x55cff0u: goto label_55cff0;
        case 0x55d014u: goto label_55d014;
        case 0x55d020u: goto label_55d020;
        case 0x55d028u: goto label_55d028;
        case 0x55d030u: goto label_55d030;
        case 0x55d040u: goto label_55d040;
        case 0x55d048u: goto label_55d048;
        case 0x55d060u: goto label_55d060;
        case 0x55d07cu: goto label_55d07c;
        case 0x55d090u: goto label_55d090;
        case 0x55d0a0u: goto label_55d0a0;
        case 0x55d0b4u: goto label_55d0b4;
        case 0x55d0bcu: goto label_55d0bc;
        case 0x55d0ccu: goto label_55d0cc;
        case 0x55d0d4u: goto label_55d0d4;
        case 0x55d0dcu: goto label_55d0dc;
        case 0x55d100u: goto label_55d100;
        case 0x55d11cu: goto label_55d11c;
        case 0x55d124u: goto label_55d124;
        case 0x55d12cu: goto label_55d12c;
        case 0x55d140u: goto label_55d140;
        case 0x55d168u: goto label_55d168;
        case 0x55d18cu: goto label_55d18c;
        case 0x55d1a0u: goto label_55d1a0;
        case 0x55d1bcu: goto label_55d1bc;
        case 0x55d1dcu: goto label_55d1dc;
        case 0x55d1fcu: goto label_55d1fc;
        default: break;
    }

    ctx->pc = 0x55cf18u;

    // 0x55cf18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55cf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55cf1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55cf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55cf20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55cf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55cf24: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x55cf24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x55cf28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55cf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55cf2c: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x55CF2Cu;
    SET_GPR_U32(ctx, 31, 0x55CF34u);
    ctx->pc = 0x55CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CF2Cu;
    // 0x55cf30: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x55CF2Cu, 0x55CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF34u;
label_55cf34:
    // 0x55cf34: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x55CF34u;
    SET_GPR_U32(ctx, 31, 0x55CF3Cu);
    ctx->pc = 0x55CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CF34u;
    // 0x55cf38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x55CF34u, 0x55CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF3Cu;
label_55cf3c:
    // 0x55cf3c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x55CF3Cu;
    SET_GPR_U32(ctx, 31, 0x55CF44u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x55CF3Cu, 0x55CF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF44u;
label_55cf44:
    // 0x55cf44: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x55CF44u;
    SET_GPR_U32(ctx, 31, 0x55CF4Cu);
    ctx->pc = 0x55CF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CF44u;
    // 0x55cf48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x55CF44u, 0x55CF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF4Cu;
label_55cf4c:
    // 0x55cf4c: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55cf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55cf50: 0xa0400056  sb          $zero, 0x56($v0)
    ctx->pc = 0x55cf50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 86), (uint8_t)GPR_U32(ctx, 0));
    // 0x55cf54: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x55cf54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x55cf58: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x55cf58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x55cf5c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55CF5Cu;
    {
        const bool branch_taken_0x55cf5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CF5Cu;
        // 0x55cf60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cf5c) {
            ctx->pc = 0x55CF74u;
            goto label_55cf74;
        }
    }
    ctx->pc = 0x55CF64u;
    // 0x55cf64: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55CF64u;
    SET_GPR_U32(ctx, 31, 0x55CF6Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55CF64u, 0x55CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF6Cu;
label_55cf6c:
    // 0x55cf6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55CF6Cu;
    {
        const bool branch_taken_0x55cf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CF6Cu;
        // 0x55cf70: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cf6c) {
            ctx->pc = 0x55CF78u;
            goto label_55cf78;
        }
    }
    ctx->pc = 0x55CF74u;
label_55cf74:
    // 0x55cf74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55cf74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55cf78:
    // 0x55cf78: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x55CF78u;
    {
        const bool branch_taken_0x55cf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CF78u;
        // 0x55cf7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cf78) {
            ctx->pc = 0x55D00Cu;
            goto label_55d00c;
        }
    }
    ctx->pc = 0x55CF80u;
    // 0x55cf80: 0xc1573a0  jal         func_55CE80
    ctx->pc = 0x55CF80u;
    SET_GPR_U32(ctx, 31, 0x55CF88u);
    ctx->pc = 0x55CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CE80u, 0x55CF80u, 0x55CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF88u;
label_55cf88:
    // 0x55cf88: 0xc157ba8  jal         func_55EEA0
    ctx->pc = 0x55CF88u;
    SET_GPR_U32(ctx, 31, 0x55CF90u);
    ctx->pc = 0x55CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CF88u;
    // 0x55cf8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EEA0u, 0x55CF88u, 0x55CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF90u;
label_55cf90:
    // 0x55cf90: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55CF90u;
    SET_GPR_U32(ctx, 31, 0x55CF98u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55CF90u, 0x55CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CF98u;
label_55cf98:
    // 0x55cf98: 0xc1572c0  jal         func_55CB00
    ctx->pc = 0x55CF98u;
    SET_GPR_U32(ctx, 31, 0x55CFA0u);
    ctx->pc = 0x55CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CF98u;
    // 0x55cf9c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55CB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB00u, 0x55CF98u, 0x55CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CFA0u;
label_55cfa0:
    // 0x55cfa0: 0xc1572cc  jal         func_55CB30
    ctx->pc = 0x55CFA0u;
    SET_GPR_U32(ctx, 31, 0x55CFA8u);
    ctx->pc = 0x55CFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CFA0u;
    // 0x55cfa4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB30u, 0x55CFA0u, 0x55CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CFA8u;
label_55cfa8:
    // 0x55cfa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55cfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cfac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x55cfacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cfb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x55cfb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cfb4: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x55CFB4u;
    SET_GPR_U32(ctx, 31, 0x55CFBCu);
    ctx->pc = 0x55CFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CFB4u;
    // 0x55cfb8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x55CFB4u, 0x55CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CFBCu;
label_55cfbc:
    // 0x55cfbc: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x55CFBCu;
    SET_GPR_U32(ctx, 31, 0x55CFC4u);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x55CFBCu, 0x55CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CFC4u;
label_55cfc4:
    // 0x55cfc4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55CFC4u;
    {
        const bool branch_taken_0x55cfc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55cfc4) {
            ctx->pc = 0x55CFDCu;
            goto label_55cfdc;
        }
    }
    ctx->pc = 0x55CFCCu;
    // 0x55cfcc: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x55CFCCu;
    SET_GPR_U32(ctx, 31, 0x55CFD4u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x55CFCCu, 0x55CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CFD4u;
label_55cfd4:
    // 0x55cfd4: 0xc1ba5c6  jal         func_6E9718
    ctx->pc = 0x55CFD4u;
    SET_GPR_U32(ctx, 31, 0x55CFDCu);
    ctx->pc = 0x55CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CFD4u;
    // 0x55cfd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9718u, 0x55CFD4u, 0x55CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CFDCu;
label_55cfdc:
    // 0x55cfdc: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x55CFDCu;
    SET_GPR_U32(ctx, 31, 0x55CFE4u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x55CFDCu, 0x55CFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CFE4u;
label_55cfe4:
    // 0x55cfe4: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x55cfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x55cfe8: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x55CFE8u;
    SET_GPR_U32(ctx, 31, 0x55CFF0u);
    ctx->pc = 0x55CFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CFE8u;
    // 0x55cfec: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x55CFE8u, 0x55CFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CFF0u;
label_55cff0:
    // 0x55cff0: 0x5440006d  bnel        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x55CFF0u;
    {
        const bool branch_taken_0x55cff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55cff0) {
            ctx->pc = 0x55CFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55CFF0u;
            // 0x55cff4: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55D1A8u;
            goto label_55d1a8;
        }
    }
    ctx->pc = 0x55CFF8u;
    // 0x55cff8: 0x3c0600a0  lui         $a2, 0xA0
    ctx->pc = 0x55cff8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)160 << 16));
    // 0x55cffc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x55cffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x55d000: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x55d000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x55d004: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x55D004u;
    {
        const bool branch_taken_0x55d004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D004u;
        // 0x55d008: 0x34c6a0a0  ori         $a2, $a2, 0xA0A0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)41120);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d004) {
            ctx->pc = 0x55D1B4u;
            goto label_55d1b4;
        }
    }
    ctx->pc = 0x55D00Cu;
label_55d00c:
    // 0x55d00c: 0xc157d86  jal         func_55F618
    ctx->pc = 0x55D00Cu;
    SET_GPR_U32(ctx, 31, 0x55D014u);
    ctx->pc = 0x55D010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D00Cu;
    // 0x55d010: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F618u, 0x55D00Cu, 0x55D014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D014u;
label_55d014:
    // 0x55d014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55d014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d018: 0xc157d86  jal         func_55F618
    ctx->pc = 0x55D018u;
    SET_GPR_U32(ctx, 31, 0x55D020u);
    ctx->pc = 0x55D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D018u;
    // 0x55d01c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F618u, 0x55D018u, 0x55D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D020u;
label_55d020:
    // 0x55d020: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55D020u;
    SET_GPR_U32(ctx, 31, 0x55D028u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55D020u, 0x55D028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D028u;
label_55d028:
    // 0x55d028: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D028u;
    SET_GPR_U32(ctx, 31, 0x55D030u);
    ctx->pc = 0x55D02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D028u;
    // 0x55d02c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D028u, 0x55D030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D030u;
label_55d030:
    // 0x55d030: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55D030u;
    {
        const bool branch_taken_0x55d030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d030) {
            ctx->pc = 0x55D050u;
            goto label_55d050;
        }
    }
    ctx->pc = 0x55D038u;
    // 0x55d038: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55D038u;
    SET_GPR_U32(ctx, 31, 0x55D040u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55D038u, 0x55D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D040u;
label_55d040:
    // 0x55d040: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D040u;
    SET_GPR_U32(ctx, 31, 0x55D048u);
    ctx->pc = 0x55D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D040u;
    // 0x55d044: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D040u, 0x55D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D048u;
label_55d048:
    // 0x55d048: 0x50400065  beql        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x55D048u;
    {
        const bool branch_taken_0x55d048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55d048) {
            ctx->pc = 0x55D04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55D048u;
            // 0x55d04c: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55D1E0u;
            goto label_55d1e0;
        }
    }
    ctx->pc = 0x55D050u;
label_55d050:
    // 0x55d050: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55D050u;
    {
        const bool branch_taken_0x55d050 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d050) {
            ctx->pc = 0x55D060u;
            goto label_55d060;
        }
    }
    ctx->pc = 0x55D058u;
    // 0x55d058: 0xc157ba8  jal         func_55EEA0
    ctx->pc = 0x55D058u;
    SET_GPR_U32(ctx, 31, 0x55D060u);
    ctx->pc = 0x55D05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D058u;
    // 0x55d05c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EEA0u, 0x55D058u, 0x55D060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D060u;
label_55d060:
    // 0x55d060: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x55D060u;
    {
        const bool branch_taken_0x55d060 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D060u;
        // 0x55d064: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d060) {
            ctx->pc = 0x55D0D4u;
            goto label_55d0d4;
        }
    }
    ctx->pc = 0x55D068u;
    // 0x55d068: 0x90430057  lbu         $v1, 0x57($v0)
    ctx->pc = 0x55d068u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 87)));
    // 0x55d06c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x55D06Cu;
    {
        const bool branch_taken_0x55d06c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x55d06c) {
            ctx->pc = 0x55D098u;
            goto label_55d098;
        }
    }
    ctx->pc = 0x55D074u;
    // 0x55d074: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55D074u;
    SET_GPR_U32(ctx, 31, 0x55D07Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55D074u, 0x55D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D07Cu;
label_55d07c:
    // 0x55d07c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55d07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d080: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x55d080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55d084: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x55d084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x55d088: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x55D088u;
    SET_GPR_U32(ctx, 31, 0x55D090u);
    ctx->pc = 0x55D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D088u;
    // 0x55d08c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x55D088u, 0x55D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D090u;
label_55d090:
    // 0x55d090: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x55D090u;
    {
        const bool branch_taken_0x55d090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55d090) {
            ctx->pc = 0x55D0B4u;
            goto label_55d0b4;
        }
    }
    ctx->pc = 0x55D098u;
label_55d098:
    // 0x55d098: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55D098u;
    SET_GPR_U32(ctx, 31, 0x55D0A0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55D098u, 0x55D0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D0A0u;
label_55d0a0:
    // 0x55d0a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55d0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d0a4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x55d0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55d0a8: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x55d0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55d0ac: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x55D0ACu;
    SET_GPR_U32(ctx, 31, 0x55D0B4u);
    ctx->pc = 0x55D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D0ACu;
    // 0x55d0b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x55D0ACu, 0x55D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D0B4u;
label_55d0b4:
    // 0x55d0b4: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x55D0B4u;
    SET_GPR_U32(ctx, 31, 0x55D0BCu);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x55D0B4u, 0x55D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D0BCu;
label_55d0bc:
    // 0x55d0bc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55D0BCu;
    {
        const bool branch_taken_0x55d0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d0bc) {
            ctx->pc = 0x55D0D4u;
            goto label_55d0d4;
        }
    }
    ctx->pc = 0x55D0C4u;
    // 0x55d0c4: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x55D0C4u;
    SET_GPR_U32(ctx, 31, 0x55D0CCu);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x55D0C4u, 0x55D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D0CCu;
label_55d0cc:
    // 0x55d0cc: 0xc1ba5c6  jal         func_6E9718
    ctx->pc = 0x55D0CCu;
    SET_GPR_U32(ctx, 31, 0x55D0D4u);
    ctx->pc = 0x55D0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D0CCu;
    // 0x55d0d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9718u, 0x55D0CCu, 0x55D0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D0D4u;
label_55d0d4:
    // 0x55d0d4: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55D0D4u;
    SET_GPR_U32(ctx, 31, 0x55D0DCu);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55D0D4u, 0x55D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D0DCu;
label_55d0dc:
    // 0x55d0dc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55D0DCu;
    {
        const bool branch_taken_0x55d0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D0DCu;
        // 0x55d0e0: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d0dc) {
            ctx->pc = 0x55D114u;
            goto label_55d114;
        }
    }
    ctx->pc = 0x55D0E4u;
    // 0x55d0e4: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x55d0e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x55d0e8: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x55D0E8u;
    {
        const bool branch_taken_0x55d0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D0E8u;
        // 0x55d0ec: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d0e8) {
            ctx->pc = 0x55D184u;
            goto label_55d184;
        }
    }
    ctx->pc = 0x55D0F0u;
    // 0x55d0f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55D0F0u;
    {
        const bool branch_taken_0x55d0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D0F0u;
        // 0x55d0f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d0f0) {
            ctx->pc = 0x55D108u;
            goto label_55d108;
        }
    }
    ctx->pc = 0x55D0F8u;
    // 0x55d0f8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55D0F8u;
    SET_GPR_U32(ctx, 31, 0x55D100u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55D0F8u, 0x55D100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D100u;
label_55d100:
    // 0x55d100: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55D100u;
    {
        const bool branch_taken_0x55d100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D100u;
        // 0x55d104: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d100) {
            ctx->pc = 0x55D10Cu;
            goto label_55d10c;
        }
    }
    ctx->pc = 0x55D108u;
label_55d108:
    // 0x55d108: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55d108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55d10c:
    // 0x55d10c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x55D10Cu;
    {
        const bool branch_taken_0x55d10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d10c) {
            ctx->pc = 0x55D184u;
            goto label_55d184;
        }
    }
    ctx->pc = 0x55D114u;
label_55d114:
    // 0x55d114: 0xc11b32e  jal         func_46CCB8
    ctx->pc = 0x55D114u;
    SET_GPR_U32(ctx, 31, 0x55D11Cu);
    ctx->pc = 0x55D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D114u;
    // 0x55d118: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CCB8u, 0x55D114u, 0x55D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D11Cu;
label_55d11c:
    // 0x55d11c: 0xc16ea44  jal         func_5BA910
    ctx->pc = 0x55D11Cu;
    SET_GPR_U32(ctx, 31, 0x55D124u);
    ctx->pc = 0x5BA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA910u, 0x55D11Cu, 0x55D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D124u;
label_55d124:
    // 0x55d124: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55D124u;
    SET_GPR_U32(ctx, 31, 0x55D12Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55D124u, 0x55D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D12Cu;
label_55d12c:
    // 0x55d12c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55d12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d130: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x55d130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55d134: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x55d134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55d138: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x55D138u;
    SET_GPR_U32(ctx, 31, 0x55D140u);
    ctx->pc = 0x55D13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D138u;
    // 0x55d13c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x55D138u, 0x55D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D140u;
label_55d140:
    // 0x55d140: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55d140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d144: 0x90430021  lbu         $v1, 0x21($v0)
    ctx->pc = 0x55d144u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 33)));
    // 0x55d148: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x55D148u;
    {
        const bool branch_taken_0x55d148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d148) {
            ctx->pc = 0x55D168u;
            goto label_55d168;
        }
    }
    ctx->pc = 0x55D150u;
    // 0x55d150: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x55D150u;
    {
        const bool branch_taken_0x55d150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D150u;
        // 0x55d154: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d150) {
            ctx->pc = 0x55D1E0u;
            goto label_55d1e0;
        }
    }
    ctx->pc = 0x55D158u;
    // 0x55d158: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55D158u;
    {
        const bool branch_taken_0x55d158 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d158) {
            ctx->pc = 0x55D168u;
            goto label_55d168;
        }
    }
    ctx->pc = 0x55D160u;
    // 0x55d160: 0xc1571de  jal         func_55C778
    ctx->pc = 0x55D160u;
    SET_GPR_U32(ctx, 31, 0x55D168u);
    ctx->pc = 0x55C778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C778u, 0x55D160u, 0x55D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D168u;
label_55d168:
    // 0x55d168: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x55D168u;
    {
        const bool branch_taken_0x55d168 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D168u;
        // 0x55d16c: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d168) {
            ctx->pc = 0x55D1E0u;
            goto label_55d1e0;
        }
    }
    ctx->pc = 0x55D170u;
    // 0x55d170: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x55D170u;
    {
        const bool branch_taken_0x55d170 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D170u;
        // 0x55d174: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d170) {
            ctx->pc = 0x55D1E0u;
            goto label_55d1e0;
        }
    }
    ctx->pc = 0x55D178u;
    // 0x55d178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55d178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55d17c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x55D17Cu;
    {
        const bool branch_taken_0x55d17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D17Cu;
        // 0x55d180: 0xa0620056  sb          $v0, 0x56($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d17c) {
            ctx->pc = 0x55D1DCu;
            goto label_55d1dc;
        }
    }
    ctx->pc = 0x55D184u;
label_55d184:
    // 0x55d184: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x55D184u;
    SET_GPR_U32(ctx, 31, 0x55D18Cu);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x55D184u, 0x55D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D18Cu;
label_55d18c:
    // 0x55d18c: 0x56000014  bnel        $s0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x55D18Cu;
    {
        const bool branch_taken_0x55d18c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d18c) {
            ctx->pc = 0x55D190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55D18Cu;
            // 0x55d190: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55D1E0u;
            goto label_55d1e0;
        }
    }
    ctx->pc = 0x55D194u;
    // 0x55d194: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x55d194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x55d198: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x55D198u;
    SET_GPR_U32(ctx, 31, 0x55D1A0u);
    ctx->pc = 0x55D19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D198u;
    // 0x55d19c: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x55D198u, 0x55D1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D1A0u;
label_55d1a0:
    // 0x55d1a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55D1A0u;
    {
        const bool branch_taken_0x55d1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D1A0u;
        // 0x55d1a4: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d1a0) {
            ctx->pc = 0x55D1C4u;
            goto label_55d1c4;
        }
    }
    ctx->pc = 0x55D1A8u;
label_55d1a8:
    // 0x55d1a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x55d1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55d1ac: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x55d1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55d1b0: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x55d1b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
label_55d1b4:
    // 0x55d1b4: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x55D1B4u;
    SET_GPR_U32(ctx, 31, 0x55D1BCu);
    ctx->pc = 0x55D1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D1B4u;
    // 0x55d1b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x55D1B4u, 0x55D1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D1BCu;
label_55d1bc:
    // 0x55d1bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x55D1BCu;
    {
        const bool branch_taken_0x55d1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D1BCu;
        // 0x55d1c0: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d1bc) {
            ctx->pc = 0x55D1E0u;
            goto label_55d1e0;
        }
    }
    ctx->pc = 0x55D1C4u;
label_55d1c4:
    // 0x55d1c4: 0x3c0600a0  lui         $a2, 0xA0
    ctx->pc = 0x55d1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)160 << 16));
    // 0x55d1c8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x55d1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x55d1cc: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x55d1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x55d1d0: 0x34c6a0a0  ori         $a2, $a2, 0xA0A0
    ctx->pc = 0x55d1d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)41120);
    // 0x55d1d4: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x55D1D4u;
    SET_GPR_U32(ctx, 31, 0x55D1DCu);
    ctx->pc = 0x55D1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D1D4u;
    // 0x55d1d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x55D1D4u, 0x55D1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D1DCu;
label_55d1dc:
    // 0x55d1dc: 0x8f848ffc  lw          $a0, -0x7004($gp)
    ctx->pc = 0x55d1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55d1e0:
    // 0x55d1e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x55d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x55d1e4: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x55d1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x55d1e8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x55d1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x55d1ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x55d1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x55d1f0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x55d1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x55d1f4: 0xc16953a  jal         func_5A54E8
    ctx->pc = 0x55D1F4u;
    SET_GPR_U32(ctx, 31, 0x55D1FCu);
    ctx->pc = 0x55D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D1F4u;
    // 0x55d1f8: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A54E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A54E8u, 0x55D1F4u, 0x55D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D1FCu;
label_55d1fc:
    // 0x55d1fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55d1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55d200: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55d200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55d204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55d204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55d208: 0x3e00008  jr          $ra
    ctx->pc = 0x55D208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D208u;
        // 0x55d20c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55D210u;
}
