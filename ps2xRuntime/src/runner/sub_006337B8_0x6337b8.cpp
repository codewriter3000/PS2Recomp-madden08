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

// Function: sub_006337B8
// Address: 0x6337b8 - 0x633950
void sub_006337B8_0x6337b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006337B8_0x6337b8");
#endif

    switch (ctx->pc) {
        case 0x633800u: goto label_633800;
        case 0x63381cu: goto label_63381c;
        case 0x633838u: goto label_633838;
        case 0x633848u: goto label_633848;
        case 0x63385cu: goto label_63385c;
        case 0x63386cu: goto label_63386c;
        case 0x633880u: goto label_633880;
        case 0x6338b0u: goto label_6338b0;
        case 0x6338c4u: goto label_6338c4;
        case 0x6338ecu: goto label_6338ec;
        case 0x6338f8u: goto label_6338f8;
        case 0x633908u: goto label_633908;
        case 0x633944u: goto label_633944;
        default: break;
    }

    ctx->pc = 0x6337b8u;

    // 0x6337b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6337b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6337bc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6337bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6337c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6337c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6337c4: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x6337c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6337c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6337c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6337cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6337ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6337d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6337d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6337d4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6337d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6337d8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x6337d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x6337dc: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x6337dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x6337e0: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x6337e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x6337e4: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x6337e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x6337e8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x6337e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x6337ec: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6337ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6337f0: 0xae25001c  sw          $a1, 0x1C($s1)
    ctx->pc = 0x6337f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 5));
    // 0x6337f4: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x6337f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x6337f8: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6337F8u;
    SET_GPR_U32(ctx, 31, 0x633800u);
    ctx->pc = 0x6337FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6337F8u;
    // 0x6337fc: 0xae250018  sw          $a1, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6337F8u, 0x633800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633800u;
label_633800:
    // 0x633800: 0x92230024  lbu         $v1, 0x24($s1)
    ctx->pc = 0x633800u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x633804: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x633804u;
    {
        const bool branch_taken_0x633804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x633808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633804u;
        // 0x633808: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633804) {
            ctx->pc = 0x633908u;
            goto label_633908;
        }
    }
    ctx->pc = 0x63380Cu;
    // 0x63380c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63380Cu;
    {
        const bool branch_taken_0x63380c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x633810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63380Cu;
        // 0x633810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63380c) {
            ctx->pc = 0x633824u;
            goto label_633824;
        }
    }
    ctx->pc = 0x633814u;
    // 0x633814: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x633814u;
    SET_GPR_U32(ctx, 31, 0x63381Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x633814u, 0x63381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63381Cu;
label_63381c:
    // 0x63381c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63381Cu;
    {
        const bool branch_taken_0x63381c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x633820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63381Cu;
        // 0x633820: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63381c) {
            ctx->pc = 0x633828u;
            goto label_633828;
        }
    }
    ctx->pc = 0x633824u;
label_633824:
    // 0x633824: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x633824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_633828:
    // 0x633828: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x633828u;
    {
        const bool branch_taken_0x633828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633828u;
        // 0x63382c: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633828) {
            ctx->pc = 0x633840u;
            goto label_633840;
        }
    }
    ctx->pc = 0x633830u;
    // 0x633830: 0xc19ea3a  jal         func_67A8E8
    ctx->pc = 0x633830u;
    SET_GPR_U32(ctx, 31, 0x633838u);
    ctx->pc = 0x633834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633830u;
    // 0x633834: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A8E8u, 0x633830u, 0x633838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633838u;
label_633838:
    // 0x633838: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x633838u;
    {
        const bool branch_taken_0x633838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x633838) {
            ctx->pc = 0x6338BCu;
            goto label_6338bc;
        }
    }
    ctx->pc = 0x633840u;
label_633840:
    // 0x633840: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x633840u;
    SET_GPR_U32(ctx, 31, 0x633848u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x633840u, 0x633848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633848u;
label_633848:
    // 0x633848: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x633848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x63384c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x63384Cu;
    {
        const bool branch_taken_0x63384c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x633850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63384Cu;
        // 0x633850: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63384c) {
            ctx->pc = 0x633864u;
            goto label_633864;
        }
    }
    ctx->pc = 0x633854u;
    // 0x633854: 0xc10e780  jal         func_439E00
    ctx->pc = 0x633854u;
    SET_GPR_U32(ctx, 31, 0x63385Cu);
    ctx->pc = 0x633858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633854u;
    // 0x633858: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439E00u, 0x633854u, 0x63385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63385Cu;
label_63385c:
    // 0x63385c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x63385Cu;
    {
        const bool branch_taken_0x63385c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63385c) {
            ctx->pc = 0x6338BCu;
            goto label_6338bc;
        }
    }
    ctx->pc = 0x633864u;
