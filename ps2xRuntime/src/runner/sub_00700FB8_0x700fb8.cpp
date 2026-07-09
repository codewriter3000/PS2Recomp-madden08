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

// Function: sub_00700FB8
// Address: 0x700fb8 - 0x701078
void sub_00700FB8_0x700fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00700FB8_0x700fb8");
#endif

    switch (ctx->pc) {
        case 0x700fd4u: goto label_700fd4;
        case 0x700fe0u: goto label_700fe0;
        case 0x700fe8u: goto label_700fe8;
        case 0x700ffcu: goto label_700ffc;
        case 0x701004u: goto label_701004;
        case 0x701014u: goto label_701014;
        case 0x70102cu: goto label_70102c;
        case 0x701044u: goto label_701044;
        case 0x701054u: goto label_701054;
        case 0x701060u: goto label_701060;
        default: break;
    }

    ctx->pc = 0x700fb8u;

    // 0x700fb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x700fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x700fbc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x700fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x700fc0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x700fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x700fc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x700fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x700fc8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x700fc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700fcc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x700FCCu;
    SET_GPR_U32(ctx, 31, 0x700FD4u);
    ctx->pc = 0x700FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700FCCu;
    // 0x700fd0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x700FCCu, 0x700FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700FD4u;
label_700fd4:
    // 0x700fd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x700fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700fd8: 0xc1c018c  jal         func_700630
    ctx->pc = 0x700FD8u;
    SET_GPR_U32(ctx, 31, 0x700FE0u);
    ctx->pc = 0x700FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700FD8u;
    // 0x700fdc: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x700FD8u, 0x700FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700FE0u;
label_700fe0:
    // 0x700fe0: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x700FE0u;
    SET_GPR_U32(ctx, 31, 0x700FE8u);
    ctx->pc = 0x700FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700FE0u;
    // 0x700fe4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x700FE0u, 0x700FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700FE8u;
label_700fe8:
    // 0x700fe8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x700fe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700fec: 0x5060001d  beql        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x700FECu;
    {
        const bool branch_taken_0x700fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x700fec) {
            ctx->pc = 0x700FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x700FECu;
            // 0x700ff0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x701064u;
            goto label_701064;
        }
    }
    ctx->pc = 0x700FF4u;
    // 0x700ff4: 0xc06428a  jal         func_190A28
    ctx->pc = 0x700FF4u;
    SET_GPR_U32(ctx, 31, 0x700FFCu);
    ctx->pc = 0x190A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190A28u, 0x700FF4u, 0x700FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700FFCu;
label_700ffc:
    // 0x700ffc: 0xc154aca  jal         func_552B28
    ctx->pc = 0x700FFCu;
    SET_GPR_U32(ctx, 31, 0x701004u);
    ctx->pc = 0x552B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B28u, 0x700FFCu, 0x701004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701004u;
label_701004:
    // 0x701004: 0x54510004  bnel        $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x701004u;
    {
        const bool branch_taken_0x701004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x701004) {
            ctx->pc = 0x701008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x701004u;
            // 0x701008: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x701018u;
            goto label_701018;
        }
    }
    ctx->pc = 0x70100Cu;
    // 0x70100c: 0xc154bc4  jal         func_552F10
    ctx->pc = 0x70100Cu;
    SET_GPR_U32(ctx, 31, 0x701014u);
    ctx->pc = 0x552F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552F10u, 0x70100Cu, 0x701014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701014u;
label_701014:
    // 0x701014: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x701014u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_701018:
    // 0x701018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70101c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x70101cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x701020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x701020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701024: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x701024u;
    SET_GPR_U32(ctx, 31, 0x70102Cu);
    ctx->pc = 0x701028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701024u;
    // 0x701028: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x701024u, 0x70102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70102Cu;
label_70102c:
    // 0x70102c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70102cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701030: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x701030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x701034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x701034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701038: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x701038u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70103c: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x70103Cu;
    SET_GPR_U32(ctx, 31, 0x701044u);
    ctx->pc = 0x701040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70103Cu;
    // 0x701040: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x70103Cu, 0x701044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701044u;
label_701044:
    // 0x701044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701048: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x701048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x70104c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x70104Cu;
    SET_GPR_U32(ctx, 31, 0x701054u);
    ctx->pc = 0x701050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70104Cu;
    // 0x701050: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x70104Cu, 0x701054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701054u;
label_701054:
    // 0x701054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701058: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x701058u;
    SET_GPR_U32(ctx, 31, 0x701060u);
    ctx->pc = 0x70105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701058u;
    // 0x70105c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x701058u, 0x701060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701060u;
label_701060:
    // 0x701060: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x701060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_701064:
    // 0x701064: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x701064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x701068: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x701068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70106c: 0x3e00008  jr          $ra
    ctx->pc = 0x70106Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70106Cu;
        // 0x701070: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70106Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701074u;
    // 0x701074: 0x0  nop
    ctx->pc = 0x701074u;
    // NOP
}
