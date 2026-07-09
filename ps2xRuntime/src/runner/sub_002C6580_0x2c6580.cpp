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

// Function: sub_002C6580
// Address: 0x2c6580 - 0x2c6608
void sub_002C6580_0x2c6580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C6580_0x2c6580");
#endif

    switch (ctx->pc) {
        case 0x2c6598u: goto label_2c6598;
        case 0x2c65a0u: goto label_2c65a0;
        case 0x2c65acu: goto label_2c65ac;
        case 0x2c65bcu: goto label_2c65bc;
        case 0x2c65c8u: goto label_2c65c8;
        case 0x2c65d4u: goto label_2c65d4;
        case 0x2c65ecu: goto label_2c65ec;
        case 0x2c65f4u: goto label_2c65f4;
        default: break;
    }

    ctx->pc = 0x2c6580u;

    // 0x2c6580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c6580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c6584: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c6584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c6588: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c6588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c658c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c658cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c6590: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x2C6590u;
    SET_GPR_U32(ctx, 31, 0x2C6598u);
    ctx->pc = 0x2C6594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6590u;
    // 0x2c6594: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x2C6590u, 0x2C6598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6598u;
label_2c6598:
    // 0x2c6598: 0xc162a70  jal         func_58A9C0
    ctx->pc = 0x2C6598u;
    SET_GPR_U32(ctx, 31, 0x2C65A0u);
    ctx->pc = 0x2C659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6598u;
    // 0x2c659c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A9C0u, 0x2C6598u, 0x2C65A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C65A0u;
label_2c65a0:
    // 0x2c65a0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c65a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c65a4: 0xc1c2648  jal         func_709920
    ctx->pc = 0x2C65A4u;
    SET_GPR_U32(ctx, 31, 0x2C65ACu);
    ctx->pc = 0x2C65A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C65A4u;
    // 0x2c65a8: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x2C65A4u, 0x2C65ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C65ACu;
label_2c65ac:
    // 0x2c65ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c65acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c65b0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2c65b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2c65b4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x2C65B4u;
    SET_GPR_U32(ctx, 31, 0x2C65BCu);
    ctx->pc = 0x2C65B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C65B4u;
    // 0x2c65b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x2C65B4u, 0x2C65BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C65BCu;
label_2c65bc:
    // 0x2c65bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c65bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c65c0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x2C65C0u;
    SET_GPR_U32(ctx, 31, 0x2C65C8u);
    ctx->pc = 0x2C65C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C65C0u;
    // 0x2c65c4: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x2C65C0u, 0x2C65C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C65C8u;
label_2c65c8:
    // 0x2c65c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c65c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c65cc: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x2C65CCu;
    SET_GPR_U32(ctx, 31, 0x2C65D4u);
    ctx->pc = 0x2C65D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C65CCu;
    // 0x2c65d0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x2C65CCu, 0x2C65D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C65D4u;
label_2c65d4:
    // 0x2c65d4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2c65d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2c65d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c65d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c65dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2c65dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c65e0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2c65e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c65e4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2C65E4u;
    SET_GPR_U32(ctx, 31, 0x2C65ECu);
    ctx->pc = 0x2C65E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C65E4u;
    // 0x2c65e8: 0x248468c0  addiu       $a0, $a0, 0x68C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2C65E4u, 0x2C65ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C65ECu;
label_2c65ec:
    // 0x2c65ec: 0xc162e28  jal         func_58B8A0
    ctx->pc = 0x2C65ECu;
    SET_GPR_U32(ctx, 31, 0x2C65F4u);
    ctx->pc = 0x58B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B8A0u, 0x2C65ECu, 0x2C65F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C65F4u;
label_2c65f4:
    // 0x2c65f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c65f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c65f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c65f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c65fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C65FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C65FCu;
        // 0x2c6600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C65FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6604u;
    // 0x2c6604: 0x0  nop
    ctx->pc = 0x2c6604u;
    // NOP
}
