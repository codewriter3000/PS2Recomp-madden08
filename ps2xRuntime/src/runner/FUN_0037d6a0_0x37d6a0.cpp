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

// Function: FUN_0037d6a0
// Address: 0x37d6a0 - 0x37d6f0
void FUN_0037d6a0_0x37d6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037d6a0_0x37d6a0");
#endif

    switch (ctx->pc) {
        case 0x37d6a0u: goto label_37d6a0;
        case 0x37d6a4u: goto label_37d6a4;
        case 0x37d6a8u: goto label_37d6a8;
        case 0x37d6acu: goto label_37d6ac;
        case 0x37d6b0u: goto label_37d6b0;
        case 0x37d6b4u: goto label_37d6b4;
        case 0x37d6b8u: goto label_37d6b8;
        case 0x37d6bcu: goto label_37d6bc;
        case 0x37d6c0u: goto label_37d6c0;
        case 0x37d6c4u: goto label_37d6c4;
        case 0x37d6c8u: goto label_37d6c8;
        case 0x37d6ccu: goto label_37d6cc;
        case 0x37d6d0u: goto label_37d6d0;
        case 0x37d6d4u: goto label_37d6d4;
        case 0x37d6d8u: goto label_37d6d8;
        case 0x37d6dcu: goto label_37d6dc;
        case 0x37d6e0u: goto label_37d6e0;
        case 0x37d6e4u: goto label_37d6e4;
        case 0x37d6e8u: goto label_37d6e8;
        case 0x37d6ecu: goto label_37d6ec;
        default: break;
    }

    ctx->pc = 0x37d6a0u;

label_37d6a0:
    // 0x37d6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37d6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37d6a4:
    // 0x37d6a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37d6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37d6a8:
    // 0x37d6a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37d6ac:
    // 0x37d6ac: 0xc117170  jal         func_45C5C0
label_37d6b0:
    if (ctx->pc == 0x37D6B0u) {
        ctx->pc = 0x37D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D6ACu;
        // 0x37d6b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D6B4u;
        goto label_37d6b4;
    }
    ctx->pc = 0x37D6ACu;
    SET_GPR_U32(ctx, 31, 0x37D6B4u);
    ctx->pc = 0x37D6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D6ACu;
    // 0x37d6b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37D6ACu, 0x37D6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D6B4u;
label_37d6b4:
    // 0x37d6b4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x37d6b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37d6b8:
    // 0x37d6b8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x37d6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_37d6bc:
    // 0x37d6bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37d6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d6c0:
    // 0x37d6c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37d6c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d6c4:
    // 0x37d6c4: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x37d6c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_37d6c8:
    // 0x37d6c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x37d6c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d6cc:
    // 0x37d6cc: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x37d6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_37d6d0:
    // 0x37d6d0: 0x60f809  jalr        $v1
label_37d6d4:
    if (ctx->pc == 0x37D6D4u) {
        ctx->pc = 0x37D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D6D0u;
        // 0x37d6d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D6D8u;
        goto label_37d6d8;
    }
    ctx->pc = 0x37D6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37D6D8u);
        ctx->pc = 0x37D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D6D0u;
        // 0x37d6d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D6D0u, 0x37D6D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D6D8u;
label_37d6d8:
    // 0x37d6d8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x37d6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_37d6dc:
    // 0x37d6dc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x37d6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_37d6e0:
    // 0x37d6e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37d6e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37d6e4:
    // 0x37d6e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37d6e8:
    // 0x37d6e8: 0x3e00008  jr          $ra
label_37d6ec:
    if (ctx->pc == 0x37D6ECu) {
        ctx->pc = 0x37D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D6E8u;
        // 0x37d6ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D6F0u;
        goto label_fallthrough_0x37d6e8;
    }
    ctx->pc = 0x37D6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D6E8u;
        // 0x37d6ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37d6e8:
    ctx->pc = 0x37D6F0u;
}
