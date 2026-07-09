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

// Function: FUN_005c2390
// Address: 0x5c2390 - 0x5c23d8
void FUN_005c2390_0x5c2390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c2390_0x5c2390");
#endif

    switch (ctx->pc) {
        case 0x5c23a8u: goto label_5c23a8;
        case 0x5c23c8u: goto label_5c23c8;
        default: break;
    }

    ctx->pc = 0x5c2390u;

    // 0x5c2390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c2390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c2394: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5c2394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5c2398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c2398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c239c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c239cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c23a0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5C23A0u;
    SET_GPR_U32(ctx, 31, 0x5C23A8u);
    ctx->pc = 0x5C23A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C23A0u;
    // 0x5c23a4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5C23A0u, 0x5C23A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C23A8u;
label_5c23a8:
    // 0x5c23a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5c23a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c23ac: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x5c23acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5c23b0: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C23B0u;
    {
        const bool branch_taken_0x5c23b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5c23b0) {
            ctx->pc = 0x5C23B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C23B0u;
            // 0x5c23b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C23CCu;
            goto label_5c23cc;
        }
    }
    ctx->pc = 0x5C23B8u;
    // 0x5c23b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c23b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c23bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5c23bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c23c0: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x5C23C0u;
    SET_GPR_U32(ctx, 31, 0x5C23C8u);
    ctx->pc = 0x5C23C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C23C0u;
    // 0x5c23c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x5C23C0u, 0x5C23C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C23C8u;
label_5c23c8:
    // 0x5c23c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5c23c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5c23cc:
    // 0x5c23cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c23ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c23d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C23D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C23D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C23D0u;
        // 0x5c23d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C23D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C23D8u;
}
