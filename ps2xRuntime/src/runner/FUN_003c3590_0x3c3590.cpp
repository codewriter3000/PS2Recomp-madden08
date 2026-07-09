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

// Function: FUN_003c3590
// Address: 0x3c3590 - 0x3c35f8
void FUN_003c3590_0x3c3590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3590_0x3c3590");
#endif

    switch (ctx->pc) {
        case 0x3c3590u: goto label_3c3590;
        case 0x3c3594u: goto label_3c3594;
        case 0x3c3598u: goto label_3c3598;
        case 0x3c359cu: goto label_3c359c;
        case 0x3c35a0u: goto label_3c35a0;
        case 0x3c35a4u: goto label_3c35a4;
        case 0x3c35a8u: goto label_3c35a8;
        case 0x3c35acu: goto label_3c35ac;
        case 0x3c35b0u: goto label_3c35b0;
        case 0x3c35b4u: goto label_3c35b4;
        case 0x3c35b8u: goto label_3c35b8;
        case 0x3c35bcu: goto label_3c35bc;
        case 0x3c35c0u: goto label_3c35c0;
        case 0x3c35c4u: goto label_3c35c4;
        case 0x3c35c8u: goto label_3c35c8;
        case 0x3c35ccu: goto label_3c35cc;
        case 0x3c35d0u: goto label_3c35d0;
        case 0x3c35d4u: goto label_3c35d4;
        case 0x3c35d8u: goto label_3c35d8;
        case 0x3c35dcu: goto label_3c35dc;
        case 0x3c35e0u: goto label_3c35e0;
        case 0x3c35e4u: goto label_3c35e4;
        case 0x3c35e8u: goto label_3c35e8;
        case 0x3c35ecu: goto label_3c35ec;
        case 0x3c35f0u: goto label_3c35f0;
        case 0x3c35f4u: goto label_3c35f4;
        default: break;
    }

    ctx->pc = 0x3c3590u;

label_3c3590:
    // 0x3c3590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c3594:
    // 0x3c3594: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c3594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3598:
    // 0x3c3598: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c359c:
    // 0x3c359c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c359cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c35a0:
    // 0x3c35a0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3c35a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c35a4:
    // 0x3c35a4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_3c35a8:
    if (ctx->pc == 0x3C35A8u) {
        ctx->pc = 0x3C35A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35A4u;
        // 0x3c35a8: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C35ACu;
        goto label_3c35ac;
    }
    ctx->pc = 0x3C35A4u;
    {
        const bool branch_taken_0x3c35a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c35a4) {
            ctx->pc = 0x3C35A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C35A4u;
            // 0x3c35a8: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C35D4u;
            goto label_3c35d4;
        }
    }
    ctx->pc = 0x3C35ACu;
label_3c35ac:
    // 0x3c35ac: 0x8e070038  lw          $a3, 0x38($s0)
    ctx->pc = 0x3c35acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3c35b0:
    // 0x3c35b0: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3c35b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_3c35b4:
    // 0x3c35b4: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c35b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c35b8:
    // 0x3c35b8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c35b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c35bc:
    // 0x3c35bc: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x3c35bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c35c0:
    // 0x3c35c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c35c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c35c4:
    // 0x3c35c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c35c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c35c8:
    // 0x3c35c8: 0x60f809  jalr        $v1
label_3c35cc:
    if (ctx->pc == 0x3C35CCu) {
        ctx->pc = 0x3C35CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35C8u;
        // 0x3c35cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C35D0u;
        goto label_3c35d0;
    }
    ctx->pc = 0x3C35C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C35D0u);
        ctx->pc = 0x3C35CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35C8u;
        // 0x3c35cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C35C8u, 0x3C35D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C35D0u;
label_3c35d0:
    // 0x3c35d0: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x3c35d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_3c35d4:
    // 0x3c35d4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c35d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c35d8:
    // 0x3c35d8: 0x84440138  lh          $a0, 0x138($v0)
    ctx->pc = 0x3c35d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
label_3c35dc:
    // 0x3c35dc: 0x8c43013c  lw          $v1, 0x13C($v0)
    ctx->pc = 0x3c35dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_3c35e0:
    // 0x3c35e0: 0x60f809  jalr        $v1
label_3c35e4:
    if (ctx->pc == 0x3C35E4u) {
        ctx->pc = 0x3C35E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35E0u;
        // 0x3c35e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C35E8u;
        goto label_3c35e8;
    }
    ctx->pc = 0x3C35E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C35E8u);
        ctx->pc = 0x3C35E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35E0u;
        // 0x3c35e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C35E0u, 0x3C35E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C35E8u;
label_3c35e8:
    // 0x3c35e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c35e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c35ec:
    // 0x3c35ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c35ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c35f0:
    // 0x3c35f0: 0x3e00008  jr          $ra
label_3c35f4:
    if (ctx->pc == 0x3C35F4u) {
        ctx->pc = 0x3C35F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35F0u;
        // 0x3c35f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C35F8u;
        goto label_fallthrough_0x3c35f0;
    }
    ctx->pc = 0x3C35F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C35F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C35F0u;
        // 0x3c35f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C35F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c35f0:
    ctx->pc = 0x3C35F8u;
}
