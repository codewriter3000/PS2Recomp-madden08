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

// Function: sub_00400318
// Address: 0x400318 - 0x400418
void sub_00400318_0x400318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00400318_0x400318");
#endif

    switch (ctx->pc) {
        case 0x400348u: goto label_400348;
        case 0x400368u: goto label_400368;
        case 0x40039cu: goto label_40039c;
        case 0x4003bcu: goto label_4003bc;
        case 0x4003ccu: goto label_4003cc;
        case 0x4003f0u: goto label_4003f0;
        default: break;
    }

    ctx->pc = 0x400318u;

    // 0x400318: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x400318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x40031c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x40031cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x400320: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x400320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x400324: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x400324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400328: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x400328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x40032c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40032cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400330: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x400330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x400334: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x400334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400338: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x400338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x40033c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40033cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x400340: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x400340u;
    SET_GPR_U32(ctx, 31, 0x400348u);
    ctx->pc = 0x400344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400340u;
    // 0x400344: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x400340u, 0x400348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400348u;
label_400348:
    // 0x400348: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x400348u;
    {
        const bool branch_taken_0x400348 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x40034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400348u;
        // 0x40034c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400348) {
            ctx->pc = 0x400370u;
            goto label_400370;
        }
    }
    ctx->pc = 0x400350u;
    // 0x400350: 0x26102364  addiu       $s0, $s0, 0x2364
    ctx->pc = 0x400350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9060));
    // 0x400354: 0x3c057765  lui         $a1, 0x7765
    ctx->pc = 0x400354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30565 << 16));
    // 0x400358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x400358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40035c: 0x34a5626f  ori         $a1, $a1, 0x626F
    ctx->pc = 0x40035cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25199);
    // 0x400360: 0xc115b48  jal         func_456D20
    ctx->pc = 0x400360u;
    SET_GPR_U32(ctx, 31, 0x400368u);
    ctx->pc = 0x400364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400360u;
    // 0x400364: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x400360u, 0x400368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400368u;
label_400368:
    // 0x400368: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x400368u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40036c: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x40036cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_400370:
    // 0x400370: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x400370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x400374: 0x34429680  ori         $v0, $v0, 0x9680
    ctx->pc = 0x400374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38528);
    // 0x400378: 0x50182a  slt         $v1, $v0, $s0
    ctx->pc = 0x400378u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x40037c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x40037cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x400380: 0x2a042465  slti        $a0, $s0, 0x2465
    ctx->pc = 0x400380u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9317) ? 1 : 0);
    // 0x400384: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x400384u;
    {
        const bool branch_taken_0x400384 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x400388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400384u;
        // 0x400388: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400384) {
            ctx->pc = 0x4003D8u;
            goto label_4003d8;
        }
    }
    ctx->pc = 0x40038Cu;
    // 0x40038c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x40038cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400390: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x400390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400394: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x400394u;
    SET_GPR_U32(ctx, 31, 0x40039Cu);
    ctx->pc = 0x400398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400394u;
    // 0x400398: 0x24062364  addiu       $a2, $zero, 0x2364 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x400394u, 0x40039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40039Cu;
label_40039c:
    // 0x40039c: 0x2603dc9c  addiu       $v1, $s0, -0x2364
    ctx->pc = 0x40039cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958236));
    // 0x4003a0: 0x26422364  addiu       $v0, $s2, 0x2364
    ctx->pc = 0x4003a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 9060));
    // 0x4003a4: 0xae53010c  sw          $s3, 0x10C($s2)
    ctx->pc = 0x4003a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 19));
    // 0x4003a8: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x4003a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x4003ac: 0xae402360  sw          $zero, 0x2360($s2)
    ctx->pc = 0x4003acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 9056), GPR_U32(ctx, 0));
    // 0x4003b0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4003b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4003b4: 0xc0fe37a  jal         func_3F8DE8
    ctx->pc = 0x4003B4u;
    SET_GPR_U32(ctx, 31, 0x4003BCu);
    ctx->pc = 0x4003B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4003B4u;
    // 0x4003b8: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8DE8u, 0x4003B4u, 0x4003BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4003BCu;
label_4003bc:
    // 0x4003bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4003BCu;
    {
        const bool branch_taken_0x4003bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4003C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4003BCu;
        // 0x4003c0: 0xae422344  sw          $v0, 0x2344($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 9028), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4003bc) {
            ctx->pc = 0x4003D0u;
            goto label_4003d0;
        }
    }
    ctx->pc = 0x4003C4u;
    // 0x4003c4: 0xc100106  jal         func_400418
    ctx->pc = 0x4003C4u;
    SET_GPR_U32(ctx, 31, 0x4003CCu);
    ctx->pc = 0x4003C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4003C4u;
    // 0x4003c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400418u, 0x4003C4u, 0x4003CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4003CCu;
label_4003cc:
    // 0x4003cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4003ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4003d0:
    // 0x4003d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4003D0u;
    {
        const bool branch_taken_0x4003d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4003D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4003D0u;
        // 0x4003d4: 0xae540108  sw          $s4, 0x108($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4003d0) {
            ctx->pc = 0x4003F0u;
            goto label_4003f0;
        }
    }
    ctx->pc = 0x4003D8u;
label_4003d8:
    // 0x4003d8: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4003D8u;
    {
        const bool branch_taken_0x4003d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4003DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4003D8u;
        // 0x4003dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4003d8) {
            ctx->pc = 0x4003F0u;
            goto label_4003f0;
        }
    }
    ctx->pc = 0x4003E0u;
    // 0x4003e0: 0x3c057765  lui         $a1, 0x7765
    ctx->pc = 0x4003e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30565 << 16));
    // 0x4003e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4003e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4003e8: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x4003E8u;
    SET_GPR_U32(ctx, 31, 0x4003F0u);
    ctx->pc = 0x4003ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4003E8u;
    // 0x4003ec: 0x34a5626f  ori         $a1, $a1, 0x626F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25199);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x4003E8u, 0x4003F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4003F0u;
label_4003f0:
    // 0x4003f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4003f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4003f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4003f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4003f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4003f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4003fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4003fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x400400: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x400400u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x400404: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x400404u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x400408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x400408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40040c: 0x3e00008  jr          $ra
    ctx->pc = 0x40040Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x400410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40040Cu;
        // 0x400410: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40040Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400414u;
    // 0x400414: 0x0  nop
    ctx->pc = 0x400414u;
    // NOP
}
