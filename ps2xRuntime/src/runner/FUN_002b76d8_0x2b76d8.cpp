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

// Function: FUN_002b76d8
// Address: 0x2b76d8 - 0x2b77d8
void FUN_002b76d8_0x2b76d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b76d8_0x2b76d8");
#endif

    switch (ctx->pc) {
        case 0x2b7720u: goto label_2b7720;
        case 0x2b7748u: goto label_2b7748;
        case 0x2b7768u: goto label_2b7768;
        case 0x2b777cu: goto label_2b777c;
        default: break;
    }

    ctx->pc = 0x2b76d8u;

    // 0x2b76d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b76d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b76dc: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2b76dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2b76e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b76e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b76e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b76e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b76e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b76e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b76ec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b76ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b76f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b76f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b76f4: 0x24a53638  addiu       $a1, $a1, 0x3638
    ctx->pc = 0x2b76f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13880));
    // 0x2b76f8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2b76f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2b76fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b76fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7700: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x2b7700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x2b7704: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b7704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7708: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2b7708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2b770c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b770cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7710: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b7710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b7714: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x2b7714u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b7718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7718u;
    SET_GPR_U32(ctx, 31, 0x2B7720u);
    ctx->pc = 0x2B771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7718u;
    // 0x2b771c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7718u, 0x2B7720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7720u;
label_2b7720:
    // 0x2b7720: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B7720u;
    {
        const bool branch_taken_0x2b7720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7720u;
        // 0x2b7724: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7720) {
            ctx->pc = 0x2B77C4u;
            goto label_2b77c4;
        }
    }
    ctx->pc = 0x2B7728u;
    // 0x2b7728: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b772c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b772cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7730: 0x24a53670  addiu       $a1, $a1, 0x3670
    ctx->pc = 0x2b7730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13936));
    // 0x2b7734: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2b7734u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b7738: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x2b7738u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2b773c: 0x37a80001  ori         $t0, $sp, 0x1
    ctx->pc = 0x2b773cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x2b7740: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7740u;
    SET_GPR_U32(ctx, 31, 0x2B7748u);
    ctx->pc = 0x2B7744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7740u;
    // 0x2b7744: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7740u, 0x2B7748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7748u;
label_2b7748:
    // 0x2b7748: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2B7748u;
    {
        const bool branch_taken_0x2b7748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7748u;
        // 0x2b774c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7748) {
            ctx->pc = 0x2B77C4u;
            goto label_2b77c4;
        }
    }
    ctx->pc = 0x2B7750u;
    // 0x2b7750: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7754: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2b7754u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b7758: 0x24a536c8  addiu       $a1, $a1, 0x36C8
    ctx->pc = 0x2b7758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14024));
    // 0x2b775c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b775cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7760: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7760u;
    SET_GPR_U32(ctx, 31, 0x2B7768u);
    ctx->pc = 0x2B7764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7760u;
    // 0x2b7764: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7760u, 0x2B7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7768u;
label_2b7768:
    // 0x2b7768: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B7768u;
    {
        const bool branch_taken_0x2b7768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7768u;
        // 0x2b776c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7768) {
            ctx->pc = 0x2B77C4u;
            goto label_2b77c4;
        }
    }
    ctx->pc = 0x2B7770u;
    // 0x2b7770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b7770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7774: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x2B7774u;
    SET_GPR_U32(ctx, 31, 0x2B777Cu);
    ctx->pc = 0x2B7778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7774u;
    // 0x2b7778: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x2B7774u, 0x2B777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B777Cu;
label_2b777c:
    // 0x2b777c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B777Cu;
    {
        const bool branch_taken_0x2b777c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B777Cu;
        // 0x2b7780: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b777c) {
            ctx->pc = 0x2B77C4u;
            goto label_2b77c4;
        }
    }
    ctx->pc = 0x2B7784u;
    // 0x2b7784: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2b7784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7788: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2B7788u;
    {
        const bool branch_taken_0x2b7788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7788) {
            ctx->pc = 0x2B778Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B7788u;
            // 0x2b778c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B77C8u;
            goto label_2b77c8;
        }
    }
    ctx->pc = 0x2B7790u;
    // 0x2b7790: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2b7790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2b7794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b7794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b7798: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B7798u;
    {
        const bool branch_taken_0x2b7798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b7798) {
            ctx->pc = 0x2B779Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B7798u;
            // 0x2b779c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B77C4u;
            goto label_2b77c4;
        }
    }
    ctx->pc = 0x2B77A0u;
    // 0x2b77a0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2b77a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2b77a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B77A4u;
    {
        const bool branch_taken_0x2b77a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B77A4u;
        // 0x2b77a8: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b77a4) {
            ctx->pc = 0x2B77B4u;
            goto label_2b77b4;
        }
    }
    ctx->pc = 0x2B77ACu;
    // 0x2b77ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B77ACu;
    {
        const bool branch_taken_0x2b77ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B77ACu;
        // 0x2b77b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b77ac) {
            ctx->pc = 0x2B77C4u;
            goto label_2b77c4;
        }
    }
    ctx->pc = 0x2B77B4u;
label_2b77b4:
    // 0x2b77b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2b77b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b77b8: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B77B8u;
    {
        const bool branch_taken_0x2b77b8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x2B77BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B77B8u;
        // 0x2b77bc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b77b8) {
            ctx->pc = 0x2B77C4u;
            goto label_2b77c4;
        }
    }
    ctx->pc = 0x2B77C0u;
    // 0x2b77c0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2b77c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b77c4:
    // 0x2b77c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b77c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b77c8:
    // 0x2b77c8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2b77c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b77cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b77ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b77d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B77D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B77D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B77D0u;
        // 0x2b77d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B77D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B77D8u;
}
