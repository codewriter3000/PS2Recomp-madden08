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

// Function: FUN_004363a0
// Address: 0x4363a0 - 0x4363ec
void FUN_004363a0_0x4363a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004363a0_0x4363a0");
#endif

    switch (ctx->pc) {
        case 0x4363a0u: goto label_4363a0;
        case 0x4363a4u: goto label_4363a4;
        case 0x4363a8u: goto label_4363a8;
        case 0x4363acu: goto label_4363ac;
        case 0x4363b0u: goto label_4363b0;
        case 0x4363b4u: goto label_4363b4;
        case 0x4363b8u: goto label_4363b8;
        case 0x4363bcu: goto label_4363bc;
        case 0x4363c0u: goto label_4363c0;
        case 0x4363c4u: goto label_4363c4;
        case 0x4363c8u: goto label_4363c8;
        case 0x4363ccu: goto label_4363cc;
        case 0x4363d0u: goto label_4363d0;
        case 0x4363d4u: goto label_4363d4;
        case 0x4363d8u: goto label_4363d8;
        case 0x4363dcu: goto label_4363dc;
        case 0x4363e0u: goto label_4363e0;
        case 0x4363e4u: goto label_4363e4;
        case 0x4363e8u: goto label_4363e8;
        default: break;
    }

    ctx->pc = 0x4363a0u;

label_4363a0:
    // 0x4363a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4363a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4363a4:
    // 0x4363a4: 0x8f830d04  lw          $v1, 0xD04($gp)
    ctx->pc = 0x4363a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3332)));
label_4363a8:
    // 0x4363a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4363a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4363ac:
    // 0x4363ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4363acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4363b0:
    // 0x4363b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_4363b4:
    if (ctx->pc == 0x4363B4u) {
        ctx->pc = 0x4363B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363B0u;
        // 0x4363b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4363B8u;
        goto label_4363b8;
    }
    ctx->pc = 0x4363B0u;
    {
        const bool branch_taken_0x4363b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4363B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363B0u;
        // 0x4363b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4363b0) {
            ctx->pc = 0x4363D0u;
            goto label_4363d0;
        }
    }
    ctx->pc = 0x4363B8u;
label_4363b8:
    // 0x4363b8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x4363b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4363bc:
    // 0x4363bc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x4363bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_4363c0:
    // 0x4363c0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_4363c4:
    if (ctx->pc == 0x4363C4u) {
        ctx->pc = 0x4363C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363C0u;
        // 0x4363c4: 0x96040016  lhu         $a0, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4363C8u;
        goto label_4363c8;
    }
    ctx->pc = 0x4363C0u;
    {
        const bool branch_taken_0x4363c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4363c0) {
            ctx->pc = 0x4363C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4363C0u;
            // 0x4363c4: 0x96040016  lhu         $a0, 0x16($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4363D4u;
            goto label_4363d4;
        }
    }
    ctx->pc = 0x4363C8u;
label_4363c8:
    // 0x4363c8: 0x60f809  jalr        $v1
label_4363cc:
    if (ctx->pc == 0x4363CCu) {
        ctx->pc = 0x4363D0u;
        goto label_4363d0;
    }
    ctx->pc = 0x4363C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4363D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4363C8u, 0x4363D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4363D0u;
label_4363d0:
    // 0x4363d0: 0x96040016  lhu         $a0, 0x16($s0)
    ctx->pc = 0x4363d0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
label_4363d4:
    // 0x4363d4: 0xc10d8fc  jal         func_4363F0
label_4363d8:
    if (ctx->pc == 0x4363D8u) {
        ctx->pc = 0x4363D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363D4u;
        // 0x4363d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4363DCu;
        goto label_4363dc;
    }
    ctx->pc = 0x4363D4u;
    SET_GPR_U32(ctx, 31, 0x4363DCu);
    ctx->pc = 0x4363D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4363D4u;
    // 0x4363d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4363F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4363F0u, 0x4363D4u, 0x4363DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4363DCu;
label_4363dc:
    // 0x4363dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4363dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4363e0:
    // 0x4363e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4363e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4363e4:
    // 0x4363e4: 0x3e00008  jr          $ra
label_4363e8:
    if (ctx->pc == 0x4363E8u) {
        ctx->pc = 0x4363E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363E4u;
        // 0x4363e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4363ECu;
        goto label_fallthrough_0x4363e4;
    }
    ctx->pc = 0x4363E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4363E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363E4u;
        // 0x4363e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4363E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4363e4:
    ctx->pc = 0x4363ECu;
}
