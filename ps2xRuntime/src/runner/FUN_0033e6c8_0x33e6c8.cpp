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

// Function: FUN_0033e6c8
// Address: 0x33e6c8 - 0x33e7d8
void FUN_0033e6c8_0x33e6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033e6c8_0x33e6c8");
#endif

    switch (ctx->pc) {
        case 0x33e6c8u: goto label_33e6c8;
        case 0x33e6ccu: goto label_33e6cc;
        case 0x33e6d0u: goto label_33e6d0;
        case 0x33e6d4u: goto label_33e6d4;
        case 0x33e6d8u: goto label_33e6d8;
        case 0x33e6dcu: goto label_33e6dc;
        case 0x33e6e0u: goto label_33e6e0;
        case 0x33e6e4u: goto label_33e6e4;
        case 0x33e6e8u: goto label_33e6e8;
        case 0x33e6ecu: goto label_33e6ec;
        case 0x33e6f0u: goto label_33e6f0;
        case 0x33e6f4u: goto label_33e6f4;
        case 0x33e6f8u: goto label_33e6f8;
        case 0x33e6fcu: goto label_33e6fc;
        case 0x33e700u: goto label_33e700;
        case 0x33e704u: goto label_33e704;
        case 0x33e708u: goto label_33e708;
        case 0x33e70cu: goto label_33e70c;
        case 0x33e710u: goto label_33e710;
        case 0x33e714u: goto label_33e714;
        case 0x33e718u: goto label_33e718;
        case 0x33e71cu: goto label_33e71c;
        case 0x33e720u: goto label_33e720;
        case 0x33e724u: goto label_33e724;
        case 0x33e728u: goto label_33e728;
        case 0x33e72cu: goto label_33e72c;
        case 0x33e730u: goto label_33e730;
        case 0x33e734u: goto label_33e734;
        case 0x33e738u: goto label_33e738;
        case 0x33e73cu: goto label_33e73c;
        case 0x33e740u: goto label_33e740;
        case 0x33e744u: goto label_33e744;
        case 0x33e748u: goto label_33e748;
        case 0x33e74cu: goto label_33e74c;
        case 0x33e750u: goto label_33e750;
        case 0x33e754u: goto label_33e754;
        case 0x33e758u: goto label_33e758;
        case 0x33e75cu: goto label_33e75c;
        case 0x33e760u: goto label_33e760;
        case 0x33e764u: goto label_33e764;
        case 0x33e768u: goto label_33e768;
        case 0x33e76cu: goto label_33e76c;
        case 0x33e770u: goto label_33e770;
        case 0x33e774u: goto label_33e774;
        case 0x33e778u: goto label_33e778;
        case 0x33e77cu: goto label_33e77c;
        case 0x33e780u: goto label_33e780;
        case 0x33e784u: goto label_33e784;
        case 0x33e788u: goto label_33e788;
        case 0x33e78cu: goto label_33e78c;
        case 0x33e790u: goto label_33e790;
        case 0x33e794u: goto label_33e794;
        case 0x33e798u: goto label_33e798;
        case 0x33e79cu: goto label_33e79c;
        case 0x33e7a0u: goto label_33e7a0;
        case 0x33e7a4u: goto label_33e7a4;
        case 0x33e7a8u: goto label_33e7a8;
        case 0x33e7acu: goto label_33e7ac;
        case 0x33e7b0u: goto label_33e7b0;
        case 0x33e7b4u: goto label_33e7b4;
        case 0x33e7b8u: goto label_33e7b8;
        case 0x33e7bcu: goto label_33e7bc;
        case 0x33e7c0u: goto label_33e7c0;
        case 0x33e7c4u: goto label_33e7c4;
        case 0x33e7c8u: goto label_33e7c8;
        case 0x33e7ccu: goto label_33e7cc;
        case 0x33e7d0u: goto label_33e7d0;
        case 0x33e7d4u: goto label_33e7d4;
        default: break;
    }

    ctx->pc = 0x33e6c8u;

label_33e6c8:
    // 0x33e6c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33e6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33e6cc:
    // 0x33e6cc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x33e6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_33e6d0:
    // 0x33e6d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33e6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33e6d4:
    // 0x33e6d4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33e6d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33e6d8:
    // 0x33e6d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33e6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33e6dc:
    // 0x33e6dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33e6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33e6e0:
    // 0x33e6e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33e6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33e6e4:
    // 0x33e6e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33e6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33e6e8:
    // 0x33e6e8: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x33e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_33e6ec:
    // 0x33e6ec: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x33e6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33e6f0:
    // 0x33e6f0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33e6f4:
    if (ctx->pc == 0x33E6F4u) {
        ctx->pc = 0x33E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E6F0u;
        // 0x33e6f4: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E6F8u;
        goto label_33e6f8;
    }
    ctx->pc = 0x33E6F0u;
    {
        const bool branch_taken_0x33e6f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E6F0u;
        // 0x33e6f4: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e6f0) {
            ctx->pc = 0x33E708u;
            goto label_33e708;
        }
    }
    ctx->pc = 0x33E6F8u;
