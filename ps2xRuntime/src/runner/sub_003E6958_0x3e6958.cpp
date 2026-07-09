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

// Function: sub_003E6958
// Address: 0x3e6958 - 0x3e69d8
void sub_003E6958_0x3e6958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6958_0x3e6958");
#endif

    switch (ctx->pc) {
        case 0x3e6980u: goto label_3e6980;
        case 0x3e6994u: goto label_3e6994;
        case 0x3e69a8u: goto label_3e69a8;
        default: break;
    }

    ctx->pc = 0x3e6958u;

    // 0x3e6958: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e6958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e695c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e695cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e6960: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e6960u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6964: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e6964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e6968: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e6968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e696c: 0x26500014  addiu       $s0, $s2, 0x14
    ctx->pc = 0x3e696cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x3e6970: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e6970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e6974: 0x26510010  addiu       $s1, $s2, 0x10
    ctx->pc = 0x3e6974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3e6978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e6978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e697c: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x3e697cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3e6980:
    // 0x3e6980: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3e6980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e6984: 0x18a00004  blez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E6984u;
    {
        const bool branch_taken_0x3e6984 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x3E6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6984u;
        // 0x3e6988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6984) {
            ctx->pc = 0x3E6998u;
            goto label_3e6998;
        }
    }
    ctx->pc = 0x3E698Cu;
    // 0x3e698c: 0xc0f5872  jal         func_3D61C8
    ctx->pc = 0x3E698Cu;
    SET_GPR_U32(ctx, 31, 0x3E6994u);
    ctx->pc = 0x3E6990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E698Cu;
    // 0x3e6990: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x3E698Cu, 0x3E6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6994u;
label_3e6994:
    // 0x3e6994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e6994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e6998:
    // 0x3e6998: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e6998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e699c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3e699cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3e69a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E69A0u;
    SET_GPR_U32(ctx, 31, 0x3E69A8u);
    ctx->pc = 0x3E69A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E69A0u;
    // 0x3e69a4: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E69A0u, 0x3E69A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E69A8u;
label_3e69a8:
    // 0x3e69a8: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x3e69a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x3e69ac: 0x661fff4  bgez        $s3, . + 4 + (-0xC << 2)
    ctx->pc = 0x3E69ACu;
    {
        const bool branch_taken_0x3e69ac = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x3E69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E69ACu;
        // 0x3e69b0: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e69ac) {
            ctx->pc = 0x3E6980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e6980;
        }
    }
    ctx->pc = 0x3E69B4u;
    // 0x3e69b4: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x3e69b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x3e69b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e69b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e69bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e69bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e69c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e69c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e69c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e69c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e69c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e69c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e69cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E69CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E69CCu;
        // 0x3e69d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E69CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E69D4u;
    // 0x3e69d4: 0x0  nop
    ctx->pc = 0x3e69d4u;
    // NOP
}
