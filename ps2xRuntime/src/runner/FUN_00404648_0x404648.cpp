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

// Function: FUN_00404648
// Address: 0x404648 - 0x4047b8
void FUN_00404648_0x404648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00404648_0x404648");
#endif

    switch (ctx->pc) {
        case 0x404648u: goto label_404648;
        case 0x40464cu: goto label_40464c;
        case 0x404650u: goto label_404650;
        case 0x404654u: goto label_404654;
        case 0x404658u: goto label_404658;
        case 0x40465cu: goto label_40465c;
        case 0x404660u: goto label_404660;
        case 0x404664u: goto label_404664;
        case 0x404668u: goto label_404668;
        case 0x40466cu: goto label_40466c;
        case 0x404670u: goto label_404670;
        case 0x404674u: goto label_404674;
        case 0x404678u: goto label_404678;
        case 0x40467cu: goto label_40467c;
        case 0x404680u: goto label_404680;
        case 0x404684u: goto label_404684;
        case 0x404688u: goto label_404688;
        case 0x40468cu: goto label_40468c;
        case 0x404690u: goto label_404690;
        case 0x404694u: goto label_404694;
        case 0x404698u: goto label_404698;
        case 0x40469cu: goto label_40469c;
        case 0x4046a0u: goto label_4046a0;
        case 0x4046a4u: goto label_4046a4;
        case 0x4046a8u: goto label_4046a8;
        case 0x4046acu: goto label_4046ac;
        case 0x4046b0u: goto label_4046b0;
        case 0x4046b4u: goto label_4046b4;
        case 0x4046b8u: goto label_4046b8;
        case 0x4046bcu: goto label_4046bc;
        case 0x4046c0u: goto label_4046c0;
        case 0x4046c4u: goto label_4046c4;
        case 0x4046c8u: goto label_4046c8;
        case 0x4046ccu: goto label_4046cc;
        case 0x4046d0u: goto label_4046d0;
        case 0x4046d4u: goto label_4046d4;
        case 0x4046d8u: goto label_4046d8;
        case 0x4046dcu: goto label_4046dc;
        case 0x4046e0u: goto label_4046e0;
        case 0x4046e4u: goto label_4046e4;
        case 0x4046e8u: goto label_4046e8;
        case 0x4046ecu: goto label_4046ec;
        case 0x4046f0u: goto label_4046f0;
        case 0x4046f4u: goto label_4046f4;
        case 0x4046f8u: goto label_4046f8;
        case 0x4046fcu: goto label_4046fc;
        case 0x404700u: goto label_404700;
        case 0x404704u: goto label_404704;
        case 0x404708u: goto label_404708;
        case 0x40470cu: goto label_40470c;
        case 0x404710u: goto label_404710;
        case 0x404714u: goto label_404714;
        case 0x404718u: goto label_404718;
        case 0x40471cu: goto label_40471c;
        case 0x404720u: goto label_404720;
        case 0x404724u: goto label_404724;
        case 0x404728u: goto label_404728;
        case 0x40472cu: goto label_40472c;
        case 0x404730u: goto label_404730;
        case 0x404734u: goto label_404734;
        case 0x404738u: goto label_404738;
        case 0x40473cu: goto label_40473c;
        case 0x404740u: goto label_404740;
        case 0x404744u: goto label_404744;
        case 0x404748u: goto label_404748;
        case 0x40474cu: goto label_40474c;
        case 0x404750u: goto label_404750;
        case 0x404754u: goto label_404754;
        case 0x404758u: goto label_404758;
        case 0x40475cu: goto label_40475c;
        case 0x404760u: goto label_404760;
        case 0x404764u: goto label_404764;
        case 0x404768u: goto label_404768;
        case 0x40476cu: goto label_40476c;
        case 0x404770u: goto label_404770;
        case 0x404774u: goto label_404774;
        case 0x404778u: goto label_404778;
        case 0x40477cu: goto label_40477c;
        case 0x404780u: goto label_404780;
        case 0x404784u: goto label_404784;
        case 0x404788u: goto label_404788;
        case 0x40478cu: goto label_40478c;
        case 0x404790u: goto label_404790;
        case 0x404794u: goto label_404794;
        case 0x404798u: goto label_404798;
        case 0x40479cu: goto label_40479c;
        case 0x4047a0u: goto label_4047a0;
        case 0x4047a4u: goto label_4047a4;
        case 0x4047a8u: goto label_4047a8;
        case 0x4047acu: goto label_4047ac;
        case 0x4047b0u: goto label_4047b0;
        case 0x4047b4u: goto label_4047b4;
        default: break;
    }

    ctx->pc = 0x404648u;

