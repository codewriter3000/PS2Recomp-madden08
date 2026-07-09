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

// Function: FUN_002d3f40
// Address: 0x2d3f40 - 0x2d3fa4
void FUN_002d3f40_0x2d3f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d3f40_0x2d3f40");
#endif

    switch (ctx->pc) {
        case 0x2d3f7cu: goto label_2d3f7c;
        case 0x2d3f90u: goto label_2d3f90;
        default: break;
    }

    ctx->pc = 0x2d3f40u;

    // 0x2d3f40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d3f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d3f44: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d3f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d3f48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d3f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2d3f4c: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2d3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2d3f50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d3f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d3f54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d3f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3f58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3f5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d3f5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3f60: 0x24427838  addiu       $v0, $v0, 0x7838
    ctx->pc = 0x2d3f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30776));
    // 0x2d3f64: 0x24637788  addiu       $v1, $v1, 0x7788
    ctx->pc = 0x2d3f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30600));
    // 0x2d3f68: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x2d3f68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    // 0x2d3f6c: 0x26240064  addiu       $a0, $s1, 0x64
    ctx->pc = 0x2d3f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x2d3f70: 0xae230060  sw          $v1, 0x60($s1)
    ctx->pc = 0x2d3f70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 3));
    // 0x2d3f74: 0xc0d7682  jal         func_35DA08
    ctx->pc = 0x2D3F74u;
    SET_GPR_U32(ctx, 31, 0x2D3F7Cu);
    ctx->pc = 0x2D3F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3F74u;
    // 0x2d3f78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DA08u, 0x2D3F74u, 0x2D3F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3F7Cu;
label_2d3f7c:
    // 0x2d3f7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2d3f7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2d3f80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3F80u;
    {
        const bool branch_taken_0x2d3f80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F80u;
        // 0x2d3f84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3f80) {
            ctx->pc = 0x2D3F94u;
            goto label_2d3f94;
        }
    }
    ctx->pc = 0x2D3F88u;
    // 0x2d3f88: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2D3F88u;
    SET_GPR_U32(ctx, 31, 0x2D3F90u);
    ctx->pc = 0x2D3F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3F88u;
    // 0x2d3f8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D3F88u, 0x2D3F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3F90u;
label_2d3f90:
    // 0x2d3f90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d3f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d3f94:
    // 0x2d3f94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d3f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d3f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F9Cu;
        // 0x2d3fa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3FA4u;
}
