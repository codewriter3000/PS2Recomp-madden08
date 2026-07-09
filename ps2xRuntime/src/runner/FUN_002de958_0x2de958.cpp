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

// Function: FUN_002de958
// Address: 0x2de958 - 0x2de9d8
void FUN_002de958_0x2de958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002de958_0x2de958");
#endif

    switch (ctx->pc) {
        case 0x2de984u: goto label_2de984;
        case 0x2de998u: goto label_2de998;
        default: break;
    }

    ctx->pc = 0x2de958u;

    // 0x2de958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2de95c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2de960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2de964: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2de964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2de968: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x2de968u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2de96c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2de96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2de970: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2de970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x2de974: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2DE974u;
    {
        const bool branch_taken_0x2de974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE974u;
        // 0x2de978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de974) {
            ctx->pc = 0x2DE9C4u;
            goto label_2de9c4;
        }
    }
    ctx->pc = 0x2DE97Cu;
    // 0x2de97c: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2DE97Cu;
    SET_GPR_U32(ctx, 31, 0x2DE984u);
    ctx->pc = 0x2DE980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE97Cu;
    // 0x2de980: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2DE97Cu, 0x2DE984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE984u;
label_2de984:
    // 0x2de984: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2de984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2de988: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE988u;
    {
        const bool branch_taken_0x2de988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2de988) {
            ctx->pc = 0x2DE99Cu;
            goto label_2de99c;
        }
    }
    ctx->pc = 0x2DE990u;
    // 0x2de990: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2DE990u;
    SET_GPR_U32(ctx, 31, 0x2DE998u);
    ctx->pc = 0x2DE994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE990u;
    // 0x2de994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DE990u, 0x2DE998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE998u;
label_2de998:
    // 0x2de998: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2de998u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2de99c:
    // 0x2de99c: 0x5620000a  bnel        $s1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2DE99Cu;
    {
        const bool branch_taken_0x2de99c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de99c) {
            ctx->pc = 0x2DE9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE99Cu;
            // 0x2de9a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE9C8u;
            goto label_2de9c8;
        }
    }
    ctx->pc = 0x2DE9A4u;
    // 0x2de9a4: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2de9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2de9a8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2DE9A8u;
    {
        const bool branch_taken_0x2de9a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE9A8u;
        // 0x2de9ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de9a8) {
            ctx->pc = 0x2DE9C8u;
            goto label_2de9c8;
        }
    }
    ctx->pc = 0x2DE9B0u;
    // 0x2de9b0: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x2de9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2de9b4: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x2de9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
    // 0x2de9b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2de9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2de9bc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2de9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2de9c0: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x2de9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_2de9c4:
    // 0x2de9c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2de9c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2de9c8:
    // 0x2de9c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de9c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de9cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE9D0u;
        // 0x2de9d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE9D8u;
}
