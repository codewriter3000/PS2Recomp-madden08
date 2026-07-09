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

// Function: FUN_00366680
// Address: 0x366680 - 0x3666f0
void FUN_00366680_0x366680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00366680_0x366680");
#endif

    switch (ctx->pc) {
        case 0x366680u: goto label_366680;
        case 0x366684u: goto label_366684;
        case 0x366688u: goto label_366688;
        case 0x36668cu: goto label_36668c;
        case 0x366690u: goto label_366690;
        case 0x366694u: goto label_366694;
        case 0x366698u: goto label_366698;
        case 0x36669cu: goto label_36669c;
        case 0x3666a0u: goto label_3666a0;
        case 0x3666a4u: goto label_3666a4;
        case 0x3666a8u: goto label_3666a8;
        case 0x3666acu: goto label_3666ac;
        case 0x3666b0u: goto label_3666b0;
        case 0x3666b4u: goto label_3666b4;
        case 0x3666b8u: goto label_3666b8;
        case 0x3666bcu: goto label_3666bc;
        case 0x3666c0u: goto label_3666c0;
        case 0x3666c4u: goto label_3666c4;
        case 0x3666c8u: goto label_3666c8;
        case 0x3666ccu: goto label_3666cc;
        case 0x3666d0u: goto label_3666d0;
        case 0x3666d4u: goto label_3666d4;
        case 0x3666d8u: goto label_3666d8;
        case 0x3666dcu: goto label_3666dc;
        case 0x3666e0u: goto label_3666e0;
        case 0x3666e4u: goto label_3666e4;
        case 0x3666e8u: goto label_3666e8;
        case 0x3666ecu: goto label_3666ec;
        default: break;
    }

    ctx->pc = 0x366680u;

label_366680:
    // 0x366680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_366684:
    // 0x366684: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366688:
    // 0x366688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36668c:
    // 0x36668c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36668cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366690:
    // 0x366690: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x366690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_366694:
    // 0x366694: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_366698:
    if (ctx->pc == 0x366698u) {
        ctx->pc = 0x366698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366694u;
        // 0x366698: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36669Cu;
        goto label_36669c;
    }
    ctx->pc = 0x366694u;
    {
        const bool branch_taken_0x366694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x366694) {
            ctx->pc = 0x366698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x366694u;
            // 0x366698: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3666E0u;
            goto label_3666e0;
        }
    }
    ctx->pc = 0x36669Cu;
label_36669c:
    // 0x36669c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x36669cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3666a0:
    // 0x3666a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_3666a4:
    if (ctx->pc == 0x3666A4u) {
        ctx->pc = 0x3666A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666A0u;
        // 0x3666a4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666A8u;
        goto label_3666a8;
    }
    ctx->pc = 0x3666A0u;
    {
        const bool branch_taken_0x3666a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3666A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666A0u;
        // 0x3666a4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3666a0) {
            ctx->pc = 0x3666C8u;
            goto label_3666c8;
        }
    }
    ctx->pc = 0x3666A8u;
label_3666a8:
    // 0x3666a8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3666a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3666ac:
    // 0x3666ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3666acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3666b0:
    // 0x3666b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3666b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3666b4:
    // 0x3666b4: 0x60f809  jalr        $v1
label_3666b8:
    if (ctx->pc == 0x3666B8u) {
        ctx->pc = 0x3666B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666B4u;
        // 0x3666b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666BCu;
        goto label_3666bc;
    }
    ctx->pc = 0x3666B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3666BCu);
        ctx->pc = 0x3666B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666B4u;
        // 0x3666b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3666B4u, 0x3666BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3666BCu;
label_3666bc:
    // 0x3666bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3666bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3666c0:
    // 0x3666c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3666c4:
    if (ctx->pc == 0x3666C4u) {
        ctx->pc = 0x3666C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666C0u;
        // 0x3666c4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666C8u;
        goto label_3666c8;
    }
    ctx->pc = 0x3666C0u;
    {
        const bool branch_taken_0x3666c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3666C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666C0u;
        // 0x3666c4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3666c0) {
            ctx->pc = 0x3666DCu;
            goto label_3666dc;
        }
    }
    ctx->pc = 0x3666C8u;
label_3666c8:
    // 0x3666c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3666c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3666cc:
    // 0x3666cc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3666ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3666d0:
    // 0x3666d0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3666d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3666d4:
    // 0x3666d4: 0x60f809  jalr        $v1
label_3666d8:
    if (ctx->pc == 0x3666D8u) {
        ctx->pc = 0x3666D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666D4u;
        // 0x3666d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666DCu;
        goto label_3666dc;
    }
    ctx->pc = 0x3666D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3666DCu);
        ctx->pc = 0x3666D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666D4u;
        // 0x3666d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3666D4u, 0x3666DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3666DCu;
label_3666dc:
    // 0x3666dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3666dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3666e0:
    // 0x3666e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3666e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3666e4:
    // 0x3666e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3666e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3666e8:
    // 0x3666e8: 0x3e00008  jr          $ra
label_3666ec:
    if (ctx->pc == 0x3666ECu) {
        ctx->pc = 0x3666ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666E8u;
        // 0x3666ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666F0u;
        goto label_fallthrough_0x3666e8;
    }
    ctx->pc = 0x3666E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3666ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666E8u;
        // 0x3666ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3666E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3666e8:
    ctx->pc = 0x3666F0u;
}
