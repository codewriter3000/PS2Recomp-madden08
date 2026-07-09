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

// Function: FUN_005209c8
// Address: 0x5209c8 - 0x520a48
void FUN_005209c8_0x5209c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005209c8_0x5209c8");
#endif

    switch (ctx->pc) {
        case 0x5209dcu: goto label_5209dc;
        case 0x5209f0u: goto label_5209f0;
        case 0x5209f8u: goto label_5209f8;
        case 0x520a08u: goto label_520a08;
        case 0x520a1cu: goto label_520a1c;
        default: break;
    }

    ctx->pc = 0x5209c8u;

    // 0x5209c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5209c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5209cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5209ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5209d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5209d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5209d4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5209D4u;
    SET_GPR_U32(ctx, 31, 0x5209DCu);
    ctx->pc = 0x5209D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5209D4u;
    // 0x5209d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5209D4u, 0x5209DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5209DCu;
label_5209dc:
    // 0x5209dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5209dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5209e0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5209E0u;
    {
        const bool branch_taken_0x5209e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5209e0) {
            ctx->pc = 0x520A00u;
            goto label_520a00;
        }
    }
    ctx->pc = 0x5209E8u;
    // 0x5209e8: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5209E8u;
    SET_GPR_U32(ctx, 31, 0x5209F0u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5209E8u, 0x5209F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5209F0u;
label_5209f0:
    // 0x5209f0: 0xc1a0090  jal         func_680240
    ctx->pc = 0x5209F0u;
    SET_GPR_U32(ctx, 31, 0x5209F8u);
    ctx->pc = 0x680240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680240u, 0x5209F0u, 0x5209F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5209F8u;
label_5209f8:
    // 0x5209f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5209F8u;
    {
        const bool branch_taken_0x5209f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5209FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5209F8u;
        // 0x5209fc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5209f8) {
            ctx->pc = 0x520A20u;
            goto label_520a20;
        }
    }
    ctx->pc = 0x520A00u;
label_520a00:
    // 0x520a00: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x520A00u;
    SET_GPR_U32(ctx, 31, 0x520A08u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x520A00u, 0x520A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A08u;
label_520a08:
    // 0x520a08: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x520A08u;
    {
        const bool branch_taken_0x520a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x520a08) {
            ctx->pc = 0x520A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520A08u;
            // 0x520a0c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520A20u;
            goto label_520a20;
        }
    }
    ctx->pc = 0x520A10u;
    // 0x520a10: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x520a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520a14: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x520A14u;
    SET_GPR_U32(ctx, 31, 0x520A1Cu);
    ctx->pc = 0x520A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520A14u;
    // 0x520a18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x520A14u, 0x520A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A1Cu;
label_520a1c:
    // 0x520a1c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x520a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_520a20:
    // 0x520a20: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x520a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x520a24: 0x3463ffef  ori         $v1, $v1, 0xFFEF
    ctx->pc = 0x520a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65519);
    // 0x520a28: 0xae0000e8  sw          $zero, 0xE8($s0)
    ctx->pc = 0x520a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 0));
    // 0x520a2c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x520a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x520a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520a34: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x520a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x520a38: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x520a38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x520a3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520a40: 0x3e00008  jr          $ra
    ctx->pc = 0x520A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520A40u;
        // 0x520a44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520A48u;
}
