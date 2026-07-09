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

// Function: sub_001C3060
// Address: 0x1c3060 - 0x1c30c0
void sub_001C3060_0x1c3060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3060_0x1c3060");
#endif

    switch (ctx->pc) {
        case 0x1c3088u: goto label_1c3088;
        case 0x1c30a4u: goto label_1c30a4;
        default: break;
    }

    ctx->pc = 0x1c3060u;

    // 0x1c3060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c3060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c3064: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c3064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1c3068: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c3068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c306c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1c306cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3070: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1c3070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1c3074: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c3074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c3078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c307c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c307cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3080: 0xc0865a0  jal         func_219680
    ctx->pc = 0x1C3080u;
    SET_GPR_U32(ctx, 31, 0x1C3088u);
    ctx->pc = 0x1C3084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3080u;
    // 0x1c3084: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219680u, 0x1C3080u, 0x1C3088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3088u;
label_1c3088:
    // 0x1c3088: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3088u;
    {
        const bool branch_taken_0x1c3088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3088) {
            ctx->pc = 0x1C308Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3088u;
            // 0x1c308c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C30A8u;
            goto label_1c30a8;
        }
    }
    ctx->pc = 0x1C3090u;
    // 0x1c3090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c3094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3098: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1c3098u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c309c: 0xc0865b2  jal         func_2196C8
    ctx->pc = 0x1C309Cu;
    SET_GPR_U32(ctx, 31, 0x1C30A4u);
    ctx->pc = 0x1C30A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C309Cu;
    // 0x1c30a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2196C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196C8u, 0x1C309Cu, 0x1C30A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C30A4u;
label_1c30a4:
    // 0x1c30a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c30a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c30a8:
    // 0x1c30a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c30a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c30ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1c30acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c30b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c30b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c30b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C30B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C30B4u;
        // 0x1c30b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C30B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C30BCu;
    // 0x1c30bc: 0x0  nop
    ctx->pc = 0x1c30bcu;
    // NOP
}
