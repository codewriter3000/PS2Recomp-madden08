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

// Function: FUN_006ea030
// Address: 0x6ea030 - 0x6ea0d8
void FUN_006ea030_0x6ea030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ea030_0x6ea030");
#endif

    switch (ctx->pc) {
        case 0x6ea05cu: goto label_6ea05c;
        case 0x6ea078u: goto label_6ea078;
        case 0x6ea08cu: goto label_6ea08c;
        case 0x6ea094u: goto label_6ea094;
        case 0x6ea0a4u: goto label_6ea0a4;
        case 0x6ea0acu: goto label_6ea0ac;
        case 0x6ea0b4u: goto label_6ea0b4;
        case 0x6ea0c4u: goto label_6ea0c4;
        case 0x6ea0ccu: goto label_6ea0cc;
        default: break;
    }

    ctx->pc = 0x6ea030u;

    // 0x6ea030: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x6ea030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x6ea034: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ea034u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ea038: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x6ea038u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x6ea03c: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x6EA03Cu;
    {
        const bool branch_taken_0x6ea03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EA040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA03Cu;
        // 0x6ea040: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea03c) {
            ctx->pc = 0x6EA0C4u;
            goto label_6ea0c4;
        }
    }
    ctx->pc = 0x6EA044u;
    // 0x6ea044: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ea044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ea048: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6ea048u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x6ea04c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EA04Cu;
    {
        const bool branch_taken_0x6ea04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA04Cu;
        // 0x6ea050: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea04c) {
            ctx->pc = 0x6EA064u;
            goto label_6ea064;
        }
    }
    ctx->pc = 0x6EA054u;
    // 0x6ea054: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6EA054u;
    SET_GPR_U32(ctx, 31, 0x6EA05Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EA054u, 0x6EA05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA05Cu;
label_6ea05c:
    // 0x6ea05c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6EA05Cu;
    {
        const bool branch_taken_0x6ea05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA05Cu;
        // 0x6ea060: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea05c) {
            ctx->pc = 0x6EA068u;
            goto label_6ea068;
        }
    }
    ctx->pc = 0x6EA064u;
label_6ea064:
    // 0x6ea064: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ea064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6ea068:
    // 0x6ea068: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6EA068u;
    {
        const bool branch_taken_0x6ea068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea068) {
            ctx->pc = 0x6EA084u;
            goto label_6ea084;
        }
    }
    ctx->pc = 0x6EA070u;
    // 0x6ea070: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6EA070u;
    SET_GPR_U32(ctx, 31, 0x6EA078u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6EA070u, 0x6EA078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA078u;
label_6ea078:
    // 0x6ea078: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6ea078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6ea07c: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6EA07Cu;
    {
        const bool branch_taken_0x6ea07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6ea07c) {
            ctx->pc = 0x6EA0C4u;
            goto label_6ea0c4;
        }
    }
    ctx->pc = 0x6EA084u;
label_6ea084:
    // 0x6ea084: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x6EA084u;
    SET_GPR_U32(ctx, 31, 0x6EA08Cu);
    ctx->pc = 0x6EA088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA084u;
    // 0x6ea088: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x6EA084u, 0x6EA08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA08Cu;
label_6ea08c:
    // 0x6ea08c: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x6EA08Cu;
    SET_GPR_U32(ctx, 31, 0x6EA094u);
    ctx->pc = 0x6EA090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA08Cu;
    // 0x6ea090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x6EA08Cu, 0x6EA094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA094u;
label_6ea094:
    // 0x6ea094: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x6ea094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x6ea098: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x6ea098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x6ea09c: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x6EA09Cu;
    SET_GPR_U32(ctx, 31, 0x6EA0A4u);
    ctx->pc = 0x6EA0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA09Cu;
    // 0x6ea0a0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x6EA09Cu, 0x6EA0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA0A4u;
label_6ea0a4:
    // 0x6ea0a4: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x6EA0A4u;
    SET_GPR_U32(ctx, 31, 0x6EA0ACu);
    ctx->pc = 0x6EA0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA0A4u;
    // 0x6ea0a8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x6EA0A4u, 0x6EA0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA0ACu;
label_6ea0ac:
    // 0x6ea0ac: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x6EA0ACu;
    SET_GPR_U32(ctx, 31, 0x6EA0B4u);
    ctx->pc = 0x6EA0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA0ACu;
    // 0x6ea0b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x6EA0ACu, 0x6EA0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA0B4u;
label_6ea0b4:
    // 0x6ea0b4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6ea0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6ea0b8: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x6ea0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x6ea0bc: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x6EA0BCu;
    SET_GPR_U32(ctx, 31, 0x6EA0C4u);
    ctx->pc = 0x6EA0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA0BCu;
    // 0x6ea0c0: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x6EA0BCu, 0x6EA0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA0C4u;
label_6ea0c4:
    // 0x6ea0c4: 0xc1c533e  jal         func_714CF8
    ctx->pc = 0x6EA0C4u;
    SET_GPR_U32(ctx, 31, 0x6EA0CCu);
    ctx->pc = 0x714CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714CF8u, 0x6EA0C4u, 0x6EA0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA0CCu;
label_6ea0cc:
    // 0x6ea0cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA0D0u;
        // 0x6ea0d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA0D8u;
}
