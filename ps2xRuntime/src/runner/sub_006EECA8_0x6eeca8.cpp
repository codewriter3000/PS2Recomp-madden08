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

// Function: sub_006EECA8
// Address: 0x6eeca8 - 0x6eedd8
void sub_006EECA8_0x6eeca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EECA8_0x6eeca8");
#endif

    switch (ctx->pc) {
        case 0x6eecfcu: goto label_6eecfc;
        case 0x6eed2cu: goto label_6eed2c;
        case 0x6eed54u: goto label_6eed54;
        case 0x6eed70u: goto label_6eed70;
        case 0x6eed78u: goto label_6eed78;
        case 0x6eed80u: goto label_6eed80;
        case 0x6eed90u: goto label_6eed90;
        case 0x6eed98u: goto label_6eed98;
        default: break;
    }

    ctx->pc = 0x6eeca8u;

    // 0x6eeca8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6eeca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6eecac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6eecacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6eecb0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6eecb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6eecb4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6eecb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eecb8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6eecb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6eecbc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6eecbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eecc0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6eecc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6eecc4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6eecc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eecc8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6eecc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eeccc: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6eecccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6eecd0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6eecd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6eecd4: 0x34a52044  ori         $a1, $a1, 0x2044
    ctx->pc = 0x6eecd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8260);
    // 0x6eecd8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6eecd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6eecdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6eecdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6eece0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6eece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6eece4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6eece4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eece8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6eece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6eecec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6eececu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eecf0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6eecf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6eecf4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6EECF4u;
    SET_GPR_U32(ctx, 31, 0x6EECFCu);
    ctx->pc = 0x6EECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EECF4u;
    // 0x6eecf8: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6EECF4u, 0x6EECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EECFCu;
label_6eecfc:
    // 0x6eecfc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6eecfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6eed00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed04: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6eed04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6eed08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6eed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6eed0c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x6eed0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed10: 0x24a5fbb0  addiu       $a1, $a1, -0x450
    ctx->pc = 0x6eed10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966192));
    // 0x6eed14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eed14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6eed18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed1c: 0x2607158c  addiu       $a3, $s0, 0x158C
    ctx->pc = 0x6eed1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 5516));
    // 0x6eed20: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x6eed20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EED24u;
    SET_GPR_U32(ctx, 31, 0x6EED2Cu);
    ctx->pc = 0x6EED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EED24u;
    // 0x6eed28: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EED24u, 0x6EED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EED2Cu;
label_6eed2c:
    // 0x6eed2c: 0x3c170093  lui         $s7, 0x93
    ctx->pc = 0x6eed2cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)147 << 16));
    // 0x6eed30: 0x8e691588  lw          $t1, 0x1588($s3)
    ctx->pc = 0x6eed30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5512)));
    // 0x6eed34: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6eed34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6eed38: 0x24a5fc00  addiu       $a1, $a1, -0x400
    ctx->pc = 0x6eed38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966272));
    // 0x6eed3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eed3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6eed40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed44: 0x26071594  addiu       $a3, $s0, 0x1594
    ctx->pc = 0x6eed44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 5524));
    // 0x6eed48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6eed48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EED4Cu;
    SET_GPR_U32(ctx, 31, 0x6EED54u);
    ctx->pc = 0x6EED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EED4Cu;
    // 0x6eed50: 0x3c130090  lui         $s3, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EED4Cu, 0x6EED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EED54u;
label_6eed54:
    // 0x6eed54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6eed54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6eed58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed5c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6eed5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed60: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6eed60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed64: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6eed64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eed68: 0xc1bbdb4  jal         func_6EF6D0
    ctx->pc = 0x6EED68u;
    SET_GPR_U32(ctx, 31, 0x6EED70u);
    ctx->pc = 0x6EED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EED68u;
    // 0x6eed6c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF6D0u, 0x6EED68u, 0x6EED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EED70u;
label_6eed70:
    // 0x6eed70: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6EED70u;
    SET_GPR_U32(ctx, 31, 0x6EED78u);
    ctx->pc = 0x6EED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EED70u;
    // 0x6eed74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6EED70u, 0x6EED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EED78u;
label_6eed78:
    // 0x6eed78: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x6eed78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x6eed7c: 0x0  nop
    ctx->pc = 0x6eed7cu;
    // NOP
label_6eed80:
    // 0x6eed80: 0x26e45804  addiu       $a0, $s7, 0x5804
    ctx->pc = 0x6eed80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 22532));
    // 0x6eed84: 0x26666f30  addiu       $a2, $s3, 0x6F30
    ctx->pc = 0x6eed84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 28464));
    // 0x6eed88: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6EED88u;
    SET_GPR_U32(ctx, 31, 0x6EED90u);
    ctx->pc = 0x6EED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EED88u;
    // 0x6eed8c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6EED88u, 0x6EED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EED90u;
label_6eed90:
    // 0x6eed90: 0xc1bbf76  jal         func_6EFDD8
    ctx->pc = 0x6EED90u;
    SET_GPR_U32(ctx, 31, 0x6EED98u);
    ctx->pc = 0x6EED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EED90u;
    // 0x6eed94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFDD8u, 0x6EED90u, 0x6EED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EED98u;
label_6eed98:
    // 0x6eed98: 0x2ec2000b  sltiu       $v0, $s6, 0xB
    ctx->pc = 0x6eed98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6eed9c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6EED9Cu;
    {
        const bool branch_taken_0x6eed9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EED9Cu;
        // 0x6eeda0: 0x32c500ff  andi        $a1, $s6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eed9c) {
            ctx->pc = 0x6EED80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eed80;
        }
    }
    ctx->pc = 0x6EEDA4u;
    // 0x6eeda4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6eeda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eeda8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6eeda8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6eedac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6eedacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6eedb0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6eedb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6eedb4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6eedb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6eedb8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6eedb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6eedbc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6eedbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6eedc0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6eedc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6eedc4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6eedc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6eedc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6eedc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6eedcc: 0x3e00008  jr          $ra
    ctx->pc = 0x6EEDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEDCCu;
        // 0x6eedd0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EEDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EEDD4u;
    // 0x6eedd4: 0x0  nop
    ctx->pc = 0x6eedd4u;
    // NOP
}
