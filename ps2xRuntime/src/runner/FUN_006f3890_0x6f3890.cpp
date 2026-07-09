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

// Function: FUN_006f3890
// Address: 0x6f3890 - 0x6f3968
void FUN_006f3890_0x6f3890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f3890_0x6f3890");
#endif

    switch (ctx->pc) {
        case 0x6f38c8u: goto label_6f38c8;
        case 0x6f38d0u: goto label_6f38d0;
        case 0x6f38f0u: goto label_6f38f0;
        case 0x6f390cu: goto label_6f390c;
        case 0x6f3920u: goto label_6f3920;
        case 0x6f393cu: goto label_6f393c;
        case 0x6f394cu: goto label_6f394c;
        default: break;
    }

    ctx->pc = 0x6f3890u;

    // 0x6f3890: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f3890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f3894: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f3894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f3898: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f3898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f389c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6f389cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f38a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f38a4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6f38a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6f38a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6f38ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6f38acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38b0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6f38b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f38b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f38b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f38b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f38bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F38C0u;
    SET_GPR_U32(ctx, 31, 0x6F38C8u);
    ctx->pc = 0x6F38C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F38C0u;
    // 0x6f38c4: 0x24061588  addiu       $a2, $zero, 0x1588 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F38C0u, 0x6F38C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F38C8u;
label_6f38c8:
    // 0x6f38c8: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6F38C8u;
    SET_GPR_U32(ctx, 31, 0x6F38D0u);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6F38C8u, 0x6F38D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F38D0u;
label_6f38d0:
    // 0x6f38d0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f38d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f38d4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6f38d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38d8: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x6f38d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6f38dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f38dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38e0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6f38e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38e4: 0x24a51430  addiu       $a1, $a1, 0x1430
    ctx->pc = 0x6f38e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5168));
    // 0x6f38e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F38E8u;
    SET_GPR_U32(ctx, 31, 0x6F38F0u);
    ctx->pc = 0x6F38ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F38E8u;
    // 0x6f38ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F38E8u, 0x6F38F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F38F0u;
label_6f38f0:
    // 0x6f38f0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6f38f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f38f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f38f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f38f8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6f38f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f38fc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6f38fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3900: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x6f3900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6f3904: 0xc1bc31e  jal         func_6F0C78
    ctx->pc = 0x6F3904u;
    SET_GPR_U32(ctx, 31, 0x6F390Cu);
    ctx->pc = 0x6F3908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3904u;
    // 0x6f3908: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0C78u, 0x6F3904u, 0x6F390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F390Cu;
label_6f390c:
    // 0x6f390c: 0x8e251554  lw          $a1, 0x1554($s1)
    ctx->pc = 0x6f390cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5460)));
    // 0x6f3910: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x6F3910u;
    {
        const bool branch_taken_0x6f3910 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3910u;
        // 0x6f3914: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3910) {
            ctx->pc = 0x6F394Cu;
            goto label_6f394c;
        }
    }
    ctx->pc = 0x6F3918u;
    // 0x6f3918: 0xc1bc38a  jal         func_6F0E28
    ctx->pc = 0x6F3918u;
    SET_GPR_U32(ctx, 31, 0x6F3920u);
    ctx->pc = 0x6F391Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3918u;
    // 0x6f391c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0E28u, 0x6F3918u, 0x6F3920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3920u;
label_6f3920:
    // 0x6f3920: 0x8e251554  lw          $a1, 0x1554($s1)
    ctx->pc = 0x6f3920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5460)));
    // 0x6f3924: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6f3924u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6f3928: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6f3928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f392c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f392cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3930: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6f3930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3934: 0xc1bc3f4  jal         func_6F0FD0
    ctx->pc = 0x6F3934u;
    SET_GPR_U32(ctx, 31, 0x6F393Cu);
    ctx->pc = 0x6F3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3934u;
    // 0x6f3938: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0FD0u, 0x6F3934u, 0x6F393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F393Cu;
label_6f393c:
    // 0x6f393c: 0x8e251554  lw          $a1, 0x1554($s1)
    ctx->pc = 0x6f393cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5460)));
    // 0x6f3940: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f3940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3944: 0xc1bc61e  jal         func_6F1878
    ctx->pc = 0x6F3944u;
    SET_GPR_U32(ctx, 31, 0x6F394Cu);
    ctx->pc = 0x6F3948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3944u;
    // 0x6f3948: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1878u, 0x6F3944u, 0x6F394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F394Cu;
label_6f394c:
    // 0x6f394c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f394cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f3950: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f3950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f3954: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f3954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f3958: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6f3958u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f395c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f395cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3960: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3960u;
        // 0x6f3964: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3968u;
}
