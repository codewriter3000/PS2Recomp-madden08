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

// Function: FUN_004576d8
// Address: 0x4576d8 - 0x457770
void FUN_004576d8_0x4576d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004576d8_0x4576d8");
#endif

    switch (ctx->pc) {
        case 0x4576d8u: goto label_4576d8;
        case 0x4576dcu: goto label_4576dc;
        case 0x4576e0u: goto label_4576e0;
        case 0x4576e4u: goto label_4576e4;
        case 0x4576e8u: goto label_4576e8;
        case 0x4576ecu: goto label_4576ec;
        case 0x4576f0u: goto label_4576f0;
        case 0x4576f4u: goto label_4576f4;
        case 0x4576f8u: goto label_4576f8;
        case 0x4576fcu: goto label_4576fc;
        case 0x457700u: goto label_457700;
        case 0x457704u: goto label_457704;
        case 0x457708u: goto label_457708;
        case 0x45770cu: goto label_45770c;
        case 0x457710u: goto label_457710;
        case 0x457714u: goto label_457714;
        case 0x457718u: goto label_457718;
        case 0x45771cu: goto label_45771c;
        case 0x457720u: goto label_457720;
        case 0x457724u: goto label_457724;
        case 0x457728u: goto label_457728;
        case 0x45772cu: goto label_45772c;
        case 0x457730u: goto label_457730;
        case 0x457734u: goto label_457734;
        case 0x457738u: goto label_457738;
        case 0x45773cu: goto label_45773c;
        case 0x457740u: goto label_457740;
        case 0x457744u: goto label_457744;
        case 0x457748u: goto label_457748;
        case 0x45774cu: goto label_45774c;
        case 0x457750u: goto label_457750;
        case 0x457754u: goto label_457754;
        case 0x457758u: goto label_457758;
        case 0x45775cu: goto label_45775c;
        case 0x457760u: goto label_457760;
        case 0x457764u: goto label_457764;
        case 0x457768u: goto label_457768;
        case 0x45776cu: goto label_45776c;
        default: break;
    }

    ctx->pc = 0x4576d8u;

label_4576d8:
    // 0x4576d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4576d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4576dc:
    // 0x4576dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4576dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4576e0:
    // 0x4576e0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4576e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4576e4:
    // 0x4576e4: 0x24920008  addiu       $s2, $a0, 0x8
    ctx->pc = 0x4576e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_4576e8:
    // 0x4576e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4576e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4576ec:
    // 0x4576ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4576ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4576f0:
    // 0x4576f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4576f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4576f4:
    // 0x4576f4: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x4576f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4576f8:
    // 0x4576f8: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_4576fc:
    if (ctx->pc == 0x4576FCu) {
        ctx->pc = 0x4576FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4576F8u;
        // 0x4576fc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457700u;
        goto label_457700;
    }
    ctx->pc = 0x4576F8u;
    {
        const bool branch_taken_0x4576f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4576FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4576F8u;
        // 0x4576fc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4576f8) {
            ctx->pc = 0x457710u;
            goto label_457710;
        }
    }
    ctx->pc = 0x457700u;
label_457700:
    // 0x457700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x457700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_457704:
    // 0x457704: 0xac930064  sw          $s3, 0x64($a0)
    ctx->pc = 0x457704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 19));
label_457708:
    // 0x457708: 0x10000012  b           . + 4 + (0x12 << 2)
label_45770c:
    if (ctx->pc == 0x45770Cu) {
        ctx->pc = 0x45770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457708u;
        // 0x45770c: 0xac820060  sw          $v0, 0x60($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457710u;
        goto label_457710;
    }
    ctx->pc = 0x457708u;
    {
        const bool branch_taken_0x457708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457708u;
        // 0x45770c: 0xac820060  sw          $v0, 0x60($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457708) {
            ctx->pc = 0x457754u;
            goto label_457754;
        }
    }
    ctx->pc = 0x457710u;
label_457710:
    // 0x457710: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_457714:
    if (ctx->pc == 0x457714u) {
        ctx->pc = 0x457714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457710u;
        // 0x457714: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457718u;
        goto label_457718;
    }
    ctx->pc = 0x457710u;
    {
        const bool branch_taken_0x457710 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x457714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457710u;
        // 0x457714: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457710) {
            ctx->pc = 0x457754u;
            goto label_457754;
        }
    }
    ctx->pc = 0x457718u;
label_457718:
    // 0x457718: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x457718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45771c:
    // 0x45771c: 0x0  nop
    ctx->pc = 0x45771cu;
    // NOP
label_457720:
    // 0x457720: 0xc117016  jal         func_45C058
label_457724:
    if (ctx->pc == 0x457724u) {
        ctx->pc = 0x457724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457720u;
        // 0x457724: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457728u;
        goto label_457728;
    }
    ctx->pc = 0x457720u;
    SET_GPR_U32(ctx, 31, 0x457728u);
    ctx->pc = 0x457724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457720u;
    // 0x457724: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x457720u, 0x457728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457728u;
label_457728:
    // 0x457728: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x457728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45772c:
    // 0x45772c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x45772cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_457730:
    // 0x457730: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x457730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_457734:
    // 0x457734: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x457734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_457738:
    // 0x457738: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x457738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45773c:
    // 0x45773c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45773cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_457740:
    // 0x457740: 0x60f809  jalr        $v1
label_457744:
    if (ctx->pc == 0x457744u) {
        ctx->pc = 0x457744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457740u;
        // 0x457744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457748u;
        goto label_457748;
    }
    ctx->pc = 0x457740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x457748u);
        ctx->pc = 0x457744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457740u;
        // 0x457744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457740u, 0x457748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457748u;
label_457748:
    // 0x457748: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x457748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_45774c:
    // 0x45774c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_457750:
    if (ctx->pc == 0x457750u) {
        ctx->pc = 0x457750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45774Cu;
        // 0x457750: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457754u;
        goto label_457754;
    }
    ctx->pc = 0x45774Cu;
    {
        const bool branch_taken_0x45774c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x457750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45774Cu;
        // 0x457750: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45774c) {
            ctx->pc = 0x457720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_457720;
        }
    }
    ctx->pc = 0x457754u;
label_457754:
    // 0x457754: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x457754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_457758:
    // 0x457758: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x457758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45775c:
    // 0x45775c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45775cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457760:
    // 0x457760: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x457760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457764:
    // 0x457764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457768:
    // 0x457768: 0x3e00008  jr          $ra
label_45776c:
    if (ctx->pc == 0x45776Cu) {
        ctx->pc = 0x45776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457768u;
        // 0x45776c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457770u;
        goto label_fallthrough_0x457768;
    }
    ctx->pc = 0x457768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457768u;
        // 0x45776c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457768:
    ctx->pc = 0x457770u;
}
