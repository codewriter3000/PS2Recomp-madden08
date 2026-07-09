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

// Function: sub_007BC750
// Address: 0x7bc750 - 0x7bc810
void sub_007BC750_0x7bc750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC750_0x7bc750");
#endif

    switch (ctx->pc) {
        case 0x7bc780u: goto label_7bc780;
        case 0x7bc798u: goto label_7bc798;
        case 0x7bc7acu: goto label_7bc7ac;
        case 0x7bc7e8u: goto label_7bc7e8;
        case 0x7bc7f0u: goto label_7bc7f0;
        default: break;
    }

    ctx->pc = 0x7bc750u;

    // 0x7bc750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bc750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bc754: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bc754u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bc758: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bc758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bc75c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bc75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bc760: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bc760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bc764: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC764u;
    {
        const bool branch_taken_0x7bc764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC764u;
        // 0x7bc768: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc764) {
            ctx->pc = 0x7BC778u;
            goto label_7bc778;
        }
    }
    ctx->pc = 0x7BC76Cu;
    // 0x7bc76c: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x7bc76cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x7bc770: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7BC770u;
    {
        const bool branch_taken_0x7bc770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC770u;
        // 0x7bc774: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc770) {
            ctx->pc = 0x7BC7E8u;
            goto label_7bc7e8;
        }
    }
    ctx->pc = 0x7BC778u;
label_7bc778:
    // 0x7bc778: 0xc1ef06c  jal         func_7BC1B0
    ctx->pc = 0x7BC778u;
    SET_GPR_U32(ctx, 31, 0x7BC780u);
    ctx->pc = 0x7BC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC1B0u, 0x7BC778u, 0x7BC780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC780u;
label_7bc780:
    // 0x7bc780: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7bc780u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc784: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x7BC784u;
    {
        const bool branch_taken_0x7bc784 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC784u;
        // 0x7bc788: 0x3c100095  lui         $s0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc784) {
            ctx->pc = 0x7BC7C0u;
            goto label_7bc7c0;
        }
    }
    ctx->pc = 0x7BC78Cu;
    // 0x7bc78c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7bc78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7bc790: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7BC790u;
    SET_GPR_U32(ctx, 31, 0x7BC798u);
    ctx->pc = 0x7BC794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC790u;
    // 0x7bc794: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7BC790u, 0x7BC798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC798u;
label_7bc798:
    // 0x7bc798: 0x260379f0  addiu       $v1, $s0, 0x79F0
    ctx->pc = 0x7bc798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 31216));
    // 0x7bc79c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bc79cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc7a0: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7bc7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7bc7a4: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7BC7A4u;
    SET_GPR_U32(ctx, 31, 0x7BC7ACu);
    ctx->pc = 0x7BC7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC7A4u;
    // 0x7bc7a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7BC7A4u, 0x7BC7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC7ACu;
label_7bc7ac:
    // 0x7bc7ac: 0x920279f0  lbu         $v0, 0x79F0($s0)
    ctx->pc = 0x7bc7acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31216)));
    // 0x7bc7b0: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x7bc7b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc7b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7bc7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7bc7b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC7B8u;
    {
        const bool branch_taken_0x7bc7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC7B8u;
        // 0x7bc7bc: 0xa20279f0  sb          $v0, 0x79F0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 31216), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc7b8) {
            ctx->pc = 0x7BC7CCu;
            goto label_7bc7cc;
        }
    }
    ctx->pc = 0x7BC7C0u;
label_7bc7c0:
    // 0x7bc7c0: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x7bc7c0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x7bc7c4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bc7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bc7c8: 0x36310004  ori         $s1, $s1, 0x4
    ctx->pc = 0x7bc7c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
label_7bc7cc:
    // 0x7bc7cc: 0x806279f0  lb          $v0, 0x79F0($v1)
    ctx->pc = 0x7bc7ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 31216)));
    // 0x7bc7d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BC7D0u;
    {
        const bool branch_taken_0x7bc7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC7D0u;
        // 0x7bc7d4: 0x247079f0  addiu       $s0, $v1, 0x79F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 31216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc7d0) {
            ctx->pc = 0x7BC7E8u;
            goto label_7bc7e8;
        }
    }
    ctx->pc = 0x7BC7D8u;
    // 0x7bc7d8: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x7bc7d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7bc7dc: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7bc7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7bc7e0: 0xc1ef7b8  jal         func_7BDEE0
    ctx->pc = 0x7BC7E0u;
    SET_GPR_U32(ctx, 31, 0x7BC7E8u);
    ctx->pc = 0x7BC7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC7E0u;
    // 0x7bc7e4: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BDEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDEE0u, 0x7BC7E0u, 0x7BC7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC7E8u;
label_7bc7e8:
    // 0x7bc7e8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BC7E8u;
    SET_GPR_U32(ctx, 31, 0x7BC7F0u);
    ctx->pc = 0x7BC7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC7E8u;
    // 0x7bc7ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BC7E8u, 0x7BC7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC7F0u;
label_7bc7f0:
    // 0x7bc7f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bc7f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc7f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bc7f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bc7f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bc7f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bc7fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bc7fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc804: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC804u;
        // 0x7bc808: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC80Cu;
    // 0x7bc80c: 0x0  nop
    ctx->pc = 0x7bc80cu;
    // NOP
}
