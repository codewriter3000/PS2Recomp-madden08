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

// Function: sub_006303D0
// Address: 0x6303d0 - 0x6304b0
void sub_006303D0_0x6303d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006303D0_0x6303d0");
#endif

    switch (ctx->pc) {
        case 0x630458u: goto label_630458;
        default: break;
    }

    ctx->pc = 0x6303d0u;

    // 0x6303d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6303d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6303d4: 0x3c0600f1  lui         $a2, 0xF1
    ctx->pc = 0x6303d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)241 << 16));
    // 0x6303d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6303d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6303dc: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6303dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6303e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6303e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6303e4: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x6303e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x6303e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6303e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6303ec: 0x34c6c71d  ori         $a2, $a2, 0xC71D
    ctx->pc = 0x6303ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)50973);
    // 0x6303f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6303f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6303f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6303f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6303f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6303f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6303fc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x6303fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x630400: 0x346338e4  ori         $v1, $v1, 0x38E4
    ctx->pc = 0x630400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14564);
    // 0x630404: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x630404u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x630408: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x630408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x63040c: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x63040cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x630410: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x630410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x630414: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x630414u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x630418: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x630418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x63041c: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x63041cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x630420: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x630420u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x630424: 0xd13024  and         $a2, $a2, $s1
    ctx->pc = 0x630424u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 17));
    // 0x630428: 0x86202a  slt         $a0, $a0, $a2
    ctx->pc = 0x630428u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63042c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63042Cu;
    {
        const bool branch_taken_0x63042c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x630430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63042Cu;
        // 0x630430: 0x713824  and         $a3, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63042c) {
            ctx->pc = 0x63043Cu;
            goto label_63043c;
        }
    }
    ctx->pc = 0x630434u;
    // 0x630434: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x630434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x630438: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x630438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_63043c:
    // 0x63043c: 0xe61023  subu        $v0, $a3, $a2
    ctx->pc = 0x63043cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x630440: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x630440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630444: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x630444u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x630448: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x630448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63044c: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x63044cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
    // 0x630450: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x630450u;
    SET_GPR_U32(ctx, 31, 0x630458u);
    ctx->pc = 0x630454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630450u;
    // 0x630454: 0xf02823  subu        $a1, $a3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x630450u, 0x630458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630458u;
label_630458:
    // 0x630458: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x630458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x63045c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x63045cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x630460: 0x34636c16  ori         $v1, $v1, 0x6C16
    ctx->pc = 0x630460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27670);
    // 0x630464: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x630464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x630468: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x630468u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63046c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x63046Cu;
    {
        const bool branch_taken_0x63046c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x630470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63046Cu;
        // 0x630470: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63046c) {
            ctx->pc = 0x630490u;
            goto label_630490;
        }
    }
    ctx->pc = 0x630474u;
    // 0x630474: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x630474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x630478: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x630478u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x63047c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x63047cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x630480: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x630480u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x630484: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x630484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x630488: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x630488u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x63048c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x63048cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_630490:
    // 0x630490: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x630490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x630494: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x630494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x630498: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x630498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63049c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x63049cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6304a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6304a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6304a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6304A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6304A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6304A4u;
        // 0x6304a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6304A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6304ACu;
    // 0x6304ac: 0x0  nop
    ctx->pc = 0x6304acu;
    // NOP
}