label_404648:
    // 0x404648: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x404648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_40464c:
    // 0x40464c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40464cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_404650:
    // 0x404650: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x404650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_404654:
    // 0x404654: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x404654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_404658:
    // 0x404658: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x404658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_40465c:
    // 0x40465c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x40465cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_404660:
    // 0x404660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x404660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_404664:
    // 0x404664: 0x8e02095c  lw          $v0, 0x95C($s0)
    ctx->pc = 0x404664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
label_404668:
    // 0x404668: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
label_40466c:
    if (ctx->pc == 0x40466Cu) {
        ctx->pc = 0x40466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404668u;
        // 0x40466c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404670u;
        goto label_404670;
    }
    ctx->pc = 0x404668u;
    {
        const bool branch_taken_0x404668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404668u;
        // 0x40466c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404668) {
            ctx->pc = 0x40479Cu;
            goto label_40479c;
        }
    }
    ctx->pc = 0x404670u;
label_404670:
    // 0x404670: 0xc0f6c66  jal         func_3DB198
label_404674:
    if (ctx->pc == 0x404674u) {
        ctx->pc = 0x404674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404670u;
        // 0x404674: 0x8e040958  lw          $a0, 0x958($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404678u;
        goto label_404678;
    }
    ctx->pc = 0x404670u;
    SET_GPR_U32(ctx, 31, 0x404678u);
    ctx->pc = 0x404674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404670u;
    // 0x404674: 0x8e040958  lw          $a0, 0x958($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x404670u, 0x404678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404678u;
label_404678:
    // 0x404678: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
label_40467c:
    if (ctx->pc == 0x40467Cu) {
        ctx->pc = 0x40467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404678u;
        // 0x40467c: 0x8e04095c  lw          $a0, 0x95C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404680u;
        goto label_404680;
    }
    ctx->pc = 0x404678u;
    {
        const bool branch_taken_0x404678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x404678) {
            ctx->pc = 0x40467Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x404678u;
            // 0x40467c: 0x8e04095c  lw          $a0, 0x95C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x404780u;
            goto label_404780;
        }
    }
    ctx->pc = 0x404680u;
label_404680:
    // 0x404680: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x404680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_404684:
    // 0x404684: 0x3c056275  lui         $a1, 0x6275
    ctx->pc = 0x404684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
label_404688:
    // 0x404688: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x404688u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_40468c:
    // 0x40468c: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x40468cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
label_404690:
    // 0x404690: 0x40f809  jalr        $v0
label_404694:
    if (ctx->pc == 0x404694u) {
        ctx->pc = 0x404694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404690u;
        // 0x404694: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = 0x404698u;
        goto label_404698;
    }
    ctx->pc = 0x404690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x404698u);
        ctx->pc = 0x404694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404690u;
        // 0x404694: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404690u, 0x404698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x404698u;
label_404698:
    // 0x404698: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x404698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40469c:
    // 0x40469c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_4046a0:
    if (ctx->pc == 0x4046A0u) {
        ctx->pc = 0x4046A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40469Cu;
        // 0x4046a0: 0x2403656e  addiu       $v1, $zero, 0x656E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25966));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4046A4u;
        goto label_4046a4;
    }
    ctx->pc = 0x40469Cu;
    {
        const bool branch_taken_0x40469c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4046A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40469Cu;
        // 0x4046a0: 0x2403656e  addiu       $v1, $zero, 0x656E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25966));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40469c) {
            ctx->pc = 0x4046ACu;
            goto label_4046ac;
        }
    }
    ctx->pc = 0x4046A4u;
label_4046a4:
    // 0x4046a4: 0x1000003e  b           . + 4 + (0x3E << 2)
