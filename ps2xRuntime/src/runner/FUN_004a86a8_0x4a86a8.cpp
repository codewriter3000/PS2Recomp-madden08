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

// Function: FUN_004a86a8
// Address: 0x4a86a8 - 0x4a8aa8
void FUN_004a86a8_0x4a86a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a86a8_0x4a86a8");
#endif

    switch (ctx->pc) {
        case 0x4a86f0u: goto label_4a86f0;
        case 0x4a8700u: goto label_4a8700;
        case 0x4a8710u: goto label_4a8710;
        case 0x4a8740u: goto label_4a8740;
        case 0x4a8750u: goto label_4a8750;
        case 0x4a8758u: goto label_4a8758;
        case 0x4a8768u: goto label_4a8768;
        case 0x4a8778u: goto label_4a8778;
        case 0x4a8780u: goto label_4a8780;
        case 0x4a8794u: goto label_4a8794;
        case 0x4a87a8u: goto label_4a87a8;
        case 0x4a8834u: goto label_4a8834;
        case 0x4a886cu: goto label_4a886c;
        case 0x4a887cu: goto label_4a887c;
        case 0x4a888cu: goto label_4a888c;
        case 0x4a889cu: goto label_4a889c;
        case 0x4a88acu: goto label_4a88ac;
        case 0x4a88d0u: goto label_4a88d0;
        case 0x4a88d8u: goto label_4a88d8;
        case 0x4a890cu: goto label_4a890c;
        case 0x4a891cu: goto label_4a891c;
        case 0x4a892cu: goto label_4a892c;
        case 0x4a8948u: goto label_4a8948;
        case 0x4a897cu: goto label_4a897c;
        case 0x4a8994u: goto label_4a8994;
        case 0x4a89a4u: goto label_4a89a4;
        case 0x4a89b4u: goto label_4a89b4;
        case 0x4a89ccu: goto label_4a89cc;
        case 0x4a89dcu: goto label_4a89dc;
        case 0x4a8a00u: goto label_4a8a00;
        case 0x4a8a24u: goto label_4a8a24;
        case 0x4a8a4cu: goto label_4a8a4c;
        case 0x4a8a5cu: goto label_4a8a5c;
        case 0x4a8a70u: goto label_4a8a70;
        case 0x4a8a84u: goto label_4a8a84;
        default: break;
    }

    ctx->pc = 0x4a86a8u;

    // 0x4a86a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a86a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a86ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a86acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a86b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a86b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a86b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a86b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a86b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a86b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a86bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a86bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a86c0: 0x2e220016  sltiu       $v0, $s1, 0x16
    ctx->pc = 0x4a86c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x4a86c4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4A86C4u;
    {
        const bool branch_taken_0x4a86c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A86C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A86C4u;
        // 0x4a86c8: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a86c4) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A86CCu;
    // 0x4a86cc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a86ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a86d0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x4a86d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4a86d4: 0x2442f5e0  addiu       $v0, $v0, -0xA20
    ctx->pc = 0x4a86d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964704));
    // 0x4a86d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a86d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a86dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a86dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a86e0: 0x800008  jr          $a0
    ctx->pc = 0x4A86E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A86E8u: goto label_4a86e8;
            case 0x4A86F8u: goto label_4a86f8;
            case 0x4A8708u: goto label_4a8708;
            case 0x4A8738u: goto label_4a8738;
            case 0x4A8748u: goto label_4a8748;
            case 0x4A8760u: goto label_4a8760;
            case 0x4A8770u: goto label_4a8770;
            case 0x4A878Cu: goto label_4a878c;
            case 0x4A8820u: goto label_4a8820;
            case 0x4A8828u: goto label_4a8828;
            case 0x4A882Cu: goto label_4a882c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A86E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A86E8u;
