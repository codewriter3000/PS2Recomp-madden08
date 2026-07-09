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

// Function: FUN_007dcb20
// Address: 0x7dcb20 - 0x7dcbd8
void FUN_007dcb20_0x7dcb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dcb20_0x7dcb20");
#endif

    switch (ctx->pc) {
        case 0x7dcb94u: goto label_7dcb94;
        case 0x7dcba4u: goto label_7dcba4;
        case 0x7dcbb8u: goto label_7dcbb8;
        default: break;
    }

    ctx->pc = 0x7dcb20u;

    // 0x7dcb20: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7dcb20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7dcb24: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7dcb24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7dcb28: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x7dcb28u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7dcb2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7dcb2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7dcb30: 0x3c013780  lui         $at, 0x3780
    ctx->pc = 0x7dcb30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14208 << 16));
    // 0x7dcb34: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7dcb34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7dcb38: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x7dcb38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7dcb3c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dcb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dcb40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dcb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dcb44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dcb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dcb48: 0x46020d02  mul.s       $f20, $f1, $f2
    ctx->pc = 0x7dcb48u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7dcb4c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dcb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dcb50: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dcb50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dcb54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dcb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dcb58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dcb58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dcb5c: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x7dcb5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x7dcb60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7dcb60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7dcb64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7dcb64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dcb68: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x7dcb68u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dcb6c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DCB6Cu;
    {
        const bool branch_taken_0x7dcb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DCB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCB6Cu;
        // 0x7dcb70: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcb6c) {
            ctx->pc = 0x7DCBB8u;
            goto label_7dcbb8;
        }
    }
    ctx->pc = 0x7DCB74u;
    // 0x7dcb74: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x7dcb74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x7dcb78: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DCB78u;
    {
        const bool branch_taken_0x7dcb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DCB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCB78u;
        // 0x7dcb7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcb78) {
            ctx->pc = 0x7DCBBCu;
            goto label_7dcbbc;
        }
    }
    ctx->pc = 0x7DCB80u;
    // 0x7dcb80: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dcb80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcb84: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCB84u;
    {
        const bool branch_taken_0x7dcb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dcb84) {
            ctx->pc = 0x7DCB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DCB84u;
            // 0x7dcb88: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DCB98u;
            goto label_7dcb98;
        }
    }
    ctx->pc = 0x7DCB8Cu;
    // 0x7dcb8c: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DCB8Cu;
    SET_GPR_U32(ctx, 31, 0x7DCB94u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DCB8Cu, 0x7DCB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCB94u;
label_7dcb94:
    // 0x7dcb94: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7dcb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7dcb98:
    // 0x7dcb98: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7dcb98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7dcb9c: 0xc20ea8a  jal         func_83AA28
    ctx->pc = 0x7DCB9Cu;
    SET_GPR_U32(ctx, 31, 0x7DCBA4u);
    ctx->pc = 0x7DCBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCB9Cu;
    // 0x7dcba0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AA28u, 0x7DCB9Cu, 0x7DCBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCBA4u;
label_7dcba4:
    // 0x7dcba4: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dcba4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcba8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DCBA8u;
    {
        const bool branch_taken_0x7dcba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCBA8u;
        // 0x7dcbac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcba8) {
            ctx->pc = 0x7DCBB8u;
            goto label_7dcbb8;
        }
    }
    ctx->pc = 0x7DCBB0u;
    // 0x7dcbb0: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DCBB0u;
    SET_GPR_U32(ctx, 31, 0x7DCBB8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DCBB0u, 0x7DCBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCBB8u;
label_7dcbb8:
    // 0x7dcbb8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7dcbb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7dcbbc:
    // 0x7dcbbc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dcbbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dcbc0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dcbc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dcbc4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dcbc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dcbc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dcbc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dcbcc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7dcbccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7dcbd0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCBD0u;
        // 0x7dcbd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCBD8u;
}
