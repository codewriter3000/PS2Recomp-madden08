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

// Function: FUN_0054acc0
// Address: 0x54acc0 - 0x54ad48
void FUN_0054acc0_0x54acc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054acc0_0x54acc0");
#endif

    switch (ctx->pc) {
        case 0x54acf0u: goto label_54acf0;
        case 0x54ad24u: goto label_54ad24;
        default: break;
    }

    ctx->pc = 0x54acc0u;

    // 0x54acc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54acc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54acc4: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54acc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54acc8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54acc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54accc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54acccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54acd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54acd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54acd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54acd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54acd8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x54acd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54acdc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x54ACDCu;
    {
        const bool branch_taken_0x54acdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ACDCu;
        // 0x54ace0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54acdc) {
            ctx->pc = 0x54AD30u;
            goto label_54ad30;
        }
    }
    ctx->pc = 0x54ACE4u;
    // 0x54ace4: 0x2412dfff  addiu       $s2, $zero, -0x2001
    ctx->pc = 0x54ace4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x54ace8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54ace8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54acec: 0x0  nop
    ctx->pc = 0x54acecu;
    // NOP
label_54acf0:
    // 0x54acf0: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54acf4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x54acf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54acf8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x54acf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x54acfc: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x54acfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x54ad00: 0x30820400  andi        $v0, $a0, 0x400
    ctx->pc = 0x54ad00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
    // 0x54ad04: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54AD04u;
    {
        const bool branch_taken_0x54ad04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AD04u;
        // 0x54ad08: 0x921024  and         $v0, $a0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ad04) {
            ctx->pc = 0x54AD18u;
            goto label_54ad18;
        }
    }
    ctx->pc = 0x54AD0Cu;
    // 0x54ad0c: 0x30822000  andi        $v0, $a0, 0x2000
    ctx->pc = 0x54ad0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8192);
    // 0x54ad10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54AD10u;
    {
        const bool branch_taken_0x54ad10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AD10u;
        // 0x54ad14: 0x921024  and         $v0, $a0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ad10) {
            ctx->pc = 0x54AD24u;
            goto label_54ad24;
        }
    }
    ctx->pc = 0x54AD18u;
label_54ad18:
    // 0x54ad18: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x54ad18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ad1c: 0xc1282c2  jal         func_4A0B08
    ctx->pc = 0x54AD1Cu;
    SET_GPR_U32(ctx, 31, 0x54AD24u);
    ctx->pc = 0x54AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AD1Cu;
    // 0x54ad20: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0B08u, 0x54AD1Cu, 0x54AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AD24u;
label_54ad24:
    // 0x54ad24: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x54ad24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x54ad28: 0x1600fff1  bnez        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x54AD28u;
    {
        const bool branch_taken_0x54ad28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x54AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AD28u;
        // 0x54ad2c: 0x26310aa0  addiu       $s1, $s1, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ad28) {
            ctx->pc = 0x54ACF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54acf0;
        }
    }
    ctx->pc = 0x54AD30u;
label_54ad30:
    // 0x54ad30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54ad30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ad34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54ad34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54ad38: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54ad38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54ad3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54ad3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54ad40: 0x3e00008  jr          $ra
    ctx->pc = 0x54AD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AD40u;
        // 0x54ad44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54AD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54AD48u;
}
