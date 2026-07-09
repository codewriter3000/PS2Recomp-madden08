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

// Function: sub_002856F8
// Address: 0x2856f8 - 0x2857d0
void sub_002856F8_0x2856f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002856F8_0x2856f8");
#endif

    switch (ctx->pc) {
        case 0x285768u: goto label_285768;
        case 0x285778u: goto label_285778;
        case 0x2857a4u: goto label_2857a4;
        case 0x2857b4u: goto label_2857b4;
        default: break;
    }

    ctx->pc = 0x2856f8u;

    // 0x2856f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2856f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2856fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2856fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x285700: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x285700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x285704: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x285704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x285708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x285708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28570c: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x28570Cu;
    {
        const bool branch_taken_0x28570c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x285710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28570Cu;
        // 0x285710: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28570c) {
            ctx->pc = 0x285770u;
            goto label_285770;
        }
    }
    ctx->pc = 0x285714u;
    // 0x285714: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x285714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x285718: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x285718u;
    {
        const bool branch_taken_0x285718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x285718) {
            ctx->pc = 0x285738u;
            goto label_285738;
        }
    }
    ctx->pc = 0x285720u;
    // 0x285720: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x285720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x285724: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x285724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x285728: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x285728u;
    {
        const bool branch_taken_0x285728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285728u;
        // 0x28572c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285728) {
            ctx->pc = 0x285760u;
            goto label_285760;
        }
    }
    ctx->pc = 0x285730u;
    // 0x285730: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x285730u;
    {
        const bool branch_taken_0x285730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285730u;
        // 0x285734: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285730) {
            ctx->pc = 0x2857C0u;
            goto label_2857c0;
        }
    }
    ctx->pc = 0x285738u;
label_285738:
    // 0x285738: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x285738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x28573c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x28573cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x285740: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x285740u;
    {
        const bool branch_taken_0x285740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x285740) {
            ctx->pc = 0x285744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285740u;
            // 0x285744: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285780u;
            goto label_285780;
        }
    }
    ctx->pc = 0x285748u;
    // 0x285748: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x285748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x28574c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x28574cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x285750: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x285750u;
    {
        const bool branch_taken_0x285750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x285754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285750u;
        // 0x285754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285750) {
            ctx->pc = 0x2857ACu;
            goto label_2857ac;
        }
    }
    ctx->pc = 0x285758u;
    // 0x285758: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x285758u;
    {
        const bool branch_taken_0x285758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285758u;
        // 0x28575c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285758) {
            ctx->pc = 0x2857C0u;
            goto label_2857c0;
        }
    }
    ctx->pc = 0x285760u;
label_285760:
    // 0x285760: 0xc0a0e66  jal         func_283998
    ctx->pc = 0x285760u;
    SET_GPR_U32(ctx, 31, 0x285768u);
    ctx->pc = 0x283998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283998u, 0x285760u, 0x285768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285768u;
label_285768:
    // 0x285768: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x285768u;
    {
        const bool branch_taken_0x285768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285768u;
        // 0x28576c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285768) {
            ctx->pc = 0x2857BCu;
            goto label_2857bc;
        }
    }
    ctx->pc = 0x285770u;
label_285770:
    // 0x285770: 0xc0a0e68  jal         func_2839A0
    ctx->pc = 0x285770u;
    SET_GPR_U32(ctx, 31, 0x285778u);
    ctx->pc = 0x2839A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2839A0u, 0x285770u, 0x285778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285778u;
label_285778:
    // 0x285778: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x285778u;
    {
        const bool branch_taken_0x285778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285778u;
        // 0x28577c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285778) {
            ctx->pc = 0x2857BCu;
            goto label_2857bc;
        }
    }
    ctx->pc = 0x285780u;
label_285780:
    // 0x285780: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x285780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x285784: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x285784u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x285788: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x285788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28578c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x28578cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x285790: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x285790u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x285794: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x285794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x285798: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x285798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x28579c: 0xc0a0ef4  jal         func_283BD0
    ctx->pc = 0x28579Cu;
    SET_GPR_U32(ctx, 31, 0x2857A4u);
    ctx->pc = 0x2857A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28579Cu;
    // 0x2857a0: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283BD0u, 0x28579Cu, 0x2857A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2857A4u;
label_2857a4:
    // 0x2857a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2857A4u;
    {
        const bool branch_taken_0x2857a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2857A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2857A4u;
        // 0x2857a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2857a4) {
            ctx->pc = 0x2857B8u;
            goto label_2857b8;
        }
    }
    ctx->pc = 0x2857ACu;
label_2857ac:
    // 0x2857ac: 0xc0a0e6c  jal         func_2839B0
    ctx->pc = 0x2857ACu;
    SET_GPR_U32(ctx, 31, 0x2857B4u);
    ctx->pc = 0x2839B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2839B0u, 0x2857ACu, 0x2857B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2857B4u;
label_2857b4:
    // 0x2857b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2857b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2857b8:
    // 0x2857b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2857b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2857bc:
    // 0x2857bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2857bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2857c0:
    // 0x2857c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2857c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2857c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2857C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2857C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2857C4u;
        // 0x2857c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2857C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2857CCu;
    // 0x2857cc: 0x0  nop
    ctx->pc = 0x2857ccu;
    // NOP
}
