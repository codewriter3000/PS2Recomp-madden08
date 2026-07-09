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

// Function: sub_0021F310
// Address: 0x21f310 - 0x21f3d8
void sub_0021F310_0x21f310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F310_0x21f310");
#endif

    switch (ctx->pc) {
        case 0x21f340u: goto label_21f340;
        case 0x21f35cu: goto label_21f35c;
        case 0x21f380u: goto label_21f380;
        case 0x21f3b0u: goto label_21f3b0;
        default: break;
    }

    ctx->pc = 0x21f310u;

    // 0x21f310: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21f310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21f314: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21f314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x21f318: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x21f318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x21f31c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f31cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f320: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x21f320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x21f324: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x21f324u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f328: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21f328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x21f32c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21f32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f330: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f334: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x21f334u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x21f338: 0xc087abe  jal         func_21EAF8
    ctx->pc = 0x21F338u;
    SET_GPR_U32(ctx, 31, 0x21F340u);
    ctx->pc = 0x21F33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F338u;
    // 0x21f33c: 0xa3b30000  sb          $s3, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21EAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EAF8u, 0x21F338u, 0x21F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F340u;
label_21f340:
    // 0x21f340: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x21F340u;
    {
        const bool branch_taken_0x21f340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F340u;
        // 0x21f344: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f340) {
            ctx->pc = 0x21F3B4u;
            goto label_21f3b4;
        }
    }
    ctx->pc = 0x21F348u;
    // 0x21f348: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f34c: 0x24a511f0  addiu       $a1, $a1, 0x11F0
    ctx->pc = 0x21f34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4592));
    // 0x21f350: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21f350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f354: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F354u;
    SET_GPR_U32(ctx, 31, 0x21F35Cu);
    ctx->pc = 0x21F358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F354u;
    // 0x21f358: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F354u, 0x21F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F35Cu;
label_21f35c:
    // 0x21f35c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f360: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21F360u;
    {
        const bool branch_taken_0x21f360 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F360u;
        // 0x21f364: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f360) {
            ctx->pc = 0x21F388u;
            goto label_21f388;
        }
    }
    ctx->pc = 0x21F368u;
    // 0x21f368: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f36c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f370: 0x24a51228  addiu       $a1, $a1, 0x1228
    ctx->pc = 0x21f370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4648));
    // 0x21f374: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21f374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f378: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F378u;
    SET_GPR_U32(ctx, 31, 0x21F380u);
    ctx->pc = 0x21F37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F378u;
    // 0x21f37c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F378u, 0x21F380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F380u;
label_21f380:
    // 0x21f380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f384: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x21f384u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_21f388:
    // 0x21f388: 0x1453000b  bne         $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x21F388u;
    {
        const bool branch_taken_0x21f388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x21F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F388u;
        // 0x21f38c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f388) {
            ctx->pc = 0x21F3B8u;
            goto label_21f3b8;
        }
    }
    ctx->pc = 0x21F390u;
    // 0x21f390: 0x5640000a  bnel        $s2, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x21F390u;
    {
        const bool branch_taken_0x21f390 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f390) {
            ctx->pc = 0x21F394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F390u;
            // 0x21f394: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F3BCu;
            goto label_21f3bc;
        }
    }
    ctx->pc = 0x21F398u;
    // 0x21f398: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F398u;
    {
        const bool branch_taken_0x21f398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f398) {
            ctx->pc = 0x21F39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F398u;
            // 0x21f39c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F3BCu;
            goto label_21f3bc;
        }
    }
    ctx->pc = 0x21F3A0u;
    // 0x21f3a0: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x21f3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x21f3a4: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x21f3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x21f3a8: 0xc197a10  jal         func_65E840
    ctx->pc = 0x21F3A8u;
    SET_GPR_U32(ctx, 31, 0x21F3B0u);
    ctx->pc = 0x21F3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F3A8u;
    // 0x21f3ac: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x21F3A8u, 0x21F3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F3B0u;
label_21f3b0:
    // 0x21f3b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21f3b4:
    // 0x21f3b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21f3b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21f3b8:
    // 0x21f3b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x21f3b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21f3bc:
    // 0x21f3bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x21f3bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21f3c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21f3c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f3c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x21f3c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f3c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x21F3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F3CCu;
        // 0x21f3d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F3D4u;
    // 0x21f3d4: 0x0  nop
    ctx->pc = 0x21f3d4u;
    // NOP
}