label_33e6f8:
    // 0x33e6f8: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_33e6fc:
    if (ctx->pc == 0x33E6FCu) {
        ctx->pc = 0x33E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E6F8u;
        // 0x33e6fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E700u;
        goto label_33e700;
    }
    ctx->pc = 0x33E6F8u;
    {
        const bool branch_taken_0x33e6f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E6F8u;
        // 0x33e6fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e6f8) {
            ctx->pc = 0x33E74Cu;
            goto label_33e74c;
        }
    }
    ctx->pc = 0x33E700u;
label_33e700:
    // 0x33e700: 0x1000002f  b           . + 4 + (0x2F << 2)
label_33e704:
    if (ctx->pc == 0x33E704u) {
        ctx->pc = 0x33E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E700u;
        // 0x33e704: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E708u;
        goto label_33e708;
    }
    ctx->pc = 0x33E700u;
    {
        const bool branch_taken_0x33e700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E700u;
        // 0x33e704: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e700) {
            ctx->pc = 0x33E7C0u;
            goto label_33e7c0;
        }
    }
    ctx->pc = 0x33E708u;
label_33e708:
    // 0x33e708: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33e708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33e70c:
    // 0x33e70c: 0x96840828  lhu         $a0, 0x828($s4)
    ctx->pc = 0x33e70cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2088)));
label_33e710:
    // 0x33e710: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33e710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33e714:
    // 0x33e714: 0x9685082a  lhu         $a1, 0x82A($s4)
    ctx->pc = 0x33e714u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2090)));
label_33e718:
    // 0x33e718: 0xae80082c  sw          $zero, 0x82C($s4)
    ctx->pc = 0x33e718u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2092), GPR_U32(ctx, 0));
label_33e71c:
    // 0x33e71c: 0x26860838  addiu       $a2, $s4, 0x838
    ctx->pc = 0x33e71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 2104));
label_33e720:
    // 0x33e720: 0xae820830  sw          $v0, 0x830($s4)
    ctx->pc = 0x33e720u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2096), GPR_U32(ctx, 2));
label_33e724:
    // 0x33e724: 0xc209e94  jal         func_827A50
label_33e728:
    if (ctx->pc == 0x33E728u) {
        ctx->pc = 0x33E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E724u;
        // 0x33e728: 0xae820f3c  sw          $v0, 0xF3C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 3900), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E72Cu;
        goto label_33e72c;
    }
    ctx->pc = 0x33E724u;
    SET_GPR_U32(ctx, 31, 0x33E72Cu);
    ctx->pc = 0x33E728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E724u;
    // 0x33e728: 0xae820f3c  sw          $v0, 0xF3C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 3900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827A50u, 0x33E724u, 0x33E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E72Cu;
label_33e72c:
    // 0x33e72c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33e72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33e730:
    // 0x33e730: 0xc0ce8fc  jal         func_33A3F0
label_33e734:
    if (ctx->pc == 0x33E734u) {
        ctx->pc = 0x33E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E730u;
        // 0x33e734: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E738u;
        goto label_33e738;
    }
    ctx->pc = 0x33E730u;
    SET_GPR_U32(ctx, 31, 0x33E738u);
    ctx->pc = 0x33E734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E730u;
    // 0x33e734: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33E730u, 0x33E738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E738u;
label_33e738:
    // 0x33e738: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x33e738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_33e73c:
    // 0x33e73c: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33e73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33e740:
    // 0x33e740: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33e740u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33e744:
    // 0x33e744: 0x1000001c  b           . + 4 + (0x1C << 2)
label_33e748:
    if (ctx->pc == 0x33E748u) {
        ctx->pc = 0x33E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E744u;
        // 0x33e748: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E74Cu;
        goto label_33e74c;
    }
    ctx->pc = 0x33E744u;
    {
        const bool branch_taken_0x33e744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E744u;
        // 0x33e748: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e744) {
            ctx->pc = 0x33E7B8u;
            goto label_33e7b8;
        }
    }
    ctx->pc = 0x33E74Cu;
label_33e74c:
    // 0x33e74c: 0x8e820f3c  lw          $v0, 0xF3C($s4)
    ctx->pc = 0x33e74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 3900)));
