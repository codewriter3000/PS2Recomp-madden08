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

// Function: sub_001F9108
// Address: 0x1f9108 - 0x1f91f8
void sub_001F9108_0x1f9108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9108_0x1f9108");
#endif

    switch (ctx->pc) {
        case 0x1f9150u: goto label_1f9150;
        case 0x1f9174u: goto label_1f9174;
        case 0x1f91bcu: goto label_1f91bc;
        default: break;
    }

    ctx->pc = 0x1f9108u;

    // 0x1f9108: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f9108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f910c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f910cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f9110: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f9110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9114: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f9114u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9118: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f9118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1f911c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f911cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9120: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f9120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f9124: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f9128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f912c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f912cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f9130: 0x24a51da8  addiu       $a1, $a1, 0x1DA8
    ctx->pc = 0x1f9130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7592));
    // 0x1f9134: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1f9134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1f9138: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f9138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f913c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f913cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f9140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9144: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f9144u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9148: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9148u;
    SET_GPR_U32(ctx, 31, 0x1F9150u);
    ctx->pc = 0x1F914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9148u;
    // 0x1f914c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9148u, 0x1F9150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9150u;
label_1f9150:
    // 0x1f9150: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F9150u;
    {
        const bool branch_taken_0x1f9150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9150u;
        // 0x1f9154: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9150) {
            ctx->pc = 0x1F91DCu;
            goto label_1f91dc;
        }
    }
    ctx->pc = 0x1F9158u;
    // 0x1f9158: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f915c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f915cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9160: 0x24a5bb68  addiu       $a1, $a1, -0x4498
    ctx->pc = 0x1f9160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949736));
    // 0x1f9164: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1f9164u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f916c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F916Cu;
    SET_GPR_U32(ctx, 31, 0x1F9174u);
    ctx->pc = 0x1F9170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F916Cu;
    // 0x1f9170: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F916Cu, 0x1F9174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9174u;
label_1f9174:
    // 0x1f9174: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9174u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9178: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9178u;
    {
        const bool branch_taken_0x1f9178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9178) {
            ctx->pc = 0x1F9188u;
            goto label_1f9188;
        }
    }
    ctx->pc = 0x1F9180u;
    // 0x1f9180: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f9180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9184: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f9184u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f9188:
    // 0x1f9188: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F9188u;
    {
        const bool branch_taken_0x1f9188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9188u;
        // 0x1f918c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9188) {
            ctx->pc = 0x1F9194u;
            goto label_1f9194;
        }
    }
    ctx->pc = 0x1F9190u;
    // 0x1f9190: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x1f9190u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1f9194:
    // 0x1f9194: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F9194u;
    {
        const bool branch_taken_0x1f9194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9194u;
        // 0x1f9198: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9194) {
            ctx->pc = 0x1F91DCu;
            goto label_1f91dc;
        }
    }
    ctx->pc = 0x1F919Cu;
    // 0x1f919c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F919Cu;
    {
        const bool branch_taken_0x1f919c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F91A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F919Cu;
        // 0x1f91a0: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f919c) {
            ctx->pc = 0x1F91E0u;
            goto label_1f91e0;
        }
    }
    ctx->pc = 0x1F91A4u;
    // 0x1f91a4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f91a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f91a8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1f91a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f91ac: 0x24a5f790  addiu       $a1, $a1, -0x870
    ctx->pc = 0x1f91acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965136));
    // 0x1f91b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f91b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f91b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F91B4u;
    SET_GPR_U32(ctx, 31, 0x1F91BCu);
    ctx->pc = 0x1F91B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F91B4u;
    // 0x1f91b8: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F91B4u, 0x1F91BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F91BCu;
label_1f91bc:
    // 0x1f91bc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F91BCu;
    {
        const bool branch_taken_0x1f91bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F91C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F91BCu;
        // 0x1f91c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f91bc) {
            ctx->pc = 0x1F91DCu;
            goto label_1f91dc;
        }
    }
    ctx->pc = 0x1F91C4u;
    // 0x1f91c4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1f91c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f91c8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1f91c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f91cc: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F91CCu;
    {
        const bool branch_taken_0x1f91cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F91D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F91CCu;
        // 0x1f91d0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f91cc) {
            ctx->pc = 0x1F91D8u;
            goto label_1f91d8;
        }
    }
    ctx->pc = 0x1F91D4u;
    // 0x1f91d4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x1f91d4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1f91d8:
    // 0x1f91d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f91d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f91dc:
    // 0x1f91dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f91dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1f91e0:
    // 0x1f91e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f91e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f91e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f91e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f91e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f91e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f91ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F91ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F91F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F91ECu;
        // 0x1f91f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F91ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F91F4u;
    // 0x1f91f4: 0x0  nop
    ctx->pc = 0x1f91f4u;
    // NOP
}
