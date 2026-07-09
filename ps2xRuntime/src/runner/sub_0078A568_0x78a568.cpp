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

// Function: sub_0078A568
// Address: 0x78a568 - 0x78a5f8
void sub_0078A568_0x78a568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078A568_0x78a568");
#endif

    switch (ctx->pc) {
        case 0x78a598u: goto label_78a598;
        case 0x78a59cu: goto label_78a59c;
        case 0x78a5c8u: goto label_78a5c8;
        default: break;
    }

    ctx->pc = 0x78a568u;

    // 0x78a568: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x78a568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x78a56c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78a570: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x78a570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x78a574: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x78a574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x78a578: 0x245053a0  addiu       $s0, $v0, 0x53A0
    ctx->pc = 0x78a578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 21408));
    // 0x78a57c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x78a57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x78a580: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x78a580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a584: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x78a584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x78a588: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x78a588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78a58c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78a590: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x78A590u;
    {
        const bool branch_taken_0x78a590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A590u;
        // 0x78a594: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a590) {
            ctx->pc = 0x78A59Cu;
            goto label_78a59c;
        }
    }
    ctx->pc = 0x78A598u;
label_78a598:
    // 0x78a598: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x78a598u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_78a59c:
    // 0x78a59c: 0x2a220018  slti        $v0, $s1, 0x18
    ctx->pc = 0x78a59cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x78a5a0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x78A5A0u;
    {
        const bool branch_taken_0x78a5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A5A0u;
        // 0x78a5a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a5a0) {
            ctx->pc = 0x78A5D8u;
            goto label_78a5d8;
        }
    }
    ctx->pc = 0x78A5A8u;
    // 0x78a5a8: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x78a5a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78a5ac: 0x5453fffa  bnel        $v0, $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78A5ACu;
    {
        const bool branch_taken_0x78a5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x78a5ac) {
            ctx->pc = 0x78A5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A5ACu;
            // 0x78a5b0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78a598;
        }
    }
    ctx->pc = 0x78A5B4u;
    // 0x78a5b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x78a5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78a5b8: 0x480fff7  bltz        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x78A5B8u;
    {
        const bool branch_taken_0x78a5b8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x78A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A5B8u;
        // 0x78a5bc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a5b8) {
            ctx->pc = 0x78A598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78a598;
        }
    }
    ctx->pc = 0x78A5C0u;
    // 0x78a5c0: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x78A5C0u;
    SET_GPR_U32(ctx, 31, 0x78A5C8u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x78A5C0u, 0x78A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A5C8u;
label_78a5c8:
    // 0x78a5c8: 0x440fff4  bltz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x78A5C8u;
    {
        const bool branch_taken_0x78a5c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A5C8u;
        // 0x78a5cc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a5c8) {
            ctx->pc = 0x78A59Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78a59c;
        }
    }
    ctx->pc = 0x78A5D0u;
    // 0x78a5d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x78a5d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a5d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x78a5d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_78a5d8:
    // 0x78a5d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x78a5d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78a5dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x78a5dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78a5e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x78a5e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78a5e4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x78a5e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78a5e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78a5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x78A5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A5ECu;
        // 0x78a5f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A5F4u;
    // 0x78a5f4: 0x0  nop
    ctx->pc = 0x78a5f4u;
    // NOP
}
