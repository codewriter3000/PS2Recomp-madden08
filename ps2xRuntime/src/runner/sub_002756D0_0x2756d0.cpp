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

// Function: sub_002756D0
// Address: 0x2756d0 - 0x275788
void sub_002756D0_0x2756d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002756D0_0x2756d0");
#endif

    switch (ctx->pc) {
        case 0x275708u: goto label_275708;
        case 0x275724u: goto label_275724;
        case 0x27573cu: goto label_27573c;
        case 0x275754u: goto label_275754;
        case 0x275770u: goto label_275770;
        default: break;
    }

    ctx->pc = 0x2756d0u;

    // 0x2756d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2756d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2756d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2756d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2756d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2756d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2756dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2756dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2756e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2756e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2756e4: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x2756e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2756e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2756e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2756ec: 0x8f82f0ac  lw          $v0, -0xF54($gp)
    ctx->pc = 0x2756ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963372)));
    // 0x2756f0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2756f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2756f4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x2756f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2756f8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2756F8u;
    {
        const bool branch_taken_0x2756f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2756FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2756F8u;
        // 0x2756fc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2756f8) {
            ctx->pc = 0x275770u;
            goto label_275770;
        }
    }
    ctx->pc = 0x275700u;
    // 0x275700: 0xc09d580  jal         func_275600
    ctx->pc = 0x275700u;
    SET_GPR_U32(ctx, 31, 0x275708u);
    ctx->pc = 0x275600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275600u, 0x275700u, 0x275708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275708u;
label_275708:
    // 0x275708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x275708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27570c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27570cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275710: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x275710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275714: 0x24a5f5d8  addiu       $a1, $a1, -0xA28
    ctx->pc = 0x275714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964696));
    // 0x275718: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27571c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27571Cu;
    SET_GPR_U32(ctx, 31, 0x275724u);
    ctx->pc = 0x275720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27571Cu;
    // 0x275720: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27571Cu, 0x275724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275724u;
label_275724:
    // 0x275724: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275728: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x275728u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x27572c: 0x24a5f610  addiu       $a1, $a1, -0x9F0
    ctx->pc = 0x27572cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964752));
    // 0x275730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275734: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275734u;
    SET_GPR_U32(ctx, 31, 0x27573Cu);
    ctx->pc = 0x275738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275734u;
    // 0x275738: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275734u, 0x27573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27573Cu;
label_27573c:
    // 0x27573c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27573cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275740: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x275740u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275744: 0x24a5f648  addiu       $a1, $a1, -0x9B8
    ctx->pc = 0x275744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964808));
    // 0x275748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27574c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27574Cu;
    SET_GPR_U32(ctx, 31, 0x275754u);
    ctx->pc = 0x275750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27574Cu;
    // 0x275750: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27574Cu, 0x275754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275754u;
label_275754:
    // 0x275754: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275758: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x275758u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27575c: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x27575cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x275760: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x275760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275764: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x275764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x275768: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275768u;
    SET_GPR_U32(ctx, 31, 0x275770u);
    ctx->pc = 0x27576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275768u;
    // 0x27576c: 0x24a5f680  addiu       $a1, $a1, -0x980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275768u, 0x275770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275770u;
label_275770:
    // 0x275770: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x275770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x275774: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x275774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x275778: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x275778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27577c: 0x3e00008  jr          $ra
    ctx->pc = 0x27577Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x275780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27577Cu;
        // 0x275780: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27577Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275784u;
    // 0x275784: 0x0  nop
    ctx->pc = 0x275784u;
    // NOP
}
