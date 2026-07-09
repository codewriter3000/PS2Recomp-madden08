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

// Function: sub_00673D90
// Address: 0x673d90 - 0x673e50
void sub_00673D90_0x673d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673D90_0x673d90");
#endif

    switch (ctx->pc) {
        case 0x673da8u: goto label_673da8;
        case 0x673dbcu: goto label_673dbc;
        case 0x673ddcu: goto label_673ddc;
        case 0x673e00u: goto label_673e00;
        case 0x673e14u: goto label_673e14;
        case 0x673e24u: goto label_673e24;
        case 0x673e38u: goto label_673e38;
        default: break;
    }

    ctx->pc = 0x673d90u;

    // 0x673d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x673d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x673d94: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x673d94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x673d98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x673d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x673d9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x673d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x673da0: 0xc19b658  jal         func_66D960
    ctx->pc = 0x673DA0u;
    SET_GPR_U32(ctx, 31, 0x673DA8u);
    ctx->pc = 0x673DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673DA0u;
    // 0x673da4: 0x2484a6b8  addiu       $a0, $a0, -0x5948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x673DA0u, 0x673DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673DA8u;
label_673da8:
    // 0x673da8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673db0: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x673db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x673db4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673DB4u;
    SET_GPR_U32(ctx, 31, 0x673DBCu);
    ctx->pc = 0x673DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673DB4u;
    // 0x673db8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673DB4u, 0x673DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673DBCu;
label_673dbc:
    // 0x673dbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673dc0: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x673DC0u;
    {
        const bool branch_taken_0x673dc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673DC0u;
        // 0x673dc4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673dc0) {
            ctx->pc = 0x673E38u;
            goto label_673e38;
        }
    }
    ctx->pc = 0x673DC8u;
    // 0x673dc8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673dd0: 0x24a56ae8  addiu       $a1, $a1, 0x6AE8
    ctx->pc = 0x673dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27368));
    // 0x673dd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673DD4u;
    SET_GPR_U32(ctx, 31, 0x673DDCu);
    ctx->pc = 0x673DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673DD4u;
    // 0x673dd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673DD4u, 0x673DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673DDCu;
label_673ddc:
    // 0x673ddc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673de0: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x673DE0u;
    {
        const bool branch_taken_0x673de0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673DE0u;
        // 0x673de4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673de0) {
            ctx->pc = 0x673E3Cu;
            goto label_673e3c;
        }
    }
    ctx->pc = 0x673DE8u;
    // 0x673de8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x673de8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673dec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x673decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x673df0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x673DF0u;
    {
        const bool branch_taken_0x673df0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x673df0) {
            ctx->pc = 0x673E1Cu;
            goto label_673e1c;
        }
    }
    ctx->pc = 0x673DF8u;
    // 0x673df8: 0xc10e4ee  jal         func_4393B8
    ctx->pc = 0x673DF8u;
    SET_GPR_U32(ctx, 31, 0x673E00u);
    ctx->pc = 0x4393B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4393B8u, 0x673DF8u, 0x673E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673E00u;
label_673e00:
    // 0x673e00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673e04: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x673E04u;
    {
        const bool branch_taken_0x673e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673E04u;
        // 0x673e08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673e04) {
            ctx->pc = 0x673E3Cu;
            goto label_673e3c;
        }
    }
    ctx->pc = 0x673E0Cu;
    // 0x673e0c: 0xc19cfba  jal         func_673EE8
    ctx->pc = 0x673E0Cu;
    SET_GPR_U32(ctx, 31, 0x673E14u);
    ctx->pc = 0x673EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673EE8u, 0x673E0Cu, 0x673E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673E14u;
label_673e14:
    // 0x673e14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x673E14u;
    {
        const bool branch_taken_0x673e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x673E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673E14u;
        // 0x673e18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673e14) {
            ctx->pc = 0x673E28u;
            goto label_673e28;
        }
    }
    ctx->pc = 0x673E1Cu;
label_673e1c:
    // 0x673e1c: 0xc19d026  jal         func_674098
    ctx->pc = 0x673E1Cu;
    SET_GPR_U32(ctx, 31, 0x673E24u);
    ctx->pc = 0x674098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674098u, 0x673E1Cu, 0x673E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673E24u;
label_673e24:
    // 0x673e24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673e28:
    // 0x673e28: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673E28u;
    {
        const bool branch_taken_0x673e28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673E28u;
        // 0x673e2c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673e28) {
            ctx->pc = 0x673E3Cu;
            goto label_673e3c;
        }
    }
    ctx->pc = 0x673E30u;
    // 0x673e30: 0xc0b49a4  jal         func_2D2690
    ctx->pc = 0x673E30u;
    SET_GPR_U32(ctx, 31, 0x673E38u);
    ctx->pc = 0x2D2690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2690u, 0x673E30u, 0x673E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673E38u;
label_673e38:
    // 0x673e38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x673e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_673e3c:
    // 0x673e3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x673e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x673e40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x673e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x673e44: 0x3e00008  jr          $ra
    ctx->pc = 0x673E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673E44u;
        // 0x673e48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673E4Cu;
    // 0x673e4c: 0x0  nop
    ctx->pc = 0x673e4cu;
    // NOP
}
