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

// Function: sub_00700A38
// Address: 0x700a38 - 0x700b38
void sub_00700A38_0x700a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00700A38_0x700a38");
#endif

    switch (ctx->pc) {
        case 0x700a4cu: goto label_700a4c;
        case 0x700a5cu: goto label_700a5c;
        case 0x700a64u: goto label_700a64;
        case 0x700a6cu: goto label_700a6c;
        case 0x700a74u: goto label_700a74;
        case 0x700a88u: goto label_700a88;
        case 0x700aa0u: goto label_700aa0;
        case 0x700ab8u: goto label_700ab8;
        case 0x700ac8u: goto label_700ac8;
        case 0x700ad4u: goto label_700ad4;
        case 0x700af0u: goto label_700af0;
        case 0x700b08u: goto label_700b08;
        case 0x700b18u: goto label_700b18;
        case 0x700b24u: goto label_700b24;
        default: break;
    }

    ctx->pc = 0x700a38u;

    // 0x700a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x700a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x700a3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x700a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x700a40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x700a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x700a44: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x700A44u;
    SET_GPR_U32(ctx, 31, 0x700A4Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x700A44u, 0x700A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700A4Cu;
label_700a4c:
    // 0x700a4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x700a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700a50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x700a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700a54: 0xc103d3a  jal         func_40F4E8
    ctx->pc = 0x700A54u;
    SET_GPR_U32(ctx, 31, 0x700A5Cu);
    ctx->pc = 0x700A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700A54u;
    // 0x700a58: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F4E8u, 0x700A54u, 0x700A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700A5Cu;
label_700a5c:
    // 0x700a5c: 0xc103d16  jal         func_40F458
    ctx->pc = 0x700A5Cu;
    SET_GPR_U32(ctx, 31, 0x700A64u);
    ctx->pc = 0x40F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F458u, 0x700A5Cu, 0x700A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700A64u;
label_700a64:
    // 0x700a64: 0xc1c018c  jal         func_700630
    ctx->pc = 0x700A64u;
    SET_GPR_U32(ctx, 31, 0x700A6Cu);
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x700A64u, 0x700A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700A6Cu;
label_700a6c:
    // 0x700a6c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x700A6Cu;
    SET_GPR_U32(ctx, 31, 0x700A74u);
    ctx->pc = 0x700A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700A6Cu;
    // 0x700a70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x700A6Cu, 0x700A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700A74u;
label_700a74:
    // 0x700a74: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x700a74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700a78: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x700A78u;
    {
        const bool branch_taken_0x700a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x700A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700A78u;
        // 0x700a7c: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x700a78) {
            ctx->pc = 0x700ADCu;
            goto label_700adc;
        }
    }
    ctx->pc = 0x700A80u;
    // 0x700a80: 0xc06428a  jal         func_190A28
    ctx->pc = 0x700A80u;
    SET_GPR_U32(ctx, 31, 0x700A88u);
    ctx->pc = 0x190A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190A28u, 0x700A80u, 0x700A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700A88u;
label_700a88:
    // 0x700a88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700a8c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700a90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700a94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700a94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700a98: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700A98u;
    SET_GPR_U32(ctx, 31, 0x700AA0u);
    ctx->pc = 0x700A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700A98u;
    // 0x700a9c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700A98u, 0x700AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700AA0u;
label_700aa0:
    // 0x700aa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700aa4: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700aa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700aac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700ab0: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700AB0u;
    SET_GPR_U32(ctx, 31, 0x700AB8u);
    ctx->pc = 0x700AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700AB0u;
    // 0x700ab4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700AB0u, 0x700AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700AB8u;
label_700ab8:
    // 0x700ab8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700abc: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700ac0: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x700AC0u;
    SET_GPR_U32(ctx, 31, 0x700AC8u);
    ctx->pc = 0x700AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700AC0u;
    // 0x700ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x700AC0u, 0x700AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700AC8u;
label_700ac8:
    // 0x700ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700acc: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700ACCu;
    SET_GPR_U32(ctx, 31, 0x700AD4u);
    ctx->pc = 0x700AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700ACCu;
    // 0x700ad0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700ACCu, 0x700AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700AD4u;
label_700ad4:
    // 0x700ad4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x700AD4u;
    {
        const bool branch_taken_0x700ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700AD4u;
        // 0x700ad8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700ad4) {
            ctx->pc = 0x700B28u;
            goto label_700b28;
        }
    }
    ctx->pc = 0x700ADCu;
label_700adc:
    // 0x700adc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700ae0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x700ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700ae4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x700ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700ae8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700AE8u;
    SET_GPR_U32(ctx, 31, 0x700AF0u);
    ctx->pc = 0x700AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700AE8u;
    // 0x700aec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700AE8u, 0x700AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700AF0u;
label_700af0:
    // 0x700af0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700af4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x700af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700af8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x700af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700afc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700b00: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700B00u;
    SET_GPR_U32(ctx, 31, 0x700B08u);
    ctx->pc = 0x700B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700B00u;
    // 0x700b04: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700B00u, 0x700B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700B08u;
label_700b08:
    // 0x700b08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700b0c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x700b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700b10: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x700B10u;
    SET_GPR_U32(ctx, 31, 0x700B18u);
    ctx->pc = 0x700B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700B10u;
    // 0x700b14: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x700B10u, 0x700B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700B18u;
label_700b18:
    // 0x700b18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700b1c: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700B1Cu;
    SET_GPR_U32(ctx, 31, 0x700B24u);
    ctx->pc = 0x700B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700B1Cu;
    // 0x700b20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700B1Cu, 0x700B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700B24u;
label_700b24:
    // 0x700b24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x700b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_700b28:
    // 0x700b28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x700b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x700b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x700B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700B2Cu;
        // 0x700b30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700B34u;
    // 0x700b34: 0x0  nop
    ctx->pc = 0x700b34u;
    // NOP
}
