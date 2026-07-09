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

// Function: FUN_003602a0
// Address: 0x3602a0 - 0x3602f0
void FUN_003602a0_0x3602a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003602a0_0x3602a0");
#endif

    switch (ctx->pc) {
        case 0x3602a0u: goto label_3602a0;
        case 0x3602a4u: goto label_3602a4;
        case 0x3602a8u: goto label_3602a8;
        case 0x3602acu: goto label_3602ac;
        case 0x3602b0u: goto label_3602b0;
        case 0x3602b4u: goto label_3602b4;
        case 0x3602b8u: goto label_3602b8;
        case 0x3602bcu: goto label_3602bc;
        case 0x3602c0u: goto label_3602c0;
        case 0x3602c4u: goto label_3602c4;
        case 0x3602c8u: goto label_3602c8;
        case 0x3602ccu: goto label_3602cc;
        case 0x3602d0u: goto label_3602d0;
        case 0x3602d4u: goto label_3602d4;
        case 0x3602d8u: goto label_3602d8;
        case 0x3602dcu: goto label_3602dc;
        case 0x3602e0u: goto label_3602e0;
        case 0x3602e4u: goto label_3602e4;
        case 0x3602e8u: goto label_3602e8;
        case 0x3602ecu: goto label_3602ec;
        default: break;
    }

    ctx->pc = 0x3602a0u;

label_3602a0:
    // 0x3602a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3602a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3602a4:
    // 0x3602a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3602a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3602a8:
    // 0x3602a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3602a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3602ac:
    // 0x3602ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3602acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3602b0:
    // 0x3602b0: 0x8e0700c4  lw          $a3, 0xC4($s0)
    ctx->pc = 0x3602b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
label_3602b4:
    // 0x3602b4: 0x8e0500c0  lw          $a1, 0xC0($s0)
    ctx->pc = 0x3602b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_3602b8:
    // 0x3602b8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3602b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3602bc:
    // 0x3602bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3602bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3602c0:
    // 0x3602c0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3602c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3602c4:
    // 0x3602c4: 0x60f809  jalr        $v1
label_3602c8:
    if (ctx->pc == 0x3602C8u) {
        ctx->pc = 0x3602C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602C4u;
        // 0x3602c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3602CCu;
        goto label_3602cc;
    }
    ctx->pc = 0x3602C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3602CCu);
        ctx->pc = 0x3602C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602C4u;
        // 0x3602c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3602C4u, 0x3602CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3602CCu;
label_3602cc:
    // 0x3602cc: 0x8e0400c0  lw          $a0, 0xC0($s0)
    ctx->pc = 0x3602ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_3602d0:
    // 0x3602d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3602d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3602d4:
    // 0x3602d4: 0xc115d5a  jal         func_457568
label_3602d8:
    if (ctx->pc == 0x3602D8u) {
        ctx->pc = 0x3602D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602D4u;
        // 0x3602d8: 0xae0000c4  sw          $zero, 0xC4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3602DCu;
        goto label_3602dc;
    }
    ctx->pc = 0x3602D4u;
    SET_GPR_U32(ctx, 31, 0x3602DCu);
    ctx->pc = 0x3602D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3602D4u;
    // 0x3602d8: 0xae0000c4  sw          $zero, 0xC4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3602D4u, 0x3602DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3602DCu;
label_3602dc:
    // 0x3602dc: 0xae0000c0  sw          $zero, 0xC0($s0)
    ctx->pc = 0x3602dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 0));
label_3602e0:
    // 0x3602e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3602e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3602e4:
    // 0x3602e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3602e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3602e8:
    // 0x3602e8: 0x3e00008  jr          $ra
label_3602ec:
    if (ctx->pc == 0x3602ECu) {
        ctx->pc = 0x3602ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602E8u;
        // 0x3602ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3602F0u;
        goto label_fallthrough_0x3602e8;
    }
    ctx->pc = 0x3602E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3602ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602E8u;
        // 0x3602ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3602E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3602e8:
    ctx->pc = 0x3602F0u;
}
