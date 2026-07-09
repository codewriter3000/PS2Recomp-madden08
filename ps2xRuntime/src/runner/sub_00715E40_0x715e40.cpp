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

// Function: sub_00715E40
// Address: 0x715e40 - 0x715ec0
void sub_00715E40_0x715e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715E40_0x715e40");
#endif

    switch (ctx->pc) {
        case 0x715e78u: goto label_715e78;
        default: break;
    }

    ctx->pc = 0x715e40u;

    // 0x715e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x715e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x715e44: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x715e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x715e48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x715e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x715e4c: 0x244287e8  addiu       $v0, $v0, -0x7818
    ctx->pc = 0x715e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936552));
    // 0x715e50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x715e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x715e54: 0x24100024  addiu       $s0, $zero, 0x24
    ctx->pc = 0x715e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x715e58: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x715e58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x715e5c: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x715e5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x715e60: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x715e60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x715e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715e68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x715e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715e6c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x715e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x715e70: 0xc1c571e  jal         func_715C78
    ctx->pc = 0x715E70u;
    SET_GPR_U32(ctx, 31, 0x715E78u);
    ctx->pc = 0x715E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715E70u;
    // 0x715e74: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715C78u, 0x715E70u, 0x715E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715E78u;
label_715e78:
    // 0x715e78: 0x92040021  lbu         $a0, 0x21($s0)
    ctx->pc = 0x715e78u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x715e7c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x715e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x715e80: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x715E80u;
    {
        const bool branch_taken_0x715e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x715e80) {
            ctx->pc = 0x715E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715E80u;
            // 0x715e84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x715E88u;
            goto label_715e88;
        }
    }
    ctx->pc = 0x715E88u;
label_715e88:
    // 0x715e88: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x715e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x715e8c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x715e8cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x715e90: 0x1012  mflo        $v0
    ctx->pc = 0x715e90u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x715e94: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x715e94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x715e98: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x715E98u;
    {
        const bool branch_taken_0x715e98 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x715E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715E98u;
        // 0x715e9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715e98) {
            ctx->pc = 0x715EA8u;
            goto label_715ea8;
        }
    }
    ctx->pc = 0x715EA0u;
    // 0x715ea0: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x715ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x715ea4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x715ea4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_715ea8:
    // 0x715ea8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x715ea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x715eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x715eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x715EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715EB4u;
        // 0x715eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715EBCu;
    // 0x715ebc: 0x0  nop
    ctx->pc = 0x715ebcu;
    // NOP
}
