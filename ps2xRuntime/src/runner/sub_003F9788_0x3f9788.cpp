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

// Function: sub_003F9788
// Address: 0x3f9788 - 0x3f9808
void sub_003F9788_0x3f9788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9788_0x3f9788");
#endif

    switch (ctx->pc) {
        case 0x3f97c0u: goto label_3f97c0;
        case 0x3f97ecu: goto label_3f97ec;
        default: break;
    }

    ctx->pc = 0x3f9788u;

    // 0x3f9788: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f9788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f978c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f978cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f9790: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f9790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3f9794: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f9794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9798: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f9798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f979c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f979cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f97a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f97a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f97a4: 0x3c056d6e  lui         $a1, 0x6D6E
    ctx->pc = 0x3f97a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28014 << 16));
    // 0x3f97a8: 0x3c06636f  lui         $a2, 0x636F
    ctx->pc = 0x3f97a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25455 << 16));
    // 0x3f97ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f97acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f97b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f97b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f97b4: 0x34a5676c  ori         $a1, $a1, 0x676C
    ctx->pc = 0x3f97b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26476);
    // 0x3f97b8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F97B8u;
    SET_GPR_U32(ctx, 31, 0x3F97C0u);
    ctx->pc = 0x3F97BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F97B8u;
    // 0x3f97bc: 0x34c66e6e  ori         $a2, $a2, 0x6E6E (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28270);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F97B8u, 0x3F97C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F97C0u;
label_3f97c0:
    // 0x3f97c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f97c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f97c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3f97c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f97c8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3f97c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f97cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3f97ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3f97d0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3f97d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3f97d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f97d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f97d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f97d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f97dc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3f97dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f97e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f97e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f97e4: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F97E4u;
    SET_GPR_U32(ctx, 31, 0x3F97ECu);
    ctx->pc = 0x3F97E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F97E4u;
    // 0x3f97e8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F97E4u, 0x3F97ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F97ECu;
label_3f97ec:
    // 0x3f97ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f97ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f97f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f97f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f97f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f97f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f97f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f97f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f97fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F97FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F97FCu;
        // 0x3f9800: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F97FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9804u;
    // 0x3f9804: 0x0  nop
    ctx->pc = 0x3f9804u;
    // NOP
}