label_633864:
    // 0x633864: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x633864u;
    SET_GPR_U32(ctx, 31, 0x63386Cu);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x633864u, 0x63386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63386Cu;
label_63386c:
    // 0x63386c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63386cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633870: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x633870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x633874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x633874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633878: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x633878u;
    SET_GPR_U32(ctx, 31, 0x633880u);
    ctx->pc = 0x63387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633878u;
    // 0x63387c: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x633878u, 0x633880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633880u;
label_633880:
    // 0x633880: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x633880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x633884: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x633884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x633888: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x633888u;
    {
        const bool branch_taken_0x633888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633888u;
        // 0x63388c: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633888) {
            ctx->pc = 0x6338BCu;
            goto label_6338bc;
        }
    }
    ctx->pc = 0x633890u;
    // 0x633890: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x633890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x633894: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x633894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x633898: 0x8e270018  lw          $a3, 0x18($s1)
    ctx->pc = 0x633898u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x63389c: 0x24a51870  addiu       $a1, $a1, 0x1870
    ctx->pc = 0x63389cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6256));
    // 0x6338a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6338a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6338a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6338a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6338a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6338A8u;
    SET_GPR_U32(ctx, 31, 0x6338B0u);
    ctx->pc = 0x6338ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6338A8u;
    // 0x6338ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6338A8u, 0x6338B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6338B0u;
label_6338b0:
    // 0x6338b0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6338B0u;
    {
        const bool branch_taken_0x6338b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6338B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6338B0u;
        // 0x6338b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6338b0) {
            ctx->pc = 0x6338BCu;
            goto label_6338bc;
        }
    }
    ctx->pc = 0x6338B8u;
    // 0x6338b8: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x6338b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_6338bc:
    // 0x6338bc: 0xc1500ce  jal         func_540338
    ctx->pc = 0x6338BCu;
    SET_GPR_U32(ctx, 31, 0x6338C4u);
    ctx->pc = 0x6338C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6338BCu;
    // 0x6338c0: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540338u, 0x6338BCu, 0x6338C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6338C4u;
label_6338c4:
    // 0x6338c4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x6338c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6338c8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6338c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x6338cc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6338CCu;
    {
        const bool branch_taken_0x6338cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6338D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6338CCu;
        // 0x6338d0: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6338cc) {
            ctx->pc = 0x6338F0u;
            goto label_6338f0;
        }
    }
    ctx->pc = 0x6338D4u;
    // 0x6338d4: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x6338d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x6338d8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6338d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6338dc: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6338DCu;
    {
        const bool branch_taken_0x6338dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6338dc) {
            ctx->pc = 0x6338F0u;
            goto label_6338f0;
        }
    }
    ctx->pc = 0x6338E4u;
    // 0x6338e4: 0xc1500ce  jal         func_540338
    ctx->pc = 0x6338E4u;
    SET_GPR_U32(ctx, 31, 0x6338ECu);
    ctx->pc = 0x540338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540338u, 0x6338E4u, 0x6338ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6338ECu;
label_6338ec:
    // 0x6338ec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6338ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_6338f0:
    // 0x6338f0: 0xc199d88  jal         func_667620
    ctx->pc = 0x6338F0u;
    SET_GPR_U32(ctx, 31, 0x6338F8u);
    ctx->pc = 0x6338F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6338F0u;
    // 0x6338f4: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667620u, 0x6338F0u, 0x6338F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6338F8u;
label_6338f8:
    // 0x6338f8: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x6338f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6338fc: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x6338fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x633900: 0xc19e884  jal         func_67A210
    ctx->pc = 0x633900u;
    SET_GPR_U32(ctx, 31, 0x633908u);
    ctx->pc = 0x633904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633900u;
    // 0x633904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x633900u, 0x633908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633908u;
label_633908:
    // 0x633908: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x633908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63390c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x63390cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x633910: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x633910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x633914: 0x3e00008  jr          $ra
    ctx->pc = 0x633914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633914u;
        // 0x633918: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63391Cu;
    // 0x63391c: 0x0  nop
    ctx->pc = 0x63391cu;
    // NOP
    // 0x633920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x633920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x633924: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x633924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x633928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63392c: 0x244218a8  addiu       $v0, $v0, 0x18A8
    ctx->pc = 0x63392cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6312));
    // 0x633930: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x633930u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x633934: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x633934u;
    {
        const bool branch_taken_0x633934 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x633938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633934u;
        // 0x633938: 0xac820028  sw          $v0, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633934) {
            ctx->pc = 0x633944u;
            goto label_633944;
        }
    }
    ctx->pc = 0x63393Cu;
    // 0x63393c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x63393Cu;
    SET_GPR_U32(ctx, 31, 0x633944u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x63393Cu, 0x633944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633944u;
label_633944:
    // 0x633944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x633944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633948: 0x3e00008  jr          $ra
    ctx->pc = 0x633948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633948u;
        // 0x63394c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633950u;
}
