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

// Function: FUN_006ce480
// Address: 0x6ce480 - 0x6ce500
void FUN_006ce480_0x6ce480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ce480_0x6ce480");
#endif

    switch (ctx->pc) {
        case 0x6ce4b4u: goto label_6ce4b4;
        case 0x6ce4ccu: goto label_6ce4cc;
        case 0x6ce4d8u: goto label_6ce4d8;
        default: break;
    }

    ctx->pc = 0x6ce480u;

    // 0x6ce480: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ce480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ce484: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6ce484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce488: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ce488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ce48c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ce48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ce490: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6ce490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce494: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ce494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ce498: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ce498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce49c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ce49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ce4a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6ce4a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce4a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ce4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ce4a8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ce4a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce4ac: 0xc1c6432  jal         func_7190C8
    ctx->pc = 0x6CE4ACu;
    SET_GPR_U32(ctx, 31, 0x6CE4B4u);
    ctx->pc = 0x6CE4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE4ACu;
    // 0x6ce4b0: 0xaf825238  sw          $v0, 0x5238($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21048), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7190C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7190C8u, 0x6CE4ACu, 0x6CE4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE4B4u;
label_6ce4b4:
    // 0x6ce4b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ce4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce4b8: 0x93a70000  lbu         $a3, 0x0($sp)
    ctx->pc = 0x6ce4b8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce4bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ce4bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce4c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ce4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce4c4: 0xc1c6370  jal         func_718DC0
    ctx->pc = 0x6CE4C4u;
    SET_GPR_U32(ctx, 31, 0x6CE4CCu);
    ctx->pc = 0x6CE4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE4C4u;
    // 0x6ce4c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718DC0u, 0x6CE4C4u, 0x6CE4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE4CCu;
label_6ce4cc:
    // 0x6ce4cc: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x6ce4ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce4d0: 0xc1c62fc  jal         func_718BF0
    ctx->pc = 0x6CE4D0u;
    SET_GPR_U32(ctx, 31, 0x6CE4D8u);
    ctx->pc = 0x6CE4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE4D0u;
    // 0x6ce4d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718BF0u, 0x6CE4D0u, 0x6CE4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE4D8u;
label_6ce4d8:
    // 0x6ce4d8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6ce4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6ce4dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ce4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ce4e0: 0x8c4229a8  lw          $v0, 0x29A8($v0)
    ctx->pc = 0x6ce4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129A8u));
    // 0x6ce4e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ce4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ce4e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ce4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ce4ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ce4ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ce4f0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ce4f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ce4f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ce4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ce4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE4F8u;
        // 0x6ce4fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE500u;
}
