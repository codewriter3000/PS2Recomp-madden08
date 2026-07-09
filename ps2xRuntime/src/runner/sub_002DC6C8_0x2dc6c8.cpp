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

// Function: sub_002DC6C8
// Address: 0x2dc6c8 - 0x2dc7a8
void sub_002DC6C8_0x2dc6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DC6C8_0x2dc6c8");
#endif

    switch (ctx->pc) {
        case 0x2dc6c8u: goto label_2dc6c8;
        case 0x2dc6ccu: goto label_2dc6cc;
        case 0x2dc6d0u: goto label_2dc6d0;
        case 0x2dc6d4u: goto label_2dc6d4;
        case 0x2dc6d8u: goto label_2dc6d8;
        case 0x2dc6dcu: goto label_2dc6dc;
        case 0x2dc6e0u: goto label_2dc6e0;
        case 0x2dc6e4u: goto label_2dc6e4;
        case 0x2dc6e8u: goto label_2dc6e8;
        case 0x2dc6ecu: goto label_2dc6ec;
        case 0x2dc6f0u: goto label_2dc6f0;
        case 0x2dc6f4u: goto label_2dc6f4;
        case 0x2dc6f8u: goto label_2dc6f8;
        case 0x2dc6fcu: goto label_2dc6fc;
        case 0x2dc700u: goto label_2dc700;
        case 0x2dc704u: goto label_2dc704;
        case 0x2dc708u: goto label_2dc708;
        case 0x2dc70cu: goto label_2dc70c;
        case 0x2dc710u: goto label_2dc710;
        case 0x2dc714u: goto label_2dc714;
        case 0x2dc718u: goto label_2dc718;
        case 0x2dc71cu: goto label_2dc71c;
        case 0x2dc720u: goto label_2dc720;
        case 0x2dc724u: goto label_2dc724;
        case 0x2dc728u: goto label_2dc728;
        case 0x2dc72cu: goto label_2dc72c;
        case 0x2dc730u: goto label_2dc730;
        case 0x2dc734u: goto label_2dc734;
        case 0x2dc738u: goto label_2dc738;
        case 0x2dc73cu: goto label_2dc73c;
        case 0x2dc740u: goto label_2dc740;
        case 0x2dc744u: goto label_2dc744;
        case 0x2dc748u: goto label_2dc748;
        case 0x2dc74cu: goto label_2dc74c;
        case 0x2dc750u: goto label_2dc750;
        case 0x2dc754u: goto label_2dc754;
        case 0x2dc758u: goto label_2dc758;
        case 0x2dc75cu: goto label_2dc75c;
        case 0x2dc760u: goto label_2dc760;
        case 0x2dc764u: goto label_2dc764;
        case 0x2dc768u: goto label_2dc768;
        case 0x2dc76cu: goto label_2dc76c;
        case 0x2dc770u: goto label_2dc770;
        case 0x2dc774u: goto label_2dc774;
        case 0x2dc778u: goto label_2dc778;
        case 0x2dc77cu: goto label_2dc77c;
        case 0x2dc780u: goto label_2dc780;
        case 0x2dc784u: goto label_2dc784;
        case 0x2dc788u: goto label_2dc788;
        case 0x2dc78cu: goto label_2dc78c;
        case 0x2dc790u: goto label_2dc790;
        case 0x2dc794u: goto label_2dc794;
        case 0x2dc798u: goto label_2dc798;
        case 0x2dc79cu: goto label_2dc79c;
        case 0x2dc7a0u: goto label_2dc7a0;
        case 0x2dc7a4u: goto label_2dc7a4;
        default: break;
    }

    ctx->pc = 0x2dc6c8u;

label_2dc6c8:
    // 0x2dc6c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2dc6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2dc6cc:
    // 0x2dc6cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2dc6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2dc6d0:
    // 0x2dc6d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dc6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2dc6d4:
    // 0x2dc6d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2dc6d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dc6d8:
    // 0x2dc6d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2dc6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2dc6dc:
    // 0x2dc6dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2dc6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2dc6e0:
    // 0x2dc6e0: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x2dc6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2dc6e4:
    // 0x2dc6e4: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
label_2dc6e8:
    if (ctx->pc == 0x2DC6E8u) {
        ctx->pc = 0x2DC6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC6E4u;
        // 0x2dc6e8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC6ECu;
        goto label_2dc6ec;
    }
    ctx->pc = 0x2DC6E4u;
    {
        const bool branch_taken_0x2dc6e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC6E4u;
        // 0x2dc6e8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc6e4) {
            ctx->pc = 0x2DC784u;
            goto label_2dc784;
        }
    }
    ctx->pc = 0x2DC6ECu;
label_2dc6ec:
    // 0x2dc6ec: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2dc6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2dc6f0:
    // 0x2dc6f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2dc6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2dc6f4:
    // 0x2dc6f4: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2dc6f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2dc6f8:
    // 0x2dc6f8: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2dc6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2dc6fc:
    // 0x2dc6fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2dc6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2dc700:
    // 0x2dc700: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dc700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dc704:
    // 0x2dc704: 0xc0c5c68  jal         func_3171A0
