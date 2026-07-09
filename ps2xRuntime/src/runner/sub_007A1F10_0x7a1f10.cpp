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

// Function: sub_007A1F10
// Address: 0x7a1f10 - 0x7a1fc0
void sub_007A1F10_0x7a1f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A1F10_0x7a1f10");
#endif

    switch (ctx->pc) {
        case 0x7a1f5cu: goto label_7a1f5c;
        default: break;
    }

    ctx->pc = 0x7a1f10u;

    // 0x7a1f10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7a1f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7a1f14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7a1f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7a1f18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7a1f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1f1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7a1f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7a1f20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7a1f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7a1f24: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x7a1f24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x7a1f28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7a1f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7a1f2c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7A1F2Cu;
    {
        const bool branch_taken_0x7a1f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1F2Cu;
        // 0x7a1f30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1f2c) {
            ctx->pc = 0x7A1FA0u;
            goto label_7a1fa0;
        }
    }
    ctx->pc = 0x7A1F34u;
    // 0x7a1f34: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a1f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a1f38: 0x119100  sll         $s2, $s1, 4
    ctx->pc = 0x7a1f38u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x7a1f3c: 0x24730ae8  addiu       $s3, $v1, 0xAE8
    ctx->pc = 0x7a1f3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 2792));
    // 0x7a1f40: 0x2662004c  addiu       $v0, $s3, 0x4C
    ctx->pc = 0x7a1f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    // 0x7a1f44: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x7a1f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7a1f48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7a1f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a1f4c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A1F4Cu;
    {
        const bool branch_taken_0x7a1f4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1F4Cu;
        // 0x7a1f50: 0x2531021  addu        $v0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1f4c) {
            ctx->pc = 0x7A1F64u;
            goto label_7a1f64;
        }
    }
    ctx->pc = 0x7A1F54u;
    // 0x7a1f54: 0xc1e88de  jal         func_7A2378
    ctx->pc = 0x7A1F54u;
    SET_GPR_U32(ctx, 31, 0x7A1F5Cu);
    ctx->pc = 0x7A2378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2378u, 0x7A1F54u, 0x7A1F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1F5Cu;
label_7a1f5c:
    // 0x7a1f5c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7a1f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x7a1f60: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x7a1f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
label_7a1f64:
    // 0x7a1f64: 0x26640020  addiu       $a0, $s3, 0x20
    ctx->pc = 0x7a1f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x7a1f68: 0x90430047  lbu         $v1, 0x47($v0)
    ctx->pc = 0x7a1f68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 71)));
    // 0x7a1f6c: 0xa0400046  sb          $zero, 0x46($v0)
    ctx->pc = 0x7a1f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a1f70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a1f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a1f74: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x7a1f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a1f78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7a1f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a1f7c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A1F7Cu;
    {
        const bool branch_taken_0x7a1f7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A1F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1F7Cu;
        // 0x7a1f80: 0x731821  addu        $v1, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1f7c) {
            ctx->pc = 0x7A1F8Cu;
            goto label_7a1f8c;
        }
    }
    ctx->pc = 0x7A1F84u;
    // 0x7a1f84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a1f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a1f88: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7a1f88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_7a1f8c:
    // 0x7a1f8c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a1f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a1f90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a1f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a1f94: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A1F94u;
    {
        const bool branch_taken_0x7a1f94 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7A1F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1F94u;
        // 0x7a1f98: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1f94) {
            ctx->pc = 0x7A1FA0u;
            goto label_7a1fa0;
        }
    }
    ctx->pc = 0x7A1F9Cu;
    // 0x7a1f9c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7a1f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7a1fa0:
    // 0x7a1fa0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7a1fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a1fa4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7a1fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a1fa8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7a1fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a1fac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7a1facu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a1fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a1fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a1fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1FB4u;
        // 0x7a1fb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1FBCu;
    // 0x7a1fbc: 0x0  nop
    ctx->pc = 0x7a1fbcu;
    // NOP
}
