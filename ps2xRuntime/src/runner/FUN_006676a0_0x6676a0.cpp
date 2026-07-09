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

// Function: FUN_006676a0
// Address: 0x6676a0 - 0x667898
void FUN_006676a0_0x6676a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006676a0_0x6676a0");
#endif

    switch (ctx->pc) {
        case 0x667700u: goto label_667700;
        case 0x66772cu: goto label_66772c;
        case 0x667798u: goto label_667798;
        case 0x6677b4u: goto label_6677b4;
        case 0x6677e0u: goto label_6677e0;
        case 0x667804u: goto label_667804;
        case 0x66781cu: goto label_66781c;
        case 0x66783cu: goto label_66783c;
        case 0x667850u: goto label_667850;
        case 0x667874u: goto label_667874;
        default: break;
    }

    ctx->pc = 0x6676a0u;

    // 0x6676a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6676a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6676a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6676a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6676a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6676a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6676ac: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x6676acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6676b0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6676b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6676b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6676b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6676b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6676b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6676bc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6676bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6676c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6676c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6676c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6676c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6676c8: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x6676c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6676cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6676ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6676d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6676d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6676d4: 0x24a53230  addiu       $a1, $a1, 0x3230
    ctx->pc = 0x6676d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12848));
    // 0x6676d8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x6676d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x6676dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6676dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6676e0: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x6676e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x6676e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6676e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6676e8: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x6676e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x6676ec: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x6676ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6676f0: 0xafb30014  sw          $s3, 0x14($sp)
    ctx->pc = 0x6676f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 19));
    // 0x6676f4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6676f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6676f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6676F8u;
    SET_GPR_U32(ctx, 31, 0x667700u);
    ctx->pc = 0x6676FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6676F8u;
    // 0x6676fc: 0xafb30018  sw          $s3, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6676F8u, 0x667700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667700u;
label_667700:
    // 0x667700: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x667700u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667704: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x667704u;
    {
        const bool branch_taken_0x667704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667704u;
        // 0x667708: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667704) {
            ctx->pc = 0x66776Cu;
            goto label_66776c;
        }
    }
    ctx->pc = 0x66770Cu;
    // 0x66770c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x66770cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x667710: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x667710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667714: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x667714u;
    {
        const bool branch_taken_0x667714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x667718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667714u;
        // 0x667718: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667714) {
            ctx->pc = 0x667728u;
            goto label_667728;
        }
    }
    ctx->pc = 0x66771Cu;
    // 0x66771c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x66771Cu;
    {
        const bool branch_taken_0x66771c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x667720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66771Cu;
        // 0x667720: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66771c) {
            ctx->pc = 0x667750u;
            goto label_667750;
        }
    }
    ctx->pc = 0x667724u;
    // 0x667724: 0x0  nop
    ctx->pc = 0x667724u;
    // NOP
label_667728:
    // 0x667728: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x667728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_66772c:
    // 0x66772c: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x66772cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x667730: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x667730u;
    {
        const bool branch_taken_0x667730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667730u;
        // 0x667734: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667730) {
            ctx->pc = 0x667750u;
            goto label_667750;
        }
    }
    ctx->pc = 0x667738u;
    // 0x667738: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x667738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x66773c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x66773cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x667740: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x667740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x667744: 0x1464fff9  bne         $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x667744u;
    {
        const bool branch_taken_0x667744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x667748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667744u;
        // 0x667748: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667744) {
            ctx->pc = 0x66772Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66772c;
        }
    }
    ctx->pc = 0x66774Cu;
    // 0x66774c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x66774cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_667750:
    // 0x667750: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x667750u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x667754: 0x24a53288  addiu       $a1, $a1, 0x3288
    ctx->pc = 0x667754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12936));
    // 0x667758: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x667758u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x66775c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66775cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667760: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x667760u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x667764: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x667764u;
    {
        const bool branch_taken_0x667764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x667768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667764u;
        // 0x667768: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667764) {
            ctx->pc = 0x667790u;
            goto label_667790;
        }
    }
    ctx->pc = 0x66776Cu;
label_66776c:
    // 0x66776c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x66776Cu;
    {
        const bool branch_taken_0x66776c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x667770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66776Cu;
        // 0x667770: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66776c) {
            ctx->pc = 0x66779Cu;
            goto label_66779c;
        }
    }
    ctx->pc = 0x667774u;
    // 0x667774: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x667774u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x667778: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x667778u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x66777c: 0x24a53170  addiu       $a1, $a1, 0x3170
    ctx->pc = 0x66777cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12656));
    // 0x667780: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x667780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x667784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667788: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x667788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66778c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x66778cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_667790:
    // 0x667790: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667790u;
    SET_GPR_U32(ctx, 31, 0x667798u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667790u, 0x667798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667798u;
label_667798:
    // 0x667798: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x667798u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66779c:
    // 0x66779c: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x66779Cu;
    {
        const bool branch_taken_0x66779c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6677A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66779Cu;
        // 0x6677a0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66779c) {
            ctx->pc = 0x667858u;
            goto label_667858;
        }
    }
    ctx->pc = 0x6677A4u;
    // 0x6677a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6677a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6677a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6677a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6677ac: 0xc199e9a  jal         func_667A68
    ctx->pc = 0x6677ACu;
    SET_GPR_U32(ctx, 31, 0x6677B4u);
    ctx->pc = 0x6677B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6677ACu;
    // 0x6677b0: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667A68u, 0x6677ACu, 0x6677B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6677B4u;