label_2dc708:
    if (ctx->pc == 0x2DC708u) {
        ctx->pc = 0x2DC708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC704u;
        // 0x2dc708: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC70Cu;
        goto label_2dc70c;
    }
    ctx->pc = 0x2DC704u;
    SET_GPR_U32(ctx, 31, 0x2DC70Cu);
    ctx->pc = 0x2DC708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC704u;
    // 0x2dc708: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DC704u, 0x2DC70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC70Cu;
label_2dc70c:
    // 0x2dc70c: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2dc70cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2dc710:
    // 0x2dc710: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x2dc710u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_2dc714:
    // 0x2dc714: 0x26103058  addiu       $s0, $s0, 0x3058
    ctx->pc = 0x2dc714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12376));
label_2dc718:
    // 0x2dc718: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2dc718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2dc71c:
    // 0x2dc71c: 0x40f809  jalr        $v0
label_2dc720:
    if (ctx->pc == 0x2DC720u) {
        ctx->pc = 0x2DC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC71Cu;
        // 0x2dc720: 0x24848168  addiu       $a0, $a0, -0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC724u;
        goto label_2dc724;
    }
    ctx->pc = 0x2DC71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DC724u);
        ctx->pc = 0x2DC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC71Cu;
        // 0x2dc720: 0x24848168  addiu       $a0, $a0, -0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934888));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC71Cu, 0x2DC724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC724u;
label_2dc724:
    // 0x2dc724: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2dc724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dc728:
    // 0x2dc728: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x2dc728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_2dc72c:
    // 0x2dc72c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2dc72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2dc730:
    // 0x2dc730: 0x24848138  addiu       $a0, $a0, -0x7EC8
    ctx->pc = 0x2dc730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934840));
label_2dc734:
    // 0x2dc734: 0x40f809  jalr        $v0
label_2dc738:
    if (ctx->pc == 0x2DC738u) {
        ctx->pc = 0x2DC738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC734u;
        // 0x2dc738: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC73Cu;
        goto label_2dc73c;
    }
    ctx->pc = 0x2DC734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DC73Cu);
        ctx->pc = 0x2DC738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC734u;
        // 0x2dc738: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC734u, 0x2DC73Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC73Cu;
label_2dc73c:
    // 0x2dc73c: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x2dc73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2dc740:
    // 0x2dc740: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2dc740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2dc744:
    // 0x2dc744: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2dc744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2dc748:
    // 0x2dc748: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2dc748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2dc74c:
    // 0x2dc74c: 0x60f809  jalr        $v1
label_2dc750:
    if (ctx->pc == 0x2DC750u) {
        ctx->pc = 0x2DC750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC74Cu;
        // 0x2dc750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC754u;
        goto label_2dc754;
    }
    ctx->pc = 0x2DC74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DC754u);
        ctx->pc = 0x2DC750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC74Cu;
        // 0x2dc750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC74Cu, 0x2DC754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC754u;
label_2dc754:
    // 0x2dc754: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dc754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dc758:
    // 0x2dc758: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x2dc758u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
label_2dc75c:
    // 0x2dc75c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dc75cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dc760:
    // 0x2dc760: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dc760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dc764:
    // 0x2dc764: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dc764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dc768:
    // 0x2dc768: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2dc76c:
    if (ctx->pc == 0x2DC76Cu) {
        ctx->pc = 0x2DC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC768u;
        // 0x2dc76c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC770u;
        goto label_2dc770;
    }
    ctx->pc = 0x2DC768u;
    {
        const bool branch_taken_0x2dc768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC768u;
        // 0x2dc76c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc768) {
            ctx->pc = 0x2DC784u;
            goto label_2dc784;
        }
    }
    ctx->pc = 0x2DC770u;
label_2dc770:
    // 0x2dc770: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dc770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dc774:
    // 0x2dc774: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dc774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dc778:
    // 0x2dc778: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dc778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dc77c:
    // 0x2dc77c: 0xa0f809  jalr        $a1
label_2dc780:
    if (ctx->pc == 0x2DC780u) {
        ctx->pc = 0x2DC784u;
        goto label_2dc784;
    }
    ctx->pc = 0x2DC77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DC784u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC77Cu, 0x2DC784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC784u;
label_2dc784:
    // 0x2dc784: 0xc0c6ef6  jal         func_31BBD8
label_2dc788:
    if (ctx->pc == 0x2DC788u) {
        ctx->pc = 0x2DC788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC784u;
        // 0x2dc788: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC78Cu;
        goto label_2dc78c;
    }
    ctx->pc = 0x2DC784u;
    SET_GPR_U32(ctx, 31, 0x2DC78Cu);
    ctx->pc = 0x2DC788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC784u;
    // 0x2dc788: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BBD8u, 0x2DC784u, 0x2DC78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC78Cu;
label_2dc78c:
    // 0x2dc78c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2dc78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dc790:
    // 0x2dc790: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2dc790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dc794:
    // 0x2dc794: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dc794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dc798:
    // 0x2dc798: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2dc798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2dc79c:
    // 0x2dc79c: 0x3e00008  jr          $ra
label_2dc7a0:
    if (ctx->pc == 0x2DC7A0u) {
        ctx->pc = 0x2DC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC79Cu;
        // 0x2dc7a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC7A4u;
        goto label_2dc7a4;
    }
    ctx->pc = 0x2DC79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC79Cu;
        // 0x2dc7a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DC7A4u;
label_2dc7a4:
    // 0x2dc7a4: 0x0  nop
    ctx->pc = 0x2dc7a4u;
    // NOP
}
