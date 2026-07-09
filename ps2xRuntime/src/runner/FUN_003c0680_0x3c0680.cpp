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

// Function: FUN_003c0680
// Address: 0x3c0680 - 0x3c0788
void FUN_003c0680_0x3c0680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0680_0x3c0680");
#endif

    switch (ctx->pc) {
        case 0x3c0680u: goto label_3c0680;
        case 0x3c0684u: goto label_3c0684;
        case 0x3c0688u: goto label_3c0688;
        case 0x3c068cu: goto label_3c068c;
        case 0x3c0690u: goto label_3c0690;
        case 0x3c0694u: goto label_3c0694;
        case 0x3c0698u: goto label_3c0698;
        case 0x3c069cu: goto label_3c069c;
        case 0x3c06a0u: goto label_3c06a0;
        case 0x3c06a4u: goto label_3c06a4;
        case 0x3c06a8u: goto label_3c06a8;
        case 0x3c06acu: goto label_3c06ac;
        case 0x3c06b0u: goto label_3c06b0;
        case 0x3c06b4u: goto label_3c06b4;
        case 0x3c06b8u: goto label_3c06b8;
        case 0x3c06bcu: goto label_3c06bc;
        case 0x3c06c0u: goto label_3c06c0;
        case 0x3c06c4u: goto label_3c06c4;
        case 0x3c06c8u: goto label_3c06c8;
        case 0x3c06ccu: goto label_3c06cc;
        case 0x3c06d0u: goto label_3c06d0;
        case 0x3c06d4u: goto label_3c06d4;
        case 0x3c06d8u: goto label_3c06d8;
        case 0x3c06dcu: goto label_3c06dc;
        case 0x3c06e0u: goto label_3c06e0;
        case 0x3c06e4u: goto label_3c06e4;
        case 0x3c06e8u: goto label_3c06e8;
        case 0x3c06ecu: goto label_3c06ec;
        case 0x3c06f0u: goto label_3c06f0;
        case 0x3c06f4u: goto label_3c06f4;
        case 0x3c06f8u: goto label_3c06f8;
        case 0x3c06fcu: goto label_3c06fc;
        case 0x3c0700u: goto label_3c0700;
        case 0x3c0704u: goto label_3c0704;
        case 0x3c0708u: goto label_3c0708;
        case 0x3c070cu: goto label_3c070c;
        case 0x3c0710u: goto label_3c0710;
        case 0x3c0714u: goto label_3c0714;
        case 0x3c0718u: goto label_3c0718;
        case 0x3c071cu: goto label_3c071c;
        case 0x3c0720u: goto label_3c0720;
        case 0x3c0724u: goto label_3c0724;
        case 0x3c0728u: goto label_3c0728;
        case 0x3c072cu: goto label_3c072c;
        case 0x3c0730u: goto label_3c0730;
        case 0x3c0734u: goto label_3c0734;
        case 0x3c0738u: goto label_3c0738;
        case 0x3c073cu: goto label_3c073c;
        case 0x3c0740u: goto label_3c0740;
        case 0x3c0744u: goto label_3c0744;
        case 0x3c0748u: goto label_3c0748;
        case 0x3c074cu: goto label_3c074c;
        case 0x3c0750u: goto label_3c0750;
        case 0x3c0754u: goto label_3c0754;
        case 0x3c0758u: goto label_3c0758;
        case 0x3c075cu: goto label_3c075c;
        case 0x3c0760u: goto label_3c0760;
        case 0x3c0764u: goto label_3c0764;
        case 0x3c0768u: goto label_3c0768;
        case 0x3c076cu: goto label_3c076c;
        case 0x3c0770u: goto label_3c0770;
        case 0x3c0774u: goto label_3c0774;
        case 0x3c0778u: goto label_3c0778;
        case 0x3c077cu: goto label_3c077c;
        case 0x3c0780u: goto label_3c0780;
        case 0x3c0784u: goto label_3c0784;
        default: break;
    }

    ctx->pc = 0x3c0680u;

