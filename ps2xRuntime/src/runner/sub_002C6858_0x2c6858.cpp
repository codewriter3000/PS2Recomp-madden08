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

// Function: sub_002C6858
// Address: 0x2c6858 - 0x2c6908
void sub_002C6858_0x2c6858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C6858_0x2c6858");
#endif

    switch (ctx->pc) {
        case 0x2c6878u: goto label_2c6878;
        case 0x2c68a8u: goto label_2c68a8;
        case 0x2c68bcu: goto label_2c68bc;
        case 0x2c68c8u: goto label_2c68c8;
        case 0x2c68d0u: goto label_2c68d0;
        case 0x2c68d8u: goto label_2c68d8;
        case 0x2c68e0u: goto label_2c68e0;
        case 0x2c68e8u: goto label_2c68e8;
        case 0x2c68f4u: goto label_2c68f4;
        default: break;
    }

    ctx->pc = 0x2c6858u;

    // 0x2c6858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c6858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c685c: 0x938206e4  lbu         $v0, 0x6E4($gp)
    ctx->pc = 0x2c685cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1764)));
    // 0x2c6860: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2C6860u;
    {
        const bool branch_taken_0x2c6860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6860u;
        // 0x2c6864: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6860) {
            ctx->pc = 0x2C68F4u;
            goto label_2c68f4;
        }
    }
    ctx->pc = 0x2C6868u;
    // 0x2c6868: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2c6868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2c686c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c686cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6870: 0x24433700  addiu       $v1, $v0, 0x3700
    ctx->pc = 0x2c6870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
    // 0x2c6874: 0x0  nop
    ctx->pc = 0x2c6874u;
    // NOP
label_2c6878:
    // 0x2c6878: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2c6878u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2c687c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2c687cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2c6880: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x2c6880u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c6884: 0x0  nop
    ctx->pc = 0x2c6884u;
    // NOP
    // 0x2c6888: 0x0  nop
    ctx->pc = 0x2c6888u;
    // NOP
    // 0x2c688c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C688Cu;
    {
        const bool branch_taken_0x2c688c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C6890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C688Cu;
        // 0x2c6890: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c688c) {
            ctx->pc = 0x2C6878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c6878;
        }
    }
    ctx->pc = 0x2C6894u;
    // 0x2c6894: 0x8f8206e8  lw          $v0, 0x6E8($gp)
    ctx->pc = 0x2c6894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
    // 0x2c6898: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C6898u;
    {
        const bool branch_taken_0x2c6898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6898u;
        // 0x2c689c: 0xa38006fb  sb          $zero, 0x6FB($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 1787), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6898) {
            ctx->pc = 0x2C68C0u;
            goto label_2c68c0;
        }
    }
    ctx->pc = 0x2C68A0u;
    // 0x2c68a0: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x2C68A0u;
    SET_GPR_U32(ctx, 31, 0x2C68A8u);
    ctx->pc = 0x2C68A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C68A0u;
    // 0x2c68a4: 0x938457e0  lbu         $a0, 0x57E0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x2C68A0u, 0x2C68A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C68A8u;
label_2c68a8:
    // 0x2c68a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c68a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c68ac: 0x8f8406e8  lw          $a0, 0x6E8($gp)
    ctx->pc = 0x2c68acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
    // 0x2c68b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2c68b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2c68b4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2C68B4u;
    SET_GPR_U32(ctx, 31, 0x2C68BCu);
    ctx->pc = 0x2C68B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C68B4u;
    // 0x2c68b8: 0xaf8206ec  sw          $v0, 0x6EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1772), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2C68B4u, 0x2C68BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C68BCu;
label_2c68bc:
    // 0x2c68bc: 0xaf8006e8  sw          $zero, 0x6E8($gp)
    ctx->pc = 0x2c68bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1768), GPR_U32(ctx, 0));
label_2c68c0:
    // 0x2c68c0: 0xc0b1960  jal         func_2C6580
    ctx->pc = 0x2C68C0u;
    SET_GPR_U32(ctx, 31, 0x2C68C8u);
    ctx->pc = 0x2C6580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6580u, 0x2C68C0u, 0x2C68C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C68C8u;
label_2c68c8:
    // 0x2c68c8: 0xc0b19aa  jal         func_2C66A8
    ctx->pc = 0x2C68C8u;
    SET_GPR_U32(ctx, 31, 0x2C68D0u);
    ctx->pc = 0x2C66A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C66A8u, 0x2C68C8u, 0x2C68D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C68D0u;
label_2c68d0:
    // 0x2c68d0: 0xc0b1900  jal         func_2C6400
    ctx->pc = 0x2C68D0u;
    SET_GPR_U32(ctx, 31, 0x2C68D8u);
    ctx->pc = 0x2C68D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C68D0u;
    // 0x2c68d4: 0x8f8406e0  lw          $a0, 0x6E0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6400u, 0x2C68D0u, 0x2C68D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C68D8u;
label_2c68d8:
    // 0x2c68d8: 0xc15fb34  jal         func_57ECD0
    ctx->pc = 0x2C68D8u;
    SET_GPR_U32(ctx, 31, 0x2C68E0u);
    ctx->pc = 0x2C68DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C68D8u;
    // 0x2c68dc: 0xaf8006e0  sw          $zero, 0x6E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1760), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57ECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57ECD0u, 0x2C68D8u, 0x2C68E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C68E0u;
label_2c68e0:
    // 0x2c68e0: 0xc1fdada  jal         func_7F6B68
    ctx->pc = 0x2C68E0u;
    SET_GPR_U32(ctx, 31, 0x2C68E8u);
    ctx->pc = 0x2C68E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C68E0u;
    // 0x2c68e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6B68u, 0x2C68E0u, 0x2C68E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C68E8u;
label_2c68e8:
    // 0x2c68e8: 0xaf8006f4  sw          $zero, 0x6F4($gp)
    ctx->pc = 0x2c68e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1780), GPR_U32(ctx, 0));
    // 0x2c68ec: 0xc1d25f6  jal         func_7497D8
    ctx->pc = 0x2C68ECu;
    SET_GPR_U32(ctx, 31, 0x2C68F4u);
    ctx->pc = 0x2C68F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C68ECu;
    // 0x2c68f0: 0xa38006f1  sb          $zero, 0x6F1($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1777), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7497D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7497D8u, 0x2C68ECu, 0x2C68F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C68F4u;
label_2c68f4:
    // 0x2c68f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c68f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c68f8: 0xa38006e4  sb          $zero, 0x6E4($gp)
    ctx->pc = 0x2c68f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1764), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c68fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C68FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C68FCu;
        // 0x2c6900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C68FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6904u;
    // 0x2c6904: 0x0  nop
    ctx->pc = 0x2c6904u;
    // NOP
}
