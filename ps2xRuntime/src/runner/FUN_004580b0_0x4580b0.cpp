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

// Function: FUN_004580b0
// Address: 0x4580b0 - 0x458140
void FUN_004580b0_0x4580b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004580b0_0x4580b0");
#endif

    switch (ctx->pc) {
        case 0x4580dcu: goto label_4580dc;
        case 0x458110u: goto label_458110;
        case 0x458120u: goto label_458120;
        default: break;
    }

    ctx->pc = 0x4580b0u;

    // 0x4580b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4580b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4580b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4580b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4580b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4580b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4580bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4580bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4580c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4580c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4580c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4580c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4580c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4580c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4580cc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4580ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4580d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4580d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4580d4: 0xc1165a2  jal         func_459688
    ctx->pc = 0x4580D4u;
    SET_GPR_U32(ctx, 31, 0x4580DCu);
    ctx->pc = 0x4580D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4580D4u;
    // 0x4580d8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459688u, 0x4580D4u, 0x4580DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4580DCu;
label_4580dc:
    // 0x4580dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4580dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4580e0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x4580e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x4580e4: 0x24635690  addiu       $v1, $v1, 0x5690
    ctx->pc = 0x4580e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22160));
    // 0x4580e8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4580e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x4580ec: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x4580ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x4580f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4580f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4580f4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x4580f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x4580f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4580f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4580fc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x4580fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x458100: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x458100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458104: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x458104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x458108: 0xc115fe6  jal         func_457F98
    ctx->pc = 0x458108u;
    SET_GPR_U32(ctx, 31, 0x458110u);
    ctx->pc = 0x45810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458108u;
    // 0x45810c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457F98u, 0x458108u, 0x458110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458110u;
label_458110:
    // 0x458110: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x458110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x458114: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x458114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458118: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x458118u;
    SET_GPR_U32(ctx, 31, 0x458120u);
    ctx->pc = 0x45811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458118u;
    // 0x45811c: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x458118u, 0x458120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458120u;
label_458120:
    // 0x458120: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x458120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458124: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x458124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x458128: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x458128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45812c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45812cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x458130: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x458130u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x458134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x458138: 0x3e00008  jr          $ra
    ctx->pc = 0x458138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458138u;
        // 0x45813c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458140u;
}
