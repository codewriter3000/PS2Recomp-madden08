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

// Function: FUN_0042f8a0
// Address: 0x42f8a0 - 0x42f900
void FUN_0042f8a0_0x42f8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f8a0_0x42f8a0");
#endif

    switch (ctx->pc) {
        case 0x42f8d4u: goto label_42f8d4;
        case 0x42f8e8u: goto label_42f8e8;
        case 0x42f8f0u: goto label_42f8f0;
        default: break;
    }

    ctx->pc = 0x42f8a0u;

    // 0x42f8a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42f8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42f8a4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42f8a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42f8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42f8ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42f8acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42f8b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42f8b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42f8b4: 0x24503dc0  addiu       $s0, $v0, 0x3DC0
    ctx->pc = 0x42f8b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15808));
    // 0x42f8b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f8bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42f8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f8c0: 0xac403dc0  sw          $zero, 0x3DC0($v0)
    ctx->pc = 0x42f8c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DC0u, _value); } while (0);
    // 0x42f8c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x42f8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f8c8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x42f8c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943DC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DC4u, _value); } while (0); }
    // 0x42f8cc: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x42F8CCu;
    SET_GPR_U32(ctx, 31, 0x42F8D4u);
    ctx->pc = 0x42F8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F8CCu;
    // 0x42f8d0: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x42F8CCu, 0x42F8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F8D4u;
label_42f8d4:
    // 0x42f8d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42f8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f8d8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x42f8d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x42f8dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42f8dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f8e0: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x42F8E0u;
    SET_GPR_U32(ctx, 31, 0x42F8E8u);
    ctx->pc = 0x42F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F8E0u;
    // 0x42f8e4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x42F8E0u, 0x42F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F8E8u;
label_42f8e8:
    // 0x42f8e8: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x42F8E8u;
    SET_GPR_U32(ctx, 31, 0x42F8F0u);
    ctx->pc = 0x42F8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F8E8u;
    // 0x42f8ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x42F8E8u, 0x42F8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F8F0u;
label_42f8f0:
    // 0x42f8f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42f8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f8f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x42F8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F8F8u;
        // 0x42f8fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F900u;
}
