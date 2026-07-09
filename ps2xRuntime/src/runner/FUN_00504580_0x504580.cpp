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

// Function: FUN_00504580
// Address: 0x504580 - 0x504608
void FUN_00504580_0x504580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00504580_0x504580");
#endif

    switch (ctx->pc) {
        case 0x5045a8u: goto label_5045a8;
        case 0x5045b4u: goto label_5045b4;
        case 0x5045c4u: goto label_5045c4;
        case 0x5045ccu: goto label_5045cc;
        case 0x5045f0u: goto label_5045f0;
        default: break;
    }

    ctx->pc = 0x504580u;

    // 0x504580: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x504580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x504584: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x504584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x504588: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x504588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50458c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x50458cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x504590: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504594: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x504594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x504598: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x504598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x50459c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x50459cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5045a0: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5045A0u;
    SET_GPR_U32(ctx, 31, 0x5045A8u);
    ctx->pc = 0x5045A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5045A0u;
    // 0x5045a4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5045A0u, 0x5045A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045A8u;
label_5045a8:
    // 0x5045a8: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x5045a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5045ac: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x5045ACu;
    SET_GPR_U32(ctx, 31, 0x5045B4u);
    ctx->pc = 0x5045B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5045ACu;
    // 0x5045b0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x5045ACu, 0x5045B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045B4u;
label_5045b4:
    // 0x5045b4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5045B4u;
    {
        const bool branch_taken_0x5045b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5045B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5045B4u;
        // 0x5045b8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5045b4) {
            ctx->pc = 0x5045F4u;
            goto label_5045f4;
        }
    }
    ctx->pc = 0x5045BCu;
    // 0x5045bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5045BCu;
    SET_GPR_U32(ctx, 31, 0x5045C4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5045BCu, 0x5045C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045C4u;
label_5045c4:
    // 0x5045c4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5045C4u;
    SET_GPR_U32(ctx, 31, 0x5045CCu);
    ctx->pc = 0x5045C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5045C4u;
    // 0x5045c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5045C4u, 0x5045CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045CCu;
label_5045cc:
    // 0x5045cc: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x5045ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5045d0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5045d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5045d4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5045D4u;
    {
        const bool branch_taken_0x5045d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5045D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5045D4u;
        // 0x5045d8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5045d4) {
            ctx->pc = 0x5045F4u;
            goto label_5045f4;
        }
    }
    ctx->pc = 0x5045DCu;
    // 0x5045dc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5045dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5045e0: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x5045e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x5045e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5045e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5045e8: 0xc18c714  jal         func_631C50
    ctx->pc = 0x5045E8u;
    SET_GPR_U32(ctx, 31, 0x5045F0u);
    ctx->pc = 0x5045ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5045E8u;
    // 0x5045ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631C50u, 0x5045E8u, 0x5045F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045F0u;
label_5045f0:
    // 0x5045f0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5045f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5045f4:
    // 0x5045f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5045f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5045f8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5045f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5045fc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5045fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x504600: 0x3e00008  jr          $ra
    ctx->pc = 0x504600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504600u;
        // 0x504604: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504608u;
}