label_3c0680:
    // 0x3c0680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c0680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c0684:
    // 0x3c0684: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3c0684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3c0688:
    // 0x3c0688: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c0688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3c068c:
    // 0x3c068c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3c068cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3c0690:
    // 0x3c0690: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c0690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c0694:
    // 0x3c0694: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c0694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0698:
    // 0x3c0698: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c0698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3c069c:
    // 0x3c069c: 0x24632190  addiu       $v1, $v1, 0x2190
    ctx->pc = 0x3c069cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8592));
label_3c06a0:
    // 0x3c06a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c06a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3c06a4:
    // 0x3c06a4: 0x24422188  addiu       $v0, $v0, 0x2188
    ctx->pc = 0x3c06a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8584));
label_3c06a8:
    // 0x3c06a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c06a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c06ac:
    // 0x3c06ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c06acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c06b0:
    // 0x3c06b0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3c06b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c06b4:
    // 0x3c06b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3c06b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c06b8:
    // 0x3c06b8: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x3c06b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
label_3c06bc:
    // 0x3c06bc: 0xc0f0ae0  jal         func_3C2B80
label_3c06c0:
    if (ctx->pc == 0x3C06C0u) {
        ctx->pc = 0x3C06C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C06BCu;
        // 0x3c06c0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C06C4u;
        goto label_3c06c4;
    }
    ctx->pc = 0x3C06BCu;
    SET_GPR_U32(ctx, 31, 0x3C06C4u);
    ctx->pc = 0x3C06C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C06BCu;
    // 0x3c06c0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C06BCu, 0x3C06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C06C4u;
label_3c06c4:
    // 0x3c06c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c06c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c06c8:
    // 0x3c06c8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c06c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c06cc:
    // 0x3c06cc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c06ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c06d0:
    // 0x3c06d0: 0xa0f809  jalr        $a1
label_3c06d4:
    if (ctx->pc == 0x3C06D4u) {
        ctx->pc = 0x3C06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C06D0u;
        // 0x3c06d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C06D8u;
        goto label_3c06d8;
    }
    ctx->pc = 0x3C06D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C06D8u);
        ctx->pc = 0x3C06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C06D0u;
        // 0x3c06d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C06D0u, 0x3C06D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C06D8u;
label_3c06d8:
    // 0x3c06d8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c06d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c06dc:
    // 0x3c06dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c06dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c06e0:
    // 0x3c06e0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c06e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c06e4:
    // 0x3c06e4: 0xa0f809  jalr        $a1
label_3c06e8:
    if (ctx->pc == 0x3C06E8u) {
        ctx->pc = 0x3C06E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C06E4u;
        // 0x3c06e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C06ECu;
        goto label_3c06ec;
    }
    ctx->pc = 0x3C06E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C06ECu);
        ctx->pc = 0x3C06E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C06E4u;
        // 0x3c06e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C06E4u, 0x3C06ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C06ECu;
label_3c06ec:
    // 0x3c06ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c06ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c06f0:
    // 0x3c06f0: 0xc116efa  jal         func_45BBE8
label_3c06f4:
    if (ctx->pc == 0x3C06F4u) {
        ctx->pc = 0x3C06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C06F0u;
        // 0x3c06f4: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C06F8u;
        goto label_3c06f8;
    }
    ctx->pc = 0x3C06F0u;
    SET_GPR_U32(ctx, 31, 0x3C06F8u);
    ctx->pc = 0x3C06F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C06F0u;
    // 0x3c06f4: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C06F0u, 0x3C06F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C06F8u;
label_3c06f8:
    // 0x3c06f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c06f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c06fc:
    // 0x3c06fc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c06fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c0700:
    // 0x3c0700: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c0700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c0704:
    // 0x3c0704: 0xa0f809  jalr        $a1
label_3c0708:
    if (ctx->pc == 0x3C0708u) {
        ctx->pc = 0x3C0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0704u;
        // 0x3c0708: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C070Cu;
        goto label_3c070c;
    }
    ctx->pc = 0x3C0704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C070Cu);
        ctx->pc = 0x3C0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0704u;
        // 0x3c0708: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0704u, 0x3C070Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C070Cu;
