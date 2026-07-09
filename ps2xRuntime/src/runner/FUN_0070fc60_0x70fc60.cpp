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

// Function: FUN_0070fc60
// Address: 0x70fc60 - 0x70fd10
void FUN_0070fc60_0x70fc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070fc60_0x70fc60");
#endif

    switch (ctx->pc) {
        case 0x70fca0u: goto label_70fca0;
        case 0x70fcdcu: goto label_70fcdc;
        default: break;
    }

    ctx->pc = 0x70fc60u;

    // 0x70fc60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70fc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70fc64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70fc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70fc68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70fc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70fc6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70fc6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fc70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70fc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70fc74: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70fc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70fc78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x70fc78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fc7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70fc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70fc80: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70fc80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fc84: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x70fc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x70fc88: 0xaf86cba8  sw          $a2, -0x3458($gp)
    ctx->pc = 0x70fc88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953896), GPR_U32(ctx, 6));
    // 0x70fc8c: 0xaf87cbac  sw          $a3, -0x3454($gp)
    ctx->pc = 0x70fc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953900), GPR_U32(ctx, 7));
    // 0x70fc90: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x70fc90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x70fc94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x70FC94u;
    {
        const bool branch_taken_0x70fc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FC94u;
        // 0x70fc98: 0xa380cbb0  sb          $zero, -0x3450($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953904), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fc94) {
            ctx->pc = 0x70FCB4u;
            goto label_70fcb4;
        }
    }
    ctx->pc = 0x70FC9Cu;
    // 0x70fc9c: 0x0  nop
    ctx->pc = 0x70fc9cu;
    // NOP
label_70fca0:
    // 0x70fca0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x70fca0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x70fca4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x70fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x70fca8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x70fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x70fcac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x70fcacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x70fcb0: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x70fcb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_70fcb4:
    // 0x70fcb4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x70fcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x70fcb8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x70fcb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x70fcbc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70FCBCu;
    {
        const bool branch_taken_0x70fcbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FCBCu;
        // 0x70fcc0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fcbc) {
            ctx->pc = 0x70FCE4u;
            goto label_70fce4;
        }
    }
    ctx->pc = 0x70FCC4u;
    // 0x70fcc4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x70fcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x70fcc8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x70fcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x70fccc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x70fcccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fcd0: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x70fcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x70fcd4: 0xc1c3ed8  jal         func_70FB60
    ctx->pc = 0x70FCD4u;
    SET_GPR_U32(ctx, 31, 0x70FCDCu);
    ctx->pc = 0x70FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FCD4u;
    // 0x70fcd8: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FB60u, 0x70FCD4u, 0x70FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FCDCu;
label_70fcdc:
    // 0x70fcdc: 0x5040fff0  beql        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x70FCDCu;
    {
        const bool branch_taken_0x70fcdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70fcdc) {
            ctx->pc = 0x70FCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70FCDCu;
            // 0x70fce0: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70FCA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70fca0;
        }
    }
    ctx->pc = 0x70FCE4u;
label_70fce4:
    // 0x70fce4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x70fce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x70fce8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x70fce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fcec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70fcecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70fcf0: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x70fcf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x70fcf4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70fcf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70fcf8: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x70fcf8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x70fcfc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70fcfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70fd00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70fd00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70fd04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70fd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70fd08: 0x3e00008  jr          $ra
    ctx->pc = 0x70FD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70FD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FD08u;
        // 0x70fd0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70FD10u;
}
