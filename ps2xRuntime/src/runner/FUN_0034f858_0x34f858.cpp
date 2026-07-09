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

// Function: FUN_0034f858
// Address: 0x34f858 - 0x34f960
void FUN_0034f858_0x34f858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034f858_0x34f858");
#endif

    switch (ctx->pc) {
        case 0x34f858u: goto label_34f858;
        case 0x34f85cu: goto label_34f85c;
        case 0x34f860u: goto label_34f860;
        case 0x34f864u: goto label_34f864;
        case 0x34f868u: goto label_34f868;
        case 0x34f86cu: goto label_34f86c;
        case 0x34f870u: goto label_34f870;
        case 0x34f874u: goto label_34f874;
        case 0x34f878u: goto label_34f878;
        case 0x34f87cu: goto label_34f87c;
        case 0x34f880u: goto label_34f880;
        case 0x34f884u: goto label_34f884;
        case 0x34f888u: goto label_34f888;
        case 0x34f88cu: goto label_34f88c;
        case 0x34f890u: goto label_34f890;
        case 0x34f894u: goto label_34f894;
        case 0x34f898u: goto label_34f898;
        case 0x34f89cu: goto label_34f89c;
        case 0x34f8a0u: goto label_34f8a0;
        case 0x34f8a4u: goto label_34f8a4;
        case 0x34f8a8u: goto label_34f8a8;
        case 0x34f8acu: goto label_34f8ac;
        case 0x34f8b0u: goto label_34f8b0;
        case 0x34f8b4u: goto label_34f8b4;
        case 0x34f8b8u: goto label_34f8b8;
        case 0x34f8bcu: goto label_34f8bc;
        case 0x34f8c0u: goto label_34f8c0;
        case 0x34f8c4u: goto label_34f8c4;
        case 0x34f8c8u: goto label_34f8c8;
        case 0x34f8ccu: goto label_34f8cc;
        case 0x34f8d0u: goto label_34f8d0;
        case 0x34f8d4u: goto label_34f8d4;
        case 0x34f8d8u: goto label_34f8d8;
        case 0x34f8dcu: goto label_34f8dc;
        case 0x34f8e0u: goto label_34f8e0;
        case 0x34f8e4u: goto label_34f8e4;
        case 0x34f8e8u: goto label_34f8e8;
        case 0x34f8ecu: goto label_34f8ec;
        case 0x34f8f0u: goto label_34f8f0;
        case 0x34f8f4u: goto label_34f8f4;
        case 0x34f8f8u: goto label_34f8f8;
        case 0x34f8fcu: goto label_34f8fc;
        case 0x34f900u: goto label_34f900;
        case 0x34f904u: goto label_34f904;
        case 0x34f908u: goto label_34f908;
        case 0x34f90cu: goto label_34f90c;
        case 0x34f910u: goto label_34f910;
        case 0x34f914u: goto label_34f914;
        case 0x34f918u: goto label_34f918;
        case 0x34f91cu: goto label_34f91c;
        case 0x34f920u: goto label_34f920;
        case 0x34f924u: goto label_34f924;
        case 0x34f928u: goto label_34f928;
        case 0x34f92cu: goto label_34f92c;
        case 0x34f930u: goto label_34f930;
        case 0x34f934u: goto label_34f934;
        case 0x34f938u: goto label_34f938;
        case 0x34f93cu: goto label_34f93c;
        case 0x34f940u: goto label_34f940;
        case 0x34f944u: goto label_34f944;
        case 0x34f948u: goto label_34f948;
        case 0x34f94cu: goto label_34f94c;
        case 0x34f950u: goto label_34f950;
        case 0x34f954u: goto label_34f954;
        case 0x34f958u: goto label_34f958;
        case 0x34f95cu: goto label_34f95c;
        default: break;
    }

    ctx->pc = 0x34f858u;

