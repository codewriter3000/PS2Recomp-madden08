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

// Function: sub_00346358
// Address: 0x346358 - 0x3463f8
void sub_00346358_0x346358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346358_0x346358");
#endif

    switch (ctx->pc) {
        case 0x346358u: goto label_346358;
        case 0x34635cu: goto label_34635c;
        case 0x346360u: goto label_346360;
        case 0x346364u: goto label_346364;
        case 0x346368u: goto label_346368;
        case 0x34636cu: goto label_34636c;
        case 0x346370u: goto label_346370;
        case 0x346374u: goto label_346374;
        case 0x346378u: goto label_346378;
        case 0x34637cu: goto label_34637c;
        case 0x346380u: goto label_346380;
        case 0x346384u: goto label_346384;
        case 0x346388u: goto label_346388;
        case 0x34638cu: goto label_34638c;
        case 0x346390u: goto label_346390;
        case 0x346394u: goto label_346394;
        case 0x346398u: goto label_346398;
        case 0x34639cu: goto label_34639c;
        case 0x3463a0u: goto label_3463a0;
        case 0x3463a4u: goto label_3463a4;
        case 0x3463a8u: goto label_3463a8;
        case 0x3463acu: goto label_3463ac;
        case 0x3463b0u: goto label_3463b0;
        case 0x3463b4u: goto label_3463b4;
        case 0x3463b8u: goto label_3463b8;
        case 0x3463bcu: goto label_3463bc;
        case 0x3463c0u: goto label_3463c0;
        case 0x3463c4u: goto label_3463c4;
        case 0x3463c8u: goto label_3463c8;
        case 0x3463ccu: goto label_3463cc;
        case 0x3463d0u: goto label_3463d0;
        case 0x3463d4u: goto label_3463d4;
        case 0x3463d8u: goto label_3463d8;
        case 0x3463dcu: goto label_3463dc;
        case 0x3463e0u: goto label_3463e0;
        case 0x3463e4u: goto label_3463e4;
        case 0x3463e8u: goto label_3463e8;
        case 0x3463ecu: goto label_3463ec;
        case 0x3463f0u: goto label_3463f0;
        case 0x3463f4u: goto label_3463f4;
        default: break;
    }

    ctx->pc = 0x346358u;

label_346358:
    // 0x346358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x346358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34635c:
    // 0x34635c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_346360:
    // 0x346360: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x346360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_346364:
    // 0x346364: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x346364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_346368:
    // 0x346368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34636c:
    // 0x34636c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x34636cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_346370:
    // 0x346370: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_346374:
    if (ctx->pc == 0x346374u) {
        ctx->pc = 0x346374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346370u;
        // 0x346374: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346378u;
        goto label_346378;
    }
    ctx->pc = 0x346370u;
    {
        const bool branch_taken_0x346370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x346374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346370u;
        // 0x346374: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346370) {
            ctx->pc = 0x346380u;
            goto label_346380;
        }
    }
    ctx->pc = 0x346378u;
label_346378:
    // 0x346378: 0xc0d18fe  jal         func_3463F8
label_34637c:
    if (ctx->pc == 0x34637Cu) {
        ctx->pc = 0x346380u;
        goto label_346380;
    }
    ctx->pc = 0x346378u;
    SET_GPR_U32(ctx, 31, 0x346380u);
    ctx->pc = 0x3463F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3463F8u, 0x346378u, 0x346380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346380u;
label_346380:
    // 0x346380: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x346380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_346384:
    // 0x346384: 0x8e07b304  lw          $a3, -0x4CFC($s0)
    ctx->pc = 0x346384u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947588)));
label_346388:
    // 0x346388: 0x8c463718  lw          $a2, 0x3718($v0)
    ctx->pc = 0x346388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14104)));
label_34638c:
    // 0x34638c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x34638cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_346390:
    // 0x346390: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x346390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_346394:
    // 0x346394: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x346394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_346398:
    // 0x346398: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x346398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34639c:
    // 0x34639c: 0x40f809  jalr        $v0
label_3463a0:
    if (ctx->pc == 0x3463A0u) {
        ctx->pc = 0x3463A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34639Cu;
        // 0x3463a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3463A4u;
        goto label_3463a4;
    }
    ctx->pc = 0x34639Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3463A4u);
        ctx->pc = 0x3463A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34639Cu;
        // 0x3463a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34639Cu, 0x3463A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3463A4u;
label_3463a4:
    // 0x3463a4: 0x8e06b304  lw          $a2, -0x4CFC($s0)
    ctx->pc = 0x3463a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947588)));
label_3463a8:
    // 0x3463a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3463a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3463ac:
    // 0x3463ac: 0x8c45371c  lw          $a1, 0x371C($v0)
    ctx->pc = 0x3463acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14108)));
label_3463b0:
    // 0x3463b0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3463b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3463b4:
    // 0x3463b4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3463b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3463b8:
    // 0x3463b8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3463b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3463bc:
    // 0x3463bc: 0x40f809  jalr        $v0
label_3463c0:
    if (ctx->pc == 0x3463C0u) {
        ctx->pc = 0x3463C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3463BCu;
        // 0x3463c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3463C4u;
        goto label_3463c4;
    }
    ctx->pc = 0x3463BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3463C4u);
        ctx->pc = 0x3463C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3463BCu;
        // 0x3463c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3463BCu, 0x3463C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3463C4u;
label_3463c4:
    // 0x3463c4: 0x8e06b304  lw          $a2, -0x4CFC($s0)
    ctx->pc = 0x3463c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947588)));
label_3463c8:
    // 0x3463c8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3463c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3463cc:
    // 0x3463cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3463ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3463d0:
    // 0x3463d0: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3463d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3463d4:
    // 0x3463d4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3463d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3463d8:
    // 0x3463d8: 0x60f809  jalr        $v1
label_3463dc:
    if (ctx->pc == 0x3463DCu) {
        ctx->pc = 0x3463DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3463D8u;
        // 0x3463dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3463E0u;
        goto label_3463e0;
    }
    ctx->pc = 0x3463D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3463E0u);
        ctx->pc = 0x3463DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3463D8u;
        // 0x3463dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3463D8u, 0x3463E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3463E0u;
label_3463e0:
    // 0x3463e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3463e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3463e4:
    // 0x3463e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3463e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3463e8:
    // 0x3463e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3463e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3463ec:
    // 0x3463ec: 0x3e00008  jr          $ra
label_3463f0:
    if (ctx->pc == 0x3463F0u) {
        ctx->pc = 0x3463F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3463ECu;
        // 0x3463f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3463F4u;
        goto label_3463f4;
    }
    ctx->pc = 0x3463ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3463F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3463ECu;
        // 0x3463f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3463ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3463F4u;
label_3463f4:
    // 0x3463f4: 0x0  nop
    ctx->pc = 0x3463f4u;
    // NOP
}
