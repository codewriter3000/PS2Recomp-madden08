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

// Function: sub_00251180
// Address: 0x251180 - 0x2511f0
void sub_00251180_0x251180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251180_0x251180");
#endif

    switch (ctx->pc) {
        case 0x2511a0u: goto label_2511a0;
        case 0x2511acu: goto label_2511ac;
        case 0x2511d8u: goto label_2511d8;
        default: break;
    }

    ctx->pc = 0x251180u;

    // 0x251180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x251180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x251184: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x251184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x251188: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x251188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25118c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25118cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x251190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x251194: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x251194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251198: 0xc0940b2  jal         func_2502C8
    ctx->pc = 0x251198u;
    SET_GPR_U32(ctx, 31, 0x2511A0u);
    ctx->pc = 0x25119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251198u;
    // 0x25119c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2502C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2502C8u, 0x251198u, 0x2511A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2511A0u;
label_2511a0:
    // 0x2511a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2511a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2511a4: 0xc0884ae  jal         func_2212B8
    ctx->pc = 0x2511A4u;
    SET_GPR_U32(ctx, 31, 0x2511ACu);
    ctx->pc = 0x2511A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2511A4u;
    // 0x2511a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B8u, 0x2511A4u, 0x2511ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2511ACu;
label_2511ac:
    // 0x2511ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2511acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2511b0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2511b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2511b4: 0x24424ed0  addiu       $v0, $v0, 0x4ED0
    ctx->pc = 0x2511b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20176));
    // 0x2511b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2511b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2511bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2511bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2511c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2511c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2511c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2511c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2511c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2511c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2511cc: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2511ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2511d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2511D0u;
    SET_GPR_U32(ctx, 31, 0x2511D8u);
    ctx->pc = 0x2511D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2511D0u;
    // 0x2511d4: 0x24c6bd78  addiu       $a2, $a2, -0x4288 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2511D0u, 0x2511D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2511D8u;
label_2511d8:
    // 0x2511d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2511d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2511dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2511dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2511e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2511e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2511e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2511E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2511E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511E4u;
        // 0x2511e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2511E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2511ECu;
    // 0x2511ec: 0x0  nop
    ctx->pc = 0x2511ecu;
    // NOP
}
