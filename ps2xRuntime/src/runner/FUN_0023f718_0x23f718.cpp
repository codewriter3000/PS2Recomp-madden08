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

// Function: FUN_0023f718
// Address: 0x23f718 - 0x23f808
void FUN_0023f718_0x23f718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023f718_0x23f718");
#endif

    switch (ctx->pc) {
        case 0x23f748u: goto label_23f748;
        case 0x23f77cu: goto label_23f77c;
        case 0x23f784u: goto label_23f784;
        case 0x23f798u: goto label_23f798;
        case 0x23f7b8u: goto label_23f7b8;
        case 0x23f7c8u: goto label_23f7c8;
        case 0x23f7e8u: goto label_23f7e8;
        default: break;
    }

    ctx->pc = 0x23f718u;

    // 0x23f718: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x23f718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x23f71c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x23f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x23f720: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x23f720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x23f724: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x23f724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x23f728: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23f728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f72c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x23f72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x23f730: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23f730u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f734: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x23f734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x23f738: 0x1242002b  beq         $s2, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x23F738u;
    {
        const bool branch_taken_0x23f738 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F738u;
        // 0x23f73c: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f738) {
            ctx->pc = 0x23F7E8u;
            goto label_23f7e8;
        }
    }
    ctx->pc = 0x23F740u;
    // 0x23f740: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x23F740u;
    SET_GPR_U32(ctx, 31, 0x23F748u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x23F740u, 0x23F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F748u;
label_23f748:
    // 0x23f748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23f748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f74c: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x23f74cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x23f750: 0x250001b  divu        $zero, $s2, $s0
    ctx->pc = 0x23f750u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x23f754: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23F754u;
    {
        const bool branch_taken_0x23f754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f754) {
            ctx->pc = 0x23F758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F754u;
            // 0x23f758: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F75Cu;
            goto label_23f75c;
        }
    }
    ctx->pc = 0x23F75Cu;
label_23f75c:
    // 0x23f75c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f760: 0x24c6d338  addiu       $a2, $a2, -0x2CC8
    ctx->pc = 0x23f760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955832));
    // 0x23f764: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x23f764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23f768: 0x8812  mflo        $s1
    ctx->pc = 0x23f768u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x23f76c: 0x4010  mfhi        $t0
    ctx->pc = 0x23f76cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x23f770: 0x26270001  addiu       $a3, $s1, 0x1
    ctx->pc = 0x23f770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23f774: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x23F774u;
    SET_GPR_U32(ctx, 31, 0x23F77Cu);
    ctx->pc = 0x23F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F774u;
    // 0x23f778: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x23F774u, 0x23F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F77Cu;
label_23f77c:
    // 0x23f77c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F77Cu;
    SET_GPR_U32(ctx, 31, 0x23F784u);
    ctx->pc = 0x23F780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F77Cu;
    // 0x23f780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F77Cu, 0x23F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F784u;
label_23f784:
    // 0x23f784: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f788: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23f788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f78c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f790: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F790u;
    SET_GPR_U32(ctx, 31, 0x23F798u);
    ctx->pc = 0x23F794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F790u;
    // 0x23f794: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F790u, 0x23F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F798u;
label_23f798:
    // 0x23f798: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23F798u;
    {
        const bool branch_taken_0x23f798 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f798) {
            ctx->pc = 0x23F79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F798u;
            // 0x23f79c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F7A0u;
            goto label_23f7a0;
        }
    }
    ctx->pc = 0x23F7A0u;
label_23f7a0:
    // 0x23f7a0: 0x2e310002  sltiu       $s1, $s1, 0x2
    ctx->pc = 0x23f7a0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23f7a4: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x23F7A4u;
    {
        const bool branch_taken_0x23f7a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F7A4u;
        // 0x23f7a8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f7a4) {
            ctx->pc = 0x23F7E8u;
            goto label_23f7e8;
        }
    }
    ctx->pc = 0x23F7ACu;
    // 0x23f7ac: 0x24504a18  addiu       $s0, $v0, 0x4A18
    ctx->pc = 0x23f7acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18968));
    // 0x23f7b0: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x23F7B0u;
    SET_GPR_U32(ctx, 31, 0x23F7B8u);
    ctx->pc = 0x23F7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7B0u;
    // 0x23f7b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x23F7B0u, 0x23F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7B8u;
label_23f7b8:
    // 0x23f7b8: 0xa380df70  sb          $zero, -0x2090($gp)
    ctx->pc = 0x23f7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958960), (uint8_t)GPR_U32(ctx, 0));
    // 0x23f7bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23f7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7c0: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x23F7C0u;
    SET_GPR_U32(ctx, 31, 0x23F7C8u);
    ctx->pc = 0x23F7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7C0u;
    // 0x23f7c4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x23F7C0u, 0x23F7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7C8u;
label_23f7c8:
    // 0x23f7c8: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x23f7c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f7cc: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x23F7CCu;
    {
        const bool branch_taken_0x23f7cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f7cc) {
            ctx->pc = 0x23F7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F7CCu;
            // 0x23f7d0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F7ECu;
            goto label_23f7ec;
        }
    }
    ctx->pc = 0x23F7D4u;
    // 0x23f7d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23f7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23f7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7dc: 0x2786df70  addiu       $a2, $gp, -0x2090
    ctx->pc = 0x23f7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958960));
    // 0x23f7e0: 0xc0790e2  jal         func_1E4388
    ctx->pc = 0x23F7E0u;
    SET_GPR_U32(ctx, 31, 0x23F7E8u);
    ctx->pc = 0x23F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7E0u;
    // 0x23f7e4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4388u, 0x23F7E0u, 0x23F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7E8u;
label_23f7e8:
    // 0x23f7e8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x23f7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_23f7ec:
    // 0x23f7ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f7ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7f0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x23f7f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23f7f4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x23f7f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23f7f8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x23f7f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23f7fc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23f7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23f800: 0x3e00008  jr          $ra
    ctx->pc = 0x23F800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F800u;
        // 0x23f804: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F808u;
}
