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

// Function: FUN_0069f668
// Address: 0x69f668 - 0x69f6e0
void FUN_0069f668_0x69f668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f668_0x69f668");
#endif

    switch (ctx->pc) {
        case 0x69f68cu: goto label_69f68c;
        case 0x69f6a8u: goto label_69f6a8;
        default: break;
    }

    ctx->pc = 0x69f668u;

    // 0x69f668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69f668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69f66c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69f66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69f670: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69f670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f674: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x69f674u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x69f678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69f678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69f67c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x69f67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x69f680: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x69f680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f684: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x69F684u;
    SET_GPR_U32(ctx, 31, 0x69F68Cu);
    ctx->pc = 0x69F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F684u;
    // 0x69f688: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x69F684u, 0x69F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F68Cu;
label_69f68c:
    // 0x69f68c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69f68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f690: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x69f690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69f694: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x69f694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x69f698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69f698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f69c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69F69Cu;
    {
        const bool branch_taken_0x69f69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F69Cu;
        // 0x69f6a0: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f69c) {
            ctx->pc = 0x69F6B0u;
            goto label_69f6b0;
        }
    }
    ctx->pc = 0x69F6A4u;
    // 0x69f6a4: 0x0  nop
    ctx->pc = 0x69f6a4u;
    // NOP
label_69f6a8:
    // 0x69f6a8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x69f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x69f6ac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x69f6acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_69f6b0:
    // 0x69f6b0: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x69f6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x69f6b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69F6B4u;
    {
        const bool branch_taken_0x69f6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F6B4u;
        // 0x69f6b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f6b4) {
            ctx->pc = 0x69F6D0u;
            goto label_69f6d0;
        }
    }
    ctx->pc = 0x69F6BCu;
    // 0x69f6bc: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x69F6BCu;
    {
        const bool branch_taken_0x69f6bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F6BCu;
        // 0x69f6c0: 0x831007  srav        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f6bc) {
            ctx->pc = 0x69F6C8u;
            goto label_69f6c8;
        }
    }
    ctx->pc = 0x69F6C4u;
    // 0x69f6c4: 0x30500001  andi        $s0, $v0, 0x1
    ctx->pc = 0x69f6c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_69f6c8:
    // 0x69f6c8: 0x1200fff7  beqz        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x69F6C8u;
    {
        const bool branch_taken_0x69f6c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F6C8u;
        // 0x69f6cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f6c8) {
            ctx->pc = 0x69F6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69f6a8;
        }
    }
    ctx->pc = 0x69F6D0u;
label_69f6d0:
    // 0x69f6d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69f6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f6d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69f6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69f6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x69F6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F6D8u;
        // 0x69f6dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F6E0u;
}
