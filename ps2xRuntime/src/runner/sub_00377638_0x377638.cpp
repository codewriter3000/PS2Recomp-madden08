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

// Function: sub_00377638
// Address: 0x377638 - 0x377710
void sub_00377638_0x377638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377638_0x377638");
#endif

    switch (ctx->pc) {
        case 0x3776ccu: goto label_3776cc;
        case 0x3776e4u: goto label_3776e4;
        case 0x3776f8u: goto label_3776f8;
        default: break;
    }

    ctx->pc = 0x377638u;

    // 0x377638: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x377638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x37763c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37763cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x377640: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x377640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x377644: 0x2442d358  addiu       $v0, $v0, -0x2CA8
    ctx->pc = 0x377644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955864));
    // 0x377648: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x377648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37764c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37764cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377650: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x377650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x377654: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x377654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x377658: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x377658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x37765c: 0x2489d328  addiu       $t1, $a0, -0x2CD8
    ctx->pc = 0x37765cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955816));
    // 0x377660: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x377660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x377664: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x377664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377668: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x377668u;
    {
        const bool branch_taken_0x377668 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x37766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377668u;
        // 0x37766c: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377668) {
            ctx->pc = 0x3776C0u;
            goto label_3776c0;
        }
    }
    ctx->pc = 0x377670u;
    // 0x377670: 0xdc85d328  ld          $a1, -0x2CD8($a0)
    ctx->pc = 0x377670u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 4294955816)));
    // 0x377674: 0xdd220020  ld          $v0, 0x20($t1)
    ctx->pc = 0x377674u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x377678: 0xdd230028  ld          $v1, 0x28($t1)
    ctx->pc = 0x377678u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x37767c: 0xdd260008  ld          $a2, 0x8($t1)
    ctx->pc = 0x37767cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x377680: 0xdd270010  ld          $a3, 0x10($t1)
    ctx->pc = 0x377680u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x377684: 0xdd280018  ld          $t0, 0x18($t1)
    ctx->pc = 0x377684u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x377688: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x377688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x37768c: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x37768cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x377690: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x377690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x377694: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x377694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x377698: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x377698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x37769c: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x37769cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x3776a0: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x3776a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x3776a4: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x3776a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x3776a8: 0x95230020  lhu         $v1, 0x20($t1)
    ctx->pc = 0x3776a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x3776ac: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3776acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3776b0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x3776b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x3776b4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x3776b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3776b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3776b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3776bc: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x3776bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_3776c0:
    // 0x3776c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3776c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3776c4: 0xc115cda  jal         func_457368
    ctx->pc = 0x3776C4u;
    SET_GPR_U32(ctx, 31, 0x3776CCu);
    ctx->pc = 0x3776C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3776C4u;
    // 0x3776c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3776C4u, 0x3776CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3776CCu;
label_3776cc:
    // 0x3776cc: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x3776ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x3776d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3776D0u;
    {
        const bool branch_taken_0x3776d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3776D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3776D0u;
        // 0x3776d4: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3776d0) {
            ctx->pc = 0x3776E8u;
            goto label_3776e8;
        }
    }
    ctx->pc = 0x3776D8u;
    // 0x3776d8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3776d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3776dc: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x3776DCu;
    SET_GPR_U32(ctx, 31, 0x3776E4u);
    ctx->pc = 0x3776E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3776DCu;
    // 0x3776e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x3776DCu, 0x3776E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3776E4u;
label_3776e4:
    // 0x3776e4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3776e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3776e8:
    // 0x3776e8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3776E8u;
    {
        const bool branch_taken_0x3776e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3776e8) {
            ctx->pc = 0x3776ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3776E8u;
            // 0x3776ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3776FCu;
            goto label_3776fc;
        }
    }
    ctx->pc = 0x3776F0u;
    // 0x3776f0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3776F0u;
    SET_GPR_U32(ctx, 31, 0x3776F8u);
    ctx->pc = 0x3776F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3776F0u;
    // 0x3776f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3776F0u, 0x3776F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3776F8u;
label_3776f8:
    // 0x3776f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3776f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3776fc:
    // 0x3776fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3776fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x377700: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x377700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x377704: 0x3e00008  jr          $ra
    ctx->pc = 0x377704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377704u;
        // 0x377708: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37770Cu;
    // 0x37770c: 0x0  nop
    ctx->pc = 0x37770cu;
    // NOP
}