label_4a86e8:
    // 0x4a86e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4A86E8u;
    SET_GPR_U32(ctx, 31, 0x4A86F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4A86E8u, 0x4A86F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A86F0u;
label_4a86f0:
    // 0x4a86f0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x4A86F0u;
    {
        const bool branch_taken_0x4a86f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A86F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A86F0u;
        // 0x4a86f4: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a86f0) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A86F8u;
label_4a86f8:
    // 0x4a86f8: 0xc129db2  jal         func_4A76C8
    ctx->pc = 0x4A86F8u;
    SET_GPR_U32(ctx, 31, 0x4A8700u);
    ctx->pc = 0x4A76C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A76C8u, 0x4A86F8u, 0x4A8700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8700u;
label_4a8700:
    // 0x4a8700: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4A8700u;
    {
        const bool branch_taken_0x4a8700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8700u;
        // 0x4a8704: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8700) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A8708u;
label_4a8708:
    // 0x4a8708: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x4A8708u;
    SET_GPR_U32(ctx, 31, 0x4A8710u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x4A8708u, 0x4A8710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8710u;
label_4a8710:
    // 0x4a8710: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x4a8710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a8714: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4a8714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4a8718: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4A8718u;
    {
        const bool branch_taken_0x4a8718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8718u;
        // 0x4a871c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8718) {
            ctx->pc = 0x4A8818u;
            goto label_4a8818;
        }
    }
    ctx->pc = 0x4A8720u;
    // 0x4a8720: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a8720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a8724: 0x2442f640  addiu       $v0, $v0, -0x9C0
    ctx->pc = 0x4a8724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964800));
    // 0x4a8728: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a8728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a872c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a872cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a8730: 0x800008  jr          $a0
    ctx->pc = 0x4A8730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A87D8u: goto label_4a87d8;
            case 0x4A87E0u: goto label_4a87e0;
            case 0x4A87F0u: goto label_4a87f0;
            case 0x4A87F8u: goto label_4a87f8;
            case 0x4A8810u: goto label_4a8810;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8730u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A8738u;
label_4a8738:
    // 0x4a8738: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x4A8738u;
    SET_GPR_U32(ctx, 31, 0x4A8740u);
    ctx->pc = 0x4A873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8738u;
    // 0x4a873c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x4A8738u, 0x4A8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8740u;
label_4a8740:
    // 0x4a8740: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A8740u;
    {
        const bool branch_taken_0x4a8740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8740u;
        // 0x4a8744: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8740) {
            ctx->pc = 0x4A8784u;
            goto label_4a8784;
        }
    }
    ctx->pc = 0x4A8748u;
label_4a8748:
    // 0x4a8748: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4A8748u;
    SET_GPR_U32(ctx, 31, 0x4A8750u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4A8748u, 0x4A8750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8750u;
label_4a8750:
    // 0x4a8750: 0xc175ddc  jal         func_5D7770
    ctx->pc = 0x4A8750u;
    SET_GPR_U32(ctx, 31, 0x4A8758u);
    ctx->pc = 0x4A8754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8750u;
    // 0x4a8754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x4A8750u, 0x4A8758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8758u;
label_4a8758:
    // 0x4a8758: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A8758u;
    {
        const bool branch_taken_0x4a8758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8758u;
        // 0x4a875c: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8758) {
            ctx->pc = 0x4A8784u;
            goto label_4a8784;
        }
    }
    ctx->pc = 0x4A8760u;
label_4a8760:
    // 0x4a8760: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4A8760u;
    SET_GPR_U32(ctx, 31, 0x4A8768u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4A8760u, 0x4A8768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8768u;
label_4a8768:
    // 0x4a8768: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A8768u;
    {
        const bool branch_taken_0x4a8768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a8768) {
            ctx->pc = 0x4A8778u;
            goto label_4a8778;
        }
    }
    ctx->pc = 0x4A8770u;