label_4046a8:
    if (ctx->pc == 0x4046A8u) {
        ctx->pc = 0x4046A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4046A4u;
        // 0x4046a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4046ACu;
        goto label_4046ac;
    }
    ctx->pc = 0x4046A4u;
    {
        const bool branch_taken_0x4046a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4046A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4046A4u;
        // 0x4046a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4046a4) {
            ctx->pc = 0x4047A0u;
            goto label_4047a0;
        }
    }
    ctx->pc = 0x4046ACu;
label_4046ac:
    // 0x4046ac: 0x2511025  or          $v0, $s2, $s1
    ctx->pc = 0x4046acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 17));
label_4046b0:
    // 0x4046b0: 0xa62300e0  sh          $v1, 0xE0($s1)
    ctx->pc = 0x4046b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 224), (uint16_t)GPR_U32(ctx, 3));
label_4046b4:
    // 0x4046b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4046b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4046b8:
    // 0x4046b8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4046b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_4046bc:
    // 0x4046bc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_4046c0:
    if (ctx->pc == 0x4046C0u) {
        ctx->pc = 0x4046C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4046BCu;
        // 0x4046c0: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4046C4u;
        goto label_4046c4;
    }
    ctx->pc = 0x4046BCu;
    {
        const bool branch_taken_0x4046bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4046C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4046BCu;
        // 0x4046c0: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4046bc) {
            ctx->pc = 0x40471Cu;
            goto label_40471c;
        }
    }
    ctx->pc = 0x4046C4u;
label_4046c4:
    // 0x4046c4: 0x26420100  addiu       $v0, $s2, 0x100
    ctx->pc = 0x4046c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
label_4046c8:
    // 0x4046c8: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x4046c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_4046cc:
    // 0x4046cc: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x4046ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_4046d0:
    // 0x4046d0: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x4046d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_4046d4:
    // 0x4046d4: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x4046d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_4046d8:
    // 0x4046d8: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x4046d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_4046dc:
    // 0x4046dc: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x4046dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_4046e0:
    // 0x4046e0: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x4046e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_4046e4:
    // 0x4046e4: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x4046e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_4046e8:
    // 0x4046e8: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x4046e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4046ec:
    // 0x4046ec: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x4046ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4046f0:
    // 0x4046f0: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x4046f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4046f4:
    // 0x4046f4: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x4046f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4046f8:
    // 0x4046f8: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x4046f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4046fc:
    // 0x4046fc: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x4046fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_404700:
    // 0x404700: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x404700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_404704:
    // 0x404704: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x404704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_404708:
    // 0x404708: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x404708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_40470c:
    // 0x40470c: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_404710:
    if (ctx->pc == 0x404710u) {
        ctx->pc = 0x404710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40470Cu;
        // 0x404710: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404714u;
        goto label_404714;
    }
    ctx->pc = 0x40470Cu;
    {
        const bool branch_taken_0x40470c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x404710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40470Cu;
        // 0x404710: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40470c) {
            ctx->pc = 0x4046C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4046c8;
        }
    }
    ctx->pc = 0x404714u;
label_404714:
    // 0x404714: 0x1000000d  b           . + 4 + (0xD << 2)
label_404718:
    if (ctx->pc == 0x404718u) {
        ctx->pc = 0x40471Cu;
        goto label_40471c;
    }
    ctx->pc = 0x404714u;
    {
        const bool branch_taken_0x404714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x404714) {
            ctx->pc = 0x40474Cu;
            goto label_40474c;
        }
    }
    ctx->pc = 0x40471Cu;
label_40471c:
    // 0x40471c: 0x26420100  addiu       $v0, $s2, 0x100
    ctx->pc = 0x40471cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
label_404720:
    // 0x404720: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x404720u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_404724:
    // 0x404724: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x404724u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_404728:
    // 0x404728: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x404728u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_40472c:
    // 0x40472c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x40472cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_404730:
    // 0x404730: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x404730u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
label_404734:
    // 0x404734: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x404734u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
label_404738:
    // 0x404738: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x404738u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
label_40473c:
    // 0x40473c: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x40473cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
