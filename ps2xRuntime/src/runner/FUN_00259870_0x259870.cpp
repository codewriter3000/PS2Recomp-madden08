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

// Function: FUN_00259870
// Address: 0x259870 - 0x259960
void FUN_00259870_0x259870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00259870_0x259870");
#endif

    switch (ctx->pc) {
        case 0x2598a0u: goto label_2598a0;
        case 0x2598b8u: goto label_2598b8;
        case 0x2598f8u: goto label_2598f8;
        case 0x259914u: goto label_259914;
        default: break;
    }

    ctx->pc = 0x259870u;

    // 0x259870: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x259874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259878: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x259878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25987c: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x25987cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x259880: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x259880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x259884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x259884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259888: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x259888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25988c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25988cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x259890: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x259890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x259894: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x259894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259898: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x259898u;
    SET_GPR_U32(ctx, 31, 0x2598A0u);
    ctx->pc = 0x25989Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259898u;
    // 0x25989c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x259898u, 0x2598A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2598A0u;
label_2598a0:
    // 0x2598a0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2598a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2598a4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2598a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2598a8: 0x24a55970  addiu       $a1, $a1, 0x5970
    ctx->pc = 0x2598a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22896));
    // 0x2598ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2598acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2598b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2598B0u;
    SET_GPR_U32(ctx, 31, 0x2598B8u);
    ctx->pc = 0x2598B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2598B0u;
    // 0x2598b4: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2598B0u, 0x2598B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2598B8u;
label_2598b8:
    // 0x2598b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2598b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2598bc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2598bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2598c0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x2598c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x2598c4: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2598C4u;
    {
        const bool branch_taken_0x2598c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2598C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598C4u;
        // 0x2598c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2598c4) {
            ctx->pc = 0x259948u;
            goto label_259948;
        }
    }
    ctx->pc = 0x2598CCu;
    // 0x2598cc: 0x5460001f  bnel        $v1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x2598CCu;
    {
        const bool branch_taken_0x2598cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2598cc) {
            ctx->pc = 0x2598D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2598CCu;
            // 0x2598d0: 0xa390e790  sb          $s0, -0x1870($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294961040), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25994Cu;
            goto label_25994c;
        }
    }
    ctx->pc = 0x2598D4u;
    // 0x2598d4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2598d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2598d8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2598d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2598dc: 0x24a559a8  addiu       $a1, $a1, 0x59A8
    ctx->pc = 0x2598dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22952));
    // 0x2598e0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2598e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2598e4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2598e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2598e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2598e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2598ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2598ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2598f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2598F0u;
    SET_GPR_U32(ctx, 31, 0x2598F8u);
    ctx->pc = 0x2598F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2598F0u;
    // 0x2598f4: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2598F0u, 0x2598F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2598F8u;
label_2598f8:
    // 0x2598f8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2598F8u;
    {
        const bool branch_taken_0x2598f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2598FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598F8u;
        // 0x2598fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2598f8) {
            ctx->pc = 0x259948u;
            goto label_259948;
        }
    }
    ctx->pc = 0x259900u;
    // 0x259900: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x259900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x259904: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259908: 0x24a559e0  addiu       $a1, $a1, 0x59E0
    ctx->pc = 0x259908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23008));
    // 0x25990c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25990Cu;
    SET_GPR_U32(ctx, 31, 0x259914u);
    ctx->pc = 0x259910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25990Cu;
    // 0x259910: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25990Cu, 0x259914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259914u;
label_259914:
    // 0x259914: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x259914u;
    {
        const bool branch_taken_0x259914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259914u;
        // 0x259918: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259914) {
            ctx->pc = 0x259948u;
            goto label_259948;
        }
    }
    ctx->pc = 0x25991Cu;
    // 0x25991c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x25991cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259920: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x259920u;
    {
        const bool branch_taken_0x259920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259920u;
        // 0x259924: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259920) {
            ctx->pc = 0x259944u;
            goto label_259944;
        }
    }
    ctx->pc = 0x259928u;
    // 0x259928: 0x2c422134  sltiu       $v0, $v0, 0x2134
    ctx->pc = 0x259928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8500) ? 1 : 0);
    // 0x25992c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25992Cu;
    {
        const bool branch_taken_0x25992c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25992Cu;
        // 0x259930: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25992c) {
            ctx->pc = 0x259948u;
            goto label_259948;
        }
    }
    ctx->pc = 0x259934u;
    // 0x259934: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x259934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259938: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x259938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25993c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x25993cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x259940: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x259940u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_259944:
    // 0x259944: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_259948:
    // 0x259948: 0xa390e790  sb          $s0, -0x1870($gp)
    ctx->pc = 0x259948u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294961040), (uint8_t)GPR_U32(ctx, 16));
label_25994c:
    // 0x25994c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25994cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x259950: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x259950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x259954: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x259954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x259958: 0x3e00008  jr          $ra
    ctx->pc = 0x259958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259958u;
        // 0x25995c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259960u;
}