label_6677b4:
    // 0x6677b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6677b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6677b8: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x6677B8u;
    {
        const bool branch_taken_0x6677b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6677BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6677B8u;
        // 0x6677bc: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6677b8) {
            ctx->pc = 0x667858u;
            goto label_667858;
        }
    }
    ctx->pc = 0x6677C0u;
    // 0x6677c0: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x6677c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6677c4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6677C4u;
    {
        const bool branch_taken_0x6677c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6677C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6677C4u;
        // 0x6677c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6677c4) {
            ctx->pc = 0x6677ECu;
            goto label_6677ec;
        }
    }
    ctx->pc = 0x6677CCu;
    // 0x6677cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6677ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6677d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6677d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6677d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6677d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6677d8: 0xc07a924  jal         func_1EA490
    ctx->pc = 0x6677D8u;
    SET_GPR_U32(ctx, 31, 0x6677E0u);
    ctx->pc = 0x6677DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6677D8u;
    // 0x6677dc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA490u, 0x6677D8u, 0x6677E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6677E0u;
label_6677e0:
    // 0x6677e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6677e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6677e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6677E4u;
    {
        const bool branch_taken_0x6677e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6677E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6677E4u;
        // 0x6677e8: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6677e4) {
            ctx->pc = 0x66780Cu;
            goto label_66780c;
        }
    }
    ctx->pc = 0x6677ECu;
label_6677ec:
    // 0x6677ec: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6677ECu;
    {
        const bool branch_taken_0x6677ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6677F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6677ECu;
        // 0x6677f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6677ec) {
            ctx->pc = 0x667820u;
            goto label_667820;
        }
    }
    ctx->pc = 0x6677F4u;
    // 0x6677f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6677f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6677f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6677f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6677fc: 0xc07a924  jal         func_1EA490
    ctx->pc = 0x6677FCu;
    SET_GPR_U32(ctx, 31, 0x667804u);
    ctx->pc = 0x667800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6677FCu;
    // 0x667800: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA490u, 0x6677FCu, 0x667804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667804u;
label_667804:
    // 0x667804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x667804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667808: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x667808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_66780c:
    // 0x66780c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66780cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667810: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x667810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667814: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x667814u;
    SET_GPR_U32(ctx, 31, 0x66781Cu);
    ctx->pc = 0x667818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667814u;
    // 0x667818: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x667814u, 0x66781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66781Cu;
label_66781c:
    // 0x66781c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66781cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_667820:
    // 0x667820: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x667820u;
    {
        const bool branch_taken_0x667820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667820u;
        // 0x667824: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667820) {
            ctx->pc = 0x667858u;
            goto label_667858;
        }
    }
    ctx->pc = 0x667828u;
    // 0x667828: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x667828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x66782c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x66782cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x667830: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x667830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x667834: 0xc197a10  jal         func_65E840
    ctx->pc = 0x667834u;
    SET_GPR_U32(ctx, 31, 0x66783Cu);
    ctx->pc = 0x667838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667834u;
    // 0x667838: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x667834u, 0x66783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66783Cu;
label_66783c:
    // 0x66783c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66783cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667840: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x667840u;
    {
        const bool branch_taken_0x667840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667840u;
        // 0x667844: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667840) {
            ctx->pc = 0x667858u;
            goto label_667858;
        }
    }
    ctx->pc = 0x667848u;
    // 0x667848: 0xc065e1e  jal         func_197878
    ctx->pc = 0x667848u;
    SET_GPR_U32(ctx, 31, 0x667850u);
    ctx->pc = 0x66784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667848u;
    // 0x66784c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x667848u, 0x667850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667850u;
label_667850:
    // 0x667850: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x667850u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667854: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x667854u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_667858:
    // 0x667858: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x667858u;
    {
        const bool branch_taken_0x667858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667858u;
        // 0x66785c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667858) {
            ctx->pc = 0x66787Cu;
            goto label_66787c;
        }
    }
    ctx->pc = 0x667860u;
    // 0x667860: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x667860u;
    {
        const bool branch_taken_0x667860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667860u;
        // 0x667864: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667860) {
            ctx->pc = 0x667880u;
            goto label_667880;
        }
    }
    ctx->pc = 0x667868u;
    // 0x667868: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x667868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66786c: 0xc0656f2  jal         func_195BC8
    ctx->pc = 0x66786Cu;
    SET_GPR_U32(ctx, 31, 0x667874u);
    ctx->pc = 0x667870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66786Cu;
    // 0x667870: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195BC8u, 0x66786Cu, 0x667874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667874u;
label_667874:
    // 0x667874: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x667874u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667878: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x667878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_66787c:
    // 0x66787c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66787cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_667880:
    // 0x667880: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x667880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x667884: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x667884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x667888: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x667888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66788c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x66788cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x667890: 0x3e00008  jr          $ra
    ctx->pc = 0x667890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x667894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667890u;
        // 0x667894: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x667898u;
}
