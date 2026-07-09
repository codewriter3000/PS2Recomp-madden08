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

// Function: sub_0049C6D8
// Address: 0x49c6d8 - 0x49c7a8
void sub_0049C6D8_0x49c6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049C6D8_0x49c6d8");
#endif

    switch (ctx->pc) {
        case 0x49c6d8u: goto label_49c6d8;
        case 0x49c6dcu: goto label_49c6dc;
        case 0x49c6e0u: goto label_49c6e0;
        case 0x49c6e4u: goto label_49c6e4;
        case 0x49c6e8u: goto label_49c6e8;
        case 0x49c6ecu: goto label_49c6ec;
        case 0x49c6f0u: goto label_49c6f0;
        case 0x49c6f4u: goto label_49c6f4;
        case 0x49c6f8u: goto label_49c6f8;
        case 0x49c6fcu: goto label_49c6fc;
        case 0x49c700u: goto label_49c700;
        case 0x49c704u: goto label_49c704;
        case 0x49c708u: goto label_49c708;
        case 0x49c70cu: goto label_49c70c;
        case 0x49c710u: goto label_49c710;
        case 0x49c714u: goto label_49c714;
        case 0x49c718u: goto label_49c718;
        case 0x49c71cu: goto label_49c71c;
        case 0x49c720u: goto label_49c720;
        case 0x49c724u: goto label_49c724;
        case 0x49c728u: goto label_49c728;
        case 0x49c72cu: goto label_49c72c;
        case 0x49c730u: goto label_49c730;
        case 0x49c734u: goto label_49c734;
        case 0x49c738u: goto label_49c738;
        case 0x49c73cu: goto label_49c73c;
        case 0x49c740u: goto label_49c740;
        case 0x49c744u: goto label_49c744;
        case 0x49c748u: goto label_49c748;
        case 0x49c74cu: goto label_49c74c;
        case 0x49c750u: goto label_49c750;
        case 0x49c754u: goto label_49c754;
        case 0x49c758u: goto label_49c758;
        case 0x49c75cu: goto label_49c75c;
        case 0x49c760u: goto label_49c760;
        case 0x49c764u: goto label_49c764;
        case 0x49c768u: goto label_49c768;
        case 0x49c76cu: goto label_49c76c;
        case 0x49c770u: goto label_49c770;
        case 0x49c774u: goto label_49c774;
        case 0x49c778u: goto label_49c778;
        case 0x49c77cu: goto label_49c77c;
        case 0x49c780u: goto label_49c780;
        case 0x49c784u: goto label_49c784;
        case 0x49c788u: goto label_49c788;
        case 0x49c78cu: goto label_49c78c;
        case 0x49c790u: goto label_49c790;
        case 0x49c794u: goto label_49c794;
        case 0x49c798u: goto label_49c798;
        case 0x49c79cu: goto label_49c79c;
        case 0x49c7a0u: goto label_49c7a0;
        case 0x49c7a4u: goto label_49c7a4;
        default: break;
    }

    ctx->pc = 0x49c6d8u;

label_49c6d8:
    // 0x49c6d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x49c6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_49c6dc:
    // 0x49c6dc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x49c6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_49c6e0:
    // 0x49c6e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x49c6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_49c6e4:
    // 0x49c6e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x49c6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_49c6e8:
    // 0x49c6e8: 0x24426260  addiu       $v0, $v0, 0x6260
    ctx->pc = 0x49c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25184));
label_49c6ec:
    // 0x49c6ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x49c6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_49c6f0:
    // 0x49c6f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49c6f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_49c6f4:
    // 0x49c6f4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x49c6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_49c6f8:
    // 0x49c6f8: 0xa29021  addu        $s2, $a1, $v0
    ctx->pc = 0x49c6f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_49c6fc:
    // 0x49c6fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x49c6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_49c700:
    // 0x49c700: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x49c700u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_49c704:
    // 0x49c704: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x49c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_49c708:
    // 0x49c708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49c708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_49c70c:
    // 0x49c70c: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x49c70cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_49c710:
    // 0x49c710: 0x220f809  jalr        $s1
label_49c714:
    if (ctx->pc == 0x49C714u) {
        ctx->pc = 0x49C714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C710u;
        // 0x49c714: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x49C718u;
        goto label_49c718;
    }
    ctx->pc = 0x49C710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x49C718u);
        ctx->pc = 0x49C714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C710u;
        // 0x49c714: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C710u, 0x49C718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x49C718u;
label_49c718:
    // 0x49c718: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_49c71c:
    if (ctx->pc == 0x49C71Cu) {
        ctx->pc = 0x49C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C718u;
        // 0x49c71c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x49C720u;
        goto label_49c720;
    }
    ctx->pc = 0x49C718u;
    {
        const bool branch_taken_0x49c718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C718u;
        // 0x49c71c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c718) {
            ctx->pc = 0x49C784u;
            goto label_49c784;
        }
    }
    ctx->pc = 0x49C720u;
