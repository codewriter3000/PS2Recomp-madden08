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

// Function: FUN_00678ee8
// Address: 0x678ee8 - 0x678fb0
void FUN_00678ee8_0x678ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00678ee8_0x678ee8");
#endif

    switch (ctx->pc) {
        case 0x678f38u: goto label_678f38;
        default: break;
    }

    ctx->pc = 0x678ee8u;

    // 0x678ee8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x678ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x678eec: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x678eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x678ef0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x678ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x678ef4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x678ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x678ef8: 0x24502fe8  addiu       $s0, $v0, 0x2FE8
    ctx->pc = 0x678ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12264));
    // 0x678efc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x678efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x678f00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x678f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678f04: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x678f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x678f08: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x678f08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678f0c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x678f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x678f10: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x678f10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678f14: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x678f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x678f18: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x678f18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678f1c: 0x8c432fe8  lw          $v1, 0x2FE8($v0)
    ctx->pc = 0x678f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x932FE8u));
    // 0x678f20: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x678f20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678f24: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x678f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x678f28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x678F28u;
    {
        const bool branch_taken_0x678f28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x678F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678F28u;
        // 0x678f2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678f28) {
            ctx->pc = 0x678F38u;
            goto label_678f38;
        }
    }
    ctx->pc = 0x678F30u;
    // 0x678f30: 0xc19e18a  jal         func_678628
    ctx->pc = 0x678F30u;
    SET_GPR_U32(ctx, 31, 0x678F38u);
    ctx->pc = 0x678628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678628u, 0x678F30u, 0x678F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678F38u;
label_678f38:
    // 0x678f38: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x678F38u;
    {
        const bool branch_taken_0x678f38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x678f38) {
            ctx->pc = 0x678F48u;
            goto label_678f48;
        }
    }
    ctx->pc = 0x678F40u;
    // 0x678f40: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x678f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x678f44: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x678f44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_678f48:
    // 0x678f48: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x678F48u;
    {
        const bool branch_taken_0x678f48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x678f48) {
            ctx->pc = 0x678F58u;
            goto label_678f58;
        }
    }
    ctx->pc = 0x678F50u;
    // 0x678f50: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x678f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x678f54: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x678f54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_678f58:
    // 0x678f58: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x678F58u;
    {
        const bool branch_taken_0x678f58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x678f58) {
            ctx->pc = 0x678F68u;
            goto label_678f68;
        }
    }
    ctx->pc = 0x678F60u;
    // 0x678f60: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x678f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x678f64: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x678f64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_678f68:
    // 0x678f68: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x678F68u;
    {
        const bool branch_taken_0x678f68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x678f68) {
            ctx->pc = 0x678F78u;
            goto label_678f78;
        }
    }
    ctx->pc = 0x678F70u;
    // 0x678f70: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x678f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x678f74: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x678f74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_678f78:
    // 0x678f78: 0x52a00004  beql        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x678F78u;
    {
        const bool branch_taken_0x678f78 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x678f78) {
            ctx->pc = 0x678F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x678F78u;
            // 0x678f7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x678F8Cu;
            goto label_678f8c;
        }
    }
    ctx->pc = 0x678F80u;
    // 0x678f80: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x678f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x678f84: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x678f84u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x678f88: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x678f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_678f8c:
    // 0x678f8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x678f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678f90: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x678f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x678f94: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x678f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x678f98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x678f98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x678f9c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x678f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x678fa0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x678fa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x678fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x678fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x678FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678FA8u;
        // 0x678fac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678FB0u;
}