label_404740:
    // 0x404740: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x404740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_404744:
    // 0x404744: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_404748:
    if (ctx->pc == 0x404748u) {
        ctx->pc = 0x404748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404744u;
        // 0x404748: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40474Cu;
        goto label_40474c;
    }
    ctx->pc = 0x404744u;
    {
        const bool branch_taken_0x404744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x404748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404744u;
        // 0x404748: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404744) {
            ctx->pc = 0x404720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_404720;
        }
    }
    ctx->pc = 0x40474Cu;
label_40474c:
    // 0x40474c: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x40474cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_404750:
    // 0x404750: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x404750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_404754:
    // 0x404754: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x404754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_404758:
    // 0x404758: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x404758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_40475c:
    // 0x40475c: 0x8e04095c  lw          $a0, 0x95C($s0)
    ctx->pc = 0x40475cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
label_404760:
    // 0x404760: 0xc0f6a44  jal         func_3DA910
label_404764:
    if (ctx->pc == 0x404764u) {
        ctx->pc = 0x404764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404760u;
        // 0x404764: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404768u;
        goto label_404768;
    }
    ctx->pc = 0x404760u;
    SET_GPR_U32(ctx, 31, 0x404768u);
    ctx->pc = 0x404764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404760u;
    // 0x404764: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x404760u, 0x404768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404768u;
label_404768:
    // 0x404768: 0x8e040958  lw          $a0, 0x958($s0)
    ctx->pc = 0x404768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
label_40476c:
    // 0x40476c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x40476cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_404770:
    // 0x404770: 0xc0f6c34  jal         func_3DB0D0
label_404774:
    if (ctx->pc == 0x404774u) {
        ctx->pc = 0x404774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404770u;
        // 0x404774: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404778u;
        goto label_404778;
    }
    ctx->pc = 0x404770u;
    SET_GPR_U32(ctx, 31, 0x404778u);
    ctx->pc = 0x404774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404770u;
    // 0x404774: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB0D0u, 0x404770u, 0x404778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404778u;
label_404778:
    // 0x404778: 0x10000005  b           . + 4 + (0x5 << 2)
label_40477c:
    if (ctx->pc == 0x40477Cu) {
        ctx->pc = 0x40477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404778u;
        // 0x40477c: 0x8e4300e4  lw          $v1, 0xE4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404780u;
        goto label_404780;
    }
    ctx->pc = 0x404778u;
    {
        const bool branch_taken_0x404778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404778u;
        // 0x40477c: 0x8e4300e4  lw          $v1, 0xE4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404778) {
            ctx->pc = 0x404790u;
            goto label_404790;
        }
    }
    ctx->pc = 0x404780u;
label_404780:
    // 0x404780: 0xc0f6a98  jal         func_3DAA60
label_404784:
    if (ctx->pc == 0x404784u) {
        ctx->pc = 0x404784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404780u;
        // 0x404784: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404788u;
        goto label_404788;
    }
    ctx->pc = 0x404780u;
    SET_GPR_U32(ctx, 31, 0x404788u);
    ctx->pc = 0x404784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404780u;
    // 0x404784: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x404780u, 0x404788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404788u;
label_404788:
    // 0x404788: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x404788u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40478c:
    // 0x40478c: 0x8e4300e4  lw          $v1, 0xE4($s2)
    ctx->pc = 0x40478cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
label_404790:
    // 0x404790: 0x8e2200e4  lw          $v0, 0xE4($s1)
    ctx->pc = 0x404790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
label_404794:
    // 0x404794: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x404794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_404798:
    // 0x404798: 0xae2200e4  sw          $v0, 0xE4($s1)
    ctx->pc = 0x404798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 2));
label_40479c:
    // 0x40479c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x40479cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4047a0:
    // 0x4047a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4047a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4047a4:
    // 0x4047a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4047a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4047a8:
    // 0x4047a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4047a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4047ac:
    // 0x4047ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4047acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4047b0:
    // 0x4047b0: 0x3e00008  jr          $ra
label_4047b4:
    if (ctx->pc == 0x4047B4u) {
        ctx->pc = 0x4047B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4047B0u;
        // 0x4047b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4047B8u;
        goto label_fallthrough_0x4047b0;
    }
    ctx->pc = 0x4047B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4047B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4047B0u;
        // 0x4047b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4047B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4047b0:
    ctx->pc = 0x4047B8u;
}
