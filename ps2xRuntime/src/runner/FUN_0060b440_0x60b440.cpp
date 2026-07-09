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

// Function: FUN_0060b440
// Address: 0x60b440 - 0x60b508
void FUN_0060b440_0x60b440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060b440_0x60b440");
#endif

    switch (ctx->pc) {
        case 0x60b470u: goto label_60b470;
        case 0x60b494u: goto label_60b494;
        case 0x60b4b0u: goto label_60b4b0;
        case 0x60b4f0u: goto label_60b4f0;
        default: break;
    }

    ctx->pc = 0x60b440u;

    // 0x60b440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x60b440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x60b444: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x60b444u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b448: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x60b448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x60b44c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x60b44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x60b450: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x60b450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b454: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x60b454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x60b458: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x60b458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b45c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x60b45cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60b460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60b464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b468: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x60b468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b46c: 0x0  nop
    ctx->pc = 0x60b46cu;
    // NOP
label_60b470:
    // 0x60b470: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x60b470u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x60b474: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x60b474u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x60b478: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x60b478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x60b47c: 0x2ce20005  sltiu       $v0, $a3, 0x5
    ctx->pc = 0x60b47cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x60b480: 0x0  nop
    ctx->pc = 0x60b480u;
    // NOP
    // 0x60b484: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x60B484u;
    {
        const bool branch_taken_0x60b484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B484u;
        // 0x60b488: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b484) {
            ctx->pc = 0x60B470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60b470;
        }
    }
    ctx->pc = 0x60B48Cu;
    // 0x60b48c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x60B48Cu;
    SET_GPR_U32(ctx, 31, 0x60B494u);
    ctx->pc = 0x60B490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B48Cu;
    // 0x60b490: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x60B48Cu, 0x60B494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B494u;
label_60b494:
    // 0x60b494: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x60b494u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b498: 0x114880  sll         $t1, $s1, 2
    ctx->pc = 0x60b498u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x60b49c: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x60b49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x60b4a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x60b4a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b4a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60b4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b4a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60B4A8u;
    {
        const bool branch_taken_0x60b4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B4A8u;
        // 0x60b4ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b4a8) {
            ctx->pc = 0x60B4B8u;
            goto label_60b4b8;
        }
    }
    ctx->pc = 0x60B4B0u;
label_60b4b0:
    // 0x60b4b0: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x60b4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x60b4b4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x60b4b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_60b4b8:
    // 0x60b4b8: 0x2ce20005  sltiu       $v0, $a3, 0x5
    ctx->pc = 0x60b4b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x60b4bc: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x60B4BCu;
    {
        const bool branch_taken_0x60b4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60b4bc) {
            ctx->pc = 0x60B4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B4BCu;
            // 0x60b4c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B4F4u;
            goto label_60b4f4;
        }
    }
    ctx->pc = 0x60B4C4u;
    // 0x60b4c4: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x60b4c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x60b4c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x60b4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x60b4cc: 0x104182b  sltu        $v1, $t0, $a0
    ctx->pc = 0x60b4ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x60b4d0: 0x1060fff7  beqz        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x60B4D0u;
    {
        const bool branch_taken_0x60b4d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B4D0u;
        // 0x60b4d4: 0xa91821  addu        $v1, $a1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b4d0) {
            ctx->pc = 0x60B4B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60b4b0;
        }
    }
    ctx->pc = 0x60B4D8u;
    // 0x60b4d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x60b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60b4dc: 0x10e20004  beq         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60B4DCu;
    {
        const bool branch_taken_0x60b4dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x60B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B4DCu;
        // 0x60b4e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b4dc) {
            ctx->pc = 0x60B4F0u;
            goto label_60b4f0;
        }
    }
    ctx->pc = 0x60B4E4u;
    // 0x60b4e4: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x60b4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x60b4e8: 0xc182c02  jal         func_60B008
    ctx->pc = 0x60B4E8u;
    SET_GPR_U32(ctx, 31, 0x60B4F0u);
    ctx->pc = 0x60B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B4E8u;
    // 0x60b4ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B008u, 0x60B4E8u, 0x60B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B4F0u;
label_60b4f0:
    // 0x60b4f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x60b4f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_60b4f4:
    // 0x60b4f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x60b4f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60b4f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x60b4f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60b4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60b4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60b500: 0x3e00008  jr          $ra
    ctx->pc = 0x60B500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B500u;
        // 0x60b504: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60B500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60B508u;
}
