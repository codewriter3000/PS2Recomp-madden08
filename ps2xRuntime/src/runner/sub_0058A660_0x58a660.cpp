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

// Function: sub_0058A660
// Address: 0x58a660 - 0x58a6e8
void sub_0058A660_0x58a660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A660_0x58a660");
#endif

    switch (ctx->pc) {
        case 0x58a690u: goto label_58a690;
        case 0x58a6a0u: goto label_58a6a0;
        case 0x58a6c4u: goto label_58a6c4;
        default: break;
    }

    ctx->pc = 0x58a660u;

    // 0x58a660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x58a660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58a664: 0x8f8295bc  lw          $v0, -0x6A44($gp)
    ctx->pc = 0x58a664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x58a668: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58a668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58a66c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58a66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58a670: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x58a670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a674: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58a674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58a678: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x58a678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a67c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x58A67Cu;
    {
        const bool branch_taken_0x58a67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A67Cu;
        // 0x58a680: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a67c) {
            ctx->pc = 0x58A6C8u;
            goto label_58a6c8;
        }
    }
    ctx->pc = 0x58A684u;
    // 0x58a684: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x58a684u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x58a688: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x58a688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x58a68c: 0x0  nop
    ctx->pc = 0x58a68cu;
    // NOP
label_58a690:
    // 0x58a690: 0x600000e  bltz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x58A690u;
    {
        const bool branch_taken_0x58a690 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x58A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A690u;
        // 0x58a694: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a690) {
            ctx->pc = 0x58A6CCu;
            goto label_58a6cc;
        }
    }
    ctx->pc = 0x58A698u;
    // 0x58a698: 0xc162962  jal         func_58A588
    ctx->pc = 0x58A698u;
    SET_GPR_U32(ctx, 31, 0x58A6A0u);
    ctx->pc = 0x58A69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A698u;
    // 0x58a69c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x58A698u, 0x58A6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A6A0u;
label_58a6a0:
    // 0x58a6a0: 0x0  nop
    ctx->pc = 0x58a6a0u;
    // NOP
    // 0x58a6a4: 0x5642fffa  bnel        $s2, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x58A6A4u;
    {
        const bool branch_taken_0x58a6a4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x58a6a4) {
            ctx->pc = 0x58A6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58A6A4u;
            // 0x58a6a8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58A690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58a690;
        }
    }
    ctx->pc = 0x58A6ACu;
    // 0x58a6ac: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x58A6ACu;
    {
        const bool branch_taken_0x58a6ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x58a6ac) {
            ctx->pc = 0x58A6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58A6ACu;
            // 0x58a6b0: 0x2604ffff  addiu       $a0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58A6BCu;
            goto label_58a6bc;
        }
    }
    ctx->pc = 0x58A6B4u;
    // 0x58a6b4: 0x978495c0  lhu         $a0, -0x6A40($gp)
    ctx->pc = 0x58a6b4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x58a6b8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x58a6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_58a6bc:
    // 0x58a6bc: 0xc162962  jal         func_58A588
    ctx->pc = 0x58A6BCu;
    SET_GPR_U32(ctx, 31, 0x58A6C4u);
    ctx->pc = 0x58A6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A6BCu;
    // 0x58a6c0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x58A6BCu, 0x58A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A6C4u;
label_58a6c4:
    // 0x58a6c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x58a6c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_58a6c8:
    // 0x58a6c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x58a6c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_58a6cc:
    // 0x58a6cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58a6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58a6d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58a6d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58a6d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58a6d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58a6d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x58A6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A6DCu;
        // 0x58a6e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A6E4u;
    // 0x58a6e4: 0x0  nop
    ctx->pc = 0x58a6e4u;
    // NOP
}
