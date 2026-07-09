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

// Function: FUN_001eb878
// Address: 0x1eb878 - 0x1eb988
void FUN_001eb878_0x1eb878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001eb878_0x1eb878");
#endif

    switch (ctx->pc) {
        case 0x1eb8b8u: goto label_1eb8b8;
        case 0x1eb904u: goto label_1eb904;
        case 0x1eb938u: goto label_1eb938;
        case 0x1eb970u: goto label_1eb970;
        default: break;
    }

    ctx->pc = 0x1eb878u;

    // 0x1eb878: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1eb878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1eb87c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1eb87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1eb880: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eb880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb884: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1eb884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1eb888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eb888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eb88c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1eb88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb890: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eb890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb894: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1eb894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1eb898: 0x24a58408  addiu       $a1, $a1, -0x7BF8
    ctx->pc = 0x1eb898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
    // 0x1eb89c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eb89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eb8a0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1eb8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1eb8a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb8a8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1eb8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1eb8ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eb8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eb8b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB8B0u;
    SET_GPR_U32(ctx, 31, 0x1EB8B8u);
    ctx->pc = 0x1EB8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB8B0u;
    // 0x1eb8b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB8B0u, 0x1EB8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB8B8u;
label_1eb8b8:
    // 0x1eb8b8: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1EB8B8u;
    {
        const bool branch_taken_0x1eb8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb8b8) {
            ctx->pc = 0x1EB8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB8B8u;
            // 0x1eb8bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB974u;
            goto label_1eb974;
        }
    }
    ctx->pc = 0x1EB8C0u;
    // 0x1eb8c0: 0x2602fffa  addiu       $v0, $s0, -0x6
    ctx->pc = 0x1eb8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x1eb8c4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1eb8c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1eb8c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB8C8u;
    {
        const bool branch_taken_0x1eb8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8C8u;
        // 0x1eb8cc: 0x2604fff4  addiu       $a0, $s0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb8c8) {
            ctx->pc = 0x1EB8DCu;
            goto label_1eb8dc;
        }
    }
    ctx->pc = 0x1EB8D0u;
    // 0x1eb8d0: 0x3c104349  lui         $s0, 0x4349
    ctx->pc = 0x1eb8d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17225 << 16));
    // 0x1eb8d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EB8D4u;
    {
        const bool branch_taken_0x1eb8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8D4u;
        // 0x1eb8d8: 0x3610574f  ori         $s0, $s0, 0x574F (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)22351);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb8d4) {
            ctx->pc = 0x1EB8F8u;
            goto label_1eb8f8;
        }
    }
    ctx->pc = 0x1EB8DCu;
label_1eb8dc:
    // 0x1eb8dc: 0x3c034d49  lui         $v1, 0x4D49
    ctx->pc = 0x1eb8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19785 << 16));
    // 0x1eb8e0: 0x3c105049  lui         $s0, 0x5049
    ctx->pc = 0x1eb8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20553 << 16));
    // 0x1eb8e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1eb8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1eb8e8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1eb8e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1eb8ec: 0x3610574f  ori         $s0, $s0, 0x574F
    ctx->pc = 0x1eb8ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)22351);
    // 0x1eb8f0: 0x3463574f  ori         $v1, $v1, 0x574F
    ctx->pc = 0x1eb8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22351);
    // 0x1eb8f4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x1eb8f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_1eb8f8:
    // 0x1eb8f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb8fc: 0xc07bc12  jal         func_1EF048
    ctx->pc = 0x1EB8FCu;
    SET_GPR_U32(ctx, 31, 0x1EB904u);
    ctx->pc = 0x1EB900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB8FCu;
    // 0x1eb900: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF048u, 0x1EB8FCu, 0x1EB904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB904u;
label_1eb904:
    // 0x1eb904: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1eb904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1eb908: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1eb908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb90c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb90cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb910: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1eb910u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb914: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x1eb914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1eb918: 0x24a5d838  addiu       $a1, $a1, -0x27C8
    ctx->pc = 0x1eb918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957112));
    // 0x1eb91c: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x1eb91cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x1eb920: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eb920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb928: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1eb928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1eb92c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1eb92cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1eb930: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB930u;
    SET_GPR_U32(ctx, 31, 0x1EB938u);
    ctx->pc = 0x1EB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB930u;
    // 0x1eb934: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB930u, 0x1EB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB938u;
label_1eb938:
    // 0x1eb938: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1EB938u;
    {
        const bool branch_taken_0x1eb938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb938) {
            ctx->pc = 0x1EB93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB938u;
            // 0x1eb93c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB974u;
            goto label_1eb974;
        }
    }
    ctx->pc = 0x1EB940u;
    // 0x1eb940: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1eb940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1eb944: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb948: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1eb948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eb94c: 0x24a5d878  addiu       $a1, $a1, -0x2788
    ctx->pc = 0x1eb94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957176));
    // 0x1eb950: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1eb950u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb954: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eb954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb958: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eb958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eb95c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1eb95cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb960: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1eb960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb964: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1eb964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1eb968: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB968u;
    SET_GPR_U32(ctx, 31, 0x1EB970u);
    ctx->pc = 0x1EB96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB968u;
    // 0x1eb96c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB968u, 0x1EB970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB970u;
label_1eb970:
    // 0x1eb970: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1eb970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1eb974:
    // 0x1eb974: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1eb974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb978: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eb978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb97c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eb97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb980: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB980u;
        // 0x1eb984: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB988u;
}
