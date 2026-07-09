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

// Function: sub_00229F10
// Address: 0x229f10 - 0x229f98
void sub_00229F10_0x229f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229F10_0x229f10");
#endif

    switch (ctx->pc) {
        case 0x229f54u: goto label_229f54;
        default: break;
    }

    ctx->pc = 0x229f10u;

    // 0x229f10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x229f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x229f14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x229f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229f18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x229f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x229f1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x229f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x229f20: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x229f20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229f24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x229f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x229f28: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x229F28u;
    {
        const bool branch_taken_0x229f28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x229F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F28u;
        // 0x229f2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229f28) {
            ctx->pc = 0x229F7Cu;
            goto label_229f7c;
        }
    }
    ctx->pc = 0x229F30u;
    // 0x229f30: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x229f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x229f34: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x229f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x229f38: 0xa28018  mult        $s0, $a1, $v0
    ctx->pc = 0x229f38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x229f3c: 0x24710370  addiu       $s1, $v1, 0x370
    ctx->pc = 0x229f3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 880));
    // 0x229f40: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x229f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x229f44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x229f44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229f48: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x229f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x229f4c: 0xc08ac24  jal         func_22B090
    ctx->pc = 0x229F4Cu;
    SET_GPR_U32(ctx, 31, 0x229F54u);
    ctx->pc = 0x229F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229F4Cu;
    // 0x229f50: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B090u, 0x229F4Cu, 0x229F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F54u;
label_229f54:
    // 0x229f54: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x229f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x229f58: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x229f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x229f5c: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x229F5Cu;
    {
        const bool branch_taken_0x229f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x229f5c) {
            ctx->pc = 0x229F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229F5Cu;
            // 0x229f60: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229F7Cu;
            goto label_229f7c;
        }
    }
    ctx->pc = 0x229F64u;
    // 0x229f64: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x229F64u;
    {
        const bool branch_taken_0x229f64 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x229F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F64u;
        // 0x229f68: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229f64) {
            ctx->pc = 0x229F74u;
            goto label_229f74;
        }
    }
    ctx->pc = 0x229F6Cu;
    // 0x229f6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x229F6Cu;
    {
        const bool branch_taken_0x229f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F6Cu;
        // 0x229f70: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229f6c) {
            ctx->pc = 0x229F7Cu;
            goto label_229f7c;
        }
    }
    ctx->pc = 0x229F74u;
label_229f74:
    // 0x229f74: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x229f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x229f78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x229f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_229f7c:
    // 0x229f7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x229f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229f80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x229f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x229f84: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x229f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x229f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x229F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F8Cu;
        // 0x229f90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229F94u;
    // 0x229f94: 0x0  nop
    ctx->pc = 0x229f94u;
    // NOP
}
