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

// Function: FUN_002c9628
// Address: 0x2c9628 - 0x2c96c0
void FUN_002c9628_0x2c9628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c9628_0x2c9628");
#endif

    switch (ctx->pc) {
        case 0x2c9668u: goto label_2c9668;
        case 0x2c9688u: goto label_2c9688;
        default: break;
    }

    ctx->pc = 0x2c9628u;

    // 0x2c9628: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c9628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c962c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c962cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c9630: 0x8f9307cc  lw          $s3, 0x7CC($gp)
    ctx->pc = 0x2c9630u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1996)));
    // 0x2c9634: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c9634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c9638: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c9638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c963c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c963cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c9640: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c9640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c9644: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C9644u;
    {
        const bool branch_taken_0x2c9644 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9644u;
        // 0x2c9648: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9644) {
            ctx->pc = 0x2C96A0u;
            goto label_2c96a0;
        }
    }
    ctx->pc = 0x2C964Cu;
    // 0x2c964c: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2c964cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2c9650: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c9650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c9654: 0x24527010  addiu       $s2, $v0, 0x7010
    ctx->pc = 0x2c9654u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 28688));
    // 0x2c9658: 0x24717000  addiu       $s1, $v1, 0x7000
    ctx->pc = 0x2c9658u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 28672));
    // 0x2c965c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c965cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9660: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2c9660u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c9664: 0x0  nop
    ctx->pc = 0x2c9664u;
    // NOP
label_2c9668:
    // 0x2c9668: 0x2141804  sllv        $v1, $s4, $s0
    ctx->pc = 0x2c9668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 16) & 0x1F));
    // 0x2c966c: 0x2631024  and         $v0, $s3, $v1
    ctx->pc = 0x2c966cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x2c9670: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C9670u;
    {
        const bool branch_taken_0x2c9670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c9670) {
            ctx->pc = 0x2C9674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9670u;
            // 0x2c9674: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C968Cu;
            goto label_2c968c;
        }
    }
    ctx->pc = 0x2C9678u;
    // 0x2c9678: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2c9678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c967c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c967cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9680: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x2C9680u;
    SET_GPR_U32(ctx, 31, 0x2C9688u);
    ctx->pc = 0x2C9684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9680u;
    // 0x2c9684: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x2C9680u, 0x2C9688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9688u;
label_2c9688:
    // 0x2c9688: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c9688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2c968c:
    // 0x2c968c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2c968cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2c9690: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x2c9690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c9694: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2C9694u;
    {
        const bool branch_taken_0x2c9694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C9698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9694u;
        // 0x2c9698: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9694) {
            ctx->pc = 0x2C9668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c9668;
        }
    }
    ctx->pc = 0x2C969Cu;
    // 0x2c969c: 0xaf8007cc  sw          $zero, 0x7CC($gp)
    ctx->pc = 0x2c969cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1996), GPR_U32(ctx, 0));
label_2c96a0:
    // 0x2c96a0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c96a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c96a4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c96a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c96a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c96a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c96ac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c96acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c96b0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c96b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c96b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c96b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c96b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C96B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C96BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C96B8u;
        // 0x2c96bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C96B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C96C0u;
}
