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

// Function: sub_006353D8
// Address: 0x6353d8 - 0x6355b8
void sub_006353D8_0x6353d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006353D8_0x6353d8");
#endif

    switch (ctx->pc) {
        case 0x635408u: goto label_635408;
        case 0x635458u: goto label_635458;
        case 0x635478u: goto label_635478;
        case 0x63549cu: goto label_63549c;
        case 0x6354bcu: goto label_6354bc;
        case 0x6354e4u: goto label_6354e4;
        case 0x635504u: goto label_635504;
        case 0x635510u: goto label_635510;
        case 0x635528u: goto label_635528;
        case 0x63554cu: goto label_63554c;
        case 0x635560u: goto label_635560;
        case 0x635578u: goto label_635578;
        case 0x63559cu: goto label_63559c;
        default: break;
    }

    ctx->pc = 0x6353d8u;

    // 0x6353d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6353d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6353dc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6353dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6353e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6353e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6353e4: 0x24a52898  addiu       $a1, $a1, 0x2898
    ctx->pc = 0x6353e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10392));
    // 0x6353e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6353e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6353ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6353ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6353f0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x6353f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x6353f4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x6353f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6353f8: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x6353f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x6353fc: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x6353fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x635400: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635400u;
    SET_GPR_U32(ctx, 31, 0x635408u);
    ctx->pc = 0x635404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635400u;
    // 0x635404: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635400u, 0x635408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635408u;
label_635408:
    // 0x635408: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x635408u;
    {
        const bool branch_taken_0x635408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635408u;
        // 0x63540c: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635408) {
            ctx->pc = 0x635508u;
            goto label_635508;
        }
    }
    ctx->pc = 0x635410u;
    // 0x635410: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x635410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x635414: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635418: 0x2402030c  addiu       $v0, $zero, 0x30C
    ctx->pc = 0x635418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x63541c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x63541cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x635420: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x635420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x635424: 0x24a528b8  addiu       $a1, $a1, 0x28B8
    ctx->pc = 0x635424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10424));
    // 0x635428: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x635428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x63542c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63542cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635430: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x635430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x635434: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x635434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x635438: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x635438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63543c: 0x240700af  addiu       $a3, $zero, 0xAF
    ctx->pc = 0x63543cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x635440: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x635440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x635444: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x635444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635448: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x635448u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63544c: 0x240a03e3  addiu       $t2, $zero, 0x3E3
    ctx->pc = 0x63544cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    // 0x635450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635450u;
    SET_GPR_U32(ctx, 31, 0x635458u);
    ctx->pc = 0x635454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635450u;
    // 0x635454: 0x240b03e2  addiu       $t3, $zero, 0x3E2 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635450u, 0x635458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635458u;
label_635458:
    // 0x635458: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x635458u;
    {
        const bool branch_taken_0x635458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635458u;
        // 0x63545c: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635458) {
            ctx->pc = 0x635508u;
            goto label_635508;
        }
    }
    ctx->pc = 0x635460u;
    // 0x635460: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635468: 0x24a52978  addiu       $a1, $a1, 0x2978
    ctx->pc = 0x635468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10616));
    // 0x63546c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x63546cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x635470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635470u;
    SET_GPR_U32(ctx, 31, 0x635478u);
    ctx->pc = 0x635474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635470u;
    // 0x635474: 0x240700af  addiu       $a3, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635470u, 0x635478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635478u;
label_635478:
    // 0x635478: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x635478u;
    {
        const bool branch_taken_0x635478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635478u;
        // 0x63547c: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635478) {
            ctx->pc = 0x635508u;
            goto label_635508;
        }
    }
    ctx->pc = 0x635480u;
    // 0x635480: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635488: 0x24a529a8  addiu       $a1, $a1, 0x29A8
    ctx->pc = 0x635488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10664));
    // 0x63548c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x63548cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x635490: 0x240703e3  addiu       $a3, $zero, 0x3E3
    ctx->pc = 0x635490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    // 0x635494: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635494u;
    SET_GPR_U32(ctx, 31, 0x63549Cu);
    ctx->pc = 0x635498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635494u;
    // 0x635498: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635494u, 0x63549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63549Cu;
label_63549c:
    // 0x63549c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63549cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6354a0: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x6354a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6354a4: 0x24a529e0  addiu       $a1, $a1, 0x29E0
    ctx->pc = 0x6354a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10720));
    // 0x6354a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6354a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6354ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6354acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6354b0: 0x240803e3  addiu       $t0, $zero, 0x3E3
    ctx->pc = 0x6354b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    // 0x6354b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6354B4u;
    SET_GPR_U32(ctx, 31, 0x6354BCu);
    ctx->pc = 0x6354B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6354B4u;
    // 0x6354b8: 0x240903e2  addiu       $t1, $zero, 0x3E2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6354B4u, 0x6354BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6354BCu;
label_6354bc:
    // 0x6354bc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6354BCu;
    {
        const bool branch_taken_0x6354bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6354C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6354BCu;
        // 0x6354c0: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6354bc) {
            ctx->pc = 0x635508u;
            goto label_635508;
        }
    }
    ctx->pc = 0x6354C4u;
    // 0x6354c4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6354c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6354c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6354c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6354cc: 0x24502a30  addiu       $s0, $v0, 0x2A30
    ctx->pc = 0x6354ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10800));
    // 0x6354d0: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x6354d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x6354d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6354d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6354d8: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x6354d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x6354dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6354DCu;
    SET_GPR_U32(ctx, 31, 0x6354E4u);
    ctx->pc = 0x6354E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6354DCu;
    // 0x6354e0: 0x240803e3  addiu       $t0, $zero, 0x3E3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6354DCu, 0x6354E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6354E4u;
