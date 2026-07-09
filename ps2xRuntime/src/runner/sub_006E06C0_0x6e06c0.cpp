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

// Function: sub_006E06C0
// Address: 0x6e06c0 - 0x6e0810
void sub_006E06C0_0x6e06c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E06C0_0x6e06c0");
#endif

    switch (ctx->pc) {
        case 0x6e070cu: goto label_6e070c;
        case 0x6e0720u: goto label_6e0720;
        case 0x6e0730u: goto label_6e0730;
        case 0x6e0744u: goto label_6e0744;
        case 0x6e076cu: goto label_6e076c;
        case 0x6e0774u: goto label_6e0774;
        case 0x6e0788u: goto label_6e0788;
        case 0x6e079cu: goto label_6e079c;
        case 0x6e07acu: goto label_6e07ac;
        case 0x6e07ccu: goto label_6e07cc;
        case 0x6e07d8u: goto label_6e07d8;
        case 0x6e07e8u: goto label_6e07e8;
        default: break;
    }

    ctx->pc = 0x6e06c0u;

    // 0x6e06c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6e06c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6e06c4: 0x2ce20012  sltiu       $v0, $a3, 0x12
    ctx->pc = 0x6e06c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x6e06c8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6e06c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6e06cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6e06ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e06d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6e06d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6e06d4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6e06d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6e06d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6e06d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e06dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6e06dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6e06e0: 0x24150011  addiu       $s5, $zero, 0x11
    ctx->pc = 0x6e06e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6e06e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6e06e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6e06e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e06e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e06ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6e06ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6e06f0: 0xe2a80b  movn        $s5, $a3, $v0
    ctx->pc = 0x6e06f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 7));
    // 0x6e06f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e06f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e06f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6e06f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e06fc: 0x24a59c50  addiu       $a1, $a1, -0x63B0
    ctx->pc = 0x6e06fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941776));
    // 0x6e0700: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6e0700u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0704: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6E0704u;
    SET_GPR_U32(ctx, 31, 0x6E070Cu);
    ctx->pc = 0x6E0708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0704u;
    // 0x6e0708: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6E0704u, 0x6E070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E070Cu;
label_6e070c:
    // 0x6e070c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E070Cu;
    {
        const bool branch_taken_0x6e070c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E070Cu;
        // 0x6e0710: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e070c) {
            ctx->pc = 0x6E0728u;
            goto label_6e0728;
        }
    }
    ctx->pc = 0x6E0714u;
    // 0x6e0714: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e0714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0718: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6E0718u;
    SET_GPR_U32(ctx, 31, 0x6E0720u);
    ctx->pc = 0x6E071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0718u;
    // 0x6e071c: 0x24a59c58  addiu       $a1, $a1, -0x63A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6E0718u, 0x6E0720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0720u;
label_6e0720:
    // 0x6e0720: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E0720u;
    {
        const bool branch_taken_0x6e0720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0720u;
        // 0x6e0724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0720) {
            ctx->pc = 0x6E0754u;
            goto label_6e0754;
        }
    }
    ctx->pc = 0x6E0728u;
label_6e0728:
    // 0x6e0728: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e0728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e072c: 0x2450d578  addiu       $s0, $v0, -0x2A88
    ctx->pc = 0x6e072cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956408));
label_6e0730:
    // 0x6e0730: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6e0730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6e0734: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E0734u;
    {
        const bool branch_taken_0x6e0734 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0734u;
        // 0x6e0738: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0734) {
            ctx->pc = 0x6E0754u;
            goto label_6e0754;
        }
    }
    ctx->pc = 0x6E073Cu;
    // 0x6e073c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6E073Cu;
    SET_GPR_U32(ctx, 31, 0x6E0744u);
    ctx->pc = 0x6E0740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E073Cu;
    // 0x6e0740: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6E073Cu, 0x6E0744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0744u;
