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

// Function: sub_00374728
// Address: 0x374728 - 0x374800
void sub_00374728_0x374728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374728_0x374728");
#endif

    switch (ctx->pc) {
        case 0x3747bcu: goto label_3747bc;
        case 0x3747d4u: goto label_3747d4;
        case 0x3747e8u: goto label_3747e8;
        default: break;
    }

    ctx->pc = 0x374728u;

    // 0x374728: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x374728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x37472c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37472cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x374730: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x374730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x374734: 0x2442c6a8  addiu       $v0, $v0, -0x3958
    ctx->pc = 0x374734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952616));
    // 0x374738: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x374738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37473c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37473cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374740: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x374740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x374744: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x374744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x374748: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x374748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x37474c: 0x2489c678  addiu       $t1, $a0, -0x3988
    ctx->pc = 0x37474cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952568));
    // 0x374750: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x374750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x374754: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x374754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374758: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x374758u;
    {
        const bool branch_taken_0x374758 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x37475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374758u;
        // 0x37475c: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374758) {
            ctx->pc = 0x3747B0u;
            goto label_3747b0;
        }
    }
    ctx->pc = 0x374760u;
    // 0x374760: 0xdc85c678  ld          $a1, -0x3988($a0)
    ctx->pc = 0x374760u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 4294952568)));
    // 0x374764: 0xdd220020  ld          $v0, 0x20($t1)
    ctx->pc = 0x374764u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x374768: 0xdd230028  ld          $v1, 0x28($t1)
    ctx->pc = 0x374768u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x37476c: 0xdd260008  ld          $a2, 0x8($t1)
    ctx->pc = 0x37476cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x374770: 0xdd270010  ld          $a3, 0x10($t1)
    ctx->pc = 0x374770u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x374774: 0xdd280018  ld          $t0, 0x18($t1)
    ctx->pc = 0x374774u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x374778: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x374778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x37477c: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x37477cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x374780: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x374780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x374784: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x374784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x374788: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x374788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x37478c: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x37478cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x374790: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x374790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x374794: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x374794u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x374798: 0x95230020  lhu         $v1, 0x20($t1)
    ctx->pc = 0x374798u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x37479c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x37479cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3747a0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x3747a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x3747a4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x3747a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3747a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3747a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3747ac: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x3747acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_3747b0:
    // 0x3747b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3747b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3747b4: 0xc115cda  jal         func_457368
    ctx->pc = 0x3747B4u;
    SET_GPR_U32(ctx, 31, 0x3747BCu);
    ctx->pc = 0x3747B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3747B4u;
    // 0x3747b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3747B4u, 0x3747BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3747BCu;
label_3747bc:
    // 0x3747bc: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x3747bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x3747c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3747C0u;
    {
        const bool branch_taken_0x3747c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3747C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3747C0u;
        // 0x3747c4: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3747c0) {
            ctx->pc = 0x3747D8u;
            goto label_3747d8;
        }
    }
    ctx->pc = 0x3747C8u;
    // 0x3747c8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3747c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3747cc: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x3747CCu;
    SET_GPR_U32(ctx, 31, 0x3747D4u);
    ctx->pc = 0x3747D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3747CCu;
    // 0x3747d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x3747CCu, 0x3747D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3747D4u;
label_3747d4:
    // 0x3747d4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3747d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3747d8:
    // 0x3747d8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3747D8u;
    {
        const bool branch_taken_0x3747d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3747d8) {
            ctx->pc = 0x3747DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3747D8u;
            // 0x3747dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3747ECu;
            goto label_3747ec;
        }
    }
    ctx->pc = 0x3747E0u;
    // 0x3747e0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3747E0u;
    SET_GPR_U32(ctx, 31, 0x3747E8u);
    ctx->pc = 0x3747E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3747E0u;
    // 0x3747e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3747E0u, 0x3747E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3747E8u;
label_3747e8:
    // 0x3747e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3747e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3747ec:
    // 0x3747ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3747ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3747f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3747f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3747f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3747F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3747F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3747F4u;
        // 0x3747f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3747F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3747FCu;
    // 0x3747fc: 0x0  nop
    ctx->pc = 0x3747fcu;
    // NOP
}
