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

// Function: sub_0051F740
// Address: 0x51f740 - 0x51f7e0
void sub_0051F740_0x51f740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051F740_0x51f740");
#endif

    switch (ctx->pc) {
        case 0x51f764u: goto label_51f764;
        case 0x51f798u: goto label_51f798;
        case 0x51f7acu: goto label_51f7ac;
        case 0x51f7bcu: goto label_51f7bc;
        default: break;
    }

    ctx->pc = 0x51f740u;

    // 0x51f740: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51f740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51f744: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51f744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51f748: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51f748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51f74c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51f74cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51f750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51f754: 0x26240054  addiu       $a0, $s1, 0x54
    ctx->pc = 0x51f754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x51f758: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51f758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51f75c: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51F75Cu;
    SET_GPR_U32(ctx, 31, 0x51F764u);
    ctx->pc = 0x51F760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F75Cu;
    // 0x51f760: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51F75Cu, 0x51F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F764u;
label_51f764:
    // 0x51f764: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x51f764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x51f768: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x51f768u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x51f76c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51f76cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51f770: 0x0  nop
    ctx->pc = 0x51f770u;
    // NOP
    // 0x51f774: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51f774u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f778: 0x0  nop
    ctx->pc = 0x51f778u;
    // NOP
    // 0x51f77c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x51F77Cu;
    {
        const bool branch_taken_0x51f77c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F77Cu;
        // 0x51f780: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f77c) {
            ctx->pc = 0x51F7C8u;
            goto label_51f7c8;
        }
    }
    ctx->pc = 0x51F784u;
    // 0x51f784: 0x92420098  lbu         $v0, 0x98($s2)
    ctx->pc = 0x51f784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x51f788: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x51F788u;
    {
        const bool branch_taken_0x51f788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51f788) {
            ctx->pc = 0x51F78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51F788u;
            // 0x51f78c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51F7CCu;
            goto label_51f7cc;
        }
    }
    ctx->pc = 0x51F790u;
    // 0x51f790: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x51F790u;
    SET_GPR_U32(ctx, 31, 0x51F798u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x51F790u, 0x51F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F798u;
label_51f798:
    // 0x51f798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51f798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f79c: 0x2644007c  addiu       $a0, $s2, 0x7C
    ctx->pc = 0x51f79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    // 0x51f7a0: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x51f7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x51f7a4: 0xc147d06  jal         func_51F418
    ctx->pc = 0x51F7A4u;
    SET_GPR_U32(ctx, 31, 0x51F7ACu);
    ctx->pc = 0x51F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F7A4u;
    // 0x51f7a8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F418u, 0x51F7A4u, 0x51F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F7ACu;
label_51f7ac:
    // 0x51f7ac: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x51f7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x51f7b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51f7b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f7b4: 0xc147d14  jal         func_51F450
    ctx->pc = 0x51F7B4u;
    SET_GPR_U32(ctx, 31, 0x51F7BCu);
    ctx->pc = 0x51F7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F7B4u;
    // 0x51f7b8: 0x26440088  addiu       $a0, $s2, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F450u, 0x51F7B4u, 0x51F7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F7BCu;
label_51f7bc:
    // 0x51f7bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51f7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51f7c0: 0xa2420098  sb          $v0, 0x98($s2)
    ctx->pc = 0x51f7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 152), (uint8_t)GPR_U32(ctx, 2));
    // 0x51f7c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51f7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_51f7c8:
    // 0x51f7c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51f7c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_51f7cc:
    // 0x51f7cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51f7ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51f7d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51f7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51f7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x51F7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F7D4u;
        // 0x51f7d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F7DCu;
    // 0x51f7dc: 0x0  nop
    ctx->pc = 0x51f7dcu;
    // NOP
}
