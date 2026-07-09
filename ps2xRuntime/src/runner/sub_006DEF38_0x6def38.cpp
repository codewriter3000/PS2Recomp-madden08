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

// Function: sub_006DEF38
// Address: 0x6def38 - 0x6df018
void sub_006DEF38_0x6def38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DEF38_0x6def38");
#endif

    switch (ctx->pc) {
        case 0x6def8cu: goto label_6def8c;
        case 0x6defacu: goto label_6defac;
        case 0x6deff8u: goto label_6deff8;
        default: break;
    }

    ctx->pc = 0x6def38u;

    // 0x6def38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6def38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6def3c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6def3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6def40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6def40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6def44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6def44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6def48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6def48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6def4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6def4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6def50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6def50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6def54: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6def54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6def58: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6def58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6def5c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6def5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6def60: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6def60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6def64: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6def64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6def68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6def68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6def6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6def6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6def70: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6def70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6def74: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x6def74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6def78: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6def78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6def7c: 0x24a5bf78  addiu       $a1, $a1, -0x4088
    ctx->pc = 0x6def7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950776));
    // 0x6def80: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6def80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6def84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DEF84u;
    SET_GPR_U32(ctx, 31, 0x6DEF8Cu);
    ctx->pc = 0x6DEF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEF84u;
    // 0x6def88: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DEF84u, 0x6DEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEF8Cu;
label_6def8c:
    // 0x6def8c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6def8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6def90: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6def90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6def94: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6def94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6def98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6def98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6def9c: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x6def9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6defa0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6defa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6defa4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DEFA4u;
    SET_GPR_U32(ctx, 31, 0x6DEFACu);
    ctx->pc = 0x6DEFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEFA4u;
    // 0x6defa8: 0x24c6bfd8  addiu       $a2, $a2, -0x4028 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DEFA4u, 0x6DEFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEFACu;
label_6defac:
    // 0x6defac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6defacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6defb0: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x6defb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6defb4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6defb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6defb8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6defb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6defbc: 0x673818  mult        $a3, $v1, $a3
    ctx->pc = 0x6defbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x6defc0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6defc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6defc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6defc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6defc8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6defc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6defcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6defccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6defd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6defd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6defd4: 0xa3180a  movz        $v1, $a1, $v1
    ctx->pc = 0x6defd4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x6defd8: 0x24c69aa8  addiu       $a2, $a2, -0x6558
    ctx->pc = 0x6defd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941352));
    // 0x6defdc: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x6defdcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6defe0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6defe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6defe4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DEFE4u;
    {
        const bool branch_taken_0x6defe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6defe4) {
            ctx->pc = 0x6DEFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DEFE4u;
            // 0x6defe8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DEFECu;
            goto label_6defec;
        }
    }
    ctx->pc = 0x6DEFECu;
label_6defec:
    // 0x6defec: 0x3812  mflo        $a3
    ctx->pc = 0x6defecu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6deff0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DEFF0u;
    SET_GPR_U32(ctx, 31, 0x6DEFF8u);
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DEFF0u, 0x6DEFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEFF8u;
label_6deff8:
    // 0x6deff8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6deff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6deffc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6deffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6df000: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6df000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6df004: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6df004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6df008: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6df008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6df00c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF00Cu;
        // 0x6df010: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF014u;
    // 0x6df014: 0x0  nop
    ctx->pc = 0x6df014u;
    // NOP
}
