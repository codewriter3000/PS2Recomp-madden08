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

// Function: FUN_003c4590
// Address: 0x3c4590 - 0x3c4608
void FUN_003c4590_0x3c4590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4590_0x3c4590");
#endif

    switch (ctx->pc) {
        case 0x3c4590u: goto label_3c4590;
        case 0x3c4594u: goto label_3c4594;
        case 0x3c4598u: goto label_3c4598;
        case 0x3c459cu: goto label_3c459c;
        case 0x3c45a0u: goto label_3c45a0;
        case 0x3c45a4u: goto label_3c45a4;
        case 0x3c45a8u: goto label_3c45a8;
        case 0x3c45acu: goto label_3c45ac;
        case 0x3c45b0u: goto label_3c45b0;
        case 0x3c45b4u: goto label_3c45b4;
        case 0x3c45b8u: goto label_3c45b8;
        case 0x3c45bcu: goto label_3c45bc;
        case 0x3c45c0u: goto label_3c45c0;
        case 0x3c45c4u: goto label_3c45c4;
        case 0x3c45c8u: goto label_3c45c8;
        case 0x3c45ccu: goto label_3c45cc;
        case 0x3c45d0u: goto label_3c45d0;
        case 0x3c45d4u: goto label_3c45d4;
        case 0x3c45d8u: goto label_3c45d8;
        case 0x3c45dcu: goto label_3c45dc;
        case 0x3c45e0u: goto label_3c45e0;
        case 0x3c45e4u: goto label_3c45e4;
        case 0x3c45e8u: goto label_3c45e8;
        case 0x3c45ecu: goto label_3c45ec;
        case 0x3c45f0u: goto label_3c45f0;
        case 0x3c45f4u: goto label_3c45f4;
        case 0x3c45f8u: goto label_3c45f8;
        case 0x3c45fcu: goto label_3c45fc;
        case 0x3c4600u: goto label_3c4600;
        case 0x3c4604u: goto label_3c4604;
        default: break;
    }

    ctx->pc = 0x3c4590u;

label_3c4590:
    // 0x3c4590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c4594:
    // 0x3c4594: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4598:
    // 0x3c4598: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c4598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c459c:
    // 0x3c459c: 0xc0f0ae0  jal         func_3C2B80
label_3c45a0:
    if (ctx->pc == 0x3C45A0u) {
        ctx->pc = 0x3C45A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C459Cu;
        // 0x3c45a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45A4u;
        goto label_3c45a4;
    }
    ctx->pc = 0x3C459Cu;
    SET_GPR_U32(ctx, 31, 0x3C45A4u);
    ctx->pc = 0x3C45A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C459Cu;
    // 0x3c45a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C459Cu, 0x3C45A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C45A4u;
label_3c45a4:
    // 0x3c45a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c45a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c45a8:
    // 0x3c45a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c45a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c45ac:
    // 0x3c45ac: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c45acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c45b0:
    // 0x3c45b0: 0xa0f809  jalr        $a1
label_3c45b4:
    if (ctx->pc == 0x3C45B4u) {
        ctx->pc = 0x3C45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45B0u;
        // 0x3c45b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45B8u;
        goto label_3c45b8;
    }
    ctx->pc = 0x3C45B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C45B8u);
        ctx->pc = 0x3C45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45B0u;
        // 0x3c45b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C45B0u, 0x3C45B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C45B8u;
label_3c45b8:
    // 0x3c45b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c45b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c45bc:
    // 0x3c45bc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c45bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c45c0:
    // 0x3c45c0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c45c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c45c4:
    // 0x3c45c4: 0xa0f809  jalr        $a1
label_3c45c8:
    if (ctx->pc == 0x3C45C8u) {
        ctx->pc = 0x3C45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45C4u;
        // 0x3c45c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45CCu;
        goto label_3c45cc;
    }
    ctx->pc = 0x3C45C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C45CCu);
        ctx->pc = 0x3C45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45C4u;
        // 0x3c45c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C45C4u, 0x3C45CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C45CCu;
label_3c45cc:
    // 0x3c45cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c45ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c45d0:
    // 0x3c45d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c45d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c45d4:
    // 0x3c45d4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c45d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c45d8:
    // 0x3c45d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c45d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c45dc:
    // 0x3c45dc: 0xc1170f4  jal         func_45C3D0
label_3c45e0:
    if (ctx->pc == 0x3C45E0u) {
        ctx->pc = 0x3C45E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45DCu;
        // 0x3c45e0: 0x24c62250  addiu       $a2, $a2, 0x2250 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45E4u;
        goto label_3c45e4;
    }
    ctx->pc = 0x3C45DCu;
    SET_GPR_U32(ctx, 31, 0x3C45E4u);
    ctx->pc = 0x3C45E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C45DCu;
    // 0x3c45e0: 0x24c62250  addiu       $a2, $a2, 0x2250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C45DCu, 0x3C45E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C45E4u;
label_3c45e4:
    // 0x3c45e4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c45e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c45e8:
    // 0x3c45e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c45e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c45ec:
    // 0x3c45ec: 0x24a59c98  addiu       $a1, $a1, -0x6368
    ctx->pc = 0x3c45ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941848));
label_3c45f0:
    // 0x3c45f0: 0xc0e3cea  jal         func_38F3A8
label_3c45f4:
    if (ctx->pc == 0x3C45F4u) {
        ctx->pc = 0x3C45F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45F0u;
        // 0x3c45f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45F8u;
        goto label_3c45f8;
    }
    ctx->pc = 0x3C45F0u;
    SET_GPR_U32(ctx, 31, 0x3C45F8u);
    ctx->pc = 0x3C45F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C45F0u;
    // 0x3c45f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C45F0u, 0x3C45F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C45F8u;
label_3c45f8:
    // 0x3c45f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c45f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c45fc:
    // 0x3c45fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c45fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4600:
    // 0x3c4600: 0x3e00008  jr          $ra
label_3c4604:
    if (ctx->pc == 0x3C4604u) {
        ctx->pc = 0x3C4604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4600u;
        // 0x3c4604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4608u;
        goto label_fallthrough_0x3c4600;
    }
    ctx->pc = 0x3C4600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4600u;
        // 0x3c4604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c4600:
    ctx->pc = 0x3C4608u;
}