label_4a8770:
    // 0x4a8770: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4A8770u;
    SET_GPR_U32(ctx, 31, 0x4A8778u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4A8770u, 0x4A8778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8778u;
label_4a8778:
    // 0x4a8778: 0xc126894  jal         func_49A250
    ctx->pc = 0x4A8778u;
    SET_GPR_U32(ctx, 31, 0x4A8780u);
    ctx->pc = 0x4A877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8778u;
    // 0x4a877c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A250u, 0x4A8778u, 0x4A8780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8780u;
label_4a8780:
    // 0x4a8780: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a8780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_4a8784:
    // 0x4a8784: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4A8784u;
    {
        const bool branch_taken_0x4a8784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8784u;
        // 0x4a8788: 0x28403  sra         $s0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8784) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A878Cu;
label_4a878c:
    // 0x4a878c: 0xc12a042  jal         func_4A8108
    ctx->pc = 0x4A878Cu;
    SET_GPR_U32(ctx, 31, 0x4A8794u);
    ctx->pc = 0x4A8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8108u, 0x4A878Cu, 0x4A8794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8794u;
label_4a8794:
    // 0x4a8794: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4a8794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4a8798: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4A8798u;
    {
        const bool branch_taken_0x4a8798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8798u;
        // 0x4a879c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8798) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A87A0u;
    // 0x4a87a0: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x4A87A0u;
    SET_GPR_U32(ctx, 31, 0x4A87A8u);
    ctx->pc = 0x4A87A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A87A0u;
    // 0x4a87a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x4A87A0u, 0x4A87A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A87A8u;
label_4a87a8:
    // 0x4a87a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a87a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a87ac: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x4a87acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x4a87b0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A87B0u;
    {
        const bool branch_taken_0x4a87b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A87B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A87B0u;
        // 0x4a87b4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a87b0) {
            ctx->pc = 0x4A8818u;
            goto label_4a8818;
        }
    }
    ctx->pc = 0x4A87B8u;
    // 0x4a87b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a87b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a87bc: 0x2442f660  addiu       $v0, $v0, -0x9A0
    ctx->pc = 0x4a87bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964832));
    // 0x4a87c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a87c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a87c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a87c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a87c8: 0x800008  jr          $a0
    ctx->pc = 0x4A87C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A87D0u: goto label_4a87d0;
            case 0x4A87D8u: goto label_4a87d8;
            case 0x4A87E0u: goto label_4a87e0;
            case 0x4A87E8u: goto label_4a87e8;
            case 0x4A87F0u: goto label_4a87f0;
            case 0x4A87F8u: goto label_4a87f8;
            case 0x4A8800u: goto label_4a8800;
            case 0x4A8808u: goto label_4a8808;
            case 0x4A8810u: goto label_4a8810;
            case 0x4A8818u: goto label_4a8818;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A87C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A87D0u;