label_6354e4:
    // 0x6354e4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6354E4u;
    {
        const bool branch_taken_0x6354e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6354E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6354E4u;
        // 0x6354e8: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6354e4) {
            ctx->pc = 0x635508u;
            goto label_635508;
        }
    }
    ctx->pc = 0x6354ECu;
    // 0x6354ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6354ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6354f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6354f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6354f4: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x6354f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x6354f8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x6354f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6354fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6354FCu;
    SET_GPR_U32(ctx, 31, 0x635504u);
    ctx->pc = 0x635500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6354FCu;
    // 0x635500: 0x240803e2  addiu       $t0, $zero, 0x3E2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6354FCu, 0x635504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635504u;
label_635504:
    // 0x635504: 0x27a40044  addiu       $a0, $sp, 0x44
    ctx->pc = 0x635504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_635508:
    // 0x635508: 0xc18ea74  jal         func_63A9D0
    ctx->pc = 0x635508u;
    SET_GPR_U32(ctx, 31, 0x635510u);
    ctx->pc = 0x63550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635508u;
    // 0x63550c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9D0u, 0x635508u, 0x635510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635510u;
label_635510:
    // 0x635510: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x635510u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635514: 0x24020089  addiu       $v0, $zero, 0x89
    ctx->pc = 0x635514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x635518: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x635518u;
    {
        const bool branch_taken_0x635518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x635518) {
            ctx->pc = 0x63552Cu;
            goto label_63552c;
        }
    }
    ctx->pc = 0x635520u;
    // 0x635520: 0xc18ea4a  jal         func_63A928
    ctx->pc = 0x635520u;
    SET_GPR_U32(ctx, 31, 0x635528u);
    ctx->pc = 0x635524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635520u;
    // 0x635524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A928u, 0x635520u, 0x635528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635528u;
label_635528:
    // 0x635528: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x635528u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63552c:
    // 0x63552c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x63552Cu;
    {
        const bool branch_taken_0x63552c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x635530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63552Cu;
        // 0x635530: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63552c) {
            ctx->pc = 0x635568u;
            goto label_635568;
        }
    }
    ctx->pc = 0x635534u;
    // 0x635534: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x635534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x635538: 0x240503e3  addiu       $a1, $zero, 0x3E3
    ctx->pc = 0x635538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    // 0x63553c: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x63553cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x635540: 0x240603e3  addiu       $a2, $zero, 0x3E3
    ctx->pc = 0x635540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    // 0x635544: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x635544u;
    SET_GPR_U32(ctx, 31, 0x63554Cu);
    ctx->pc = 0x635548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635544u;
    // 0x635548: 0x8fa80034  lw          $t0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x635544u, 0x63554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63554Cu;
label_63554c:
    // 0x63554c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63554cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635550: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x635550u;
    {
        const bool branch_taken_0x635550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x635554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635550u;
        // 0x635554: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635550) {
            ctx->pc = 0x635568u;
            goto label_635568;
        }
    }
    ctx->pc = 0x635558u;
    // 0x635558: 0xc18ea74  jal         func_63A9D0
    ctx->pc = 0x635558u;
    SET_GPR_U32(ctx, 31, 0x635560u);
    ctx->pc = 0x63555Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635558u;
    // 0x63555c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9D0u, 0x635558u, 0x635560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635560u;
label_635560:
    // 0x635560: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x635560u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635564: 0x24020089  addiu       $v0, $zero, 0x89
    ctx->pc = 0x635564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
label_635568:
    // 0x635568: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x635568u;
    {
        const bool branch_taken_0x635568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x635568) {
            ctx->pc = 0x63557Cu;
            goto label_63557c;
        }
    }
    ctx->pc = 0x635570u;
    // 0x635570: 0xc18ea4a  jal         func_63A928
    ctx->pc = 0x635570u;
    SET_GPR_U32(ctx, 31, 0x635578u);
    ctx->pc = 0x635574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635570u;
    // 0x635574: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A928u, 0x635570u, 0x635578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635578u;
label_635578:
    // 0x635578: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x635578u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63557c:
    // 0x63557c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x63557Cu;
    {
        const bool branch_taken_0x63557c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x635580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63557Cu;
        // 0x635580: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63557c) {
            ctx->pc = 0x6355A4u;
            goto label_6355a4;
        }
    }
    ctx->pc = 0x635584u;
    // 0x635584: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x635584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x635588: 0x240503e2  addiu       $a1, $zero, 0x3E2
    ctx->pc = 0x635588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    // 0x63558c: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x63558cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x635590: 0x240603e2  addiu       $a2, $zero, 0x3E2
    ctx->pc = 0x635590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    // 0x635594: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x635594u;
    SET_GPR_U32(ctx, 31, 0x63559Cu);
    ctx->pc = 0x635598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635594u;
    // 0x635598: 0x8fa8003c  lw          $t0, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x635594u, 0x63559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63559Cu;
label_63559c:
    // 0x63559c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63559cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6355a0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6355a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6355a4:
    // 0x6355a4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6355a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6355a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6355a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6355ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6355ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6355B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6355ACu;
        // 0x6355b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6355ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6355B4u;
    // 0x6355b4: 0x0  nop
    ctx->pc = 0x6355b4u;
    // NOP
}
