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

// Function: FUN_007f94a0
// Address: 0x7f94a0 - 0x7f9518
void FUN_007f94a0_0x7f94a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f94a0_0x7f94a0");
#endif

    switch (ctx->pc) {
        case 0x7f94c4u: goto label_7f94c4;
        default: break;
    }

    ctx->pc = 0x7f94a0u;

    // 0x7f94a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f94a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f94a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f94a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f94a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f94a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f94ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f94acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f94b0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7f94b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f94b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f94b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f94b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7f94b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f94bc: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F94BCu;
    SET_GPR_U32(ctx, 31, 0x7F94C4u);
    ctx->pc = 0x7F94C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F94BCu;
    // 0x7f94c0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F94BCu, 0x7F94C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F94C4u;
label_7f94c4:
    // 0x7f94c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f94c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f94c8: 0x5480000e  bnel        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7F94C8u;
    {
        const bool branch_taken_0x7f94c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f94c8) {
            ctx->pc = 0x7F94CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F94C8u;
            // 0x7f94cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9504u;
            goto label_7f9504;
        }
    }
    ctx->pc = 0x7F94D0u;
    // 0x7f94d0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7f94d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f94d4: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x7f94d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x7f94d8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7f94d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7f94dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F94DCu;
    {
        const bool branch_taken_0x7f94dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F94E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F94DCu;
        // 0x7f94e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f94dc) {
            ctx->pc = 0x7F94F0u;
            goto label_7f94f0;
        }
    }
    ctx->pc = 0x7F94E4u;
    // 0x7f94e4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7f94e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f94e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F94E8u;
    {
        const bool branch_taken_0x7f94e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F94ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F94E8u;
        // 0x7f94ec: 0x94620040  lhu         $v0, 0x40($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f94e8) {
            ctx->pc = 0x7F94F8u;
            goto label_7f94f8;
        }
    }
    ctx->pc = 0x7F94F0u;
label_7f94f0:
    // 0x7f94f0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x7f94f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f94f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f94f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f94f8:
    // 0x7f94f8: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F94F8u;
    {
        const bool branch_taken_0x7f94f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f94f8) {
            ctx->pc = 0x7F94FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F94F8u;
            // 0x7f94fc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9500u;
            goto label_7f9500;
        }
    }
    ctx->pc = 0x7F9500u;
label_7f9500:
    // 0x7f9500: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f9500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f9504:
    // 0x7f9504: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7f9504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9508: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f9508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f950c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f950cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f9510: 0x3e00008  jr          $ra
    ctx->pc = 0x7F9510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9510u;
        // 0x7f9514: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9518u;
}
