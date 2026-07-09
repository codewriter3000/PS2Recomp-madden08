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

// Function: sub_002AFC60
// Address: 0x2afc60 - 0x2afce0
void sub_002AFC60_0x2afc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AFC60_0x2afc60");
#endif

    switch (ctx->pc) {
        case 0x2afc88u: goto label_2afc88;
        case 0x2afcbcu: goto label_2afcbc;
        default: break;
    }

    ctx->pc = 0x2afc60u;

    // 0x2afc60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2afc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2afc64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2afc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2afc68: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2afc68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2afc6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2afc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2afc70: 0x8e226238  lw          $v0, 0x6238($s1)
    ctx->pc = 0x2afc70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886238u));
    // 0x2afc74: 0x26306238  addiu       $s0, $s1, 0x6238
    ctx->pc = 0x2afc74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25144));
    // 0x2afc78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFC78u;
    {
        const bool branch_taken_0x2afc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFC78u;
        // 0x2afc7c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afc78) {
            ctx->pc = 0x2AFC88u;
            goto label_2afc88;
        }
    }
    ctx->pc = 0x2AFC80u;
    // 0x2afc80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AFC80u;
    SET_GPR_U32(ctx, 31, 0x2AFC88u);
    ctx->pc = 0x2AFC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFC80u;
    // 0x2afc84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AFC80u, 0x2AFC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFC88u;
label_2afc88:
    // 0x2afc88: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2afc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2afc8c: 0xae206238  sw          $zero, 0x6238($s1)
    ctx->pc = 0x2afc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25144), GPR_U32(ctx, 0));
    // 0x2afc90: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2afc90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2afc94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2afc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2afc98: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2afc98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2afc9c: 0x24a5ecf0  addiu       $a1, $a1, -0x1310
    ctx->pc = 0x2afc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962416));
    // 0x2afca0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2afca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afca4: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2afca4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2afca8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2afca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2afcac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2afcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afcb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2afcb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afcb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AFCB4u;
    SET_GPR_U32(ctx, 31, 0x2AFCBCu);
    ctx->pc = 0x2AFCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFCB4u;
    // 0x2afcb8: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AFCB4u, 0x2AFCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFCBCu;
label_2afcbc:
    // 0x2afcbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFCBCu;
    {
        const bool branch_taken_0x2afcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AFCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFCBCu;
        // 0x2afcc0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afcbc) {
            ctx->pc = 0x2AFCCCu;
            goto label_2afccc;
        }
    }
    ctx->pc = 0x2AFCC4u;
    // 0x2afcc4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2afcc4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afcc8: 0xaf8201c8  sw          $v0, 0x1C8($gp)
    ctx->pc = 0x2afcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 456), GPR_U32(ctx, 2));
label_2afccc:
    // 0x2afccc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2afcccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2afcd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2afcd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afcd4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFCD4u;
        // 0x2afcd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFCDCu;
    // 0x2afcdc: 0x0  nop
    ctx->pc = 0x2afcdcu;
    // NOP
}