label_49c720:
    // 0x49c720: 0x220f809  jalr        $s1
label_49c724:
    if (ctx->pc == 0x49C724u) {
        ctx->pc = 0x49C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C720u;
        // 0x49c724: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x49C728u;
        goto label_49c728;
    }
    ctx->pc = 0x49C720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x49C728u);
        ctx->pc = 0x49C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C720u;
        // 0x49c724: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C720u, 0x49C728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x49C728u;
label_49c728:
    // 0x49c728: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_49c72c:
    if (ctx->pc == 0x49C72Cu) {
        ctx->pc = 0x49C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C728u;
        // 0x49c72c: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x49C730u;
        goto label_49c730;
    }
    ctx->pc = 0x49C728u;
    {
        const bool branch_taken_0x49c728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C728u;
        // 0x49c72c: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c728) {
            ctx->pc = 0x49C780u;
            goto label_49c780;
        }
    }
    ctx->pc = 0x49C730u;
label_49c730:
    // 0x49c730: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x49c730u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49c734:
    // 0x49c734: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x49c734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_49c738:
    // 0x49c738: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x49c738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_49c73c:
    // 0x49c73c: 0x0  nop
    ctx->pc = 0x49c73cu;
    // NOP
label_49c740:
    // 0x49c740: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x49c740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_49c744:
    // 0x49c744: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x49c744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_49c748:
    // 0x49c748: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_49c74c:
    if (ctx->pc == 0x49C74Cu) {
        ctx->pc = 0x49C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C748u;
        // 0x49c74c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x49C750u;
        goto label_49c750;
    }
    ctx->pc = 0x49C748u;
    {
        const bool branch_taken_0x49c748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C748u;
        // 0x49c74c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c748) {
            ctx->pc = 0x49C770u;
            goto label_49c770;
        }
    }
    ctx->pc = 0x49C750u;
label_49c750:
    // 0x49c750: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
label_49c754:
    if (ctx->pc == 0x49C754u) {
        ctx->pc = 0x49C754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C750u;
        // 0x49c754: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x49C758u;
        goto label_49c758;
    }
    ctx->pc = 0x49C750u;
    {
        const bool branch_taken_0x49c750 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x49c750) {
            ctx->pc = 0x49C754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C750u;
            // 0x49c754: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C774u;
            goto label_49c774;
        }
    }
    ctx->pc = 0x49C758u;
label_49c758:
    // 0x49c758: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x49c758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_49c75c:
    // 0x49c75c: 0x40f809  jalr        $v0
label_49c760:
    if (ctx->pc == 0x49C760u) {
        ctx->pc = 0x49C764u;
        goto label_49c764;
    }
    ctx->pc = 0x49C75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x49C764u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C75Cu, 0x49C764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x49C764u;
label_49c764:
    // 0x49c764: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_49c768:
    if (ctx->pc == 0x49C768u) {
        ctx->pc = 0x49C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C764u;
        // 0x49c768: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x49C76Cu;
        goto label_49c76c;
    }
    ctx->pc = 0x49C764u;
    {
        const bool branch_taken_0x49c764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49c764) {
            ctx->pc = 0x49C768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C764u;
            // 0x49c768: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C76Cu;
            goto label_49c76c;
        }
    }
    ctx->pc = 0x49C76Cu;
label_49c76c:
    // 0x49c76c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x49c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_49c770:
    // 0x49c770: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x49c770u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_49c774:
    // 0x49c774: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x49c774u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_49c778:
    // 0x49c778: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
label_49c77c:
    if (ctx->pc == 0x49C77Cu) {
        ctx->pc = 0x49C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C778u;
        // 0x49c77c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x49C780u;
        goto label_49c780;
    }
    ctx->pc = 0x49C778u;
    {
        const bool branch_taken_0x49c778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C778u;
        // 0x49c77c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c778) {
            ctx->pc = 0x49C740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c740;
        }
    }
    ctx->pc = 0x49C780u;
label_49c780:
    // 0x49c780: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x49c780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_49c784:
    // 0x49c784: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x49c784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_49c788:
    // 0x49c788: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x49c788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_49c78c:
    // 0x49c78c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x49c78cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_49c790:
    // 0x49c790: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x49c790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_49c794:
    // 0x49c794: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x49c794u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_49c798:
    // 0x49c798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49c798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_49c79c:
    // 0x49c79c: 0x3e00008  jr          $ra
label_49c7a0:
    if (ctx->pc == 0x49C7A0u) {
        ctx->pc = 0x49C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C79Cu;
        // 0x49c7a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x49C7A4u;
        goto label_49c7a4;
    }
    ctx->pc = 0x49C79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C79Cu;
        // 0x49c7a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49C7A4u;
label_49c7a4:
    // 0x49c7a4: 0x0  nop
    ctx->pc = 0x49c7a4u;
    // NOP
}
