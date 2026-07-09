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

// Function: FUN_003f9580
// Address: 0x3f9580 - 0x3f9618
void FUN_003f9580_0x3f9580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f9580_0x3f9580");
#endif

    switch (ctx->pc) {
        case 0x3f95c4u: goto label_3f95c4;
        case 0x3f95f8u: goto label_3f95f8;
        default: break;
    }

    ctx->pc = 0x3f9580u;

    // 0x3f9580: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3f9580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3f9584: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3f9584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3f9588: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3f9588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3f958c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3f958cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9590: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3f9590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3f9594: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3f9594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9598: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3f9598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3f959c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f959cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f95a0: 0x3c056874  lui         $a1, 0x6874
    ctx->pc = 0x3f95a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26740 << 16));
    // 0x3f95a4: 0x3c067374  lui         $a2, 0x7374
    ctx->pc = 0x3f95a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29556 << 16));
    // 0x3f95a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f95a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f95ac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3f95acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f95b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f95b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f95b4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3f95b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x3f95b8: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f95b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f95bc: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F95BCu;
    SET_GPR_U32(ctx, 31, 0x3F95C4u);
    ctx->pc = 0x3F95C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F95BCu;
    // 0x3f95c0: 0x34c66174  ori         $a2, $a2, 0x6174 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24948);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F95BCu, 0x3F95C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F95C4u;
label_3f95c4:
    // 0x3f95c4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3f95c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f95c8: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x3f95c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f95cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f95ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f95d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f95d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f95d4: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x3f95d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f95d8: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x3f95d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f95dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3f95dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3f95e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f95e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f95e4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3f95e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3f95e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f95e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f95ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f95ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f95f0: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F95F0u;
    SET_GPR_U32(ctx, 31, 0x3F95F8u);
    ctx->pc = 0x3F95F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F95F0u;
    // 0x3f95f4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F95F0u, 0x3F95F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F95F8u;
label_3f95f8:
    // 0x3f95f8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3f95f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f95fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3f95fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f9600: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3f9600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f9604: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3f9604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9608: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3f9608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f960c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f960cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9610: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9610u;
        // 0x3f9614: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9618u;
}
