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

// Function: FUN_00418698
// Address: 0x418698 - 0x4186f4
void FUN_00418698_0x418698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418698_0x418698");
#endif

    switch (ctx->pc) {
        case 0x418698u: goto label_418698;
        case 0x41869cu: goto label_41869c;
        case 0x4186a0u: goto label_4186a0;
        case 0x4186a4u: goto label_4186a4;
        case 0x4186a8u: goto label_4186a8;
        case 0x4186acu: goto label_4186ac;
        case 0x4186b0u: goto label_4186b0;
        case 0x4186b4u: goto label_4186b4;
        case 0x4186b8u: goto label_4186b8;
        case 0x4186bcu: goto label_4186bc;
        case 0x4186c0u: goto label_4186c0;
        case 0x4186c4u: goto label_4186c4;
        case 0x4186c8u: goto label_4186c8;
        case 0x4186ccu: goto label_4186cc;
        case 0x4186d0u: goto label_4186d0;
        case 0x4186d4u: goto label_4186d4;
        case 0x4186d8u: goto label_4186d8;
        case 0x4186dcu: goto label_4186dc;
        case 0x4186e0u: goto label_4186e0;
        case 0x4186e4u: goto label_4186e4;
        case 0x4186e8u: goto label_4186e8;
        case 0x4186ecu: goto label_4186ec;
        case 0x4186f0u: goto label_4186f0;
        default: break;
    }

    ctx->pc = 0x418698u;

label_418698:
    // 0x418698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_41869c:
    // 0x41869c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41869cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4186a0:
    // 0x4186a0: 0x8f900adc  lw          $s0, 0xADC($gp)
    ctx->pc = 0x4186a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2780)));
label_4186a4:
    // 0x4186a4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_4186a8:
    if (ctx->pc == 0x4186A8u) {
        ctx->pc = 0x4186A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186A4u;
        // 0x4186a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4186ACu;
        goto label_4186ac;
    }
    ctx->pc = 0x4186A4u;
    {
        const bool branch_taken_0x4186a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4186A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186A4u;
        // 0x4186a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4186a4) {
            ctx->pc = 0x4186C8u;
            goto label_4186c8;
        }
    }
    ctx->pc = 0x4186ACu;
label_4186ac:
    // 0x4186ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4186acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4186b0:
    // 0x4186b0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4186b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4186b4:
    // 0x4186b4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4186b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4186b8:
    // 0x4186b8: 0x60f809  jalr        $v1
label_4186bc:
    if (ctx->pc == 0x4186BCu) {
        ctx->pc = 0x4186BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186B8u;
        // 0x4186bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4186C0u;
        goto label_4186c0;
    }
    ctx->pc = 0x4186B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4186C0u);
        ctx->pc = 0x4186BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186B8u;
        // 0x4186bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4186B8u, 0x4186C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4186C0u;
label_4186c0:
    // 0x4186c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_4186c4:
    if (ctx->pc == 0x4186C4u) {
        ctx->pc = 0x4186C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186C0u;
        // 0x4186c4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4186C8u;
        goto label_4186c8;
    }
    ctx->pc = 0x4186C0u;
    {
        const bool branch_taken_0x4186c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4186C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186C0u;
        // 0x4186c4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4186c0) {
            ctx->pc = 0x4186DCu;
            goto label_4186dc;
        }
    }
    ctx->pc = 0x4186C8u;
label_4186c8:
    // 0x4186c8: 0x8f820ad4  lw          $v0, 0xAD4($gp)
    ctx->pc = 0x4186c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2772)));
label_4186cc:
    // 0x4186cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4186d0:
    if (ctx->pc == 0x4186D0u) {
        ctx->pc = 0x4186D4u;
        goto label_4186d4;
    }
    ctx->pc = 0x4186CCu;
    {
        const bool branch_taken_0x4186cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4186cc) {
            ctx->pc = 0x4186DCu;
            goto label_4186dc;
        }
    }
    ctx->pc = 0x4186D4u;
label_4186d4:
    // 0x4186d4: 0x40f809  jalr        $v0
label_4186d8:
    if (ctx->pc == 0x4186D8u) {
        ctx->pc = 0x4186DCu;
        goto label_4186dc;
    }
    ctx->pc = 0x4186D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4186DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4186D4u, 0x4186DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4186DCu;
label_4186dc:
    // 0x4186dc: 0xc159932  jal         func_5664C8
label_4186e0:
    if (ctx->pc == 0x4186E0u) {
        ctx->pc = 0x4186E4u;
        goto label_4186e4;
    }
    ctx->pc = 0x4186DCu;
    SET_GPR_U32(ctx, 31, 0x4186E4u);
    ctx->pc = 0x5664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5664C8u, 0x4186DCu, 0x4186E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4186E4u;
label_4186e4:
    // 0x4186e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4186e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4186e8:
    // 0x4186e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4186e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4186ec:
    // 0x4186ec: 0x3e00008  jr          $ra
label_4186f0:
    if (ctx->pc == 0x4186F0u) {
        ctx->pc = 0x4186F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186ECu;
        // 0x4186f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4186F4u;
        goto label_fallthrough_0x4186ec;
    }
    ctx->pc = 0x4186ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4186F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186ECu;
        // 0x4186f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4186ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4186ec:
    ctx->pc = 0x4186F4u;
}