label_6e0744:
    // 0x6e0744: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6E0744u;
    {
        const bool branch_taken_0x6e0744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e0744) {
            ctx->pc = 0x6E0748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0744u;
            // 0x6e0748: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E0730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e0730;
        }
    }
    ctx->pc = 0x6E074Cu;
    // 0x6e074c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6e074cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6e0754:
    // 0x6e0754: 0x56620017  bnel        $s3, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6E0754u;
    {
        const bool branch_taken_0x6e0754 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x6e0754) {
            ctx->pc = 0x6E0758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0754u;
            // 0x6e0758: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E07B4u;
            goto label_6e07b4;
        }
    }
    ctx->pc = 0x6E075Cu;
    // 0x6e075c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e075cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0760: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e0760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0764: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E0764u;
    SET_GPR_U32(ctx, 31, 0x6E076Cu);
    ctx->pc = 0x6E0768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0764u;
    // 0x6e0768: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E0764u, 0x6E076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E076Cu;
label_6e076c:
    // 0x6e076c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6E076Cu;
    SET_GPR_U32(ctx, 31, 0x6E0774u);
    ctx->pc = 0x6E0770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E076Cu;
    // 0x6e0770: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6E076Cu, 0x6E0774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0774u;
label_6e0774:
    // 0x6e0774: 0x55102b  sltu        $v0, $v0, $s5
    ctx->pc = 0x6e0774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6e0778: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6E0778u;
    {
        const bool branch_taken_0x6e0778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e0778) {
            ctx->pc = 0x6E07C4u;
            goto label_6e07c4;
        }
    }
    ctx->pc = 0x6E0780u;
    // 0x6e0780: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6E0780u;
    SET_GPR_U32(ctx, 31, 0x6E0788u);
    ctx->pc = 0x6E0784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0780u;
    // 0x6e0784: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6E0780u, 0x6E0788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0788u;
label_6e0788:
    // 0x6e0788: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6e0788u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6e078c: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x6e078cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6e0790: 0x261099d0  addiu       $s0, $s0, -0x6630
    ctx->pc = 0x6e0790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941136));
    // 0x6e0794: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6E0794u;
    SET_GPR_U32(ctx, 31, 0x6E079Cu);
    ctx->pc = 0x6E0798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0794u;
    // 0x6e0798: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6E0794u, 0x6E079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E079Cu;
label_6e079c:
    // 0x6e079c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e079cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e07a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e07a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e07a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E07A4u;
    SET_GPR_U32(ctx, 31, 0x6E07ACu);
    ctx->pc = 0x6E07A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E07A4u;
    // 0x6e07a8: 0x2a23023  subu        $a2, $s5, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E07A4u, 0x6E07ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E07ACu;
label_6e07ac:
    // 0x6e07ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E07ACu;
    {
        const bool branch_taken_0x6e07ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e07ac) {
            ctx->pc = 0x6E07C4u;
            goto label_6e07c4;
        }
    }
    ctx->pc = 0x6E07B4u;
label_6e07b4:
    // 0x6e07b4: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x6e07b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x6e07b8: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x6e07b8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6e07bc: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x6e07bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e07c0: 0xa2400002  sb          $zero, 0x2($s2)
    ctx->pc = 0x6e07c0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 0));
label_6e07c4:
    // 0x6e07c4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6E07C4u;
    SET_GPR_U32(ctx, 31, 0x6E07CCu);
    ctx->pc = 0x6E07C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E07C4u;
    // 0x6e07c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6E07C4u, 0x6E07CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E07CCu;
label_6e07cc:
    // 0x6e07cc: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x6e07ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6e07d0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6E07D0u;
    SET_GPR_U32(ctx, 31, 0x6E07D8u);
    ctx->pc = 0x6E07D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E07D0u;
    // 0x6e07d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6E07D0u, 0x6E07D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E07D8u;
label_6e07d8:
    // 0x6e07d8: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x6e07d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x6e07dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e07dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e07e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E07E0u;
    SET_GPR_U32(ctx, 31, 0x6E07E8u);
    ctx->pc = 0x6E07E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E07E0u;
    // 0x6e07e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E07E0u, 0x6E07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E07E8u;
label_6e07e8:
    // 0x6e07e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6e07e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e07ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6e07ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e07f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6e07f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e07f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6e07f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e07f8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6e07f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e07fc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6e07fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e0800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e0800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e0804: 0x3e00008  jr          $ra
    ctx->pc = 0x6E0804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0804u;
        // 0x6e0808: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E0804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E080Cu;
    // 0x6e080c: 0x0  nop
    ctx->pc = 0x6e080cu;
    // NOP
}