label_34f858:
    // 0x34f858: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34f858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34f85c:
    // 0x34f85c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34f85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34f860:
    // 0x34f860: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34f860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34f864:
    // 0x34f864: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34f864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34f868:
    // 0x34f868: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34f868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34f86c:
    // 0x34f86c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34f86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34f870:
    // 0x34f870: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34f870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34f874:
    // 0x34f874: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x34f874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_34f878:
    // 0x34f878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x34f878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_34f87c:
    // 0x34f87c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x34f87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_34f880:
    // 0x34f880: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34f880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34f884:
    // 0x34f884: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x34f884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34f888:
    // 0x34f888: 0x40f809  jalr        $v0
label_34f88c:
    if (ctx->pc == 0x34F88Cu) {
        ctx->pc = 0x34F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F888u;
        // 0x34f88c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F890u;
        goto label_34f890;
    }
    ctx->pc = 0x34F888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34F890u);
        ctx->pc = 0x34F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F888u;
        // 0x34f88c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F888u, 0x34F890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34F890u;
label_34f890:
    // 0x34f890: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34f890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f894:
    // 0x34f894: 0xc0d3b94  jal         func_34EE50
label_34f898:
    if (ctx->pc == 0x34F898u) {
        ctx->pc = 0x34F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F894u;
        // 0x34f898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F89Cu;
        goto label_34f89c;
    }
    ctx->pc = 0x34F894u;
    SET_GPR_U32(ctx, 31, 0x34F89Cu);
    ctx->pc = 0x34F898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F894u;
    // 0x34f898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F894u, 0x34F89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F89Cu;
label_34f89c:
    // 0x34f89c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34f8a0:
    // 0x34f8a0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x34f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_34f8a4:
    // 0x34f8a4: 0x8c520044  lw          $s2, 0x44($v0)
    ctx->pc = 0x34f8a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_34f8a8:
    // 0x34f8a8: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_34f8ac:
    if (ctx->pc == 0x34F8ACu) {
        ctx->pc = 0x34F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F8A8u;
        // 0x34f8ac: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F8B0u;
        goto label_34f8b0;
    }
    ctx->pc = 0x34F8A8u;
    {
        const bool branch_taken_0x34f8a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F8A8u;
        // 0x34f8ac: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f8a8) {
            ctx->pc = 0x34F8B8u;
            goto label_34f8b8;
        }
    }
    ctx->pc = 0x34F8B0u;
label_34f8b0:
    // 0x34f8b0: 0xc115d28  jal         func_4574A0
label_34f8b4:
    if (ctx->pc == 0x34F8B4u) {
        ctx->pc = 0x34F8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F8B0u;
        // 0x34f8b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F8B8u;
        goto label_34f8b8;
    }
    ctx->pc = 0x34F8B0u;
    SET_GPR_U32(ctx, 31, 0x34F8B8u);
    ctx->pc = 0x34F8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F8B0u;
    // 0x34f8b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34F8B0u, 0x34F8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F8B8u;
label_34f8b8:
    // 0x34f8b8: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x34f8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_34f8bc:
    // 0x34f8bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34f8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34f8c0:
    // 0x34f8c0: 0xc116fac  jal         func_45BEB0
label_34f8c4:
    if (ctx->pc == 0x34F8C4u) {
        ctx->pc = 0x34F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F8C0u;
        // 0x34f8c4: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F8C8u;
        goto label_34f8c8;
    }
    ctx->pc = 0x34F8C0u;
    SET_GPR_U32(ctx, 31, 0x34F8C8u);
    ctx->pc = 0x34F8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F8C0u;
    // 0x34f8c4: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x34F8C0u, 0x34F8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F8C8u;
label_34f8c8:
    // 0x34f8c8: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34f8c8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34f8cc:
    // 0x34f8cc: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
label_34f8d0:
    if (ctx->pc == 0x34F8D0u) {
        ctx->pc = 0x34F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F8CCu;
        // 0x34f8d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F8D4u;
        goto label_34f8d4;
    }
    ctx->pc = 0x34F8CCu;
    {
        const bool branch_taken_0x34f8cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F8CCu;
        // 0x34f8d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f8cc) {
            ctx->pc = 0x34F920u;
            goto label_34f920;
        }
    }
    ctx->pc = 0x34F8D4u;
