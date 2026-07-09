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

// Function: sub_003744D0
// Address: 0x3744d0 - 0x374590
void sub_003744D0_0x3744d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003744D0_0x3744d0");
#endif

    switch (ctx->pc) {
        case 0x3744fcu: goto label_3744fc;
        case 0x374504u: goto label_374504;
        default: break;
    }

    ctx->pc = 0x3744d0u;

    // 0x3744d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3744d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3744d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3744d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3744d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3744d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3744dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3744dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3744e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3744e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3744e4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3744E4u;
    {
        const bool branch_taken_0x3744e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3744E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3744E4u;
        // 0x3744e8: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3744e4) {
            ctx->pc = 0x3744FCu;
            goto label_3744fc;
        }
    }
    ctx->pc = 0x3744ECu;
    // 0x3744ec: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x3744ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3744f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3744f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3744f4: 0xc0dcf06  jal         func_373C18
    ctx->pc = 0x3744F4u;
    SET_GPR_U32(ctx, 31, 0x3744FCu);
    ctx->pc = 0x3744F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3744F4u;
    // 0x3744f8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C18u, 0x3744F4u, 0x3744FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3744FCu;
label_3744fc:
    // 0x3744fc: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3744FCu;
    SET_GPR_U32(ctx, 31, 0x374504u);
    ctx->pc = 0x374500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3744FCu;
    // 0x374500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3744FCu, 0x374504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374504u;
label_374504:
    // 0x374504: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x374504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x374508: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x374508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x37450c: 0x2469c618  addiu       $t1, $v1, -0x39E8
    ctx->pc = 0x37450cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952472));
    // 0x374510: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x374510u;
    {
        const bool branch_taken_0x374510 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x374514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374510u;
        // 0x374514: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374510) {
            ctx->pc = 0x374568u;
            goto label_374568;
        }
    }
    ctx->pc = 0x374518u;
    // 0x374518: 0xdc65c618  ld          $a1, -0x39E8($v1)
    ctx->pc = 0x374518u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 4294952472)));
    // 0x37451c: 0xdd220020  ld          $v0, 0x20($t1)
    ctx->pc = 0x37451cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x374520: 0xdd230028  ld          $v1, 0x28($t1)
    ctx->pc = 0x374520u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x374524: 0xdd260008  ld          $a2, 0x8($t1)
    ctx->pc = 0x374524u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x374528: 0xdd270010  ld          $a3, 0x10($t1)
    ctx->pc = 0x374528u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x37452c: 0xdd280018  ld          $t0, 0x18($t1)
    ctx->pc = 0x37452cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x374530: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x374530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x374534: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x374534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x374538: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x374538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x37453c: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x37453cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x374540: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x374540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x374544: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x374544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x374548: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x374548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x37454c: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x37454cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x374550: 0x95230020  lhu         $v1, 0x20($t1)
    ctx->pc = 0x374550u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x374554: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x374554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x374558: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x374558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x37455c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x37455cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x374560: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x374560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x374564: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x374564u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_374568:
    // 0x374568: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x374568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37456c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x37456cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374570: 0x2463c648  addiu       $v1, $v1, -0x39B8
    ctx->pc = 0x374570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952520));
    // 0x374574: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x374574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x374578: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x374578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x37457c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37457cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x374580: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x374580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x374584: 0x3e00008  jr          $ra
    ctx->pc = 0x374584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374584u;
        // 0x374588: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37458Cu;
    // 0x37458c: 0x0  nop
    ctx->pc = 0x37458cu;
    // NOP
}
