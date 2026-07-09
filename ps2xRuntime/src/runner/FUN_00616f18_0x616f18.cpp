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

// Function: FUN_00616f18
// Address: 0x616f18 - 0x616fd4
void FUN_00616f18_0x616f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00616f18_0x616f18");
#endif

    switch (ctx->pc) {
        case 0x616f48u: goto label_616f48;
        case 0x616f5cu: goto label_616f5c;
        case 0x616f6cu: goto label_616f6c;
        case 0x616fb0u: goto label_616fb0;
        default: break;
    }

    ctx->pc = 0x616f18u;

    // 0x616f18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x616f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x616f1c: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x616f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x616f20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x616f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x616f24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x616f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x616f28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616f2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x616f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x616f30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x616f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616f34: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x616f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x616f38: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x616f38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x616f40: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x616F40u;
    SET_GPR_U32(ctx, 31, 0x616F48u);
    ctx->pc = 0x616F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616F40u;
    // 0x616f44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616F40u, 0x616F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616F48u;
label_616f48:
    // 0x616f48: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x616F48u;
    {
        const bool branch_taken_0x616f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F48u;
        // 0x616f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616f48) {
            ctx->pc = 0x616FB4u;
            goto label_616fb4;
        }
    }
    ctx->pc = 0x616F50u;
    // 0x616f50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x616f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616f54: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x616F54u;
    SET_GPR_U32(ctx, 31, 0x616F5Cu);
    ctx->pc = 0x616F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616F54u;
    // 0x616f58: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616F54u, 0x616F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616F5Cu;
label_616f5c:
    // 0x616f5c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x616F5Cu;
    {
        const bool branch_taken_0x616f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F5Cu;
        // 0x616f60: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616f5c) {
            ctx->pc = 0x616FB4u;
            goto label_616fb4;
        }
    }
    ctx->pc = 0x616F64u;
    // 0x616f64: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x616F64u;
    SET_GPR_U32(ctx, 31, 0x616F6Cu);
    ctx->pc = 0x616F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616F64u;
    // 0x616f68: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x616F64u, 0x616F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616F6Cu;
label_616f6c:
    // 0x616f6c: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x616f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x616f70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616f74: 0x0  nop
    ctx->pc = 0x616f74u;
    // NOP
    // 0x616f78: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x616f78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x616f7c: 0x0  nop
    ctx->pc = 0x616f7cu;
    // NOP
    // 0x616f80: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x616F80u;
    {
        const bool branch_taken_0x616f80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x616F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F80u;
        // 0x616f84: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616f80) {
            ctx->pc = 0x616FB4u;
            goto label_616fb4;
        }
    }
    ctx->pc = 0x616F88u;
    // 0x616f88: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x616f88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x616f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616f90: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x616f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x616f94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x616f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x616f98: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x616f98u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x616f9c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x616F9Cu;
    {
        const bool branch_taken_0x616f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x616f9c) {
            ctx->pc = 0x616FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616F9Cu;
            // 0x616fa0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x616FA4u;
            goto label_616fa4;
        }
    }
    ctx->pc = 0x616FA4u;
label_616fa4:
    // 0x616fa4: 0x8012  mflo        $s0
    ctx->pc = 0x616fa4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x616fa8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x616FA8u;
    SET_GPR_U32(ctx, 31, 0x616FB0u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x616FA8u, 0x616FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616FB0u;
label_616fb0:
    // 0x616fb0: 0x50982b  sltu        $s3, $v0, $s0
    ctx->pc = 0x616fb0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_616fb4:
    // 0x616fb4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x616fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616fb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x616fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x616fbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x616fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x616fc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x616fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x616fc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x616fc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x616fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x616fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x616FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616FCCu;
        // 0x616fd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616FD4u;
}
