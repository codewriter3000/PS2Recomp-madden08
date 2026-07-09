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

// Function: FUN_00552088
// Address: 0x552088 - 0x552138
void FUN_00552088_0x552088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552088_0x552088");
#endif

    switch (ctx->pc) {
        case 0x5520bcu: goto label_5520bc;
        case 0x5520d0u: goto label_5520d0;
        case 0x5520e4u: goto label_5520e4;
        default: break;
    }

    ctx->pc = 0x552088u;

    // 0x552088: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x552088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x55208c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x55208cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x552090: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x552090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x552094: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x552094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552098: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x552098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x55209c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x55209cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5520a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5520a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5520a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5520a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5520a8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5520a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5520ac: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5520acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5520b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5520b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5520b4: 0xc163a74  jal         func_58E9D0
    ctx->pc = 0x5520B4u;
    SET_GPR_U32(ctx, 31, 0x5520BCu);
    ctx->pc = 0x5520B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5520B4u;
    // 0x5520b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9D0u, 0x5520B4u, 0x5520BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5520BCu;
label_5520bc:
    // 0x5520bc: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x5520bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x5520c0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5520c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5520c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5520c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5520c8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5520c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5520cc: 0x2454c448  addiu       $s4, $v0, -0x3BB8
    ctx->pc = 0x5520ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952008));
label_5520d0:
    // 0x5520d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5520d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5520d4: 0x2503821  addu        $a3, $s2, $s0
    ctx->pc = 0x5520d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x5520d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5520d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5520dc: 0xc163a9c  jal         func_58EA70
    ctx->pc = 0x5520DCu;
    SET_GPR_U32(ctx, 31, 0x5520E4u);
    ctx->pc = 0x5520E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5520DCu;
    // 0x5520e0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EA70u, 0x5520DCu, 0x5520E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5520E4u;
label_5520e4:
    // 0x5520e4: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x5520e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5520e8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5520e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5520ec: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x5520ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x5520f0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5520f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5520f4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5520f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x5520f8: 0x2e050008  sltiu       $a1, $s0, 0x8
    ctx->pc = 0x5520f8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5520fc: 0xe454001c  swc1        $f20, 0x1C($v0)
    ctx->pc = 0x5520fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x552100: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x552100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x552104: 0xe4540020  swc1        $f20, 0x20($v0)
    ctx->pc = 0x552104u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x552108: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x552108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x55210c: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x55210Cu;
    {
        const bool branch_taken_0x55210c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x552110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55210Cu;
        // 0x552110: 0xac600028  sw          $zero, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55210c) {
            ctx->pc = 0x5520D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5520d0;
        }
    }
    ctx->pc = 0x552114u;
    // 0x552114: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x552114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x552118: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x552118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55211c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x55211cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x552120: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x552120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x552124: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x552124u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x552128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55212c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x55212cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x552130: 0x3e00008  jr          $ra
    ctx->pc = 0x552130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552130u;
        // 0x552134: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552138u;
}
