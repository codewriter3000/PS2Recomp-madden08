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

// Function: FUN_003f2cd0
// Address: 0x3f2cd0 - 0x3f2d58
void FUN_003f2cd0_0x3f2cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2cd0_0x3f2cd0");
#endif

    switch (ctx->pc) {
        case 0x3f2cf8u: goto label_3f2cf8;
        case 0x3f2d18u: goto label_3f2d18;
        case 0x3f2d2cu: goto label_3f2d2c;
        case 0x3f2d44u: goto label_3f2d44;
        default: break;
    }

    ctx->pc = 0x3f2cd0u;

    // 0x3f2cd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f2cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f2cd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f2cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f2cd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f2cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f2cdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f2cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f2ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f2ce4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f2ce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2ce8: 0x3c057374  lui         $a1, 0x7374
    ctx->pc = 0x3f2ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29556 << 16));
    // 0x3f2cec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f2cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f2cf0: 0xc0f7cac  jal         func_3DF2B0
    ctx->pc = 0x3F2CF0u;
    SET_GPR_U32(ctx, 31, 0x3F2CF8u);
    ctx->pc = 0x3F2CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2CF0u;
    // 0x3f2cf4: 0x34a56174  ori         $a1, $a1, 0x6174 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24948);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF2B0u, 0x3F2CF0u, 0x3F2CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2CF8u;
label_3f2cf8:
    // 0x3f2cf8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3f2cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3f2cfc: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3F2CFCu;
    {
        const bool branch_taken_0x3f2cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3F2D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2CFCu;
        // 0x3f2d00: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2cfc) {
            ctx->pc = 0x3F2D2Cu;
            goto label_3f2d2c;
        }
    }
    ctx->pc = 0x3F2D04u;
    // 0x3f2d04: 0x8e040140  lw          $a0, 0x140($s0)
    ctx->pc = 0x3f2d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x3f2d08: 0x8e050144  lw          $a1, 0x144($s0)
    ctx->pc = 0x3f2d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x3f2d0c: 0x24c61a00  addiu       $a2, $a2, 0x1A00
    ctx->pc = 0x3f2d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6656));
    // 0x3f2d10: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F2D10u;
    SET_GPR_U32(ctx, 31, 0x3F2D18u);
    ctx->pc = 0x3F2D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2D10u;
    // 0x3f2d14: 0x26070008  addiu       $a3, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F2D10u, 0x3F2D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2D18u;
label_3f2d18:
    // 0x3f2d18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f2d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f2d1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f2d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2d20: 0x8e060088  lw          $a2, 0x88($s0)
    ctx->pc = 0x3f2d20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x3f2d24: 0xc0f7c32  jal         func_3DF0C8
    ctx->pc = 0x3F2D24u;
    SET_GPR_U32(ctx, 31, 0x3F2D2Cu);
    ctx->pc = 0x3F2D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2D24u;
    // 0x3f2d28: 0x8e07008c  lw          $a3, 0x8C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF0C8u, 0x3F2D24u, 0x3F2D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2D2Cu;
label_3f2d2c:
    // 0x3f2d2c: 0x8e070140  lw          $a3, 0x140($s0)
    ctx->pc = 0x3f2d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x3f2d30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3f2d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2d34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f2d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f2d38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3f2d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2d3c: 0xc0f7d12  jal         func_3DF448
    ctx->pc = 0x3F2D3Cu;
    SET_GPR_U32(ctx, 31, 0x3F2D44u);
    ctx->pc = 0x3F2D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2D3Cu;
    // 0x3f2d40: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x3F2D3Cu, 0x3F2D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2D44u;
label_3f2d44:
    // 0x3f2d44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f2d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f2d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f2d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f2d4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f2d50: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2D50u;
        // 0x3f2d54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2D58u;
}
