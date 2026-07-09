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

// Function: FUN_0083ed18
// Address: 0x83ed18 - 0x83edf8
void FUN_0083ed18_0x83ed18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083ed18_0x83ed18");
#endif

    ctx->pc = 0x83ed18u;

    // 0x83ed18: 0x8f894ddc  lw          $t1, 0x4DDC($gp)
    ctx->pc = 0x83ed18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83ed1c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x83ed1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ed20: 0x8f825ad8  lw          $v0, 0x5AD8($gp)
    ctx->pc = 0x83ed20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23256)));
    // 0x83ed24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x83ed24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83ed28: 0x1492823  subu        $a1, $t2, $t1
    ctx->pc = 0x83ed28u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x83ed2c: 0x24a8ffff  addiu       $t0, $a1, -0x1
    ctx->pc = 0x83ed2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x83ed30: 0x4a1023  subu        $v0, $v0, $t2
    ctx->pc = 0x83ed30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x83ed34: 0x68182a  slt         $v1, $v1, $t0
    ctx->pc = 0x83ed34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x83ed38: 0xaf825ad8  sw          $v0, 0x5AD8($gp)
    ctx->pc = 0x83ed38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 2));
    // 0x83ed3c: 0x3400a  movz        $t0, $zero, $v1
    ctx->pc = 0x83ed3cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x83ed40: 0x19000020  blez        $t0, . + 4 + (0x20 << 2)
    ctx->pc = 0x83ED40u;
    {
        const bool branch_taken_0x83ed40 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x83ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ED40u;
        // 0x83ed44: 0x1483823  subu        $a3, $t2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ed40) {
            ctx->pc = 0x83EDC4u;
            goto label_83edc4;
        }
    }
    ctx->pc = 0x83ED48u;
    // 0x83ed48: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x83ed48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x83ed4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83ed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83ed50: 0x8f854dd8  lw          $a1, 0x4DD8($gp)
    ctx->pc = 0x83ed50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19928)));
    // 0x83ed54: 0xe21004  sllv        $v0, $v0, $a3
    ctx->pc = 0x83ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 7) & 0x1F));
    // 0x83ed58: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x83ed58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x83ed5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83ed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83ed60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x83ed60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83ed64: 0xa24824  and         $t1, $a1, $v0
    ctx->pc = 0x83ed64u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x83ed68: 0x83823  negu        $a3, $t0
    ctx->pc = 0x83ed68u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x83ed6c: 0x1094804  sllv        $t1, $t1, $t0
    ctx->pc = 0x83ed6cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 8) & 0x1F));
    // 0x83ed70: 0xaf844dd8  sw          $a0, 0x4DD8($gp)
    ctx->pc = 0x83ed70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 4));
    // 0x83ed74: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x83ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x83ed78: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x83ed78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x83ed7c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x83ed7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x83ed80: 0x8f854dd8  lw          $a1, 0x4DD8($gp)
    ctx->pc = 0x83ed80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19928)));
    // 0x83ed84: 0x8f864ddc  lw          $a2, 0x4DDC($gp)
    ctx->pc = 0x83ed84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83ed88: 0x30a4ff00  andi        $a0, $a1, 0xFF00
    ctx->pc = 0x83ed88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x83ed8c: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x83ed8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x83ed90: 0x51202  srl         $v0, $a1, 8
    ctx->pc = 0x83ed90u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x83ed94: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x83ed94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x83ed98: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x83ed98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x83ed9c: 0x3042ff00  andi        $v0, $v0, 0xFF00
    ctx->pc = 0x83ed9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x83eda0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x83eda0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x83eda4: 0x52e02  srl         $a1, $a1, 24
    ctx->pc = 0x83eda4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x83eda8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x83eda8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x83edac: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x83edacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x83edb0: 0xe33806  srlv        $a3, $v1, $a3
    ctx->pc = 0x83edb0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 7) & 0x1F));
    // 0x83edb4: 0xaf864ddc  sw          $a2, 0x4DDC($gp)
    ctx->pc = 0x83edb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19932), GPR_U32(ctx, 6));
    // 0x83edb8: 0x1274825  or          $t1, $t1, $a3
    ctx->pc = 0x83edb8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 7));
    // 0x83edbc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x83EDBCu;
    {
        const bool branch_taken_0x83edbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EDBCu;
        // 0x83edc0: 0xaf834dd8  sw          $v1, 0x4DD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83edbc) {
            ctx->pc = 0x83EDE4u;
            goto label_83ede4;
        }
    }
    ctx->pc = 0x83EDC4u;
label_83edc4:
    // 0x83edc4: 0x2542ffff  addiu       $v0, $t2, -0x1
    ctx->pc = 0x83edc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x83edc8: 0x8f844dd8  lw          $a0, 0x4DD8($gp)
    ctx->pc = 0x83edc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19928)));
    // 0x83edcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83edccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83edd0: 0x1221023  subu        $v0, $t1, $v0
    ctx->pc = 0x83edd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x83edd4: 0x1431804  sllv        $v1, $v1, $t2
    ctx->pc = 0x83edd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 10) & 0x1F));
    // 0x83edd8: 0x444806  srlv        $t1, $a0, $v0
    ctx->pc = 0x83edd8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x83eddc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x83eddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x83ede0: 0x1234824  and         $t1, $t1, $v1
    ctx->pc = 0x83ede0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
label_83ede4:
    // 0x83ede4: 0x8f834ddc  lw          $v1, 0x4DDC($gp)
    ctx->pc = 0x83ede4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83ede8: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x83ede8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83edec: 0x6a1823  subu        $v1, $v1, $t2
    ctx->pc = 0x83edecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x83edf0: 0x3e00008  jr          $ra
    ctx->pc = 0x83EDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EDF0u;
        // 0x83edf4: 0xaf834ddc  sw          $v1, 0x4DDC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19932), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83EDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83EDF8u;
}
