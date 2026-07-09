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

// Function: sub_004BD758
// Address: 0x4bd758 - 0x4bd878
void sub_004BD758_0x4bd758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BD758_0x4bd758");
#endif

    switch (ctx->pc) {
        case 0x4bd7dcu: goto label_4bd7dc;
        case 0x4bd818u: goto label_4bd818;
        case 0x4bd828u: goto label_4bd828;
        case 0x4bd838u: goto label_4bd838;
        case 0x4bd850u: goto label_4bd850;
        case 0x4bd860u: goto label_4bd860;
        default: break;
    }

    ctx->pc = 0x4bd758u;

    // 0x4bd758: 0x24850150  addiu       $a1, $a0, 0x150
    ctx->pc = 0x4bd758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4bd75c: 0x94a20038  lhu         $v0, 0x38($a1)
    ctx->pc = 0x4bd75cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x4bd760: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4bd760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bd764: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BD764u;
    {
        const bool branch_taken_0x4bd764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD764u;
        // 0x4bd768: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd764) {
            ctx->pc = 0x4BD78Cu;
            goto label_4bd78c;
        }
    }
    ctx->pc = 0x4BD76Cu;
    // 0x4bd76c: 0x80a3003e  lb          $v1, 0x3E($a1)
    ctx->pc = 0x4bd76cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 62)));
    // 0x4bd770: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4bd770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bd774: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD774u;
    {
        const bool branch_taken_0x4bd774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bd774) {
            ctx->pc = 0x4BD778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD774u;
            // 0x4bd778: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD78Cu;
            goto label_4bd78c;
        }
    }
    ctx->pc = 0x4BD77Cu;
    // 0x4bd77c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4bd77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4bd780: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4bd780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4bd784: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4BD784u;
    {
        const bool branch_taken_0x4bd784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bd784) {
            ctx->pc = 0x4BD788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD784u;
            // 0x4bd788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD78Cu;
            goto label_4bd78c;
        }
    }
    ctx->pc = 0x4BD78Cu;
label_4bd78c:
    // 0x4bd78c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BD78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BD790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD78Cu;
        // 0x4bd790: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BD78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BD794u;
    // 0x4bd794: 0x0  nop
    ctx->pc = 0x4bd794u;
    // NOP
    // 0x4bd798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4bd798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4bd79c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x4bd79cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd7a0: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x4bd7a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd7a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bd7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bd7a8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x4bd7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd7ac: 0x1520000b  bnez        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x4BD7ACu;
    {
        const bool branch_taken_0x4bd7ac = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD7ACu;
        // 0x4bd7b0: 0x30a8ffff  andi        $t0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd7ac) {
            ctx->pc = 0x4BD7DCu;
            goto label_4bd7dc;
        }
    }
    ctx->pc = 0x4BD7B4u;
    // 0x4bd7b4: 0x8062018d  lb          $v0, 0x18D($v1)
    ctx->pc = 0x4bd7b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 397)));
    // 0x4bd7b8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x4bd7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd7bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bd7bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bd7c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bd7c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bd7c4: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x4bd7c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd7c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4bd7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4bd7cc: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x4bd7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x4bd7d0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4bd7d0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4bd7d4: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4BD7D4u;
    SET_GPR_U32(ctx, 31, 0x4BD7DCu);
    ctx->pc = 0x4BD7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD7D4u;
    // 0x4bd7d8: 0x94460004  lhu         $a2, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4BD7D4u, 0x4BD7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD7DCu;
label_4bd7dc:
    // 0x4bd7dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bd7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bd7e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bd7e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4BD7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BD7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD7E4u;
        // 0x4bd7e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BD7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BD7ECu;
    // 0x4bd7ec: 0x0  nop
    ctx->pc = 0x4bd7ecu;
    // NOP
    // 0x4bd7f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4bd7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4bd7f4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4bd7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bd7f8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4bd7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4bd7fc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4bd7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4bd800: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bd800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd804: 0x96020188  lhu         $v0, 0x188($s0)
    ctx->pc = 0x4bd804u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 392)));
    // 0x4bd808: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD808u;
    {
        const bool branch_taken_0x4bd808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4bd808) {
            ctx->pc = 0x4BD820u;
            goto label_4bd820;
        }
    }
    ctx->pc = 0x4BD810u;
    // 0x4bd810: 0xc147480  jal         func_51D200
    ctx->pc = 0x4BD810u;
    SET_GPR_U32(ctx, 31, 0x4BD818u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4BD810u, 0x4BD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD818u;
label_4bd818:
    // 0x4bd818: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD818u;
    {
        const bool branch_taken_0x4bd818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD818u;
        // 0x4bd81c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd818) {
            ctx->pc = 0x4BD830u;
            goto label_4bd830;
        }
    }
    ctx->pc = 0x4BD820u;
label_4bd820:
    // 0x4bd820: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x4BD820u;
    SET_GPR_U32(ctx, 31, 0x4BD828u);
    ctx->pc = 0x4BD824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD820u;
    // 0x4bd824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x4BD820u, 0x4BD828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD828u;
label_4bd828:
    // 0x4bd828: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4BD828u;
    {
        const bool branch_taken_0x4bd828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD828u;
        // 0x4bd82c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd828) {
            ctx->pc = 0x4BD868u;
            goto label_4bd868;
        }
    }
    ctx->pc = 0x4BD830u;
label_4bd830:
    // 0x4bd830: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4BD830u;
    SET_GPR_U32(ctx, 31, 0x4BD838u);
    ctx->pc = 0x4BD834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD830u;
    // 0x4bd834: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4BD830u, 0x4BD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD838u;
label_4bd838:
    // 0x4bd838: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x4bd838u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x4bd83c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4bd83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4bd840: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD840u;
    {
        const bool branch_taken_0x4bd840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bd840) {
            ctx->pc = 0x4BD858u;
            goto label_4bd858;
        }
    }
    ctx->pc = 0x4BD848u;
    // 0x4bd848: 0xc151bf6  jal         func_546FD8
    ctx->pc = 0x4BD848u;
    SET_GPR_U32(ctx, 31, 0x4BD850u);
    ctx->pc = 0x4BD84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD848u;
    // 0x4bd84c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546FD8u, 0x4BD848u, 0x4BD850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD850u;
label_4bd850:
    // 0x4bd850: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD850u;
    {
        const bool branch_taken_0x4bd850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD850u;
        // 0x4bd854: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd850) {
            ctx->pc = 0x4BD868u;
            goto label_4bd868;
        }
    }
    ctx->pc = 0x4BD858u;
label_4bd858:
    // 0x4bd858: 0xc12f126  jal         func_4BC498
    ctx->pc = 0x4BD858u;
    SET_GPR_U32(ctx, 31, 0x4BD860u);
    ctx->pc = 0x4BD85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD858u;
    // 0x4bd85c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC498u, 0x4BD858u, 0x4BD860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD860u;
label_4bd860:
    // 0x4bd860: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bd860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd864: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4bd864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4bd868:
    // 0x4bd868: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4bd868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bd86c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BD86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BD870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD86Cu;
        // 0x4bd870: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BD86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BD874u;
    // 0x4bd874: 0x0  nop
    ctx->pc = 0x4bd874u;
    // NOP
}
