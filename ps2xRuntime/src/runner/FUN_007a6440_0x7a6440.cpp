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

// Function: FUN_007a6440
// Address: 0x7a6440 - 0x7a64d8
void FUN_007a6440_0x7a6440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a6440_0x7a6440");
#endif

    switch (ctx->pc) {
        case 0x7a6468u: goto label_7a6468;
        default: break;
    }

    ctx->pc = 0x7a6440u;

    // 0x7a6440: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7A6440u;
    {
        const bool branch_taken_0x7a6440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6440u;
        // 0x7a6444: 0x61900  sll         $v1, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6440) {
            ctx->pc = 0x7A64D0u;
            goto label_7a64d0;
        }
    }
    ctx->pc = 0x7A6448u;
    // 0x7a6448: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7a6448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a644c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a644cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a6450: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x7a6450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7a6454: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x7a6454u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7a6458: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x7A6458u;
    {
        const bool branch_taken_0x7a6458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6458u;
        // 0x7a645c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6458) {
            ctx->pc = 0x7A64D0u;
            goto label_7a64d0;
        }
    }
    ctx->pc = 0x7A6460u;
    // 0x7a6460: 0x24ea0008  addiu       $t2, $a3, 0x8
    ctx->pc = 0x7a6460u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x7a6464: 0x24c80008  addiu       $t0, $a2, 0x8
    ctx->pc = 0x7a6464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_7a6468:
    // 0x7a6468: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7a6468u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a646c: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x7a646cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x7a6470: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7a6470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a6474: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7A6474u;
    {
        const bool branch_taken_0x7a6474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6474u;
        // 0x7a6478: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6474) {
            ctx->pc = 0x7A64D0u;
            goto label_7a64d0;
        }
    }
    ctx->pc = 0x7A647Cu;
    // 0x7a647c: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7a647cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a6480: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a6480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a6484: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7a6484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7a6488: 0xa4450004  sh          $a1, 0x4($v0)
    ctx->pc = 0x7a6488u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x7a648c: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x7a648cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a6490: 0x9502fffc  lhu         $v0, -0x4($t0)
    ctx->pc = 0x7a6490u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4294967292)));
    // 0x7a6494: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7a6494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7a6498: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7a6498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7a649c: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x7a649cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a64a0: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x7a64a0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a64a4: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x7a64a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7a64a8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x7a64a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7a64ac: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x7a64acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x7a64b0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7a64b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x7a64b4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7a64b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a64b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a64b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a64bc: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x7a64bcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a64c0: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x7a64c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7a64c4: 0x123182b  sltu        $v1, $t1, $v1
    ctx->pc = 0x7a64c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a64c8: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7A64C8u;
    {
        const bool branch_taken_0x7a64c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A64C8u;
        // 0x7a64cc: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a64c8) {
            ctx->pc = 0x7A6468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6468;
        }
    }
    ctx->pc = 0x7A64D0u;
label_7a64d0:
    // 0x7a64d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A64D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A64D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A64D8u;
}
