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

// Function: sub_0078B290
// Address: 0x78b290 - 0x78b340
void sub_0078B290_0x78b290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078B290_0x78b290");
#endif

    switch (ctx->pc) {
        case 0x78b310u: goto label_78b310;
        case 0x78b318u: goto label_78b318;
        default: break;
    }

    ctx->pc = 0x78b290u;

    // 0x78b290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78b290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78b294: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78b294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78b298: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78b298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78b29c: 0x246501f8  addiu       $a1, $v1, 0x1F8
    ctx->pc = 0x78b29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x78b2a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78b2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78b2a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78b2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78b2a8: 0x80a20168  lb          $v0, 0x168($a1)
    ctx->pc = 0x78b2a8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x950360u));
    // 0x78b2ac: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x78B2ACu;
    {
        const bool branch_taken_0x78b2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B2ACu;
        // 0x78b2b0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b2ac) {
            ctx->pc = 0x78B328u;
            goto label_78b328;
        }
    }
    ctx->pc = 0x78B2B4u;
    // 0x78b2b4: 0x94a20234  lhu         $v0, 0x234($a1)
    ctx->pc = 0x78b2b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 564)));
    // 0x78b2b8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x78b2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x78b2bc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x78b2bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x78b2c0: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78B2C0u;
    {
        const bool branch_taken_0x78b2c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x78b2c0) {
            ctx->pc = 0x78B2D4u;
            goto label_78b2d4;
        }
    }
    ctx->pc = 0x78B2C8u;
    // 0x78b2c8: 0xa4a60234  sh          $a2, 0x234($a1)
    ctx->pc = 0x78b2c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 564), (uint16_t)GPR_U32(ctx, 6));
    // 0x78b2cc: 0xaca00170  sw          $zero, 0x170($a1)
    ctx->pc = 0x78b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 368), GPR_U32(ctx, 0));
    // 0x78b2d0: 0xaca00230  sw          $zero, 0x230($a1)
    ctx->pc = 0x78b2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 560), GPR_U32(ctx, 0));
label_78b2d4:
    // 0x78b2d4: 0x8ca20230  lw          $v0, 0x230($a1)
    ctx->pc = 0x78b2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 560)));
    // 0x78b2d8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x78b2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x78b2dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78b2e0: 0xaca20230  sw          $v0, 0x230($a1)
    ctx->pc = 0x78b2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 560), GPR_U32(ctx, 2));
    // 0x78b2e4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78B2E4u;
    {
        const bool branch_taken_0x78b2e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b2e4) {
            ctx->pc = 0x78B2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B2E4u;
            // 0x78b2e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B2ECu;
            goto label_78b2ec;
        }
    }
    ctx->pc = 0x78B2ECu;
label_78b2ec:
    // 0x78b2ec: 0x8ca20230  lw          $v0, 0x230($a1)
    ctx->pc = 0x78b2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 560)));
    // 0x78b2f0: 0x8ca30170  lw          $v1, 0x170($a1)
    ctx->pc = 0x78b2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 368)));
    // 0x78b2f4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x78b2f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78b2f8: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x78b2f8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x78b2fc: 0x8012  mflo        $s0
    ctx->pc = 0x78b2fcu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x78b300: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x78b300u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x78b304: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x78B304u;
    {
        const bool branch_taken_0x78b304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x78b304) {
            ctx->pc = 0x78B308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B304u;
            // 0x78b308: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B32Cu;
            goto label_78b32c;
        }
    }
    ctx->pc = 0x78B30Cu;
    // 0x78b30c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x78b30cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_78b310:
    // 0x78b310: 0xc1e2cd0  jal         func_78B340
    ctx->pc = 0x78B310u;
    SET_GPR_U32(ctx, 31, 0x78B318u);
    ctx->pc = 0x78B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B340u, 0x78B310u, 0x78B318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B318u;
label_78b318:
    // 0x78b318: 0x8e220170  lw          $v0, 0x170($s1)
    ctx->pc = 0x78b318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x78b31c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x78b31cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78b320: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x78B320u;
    {
        const bool branch_taken_0x78b320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b320) {
            ctx->pc = 0x78B310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b310;
        }
    }
    ctx->pc = 0x78B328u;
label_78b328:
    // 0x78b328: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78b328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78b32c:
    // 0x78b32c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78b32cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78b330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78b334: 0x3e00008  jr          $ra
    ctx->pc = 0x78B334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B334u;
        // 0x78b338: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B33Cu;
    // 0x78b33c: 0x0  nop
    ctx->pc = 0x78b33cu;
    // NOP
}