label_4a87d0:
    // 0x4a87d0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4A87D0u;
    {
        const bool branch_taken_0x4a87d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A87D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A87D0u;
        // 0x4a87d4: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a87d0) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A87D8u;
label_4a87d8:
    // 0x4a87d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4A87D8u;
    {
        const bool branch_taken_0x4a87d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A87DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A87D8u;
        // 0x4a87dc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a87d8) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A87E0u;
label_4a87e0:
    // 0x4a87e0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4A87E0u;
    {
        const bool branch_taken_0x4a87e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A87E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A87E0u;
        // 0x4a87e4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a87e0) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A87E8u;
label_4a87e8:
    // 0x4a87e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A87E8u;
    {
        const bool branch_taken_0x4a87e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A87ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A87E8u;
        // 0x4a87ec: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a87e8) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A87F0u;
label_4a87f0:
    // 0x4a87f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4A87F0u;
    {
        const bool branch_taken_0x4a87f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A87F0u;
        // 0x4a87f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a87f0) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A87F8u;
label_4a87f8:
    // 0x4a87f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4A87F8u;
    {
        const bool branch_taken_0x4a87f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A87FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A87F8u;
        // 0x4a87fc: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a87f8) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A8800u;
label_4a8800:
    // 0x4a8800: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A8800u;
    {
        const bool branch_taken_0x4a8800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8800u;
        // 0x4a8804: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8800) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A8808u;
label_4a8808:
    // 0x4a8808: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A8808u;
    {
        const bool branch_taken_0x4a8808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8808u;
        // 0x4a880c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8808) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A8810u;
label_4a8810:
    // 0x4a8810: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A8810u;
    {
        const bool branch_taken_0x4a8810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8810u;
        // 0x4a8814: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8810) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A8818u;
label_4a8818:
    // 0x4a8818: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A8818u;
    {
        const bool branch_taken_0x4a8818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8818u;
        // 0x4a881c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8818) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A8820u;
label_4a8820:
    // 0x4a8820: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A8820u;
    {
        const bool branch_taken_0x4a8820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8820u;
        // 0x4a8824: 0x87908b1a  lh          $s0, -0x74E6($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937370)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8820) {
            ctx->pc = 0x4A882Cu;
            goto label_4a882c;
        }
    }
    ctx->pc = 0x4A8828u;
label_4a8828:
    // 0x4a8828: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x4a8828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_4a882c:
    // 0x4a882c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A882Cu;
    SET_GPR_U32(ctx, 31, 0x4A8834u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A882Cu, 0x4A8834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8834u;
label_4a8834:
    // 0x4a8834: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4a8834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a8838: 0x14430041  bne         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x4A8838u;
    {
        const bool branch_taken_0x4a8838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4A883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8838u;
        // 0x4a883c: 0x2623fffc  addiu       $v1, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8838) {
            ctx->pc = 0x4A8940u;
            goto label_4a8940;
        }
    }
    ctx->pc = 0x4A8840u;
    // 0x4a8840: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x4a8840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x4a8844: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x4A8844u;
    {
        const bool branch_taken_0x4a8844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8844u;
        // 0x4a8848: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8844) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A884Cu;
    // 0x4a884c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a884cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a8850: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x4a8850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x4a8854: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a8854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a8858: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a8858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a885c: 0x800008  jr          $a0
    ctx->pc = 0x4A885Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A8864u: goto label_4a8864;
            case 0x4A8874u: goto label_4a8874;
            case 0x4A8884u: goto label_4a8884;
            case 0x4A8894u: goto label_4a8894;
            case 0x4A88A4u: goto label_4a88a4;
            case 0x4A88C8u: goto label_4a88c8;
            case 0x4A8904u: goto label_4a8904;
            case 0x4A8914u: goto label_4a8914;
            case 0x4A8924u: goto label_4a8924;
            case 0x4A8A8Cu: goto label_4a8a8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A885Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A8864u;
label_4a8864:
    // 0x4a8864: 0xc129e44  jal         func_4A7910
    ctx->pc = 0x4A8864u;
    SET_GPR_U32(ctx, 31, 0x4A886Cu);
    ctx->pc = 0x4A7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7910u, 0x4A8864u, 0x4A886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A886Cu;
label_4a886c:
    // 0x4a886c: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x4A886Cu;
    {
        const bool branch_taken_0x4a886c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A886Cu;
        // 0x4a8870: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a886c) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8874u;
label_4a8874:
    // 0x4a8874: 0xc129e64  jal         func_4A7990
    ctx->pc = 0x4A8874u;
    SET_GPR_U32(ctx, 31, 0x4A887Cu);
    ctx->pc = 0x4A7990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7990u, 0x4A8874u, 0x4A887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A887Cu;
label_4a887c:
    // 0x4a887c: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x4A887Cu;
    {
        const bool branch_taken_0x4a887c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A887Cu;
        // 0x4a8880: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a887c) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8884u;
label_4a8884:
    // 0x4a8884: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4A8884u;
    SET_GPR_U32(ctx, 31, 0x4A888Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4A8884u, 0x4A888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A888Cu;
label_4a888c:
    // 0x4a888c: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x4A888Cu;
    {
        const bool branch_taken_0x4a888c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A888Cu;
        // 0x4a8890: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a888c) {
            ctx->pc = 0x4A8A3Cu;
            goto label_4a8a3c;
        }
    }
    ctx->pc = 0x4A8894u;
label_4a8894:
    // 0x4a8894: 0xc129dde  jal         func_4A7778
    ctx->pc = 0x4A8894u;
    SET_GPR_U32(ctx, 31, 0x4A889Cu);
    ctx->pc = 0x4A7778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7778u, 0x4A8894u, 0x4A889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A889Cu;
label_4a889c:
    // 0x4a889c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x4A889Cu;
    {
        const bool branch_taken_0x4a889c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A88A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A889Cu;
        // 0x4a88a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a889c) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A88A4u;
label_4a88a4:
    // 0x4a88a4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4A88A4u;
    SET_GPR_U32(ctx, 31, 0x4A88ACu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4A88A4u, 0x4A88ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A88ACu;
label_4a88ac:
    // 0x4a88ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4a88acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4a88b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4a88b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4a88b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4a88b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4a88b8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4a88b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4a88bc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4a88bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4a88c0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x4A88C0u;
    {
        const bool branch_taken_0x4a88c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A88C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A88C0u;
        // 0x4a88c4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a88c0) {
            ctx->pc = 0x4A8A30u;
            goto label_4a8a30;
        }
    }
    ctx->pc = 0x4A88C8u;
label_4a88c8:
    // 0x4a88c8: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4A88C8u;
    SET_GPR_U32(ctx, 31, 0x4A88D0u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4A88C8u, 0x4A88D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A88D0u;
label_4a88d0:
    // 0x4a88d0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4A88D0u;
    SET_GPR_U32(ctx, 31, 0x4A88D8u);
    ctx->pc = 0x4A88D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A88D0u;
    // 0x4a88d4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4A88D0u, 0x4A88D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A88D8u;
label_4a88d8:
    // 0x4a88d8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4a88d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4a88dc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4a88dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4a88e0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4a88e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4a88e4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4a88e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4a88e8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4a88e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4a88ec: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4a88ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a88f0: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4a88f0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4a88f4: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a88f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4a88f8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4a88f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4a88fc: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x4A88FCu;
    {
        const bool branch_taken_0x4a88fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A88FCu;
        // 0x4a8900: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a88fc) {
            ctx->pc = 0x4A8A3Cu;
            goto label_4a8a3c;
        }
    }
    ctx->pc = 0x4A8904u;
label_4a8904:
    // 0x4a8904: 0xc129d92  jal         func_4A7648
    ctx->pc = 0x4A8904u;
    SET_GPR_U32(ctx, 31, 0x4A890Cu);
    ctx->pc = 0x4A7648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7648u, 0x4A8904u, 0x4A890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A890Cu;
label_4a890c:
    // 0x4a890c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x4A890Cu;
    {
        const bool branch_taken_0x4a890c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A890Cu;
        // 0x4a8910: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a890c) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8914u;
label_4a8914:
    // 0x4a8914: 0xc129ea0  jal         func_4A7A80
    ctx->pc = 0x4A8914u;
    SET_GPR_U32(ctx, 31, 0x4A891Cu);
    ctx->pc = 0x4A7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7A80u, 0x4A8914u, 0x4A891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A891Cu;
label_4a891c:
    // 0x4a891c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x4A891Cu;
    {
        const bool branch_taken_0x4a891c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A891Cu;
        // 0x4a8920: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a891c) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8924u;
label_4a8924:
    // 0x4a8924: 0xc12a042  jal         func_4A8108
    ctx->pc = 0x4A8924u;
    SET_GPR_U32(ctx, 31, 0x4A892Cu);
    ctx->pc = 0x4A8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8108u, 0x4A8924u, 0x4A892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A892Cu;
label_4a892c:
    // 0x4a892c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4a892cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4a8930: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x4A8930u;
    {
        const bool branch_taken_0x4a8930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a8930) {
            ctx->pc = 0x4A8A7Cu;
            goto label_4a8a7c;
        }
    }
    ctx->pc = 0x4A8938u;
    // 0x4a8938: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x4A8938u;
    {
        const bool branch_taken_0x4a8938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8938u;
        // 0x4a893c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8938) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8940u;
label_4a8940:
    // 0x4a8940: 0xc158728  jal         func_561CA0
    ctx->pc = 0x4A8940u;
    SET_GPR_U32(ctx, 31, 0x4A8948u);
    ctx->pc = 0x561CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561CA0u, 0x4A8940u, 0x4A8948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8948u;
label_4a8948:
    // 0x4a8948: 0x2623fffc  addiu       $v1, $s1, -0x4
    ctx->pc = 0x4a8948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x4a894c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4a894cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8950: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x4a8950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x4a8954: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x4A8954u;
    {
        const bool branch_taken_0x4a8954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8954u;
        // 0x4a8958: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8954) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A895Cu;
    // 0x4a895c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a895cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a8960: 0x2442f6e0  addiu       $v0, $v0, -0x920
    ctx->pc = 0x4a8960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964960));
    // 0x4a8964: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a8964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a8968: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a8968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a896c: 0x800008  jr          $a0
    ctx->pc = 0x4A896Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A8974u: goto label_4a8974;
            case 0x4A8984u: goto label_4a8984;
            case 0x4A898Cu: goto label_4a898c;
            case 0x4A89BCu: goto label_4a89bc;
            case 0x4A89C4u: goto label_4a89c4;
            case 0x4A8A1Cu: goto label_4a8a1c;
            case 0x4A8A2Cu: goto label_4a8a2c;
            case 0x4A8A44u: goto label_4a8a44;
            case 0x4A8A54u: goto label_4a8a54;
            case 0x4A8A8Cu: goto label_4a8a8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A896Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A8974u;
label_4a8974:
    // 0x4a8974: 0xc129e20  jal         func_4A7880
    ctx->pc = 0x4A8974u;
    SET_GPR_U32(ctx, 31, 0x4A897Cu);
    ctx->pc = 0x4A8978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8974u;
    // 0x4a8978: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7880u, 0x4A8974u, 0x4A897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A897Cu;
label_4a897c:
    // 0x4a897c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x4A897Cu;
    {
        const bool branch_taken_0x4a897c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A897Cu;
        // 0x4a8980: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a897c) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8984u;
label_4a8984:
    // 0x4a8984: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x4A8984u;
    {
        const bool branch_taken_0x4a8984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8984u;
        // 0x4a8988: 0x80b0001a  lb          $s0, 0x1A($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 26)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8984) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A898Cu;
label_4a898c:
    // 0x4a898c: 0xc158662  jal         func_561988
    ctx->pc = 0x4A898Cu;
    SET_GPR_U32(ctx, 31, 0x4A8994u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x4A898Cu, 0x4A8994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8994u;
label_4a8994:
    // 0x4a8994: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A8994u;
    {
        const bool branch_taken_0x4a8994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a8994) {
            ctx->pc = 0x4A89ACu;
            goto label_4a89ac;
        }
    }
    ctx->pc = 0x4A899Cu;
    // 0x4a899c: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x4A899Cu;
    SET_GPR_U32(ctx, 31, 0x4A89A4u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x4A899Cu, 0x4A89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A89A4u;
label_4a89a4:
    // 0x4a89a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4A89A4u;
    {
        const bool branch_taken_0x4a89a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A89A4u;
        // 0x4a89a8: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a89a4) {
            ctx->pc = 0x4A8A3Cu;
            goto label_4a8a3c;
        }
    }
    ctx->pc = 0x4A89ACu;
label_4a89ac:
    // 0x4a89ac: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4A89ACu;
    SET_GPR_U32(ctx, 31, 0x4A89B4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4A89ACu, 0x4A89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A89B4u;
label_4a89b4:
    // 0x4a89b4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4A89B4u;
    {
        const bool branch_taken_0x4a89b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A89B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A89B4u;
        // 0x4a89b8: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a89b4) {
            ctx->pc = 0x4A8A3Cu;
            goto label_4a8a3c;
        }
    }
    ctx->pc = 0x4A89BCu;
label_4a89bc:
    // 0x4a89bc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4A89BCu;
    {
        const bool branch_taken_0x4a89bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A89C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A89BCu;
        // 0x4a89c0: 0x90b00018  lbu         $s0, 0x18($a1) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a89bc) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A89C4u;
label_4a89c4:
    // 0x4a89c4: 0xc158662  jal         func_561988
    ctx->pc = 0x4A89C4u;
    SET_GPR_U32(ctx, 31, 0x4A89CCu);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x4A89C4u, 0x4A89CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A89CCu;
label_4a89cc:
    // 0x4a89cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A89CCu;
    {
        const bool branch_taken_0x4a89cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a89cc) {
            ctx->pc = 0x4A89F8u;
            goto label_4a89f8;
        }
    }
    ctx->pc = 0x4A89D4u;
    // 0x4a89d4: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x4A89D4u;
    SET_GPR_U32(ctx, 31, 0x4A89DCu);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x4A89D4u, 0x4A89DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A89DCu;
label_4a89dc:
    // 0x4a89dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4a89dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4a89e0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4a89e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4a89e4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4a89e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4a89e8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4a89e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4a89ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4a89ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4a89f0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4A89F0u;
    {
        const bool branch_taken_0x4a89f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A89F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A89F0u;
        // 0x4a89f4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a89f0) {
            ctx->pc = 0x4A8A30u;
            goto label_4a8a30;
        }
    }
    ctx->pc = 0x4A89F8u;
label_4a89f8:
    // 0x4a89f8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4A89F8u;
    SET_GPR_U32(ctx, 31, 0x4A8A00u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4A89F8u, 0x4A8A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8A00u;
label_4a8a00:
    // 0x4a8a00: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4a8a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4a8a04: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4a8a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4a8a08: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4a8a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4a8a0c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4a8a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4a8a10: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4a8a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4a8a14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A8A14u;
    {
        const bool branch_taken_0x4a8a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8A14u;
        // 0x4a8a18: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8a14) {
            ctx->pc = 0x4A8A30u;
            goto label_4a8a30;
        }
    }
    ctx->pc = 0x4A8A1Cu;
label_4a8a1c:
    // 0x4a8a1c: 0xc129ec2  jal         func_4A7B08
    ctx->pc = 0x4A8A1Cu;
    SET_GPR_U32(ctx, 31, 0x4A8A24u);
    ctx->pc = 0x4A8A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8A1Cu;
    // 0x4a8a20: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7B08u, 0x4A8A1Cu, 0x4A8A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8A24u;
label_4a8a24:
    // 0x4a8a24: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4A8A24u;
    {
        const bool branch_taken_0x4a8a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8A24u;
        // 0x4a8a28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8a24) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8A2Cu;
label_4a8a2c:
    // 0x4a8a2c: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x4a8a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4a8a30:
    // 0x4a8a30: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a8a30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4a8a34: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4a8a34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4a8a38: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a8a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_4a8a3c:
    // 0x4a8a3c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4A8A3Cu;
    {
        const bool branch_taken_0x4a8a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8A3Cu;
        // 0x4a8a40: 0x28403  sra         $s0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8a3c) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8A44u;
label_4a8a44:
    // 0x4a8a44: 0xc129eee  jal         func_4A7BB8
    ctx->pc = 0x4A8A44u;
    SET_GPR_U32(ctx, 31, 0x4A8A4Cu);
    ctx->pc = 0x4A8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8A44u;
    // 0x4a8a48: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7BB8u, 0x4A8A44u, 0x4A8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8A4Cu;
label_4a8a4c:
    // 0x4a8a4c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4A8A4Cu;
    {
        const bool branch_taken_0x4a8a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8A4Cu;
        // 0x4a8a50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8a4c) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8A54u;
label_4a8a54:
    // 0x4a8a54: 0xc12a042  jal         func_4A8108
    ctx->pc = 0x4A8A54u;
    SET_GPR_U32(ctx, 31, 0x4A8A5Cu);
    ctx->pc = 0x4A8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8108u, 0x4A8A54u, 0x4A8A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8A5Cu;
label_4a8a5c:
    // 0x4a8a5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4a8a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4a8a60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A8A60u;
    {
        const bool branch_taken_0x4a8a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8A60u;
        // 0x4a8a64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8a60) {
            ctx->pc = 0x4A8A8Cu;
            goto label_4a8a8c;
        }
    }
    ctx->pc = 0x4A8A68u;
    // 0x4a8a68: 0xc12a042  jal         func_4A8108
    ctx->pc = 0x4A8A68u;
    SET_GPR_U32(ctx, 31, 0x4A8A70u);
    ctx->pc = 0x4A8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8108u, 0x4A8A68u, 0x4A8A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8A70u;
label_4a8a70:
    // 0x4a8a70: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4a8a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4a8a74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A8A74u;
    {
        const bool branch_taken_0x4a8a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8A74u;
        // 0x4a8a78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8a74) {
            ctx->pc = 0x4A8A90u;
            goto label_4a8a90;
        }
    }
    ctx->pc = 0x4A8A7Cu;
label_4a8a7c:
    // 0x4a8a7c: 0xc176d2c  jal         func_5DB4B0
    ctx->pc = 0x4A8A7Cu;
    SET_GPR_U32(ctx, 31, 0x4A8A84u);
    ctx->pc = 0x4A8A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8A7Cu;
    // 0x4a8a80: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4B0u, 0x4A8A7Cu, 0x4A8A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8A84u;
label_4a8a84:
    // 0x4a8a84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4a8a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a8a88: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x4a8a88u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_4a8a8c:
    // 0x4a8a8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a8a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a8a90:
    // 0x4a8a90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a8a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a8a94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a8a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a8a98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a8a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a8a9c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4a8a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4a8aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8AA0u;
        // 0x4a8aa4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8AA8u;
}
