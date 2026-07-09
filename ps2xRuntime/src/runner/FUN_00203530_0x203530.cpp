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

// Function: FUN_00203530
// Address: 0x203530 - 0x203638
void FUN_00203530_0x203530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00203530_0x203530");
#endif

    switch (ctx->pc) {
        case 0x203594u: goto label_203594;
        case 0x2035b4u: goto label_2035b4;
        case 0x2035c4u: goto label_2035c4;
        case 0x2035d4u: goto label_2035d4;
        case 0x2035e4u: goto label_2035e4;
        case 0x2035f4u: goto label_2035f4;
        case 0x203604u: goto label_203604;
        case 0x203614u: goto label_203614;
        case 0x203628u: goto label_203628;
        default: break;
    }

    ctx->pc = 0x203530u;

    // 0x203530: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x203530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x203534: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x203534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x203538: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x203538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x20353c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x20353cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x203540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x203540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203544: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x203544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x203548: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x203548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x20354c: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x20354cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x203550: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x203554: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x203554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x203558: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x203558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x20355c: 0x24a55a38  addiu       $a1, $a1, 0x5A38
    ctx->pc = 0x20355cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23096));
    // 0x203560: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x203560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x203564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203568: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x203568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x20356c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x20356cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x203570: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x203570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x203574: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x203574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x203578: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x203578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x20357c: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x20357cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x203580: 0x27a9003c  addiu       $t1, $sp, 0x3C
    ctx->pc = 0x203580u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x203584: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x203584u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x203588: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x203588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x20358c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20358Cu;
    SET_GPR_U32(ctx, 31, 0x203594u);
    ctx->pc = 0x203590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20358Cu;
    // 0x203590: 0x27ab0044  addiu       $t3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20358Cu, 0x203594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203594u;
label_203594:
    // 0x203594: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x203594u;
    {
        const bool branch_taken_0x203594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203594) {
            ctx->pc = 0x203598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203594u;
            // 0x203598: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20362Cu;
            goto label_20362c;
        }
    }
    ctx->pc = 0x20359Cu;
    // 0x20359c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20359cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2035a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2035a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2035a4: 0x24a55b10  addiu       $a1, $a1, 0x5B10
    ctx->pc = 0x2035a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23312));
    // 0x2035a8: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x2035a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2035ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2035ACu;
    SET_GPR_U32(ctx, 31, 0x2035B4u);
    ctx->pc = 0x2035B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2035ACu;
    // 0x2035b0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2035ACu, 0x2035B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2035B4u;
label_2035b4:
    // 0x2035b4: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2035B4u;
    {
        const bool branch_taken_0x2035b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2035b4) {
            ctx->pc = 0x2035B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2035B4u;
            // 0x2035b8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20362Cu;
            goto label_20362c;
        }
    }
    ctx->pc = 0x2035BCu;
    // 0x2035bc: 0xc0808f2  jal         func_2023C8
    ctx->pc = 0x2035BCu;
    SET_GPR_U32(ctx, 31, 0x2035C4u);
    ctx->pc = 0x2035C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2035BCu;
    // 0x2035c0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2023C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2023C8u, 0x2035BCu, 0x2035C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2035C4u;
label_2035c4:
    // 0x2035c4: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x2035C4u;
    {
        const bool branch_taken_0x2035c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2035c4) {
            ctx->pc = 0x2035C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2035C4u;
            // 0x2035c8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20362Cu;
            goto label_20362c;
        }
    }
    ctx->pc = 0x2035CCu;
    // 0x2035cc: 0xc080c04  jal         func_203010
    ctx->pc = 0x2035CCu;
    SET_GPR_U32(ctx, 31, 0x2035D4u);
    ctx->pc = 0x2035D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2035CCu;
    // 0x2035d0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203010u, 0x2035CCu, 0x2035D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2035D4u;
label_2035d4:
    // 0x2035d4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2035D4u;
    {
        const bool branch_taken_0x2035d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2035d4) {
            ctx->pc = 0x2035D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2035D4u;
            // 0x2035d8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20362Cu;
            goto label_20362c;
        }
    }
    ctx->pc = 0x2035DCu;
    // 0x2035dc: 0xc080ce2  jal         func_203388
    ctx->pc = 0x2035DCu;
    SET_GPR_U32(ctx, 31, 0x2035E4u);
    ctx->pc = 0x2035E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2035DCu;
    // 0x2035e0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203388u, 0x2035DCu, 0x2035E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2035E4u;
label_2035e4:
    // 0x2035e4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x2035E4u;
    {
        const bool branch_taken_0x2035e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2035e4) {
            ctx->pc = 0x2035E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2035E4u;
            // 0x2035e8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20362Cu;
            goto label_20362c;
        }
    }
    ctx->pc = 0x2035ECu;
    // 0x2035ec: 0xc080c4a  jal         func_203128
    ctx->pc = 0x2035ECu;
    SET_GPR_U32(ctx, 31, 0x2035F4u);
    ctx->pc = 0x2035F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2035ECu;
    // 0x2035f0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203128u, 0x2035ECu, 0x2035F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2035F4u;
label_2035f4:
    // 0x2035f4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2035F4u;
    {
        const bool branch_taken_0x2035f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2035f4) {
            ctx->pc = 0x2035F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2035F4u;
            // 0x2035f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20362Cu;
            goto label_20362c;
        }
    }
    ctx->pc = 0x2035FCu;
    // 0x2035fc: 0xc080cbc  jal         func_2032F0
    ctx->pc = 0x2035FCu;
    SET_GPR_U32(ctx, 31, 0x203604u);
    ctx->pc = 0x203600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2035FCu;
    // 0x203600: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2032F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2032F0u, 0x2035FCu, 0x203604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203604u;
label_203604:
    // 0x203604: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x203604u;
    {
        const bool branch_taken_0x203604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203604) {
            ctx->pc = 0x203608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203604u;
            // 0x203608: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20362Cu;
            goto label_20362c;
        }
    }
    ctx->pc = 0x20360Cu;
    // 0x20360c: 0xc080c2c  jal         func_2030B0
    ctx->pc = 0x20360Cu;
    SET_GPR_U32(ctx, 31, 0x203614u);
    ctx->pc = 0x203610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20360Cu;
    // 0x203610: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2030B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2030B0u, 0x20360Cu, 0x203614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203614u;
label_203614:
    // 0x203614: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x203614u;
    {
        const bool branch_taken_0x203614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203614) {
            ctx->pc = 0x203618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203614u;
            // 0x203618: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20362Cu;
            goto label_20362c;
        }
    }
    ctx->pc = 0x20361Cu;
    // 0x20361c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20361cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203620: 0xc19abf8  jal         func_66AFE0
    ctx->pc = 0x203620u;
    SET_GPR_U32(ctx, 31, 0x203628u);
    ctx->pc = 0x203624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203620u;
    // 0x203624: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AFE0u, 0x203620u, 0x203628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203628u;
label_203628:
    // 0x203628: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x203628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_20362c:
    // 0x20362c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x20362cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x203630: 0x3e00008  jr          $ra
    ctx->pc = 0x203630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203630u;
        // 0x203634: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203638u;
}