label_33e750:
    // 0x33e750: 0x26850814  addiu       $a1, $s4, 0x814
    ctx->pc = 0x33e750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 2068));
label_33e754:
    // 0x33e754: 0x8e860814  lw          $a2, 0x814($s4)
    ctx->pc = 0x33e754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2068)));
label_33e758:
    // 0x33e758: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x33e758u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33e75c:
    // 0x33e75c: 0xae820830  sw          $v0, 0x830($s4)
    ctx->pc = 0x33e75cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2096), GPR_U32(ctx, 2));
label_33e760:
    // 0x33e760: 0xae83082c  sw          $v1, 0x82C($s4)
    ctx->pc = 0x33e760u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2092), GPR_U32(ctx, 3));
label_33e764:
    // 0x33e764: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33e764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33e768:
    // 0x33e768: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33e768u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33e76c:
    // 0x33e76c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33e76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33e770:
    // 0x33e770: 0x60f809  jalr        $v1
label_33e774:
    if (ctx->pc == 0x33E774u) {
        ctx->pc = 0x33E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E770u;
        // 0x33e774: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E778u;
        goto label_33e778;
    }
    ctx->pc = 0x33E770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33E778u);
        ctx->pc = 0x33E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E770u;
        // 0x33e774: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E770u, 0x33E778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33E778u;
label_33e778:
    // 0x33e778: 0x8e820834  lw          $v0, 0x834($s4)
    ctx->pc = 0x33e778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2100)));
label_33e77c:
    // 0x33e77c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_33e780:
    if (ctx->pc == 0x33E780u) {
        ctx->pc = 0x33E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E77Cu;
        // 0x33e780: 0x26910df4  addiu       $s1, $s4, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E784u;
        goto label_33e784;
    }
    ctx->pc = 0x33E77Cu;
    {
        const bool branch_taken_0x33e77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E77Cu;
        // 0x33e780: 0x26910df4  addiu       $s1, $s4, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e77c) {
            ctx->pc = 0x33E7B8u;
            goto label_33e7b8;
        }
    }
    ctx->pc = 0x33E784u;
label_33e784:
    // 0x33e784: 0x8e830888  lw          $v1, 0x888($s4)
    ctx->pc = 0x33e784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2184)));
label_33e788:
    // 0x33e788: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x33e788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_33e78c:
    // 0x33e78c: 0x24100011  addiu       $s0, $zero, 0x11
    ctx->pc = 0x33e78cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_33e790:
    // 0x33e790: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x33e790u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_33e794:
    // 0x33e794: 0x8e93082c  lw          $s3, 0x82C($s4)
    ctx->pc = 0x33e794u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2092)));
label_33e798:
    // 0x33e798: 0x8e920830  lw          $s2, 0x830($s4)
    ctx->pc = 0x33e798u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2096)));
label_33e79c:
    // 0x33e79c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33e79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33e7a0:
    // 0x33e7a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e7a4:
    // 0x33e7a4: 0xc1eb53a  jal         func_7AD4E8
label_33e7a8:
    if (ctx->pc == 0x33E7A8u) {
        ctx->pc = 0x33E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E7A4u;
        // 0x33e7a8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E7ACu;
        goto label_33e7ac;
    }
    ctx->pc = 0x33E7A4u;
    SET_GPR_U32(ctx, 31, 0x33E7ACu);
    ctx->pc = 0x33E7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E7A4u;
    // 0x33e7a8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33E7A4u, 0x33E7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E7ACu;
label_33e7ac:
    // 0x33e7ac: 0xae900df4  sw          $s0, 0xDF4($s4)
    ctx->pc = 0x33e7acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 3572), GPR_U32(ctx, 16));
label_33e7b0:
    // 0x33e7b0: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x33e7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
label_33e7b4:
    // 0x33e7b4: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x33e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_33e7b8:
    // 0x33e7b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33e7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33e7bc:
    // 0x33e7bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33e7bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33e7c0:
    // 0x33e7c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33e7c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33e7c4:
    // 0x33e7c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33e7c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33e7c8:
    // 0x33e7c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x33e7c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33e7cc:
    // 0x33e7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33e7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33e7d0:
    // 0x33e7d0: 0x3e00008  jr          $ra
label_33e7d4:
    if (ctx->pc == 0x33E7D4u) {
        ctx->pc = 0x33E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E7D0u;
        // 0x33e7d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E7D8u;
        goto label_fallthrough_0x33e7d0;
    }
    ctx->pc = 0x33E7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E7D0u;
        // 0x33e7d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33e7d0:
    ctx->pc = 0x33E7D8u;
}
