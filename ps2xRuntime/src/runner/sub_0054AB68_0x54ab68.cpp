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

// Function: sub_0054AB68
// Address: 0x54ab68 - 0x54ac08
void sub_0054AB68_0x54ab68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054AB68_0x54ab68");
#endif

    switch (ctx->pc) {
        case 0x54aba0u: goto label_54aba0;
        case 0x54abd4u: goto label_54abd4;
        default: break;
    }

    ctx->pc = 0x54ab68u;

    // 0x54ab68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54ab68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54ab6c: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54ab70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54ab70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54ab74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54ab74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54ab78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54ab78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54ab7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54ab7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54ab80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54ab80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54ab84: 0x94510004  lhu         $s1, 0x4($v0)
    ctx->pc = 0x54ab84u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54ab88: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x54AB88u;
    {
        const bool branch_taken_0x54ab88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AB88u;
        // 0x54ab8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ab88) {
            ctx->pc = 0x54ABE8u;
            goto label_54abe8;
        }
    }
    ctx->pc = 0x54AB90u;
    // 0x54ab90: 0x24130aa0  addiu       $s3, $zero, 0xAA0
    ctx->pc = 0x54ab90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
    // 0x54ab94: 0x2412f7ff  addiu       $s2, $zero, -0x801
    ctx->pc = 0x54ab94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x54ab98: 0x8f838ee0  lw          $v1, -0x7120($gp)
    ctx->pc = 0x54ab98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54ab9c: 0x0  nop
    ctx->pc = 0x54ab9cu;
    // NOP
label_54aba0:
    // 0x54aba0: 0x2132018  mult        $a0, $s0, $s3
    ctx->pc = 0x54aba0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54aba4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x54aba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54aba8: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x54aba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x54abac: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x54abacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x54abb0: 0x30620400  andi        $v0, $v1, 0x400
    ctx->pc = 0x54abb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x54abb4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54ABB4u;
    {
        const bool branch_taken_0x54abb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ABB4u;
        // 0x54abb8: 0x721024  and         $v0, $v1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54abb4) {
            ctx->pc = 0x54ABC8u;
            goto label_54abc8;
        }
    }
    ctx->pc = 0x54ABBCu;
    // 0x54abbc: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x54abbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x54abc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54ABC0u;
    {
        const bool branch_taken_0x54abc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ABC0u;
        // 0x54abc4: 0x721024  and         $v0, $v1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54abc0) {
            ctx->pc = 0x54ABD4u;
            goto label_54abd4;
        }
    }
    ctx->pc = 0x54ABC8u;
label_54abc8:
    // 0x54abc8: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x54abc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x54abcc: 0xc1607f8  jal         func_581FE0
    ctx->pc = 0x54ABCCu;
    SET_GPR_U32(ctx, 31, 0x54ABD4u);
    ctx->pc = 0x54ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ABCCu;
    // 0x54abd0: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x54ABCCu, 0x54ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ABD4u;
label_54abd4:
    // 0x54abd4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54abd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54abd8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54abd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54abdc: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x54abdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x54abe0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x54ABE0u;
    {
        const bool branch_taken_0x54abe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ABE0u;
        // 0x54abe4: 0x8f838ee0  lw          $v1, -0x7120($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54abe0) {
            ctx->pc = 0x54ABA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54aba0;
        }
    }
    ctx->pc = 0x54ABE8u;
label_54abe8:
    // 0x54abe8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54abe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54abec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54abecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54abf0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54abf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54abf4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54abf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54abf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54abf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54abfc: 0x3e00008  jr          $ra
    ctx->pc = 0x54ABFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ABFCu;
        // 0x54ac00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54ABFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54AC04u;
    // 0x54ac04: 0x0  nop
    ctx->pc = 0x54ac04u;
    // NOP
}
