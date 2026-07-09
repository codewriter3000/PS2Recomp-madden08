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

// Function: sub_001F8660
// Address: 0x1f8660 - 0x1f86f8
void sub_001F8660_0x1f8660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8660_0x1f8660");
#endif

    switch (ctx->pc) {
        case 0x1f868cu: goto label_1f868c;
        default: break;
    }

    ctx->pc = 0x1f8660u;

    // 0x1f8660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f8660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f8664: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1f8664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1f8668: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f8668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f866c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f866cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8670: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1f8670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8674: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f8674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f8678: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f8678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f867c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f867cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8680: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f8680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f8684: 0xc070e5c  jal         func_1C3970
    ctx->pc = 0x1F8684u;
    SET_GPR_U32(ctx, 31, 0x1F868Cu);
    ctx->pc = 0x1F8688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8684u;
    // 0x1f8688: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3970u, 0x1F8684u, 0x1F868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F868Cu;
label_1f868c:
    // 0x1f868c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1f868cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8690: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8690u;
    {
        const bool branch_taken_0x1f8690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8690u;
        // 0x1f8694: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8690) {
            ctx->pc = 0x1F86A4u;
            goto label_1f86a4;
        }
    }
    ctx->pc = 0x1F8698u;
    // 0x1f8698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f8698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f869c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f869cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f86a0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1f86a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1f86a4:
    // 0x1f86a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F86A4u;
    {
        const bool branch_taken_0x1f86a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F86A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86A4u;
        // 0x1f86a8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86a4) {
            ctx->pc = 0x1F86B8u;
            goto label_1f86b8;
        }
    }
    ctx->pc = 0x1F86ACu;
    // 0x1f86ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1f86acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f86b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1f86b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1f86b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1f86b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1f86b8:
    // 0x1f86b8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1f86b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f86bc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1f86bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f86c0: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1f86c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f86c4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F86C4u;
    {
        const bool branch_taken_0x1f86c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86C4u;
        // 0x1f86c8: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86c4) {
            ctx->pc = 0x1F86D0u;
            goto label_1f86d0;
        }
    }
    ctx->pc = 0x1F86CCu;
    // 0x1f86cc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1f86ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_1f86d0:
    // 0x1f86d0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F86D0u;
    {
        const bool branch_taken_0x1f86d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86D0u;
        // 0x1f86d4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86d0) {
            ctx->pc = 0x1F86DCu;
            goto label_1f86dc;
        }
    }
    ctx->pc = 0x1F86D8u;
    // 0x1f86d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1f86d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1f86dc:
    // 0x1f86dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1f86dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f86e0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f86e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f86e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f86e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f86e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f86e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f86ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F86ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F86F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86ECu;
        // 0x1f86f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F86ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F86F4u;
    // 0x1f86f4: 0x0  nop
    ctx->pc = 0x1f86f4u;
    // NOP
}
