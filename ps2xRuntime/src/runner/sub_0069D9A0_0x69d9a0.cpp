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

// Function: sub_0069D9A0
// Address: 0x69d9a0 - 0x69da98
void sub_0069D9A0_0x69d9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069D9A0_0x69d9a0");
#endif

    switch (ctx->pc) {
        case 0x69d9ccu: goto label_69d9cc;
        case 0x69d9e4u: goto label_69d9e4;
        case 0x69d9ecu: goto label_69d9ec;
        case 0x69d9fcu: goto label_69d9fc;
        case 0x69da10u: goto label_69da10;
        case 0x69da24u: goto label_69da24;
        case 0x69da38u: goto label_69da38;
        case 0x69da4cu: goto label_69da4c;
        case 0x69da60u: goto label_69da60;
        default: break;
    }

    ctx->pc = 0x69d9a0u;

    // 0x69d9a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x69d9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69d9a4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69d9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69d9a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69d9a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d9ac: 0x24a5ff78  addiu       $a1, $a1, -0x88
    ctx->pc = 0x69d9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967160));
    // 0x69d9b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x69d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x69d9b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69d9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d9b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x69d9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69d9bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x69d9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d9c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69d9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69d9c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69D9C4u;
    SET_GPR_U32(ctx, 31, 0x69D9CCu);
    ctx->pc = 0x69D9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D9C4u;
    // 0x69d9c8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69D9C4u, 0x69D9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D9CCu;
label_69d9cc:
    // 0x69d9cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69d9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69d9d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x69d9d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d9d4: 0x24a5ffa0  addiu       $a1, $a1, -0x60
    ctx->pc = 0x69d9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967200));
    // 0x69d9d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69d9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d9dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69D9DCu;
    SET_GPR_U32(ctx, 31, 0x69D9E4u);
    ctx->pc = 0x69D9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D9DCu;
    // 0x69d9e0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69D9DCu, 0x69D9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D9E4u;
label_69d9e4:
    // 0x69d9e4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69D9E4u;
    SET_GPR_U32(ctx, 31, 0x69D9ECu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69D9E4u, 0x69D9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D9ECu;
label_69d9ec:
    // 0x69d9ec: 0x10510024  beq         $v0, $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x69D9ECu;
    {
        const bool branch_taken_0x69d9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x69D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D9ECu;
        // 0x69d9f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d9ec) {
            ctx->pc = 0x69DA80u;
            goto label_69da80;
        }
    }
    ctx->pc = 0x69D9F4u;
    // 0x69d9f4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69D9F4u;
    SET_GPR_U32(ctx, 31, 0x69D9FCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69D9F4u, 0x69D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D9FCu;
label_69d9fc:
    // 0x69d9fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x69d9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69da00: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x69DA00u;
    {
        const bool branch_taken_0x69da00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x69DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DA00u;
        // 0x69da04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69da00) {
            ctx->pc = 0x69DA80u;
            goto label_69da80;
        }
    }
    ctx->pc = 0x69DA08u;
    // 0x69da08: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69DA08u;
    SET_GPR_U32(ctx, 31, 0x69DA10u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69DA08u, 0x69DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DA10u;
label_69da10:
    // 0x69da10: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x69da10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x69da14: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x69DA14u;
    {
        const bool branch_taken_0x69da14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x69DA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DA14u;
        // 0x69da18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69da14) {
            ctx->pc = 0x69DA80u;
            goto label_69da80;
        }
    }
    ctx->pc = 0x69DA1Cu;
    // 0x69da1c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69DA1Cu;
    SET_GPR_U32(ctx, 31, 0x69DA24u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69DA1Cu, 0x69DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DA24u;
label_69da24:
    // 0x69da24: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x69da24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x69da28: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x69DA28u;
    {
        const bool branch_taken_0x69da28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x69DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DA28u;
        // 0x69da2c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69da28) {
            ctx->pc = 0x69DA80u;
            goto label_69da80;
        }
    }
    ctx->pc = 0x69DA30u;
    // 0x69da30: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69DA30u;
    SET_GPR_U32(ctx, 31, 0x69DA38u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69DA30u, 0x69DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DA38u;
label_69da38:
    // 0x69da38: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x69da38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x69da3c: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x69DA3Cu;
    {
        const bool branch_taken_0x69da3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x69DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DA3Cu;
        // 0x69da40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69da3c) {
            ctx->pc = 0x69DA80u;
            goto label_69da80;
        }
    }
    ctx->pc = 0x69DA44u;
    // 0x69da44: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69DA44u;
    SET_GPR_U32(ctx, 31, 0x69DA4Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69DA44u, 0x69DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DA4Cu;
label_69da4c:
    // 0x69da4c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x69da4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x69da50: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x69DA50u;
    {
        const bool branch_taken_0x69da50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x69DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DA50u;
        // 0x69da54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69da50) {
            ctx->pc = 0x69DA80u;
            goto label_69da80;
        }
    }
    ctx->pc = 0x69DA58u;
    // 0x69da58: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69DA58u;
    SET_GPR_U32(ctx, 31, 0x69DA60u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69DA58u, 0x69DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DA60u;
label_69da60:
    // 0x69da60: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x69da60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x69da64: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x69DA64u;
    {
        const bool branch_taken_0x69da64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x69DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DA64u;
        // 0x69da68: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69da64) {
            ctx->pc = 0x69DA7Cu;
            goto label_69da7c;
        }
    }
    ctx->pc = 0x69DA6Cu;
    // 0x69da6c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x69da6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69da70: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x69da70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69da74: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x69da74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x69da78: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x69da78u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_69da7c:
    // 0x69da7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x69da7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_69da80:
    // 0x69da80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x69da80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69da84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x69da84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69da88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69da88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69da8c: 0x3e00008  jr          $ra
    ctx->pc = 0x69DA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DA8Cu;
        // 0x69da90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69DA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69DA94u;
    // 0x69da94: 0x0  nop
    ctx->pc = 0x69da94u;
    // NOP
}