label_34f8d4:
    // 0x34f8d4: 0x2622000c  addiu       $v0, $s1, 0xC
    ctx->pc = 0x34f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_34f8d8:
    // 0x34f8d8: 0x11100a  movz        $v0, $zero, $s1
    ctx->pc = 0x34f8d8u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_34f8dc:
    // 0x34f8dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34f8dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f8e0:
    // 0x34f8e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34f8e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f8e4:
    // 0x34f8e4: 0x0  nop
    ctx->pc = 0x34f8e4u;
    // NOP
label_34f8e8:
    // 0x34f8e8: 0xc117016  jal         func_45C058
label_34f8ec:
    if (ctx->pc == 0x34F8ECu) {
        ctx->pc = 0x34F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F8E8u;
        // 0x34f8ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F8F0u;
        goto label_34f8f0;
    }
    ctx->pc = 0x34F8E8u;
    SET_GPR_U32(ctx, 31, 0x34F8F0u);
    ctx->pc = 0x34F8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F8E8u;
    // 0x34f8ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34F8E8u, 0x34F8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F8F0u;
label_34f8f0:
    // 0x34f8f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34f8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34f8f4:
    // 0x34f8f4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34f8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34f8f8:
    // 0x34f8f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34f8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34f8fc:
    // 0x34f8fc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x34f8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_34f900:
    // 0x34f900: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34f900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34f904:
    // 0x34f904: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34f904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34f908:
    // 0x34f908: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34f908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34f90c:
    // 0x34f90c: 0x60f809  jalr        $v1
label_34f910:
    if (ctx->pc == 0x34F910u) {
        ctx->pc = 0x34F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F90Cu;
        // 0x34f910: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F914u;
        goto label_34f914;
    }
    ctx->pc = 0x34F90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34F914u);
        ctx->pc = 0x34F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F90Cu;
        // 0x34f910: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F90Cu, 0x34F914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34F914u;
label_34f914:
    // 0x34f914: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34f914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34f918:
    // 0x34f918: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34f91c:
    if (ctx->pc == 0x34F91Cu) {
        ctx->pc = 0x34F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F918u;
        // 0x34f91c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F920u;
        goto label_34f920;
    }
    ctx->pc = 0x34F918u;
    {
        const bool branch_taken_0x34f918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F918u;
        // 0x34f91c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f918) {
            ctx->pc = 0x34F8E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34f8e8;
        }
    }
    ctx->pc = 0x34F920u;
label_34f920:
    // 0x34f920: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x34f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_34f924:
    // 0x34f924: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34f924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34f928:
    // 0x34f928: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34f928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34f92c:
    // 0x34f92c: 0xac640200  sw          $a0, 0x200($v1)
    ctx->pc = 0x34f92cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 4));
label_34f930:
    // 0x34f930: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x34f930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_34f934:
    // 0x34f934: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_34f938:
    if (ctx->pc == 0x34F938u) {
        ctx->pc = 0x34F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F934u;
        // 0x34f938: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F93Cu;
        goto label_34f93c;
    }
    ctx->pc = 0x34F934u;
    {
        const bool branch_taken_0x34f934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F934u;
        // 0x34f938: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f934) {
            ctx->pc = 0x34F948u;
            goto label_34f948;
        }
    }
    ctx->pc = 0x34F93Cu;
label_34f93c:
    // 0x34f93c: 0xc115d3c  jal         func_4574F0
label_34f940:
    if (ctx->pc == 0x34F940u) {
        ctx->pc = 0x34F944u;
        goto label_34f944;
    }
    ctx->pc = 0x34F93Cu;
    SET_GPR_U32(ctx, 31, 0x34F944u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F93Cu, 0x34F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F944u;
label_34f944:
    // 0x34f944: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34f944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34f948:
    // 0x34f948: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34f948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34f94c:
    // 0x34f94c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34f94cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34f950:
    // 0x34f950: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34f950u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34f954:
    // 0x34f954: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34f954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_34f958:
    // 0x34f958: 0x3e00008  jr          $ra
label_34f95c:
    if (ctx->pc == 0x34F95Cu) {
        ctx->pc = 0x34F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F958u;
        // 0x34f95c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F960u;
        goto label_fallthrough_0x34f958;
    }
    ctx->pc = 0x34F958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F958u;
        // 0x34f95c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34f958:
    ctx->pc = 0x34F960u;
}