label_3c070c:
    // 0x3c070c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c070cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0710:
    // 0x3c0710: 0xc116efa  jal         func_45BBE8
label_3c0714:
    if (ctx->pc == 0x3C0714u) {
        ctx->pc = 0x3C0714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0710u;
        // 0x3c0714: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0718u;
        goto label_3c0718;
    }
    ctx->pc = 0x3C0710u;
    SET_GPR_U32(ctx, 31, 0x3C0718u);
    ctx->pc = 0x3C0714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0710u;
    // 0x3c0714: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C0710u, 0x3C0718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0718u;
label_3c0718:
    // 0x3c0718: 0xc0ef86a  jal         func_3BE1A8
label_3c071c:
    if (ctx->pc == 0x3C071Cu) {
        ctx->pc = 0x3C071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0718u;
        // 0x3c071c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0720u;
        goto label_3c0720;
    }
    ctx->pc = 0x3C0718u;
    SET_GPR_U32(ctx, 31, 0x3C0720u);
    ctx->pc = 0x3C071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0718u;
    // 0x3c071c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE1A8u, 0x3C0718u, 0x3C0720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0720u;
label_3c0720:
    // 0x3c0720: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0724:
    // 0x3c0724: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c0724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c0728:
    // 0x3c0728: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c0728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c072c:
    // 0x3c072c: 0xa0f809  jalr        $a1
label_3c0730:
    if (ctx->pc == 0x3C0730u) {
        ctx->pc = 0x3C0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C072Cu;
        // 0x3c0730: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0734u;
        goto label_3c0734;
    }
    ctx->pc = 0x3C072Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0734u);
        ctx->pc = 0x3C0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C072Cu;
        // 0x3c0730: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C072Cu, 0x3C0734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0734u;
label_3c0734:
    // 0x3c0734: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0738:
    // 0x3c0738: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c0738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c073c:
    // 0x3c073c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3c073cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c0740:
    // 0x3c0740: 0x2627001c  addiu       $a3, $s1, 0x1C
    ctx->pc = 0x3c0740u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3c0744:
    // 0x3c0744: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c0744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c0748:
    // 0x3c0748: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c0748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c074c:
    // 0x3c074c: 0x8c69002c  lw          $t1, 0x2C($v1)
    ctx->pc = 0x3c074cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c0750:
    // 0x3c0750: 0x120f809  jalr        $t1
label_3c0754:
    if (ctx->pc == 0x3C0754u) {
        ctx->pc = 0x3C0754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0750u;
        // 0x3c0754: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0758u;
        goto label_3c0758;
    }
    ctx->pc = 0x3C0750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x3C0758u);
        ctx->pc = 0x3C0754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0750u;
        // 0x3c0754: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0750u, 0x3C0758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0758u;
label_3c0758:
    // 0x3c0758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c0758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c075c:
    // 0x3c075c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c075cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c0760:
    // 0x3c0760: 0xc115d5a  jal         func_457568
label_3c0764:
    if (ctx->pc == 0x3C0764u) {
        ctx->pc = 0x3C0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0760u;
        // 0x3c0764: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0768u;
        goto label_3c0768;
    }
    ctx->pc = 0x3C0760u;
    SET_GPR_U32(ctx, 31, 0x3C0768u);
    ctx->pc = 0x3C0764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0760u;
    // 0x3c0764: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0760u, 0x3C0768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0768u;
label_3c0768:
    // 0x3c0768: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3c0768u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_3c076c:
    // 0x3c076c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c076cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c0770:
    // 0x3c0770: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c0770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c0774:
    // 0x3c0774: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c0774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0778:
    // 0x3c0778: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c0778u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c077c:
    // 0x3c077c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c077cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0780:
    // 0x3c0780: 0x3e00008  jr          $ra
label_3c0784:
    if (ctx->pc == 0x3C0784u) {
        ctx->pc = 0x3C0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0780u;
        // 0x3c0784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0788u;
        goto label_fallthrough_0x3c0780;
    }
    ctx->pc = 0x3C0780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0780u;
        // 0x3c0784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0780:
    ctx->pc = 0x3C0788u;
}
