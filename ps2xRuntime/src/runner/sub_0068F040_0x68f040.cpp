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

// Function: sub_0068F040
// Address: 0x68f040 - 0x68f130
void sub_0068F040_0x68f040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068F040_0x68f040");
#endif

    switch (ctx->pc) {
        case 0x68f05cu: goto label_68f05c;
        case 0x68f064u: goto label_68f064;
        case 0x68f078u: goto label_68f078;
        case 0x68f08cu: goto label_68f08c;
        case 0x68f09cu: goto label_68f09c;
        case 0x68f0ccu: goto label_68f0cc;
        case 0x68f0dcu: goto label_68f0dc;
        case 0x68f104u: goto label_68f104;
        default: break;
    }

    ctx->pc = 0x68f040u;

    // 0x68f040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68f040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68f044: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68f044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68f048: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x68f048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x68f04c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68f04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68f050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f054: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x68F054u;
    SET_GPR_U32(ctx, 31, 0x68F05Cu);
    ctx->pc = 0x68F058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F054u;
    // 0x68f058: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x68F054u, 0x68F05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F05Cu;
label_68f05c:
    // 0x68f05c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68F05Cu;
    SET_GPR_U32(ctx, 31, 0x68F064u);
    ctx->pc = 0x68F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F05Cu;
    // 0x68f060: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68F05Cu, 0x68F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F064u;
label_68f064:
    // 0x68f064: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x68f064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x68f068: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x68F068u;
    {
        const bool branch_taken_0x68f068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F068u;
        // 0x68f06c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f068) {
            ctx->pc = 0x68F114u;
            goto label_68f114;
        }
    }
    ctx->pc = 0x68F070u;
    // 0x68f070: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68F070u;
    SET_GPR_U32(ctx, 31, 0x68F078u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68F070u, 0x68F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F078u;
label_68f078:
    // 0x68f078: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x68f078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x68f07c: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x68F07Cu;
    {
        const bool branch_taken_0x68f07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F07Cu;
        // 0x68f080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f07c) {
            ctx->pc = 0x68F110u;
            goto label_68f110;
        }
    }
    ctx->pc = 0x68F084u;
    // 0x68f084: 0xc1c2e28  jal         func_70B8A0
    ctx->pc = 0x68F084u;
    SET_GPR_U32(ctx, 31, 0x68F08Cu);
    ctx->pc = 0x68F088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F084u;
    // 0x68f088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B8A0u, 0x68F084u, 0x68F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F08Cu;
label_68f08c:
    // 0x68f08c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x68F08Cu;
    {
        const bool branch_taken_0x68f08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F08Cu;
        // 0x68f090: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f08c) {
            ctx->pc = 0x68F114u;
            goto label_68f114;
        }
    }
    ctx->pc = 0x68F094u;
    // 0x68f094: 0xc1a3962  jal         func_68E588
    ctx->pc = 0x68F094u;
    SET_GPR_U32(ctx, 31, 0x68F09Cu);
    ctx->pc = 0x68E588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E588u, 0x68F094u, 0x68F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F09Cu;
label_68f09c:
    // 0x68f09c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x68F09Cu;
    {
        const bool branch_taken_0x68f09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F09Cu;
        // 0x68f0a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f09c) {
            ctx->pc = 0x68F114u;
            goto label_68f114;
        }
    }
    ctx->pc = 0x68F0A4u;
    // 0x68f0a4: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x68F0A4u;
    {
        const bool branch_taken_0x68f0a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F0A4u;
        // 0x68f0a8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f0a4) {
            ctx->pc = 0x68F110u;
            goto label_68f110;
        }
    }
    ctx->pc = 0x68F0ACu;
    // 0x68f0ac: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x68F0ACu;
    {
        const bool branch_taken_0x68f0ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F0ACu;
        // 0x68f0b0: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f0ac) {
            ctx->pc = 0x68F110u;
            goto label_68f110;
        }
    }
    ctx->pc = 0x68F0B4u;
    // 0x68f0b4: 0x12110016  beq         $s0, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x68F0B4u;
    {
        const bool branch_taken_0x68f0b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x68F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F0B4u;
        // 0x68f0b8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f0b4) {
            ctx->pc = 0x68F110u;
            goto label_68f110;
        }
    }
    ctx->pc = 0x68F0BCu;
    // 0x68f0bc: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x68F0BCu;
    {
        const bool branch_taken_0x68f0bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F0BCu;
        // 0x68f0c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f0bc) {
            ctx->pc = 0x68F114u;
            goto label_68f114;
        }
    }
    ctx->pc = 0x68F0C4u;
    // 0x68f0c4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x68F0C4u;
    SET_GPR_U32(ctx, 31, 0x68F0CCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x68F0C4u, 0x68F0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F0CCu;
label_68f0cc:
    // 0x68f0cc: 0x10510011  beq         $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x68F0CCu;
    {
        const bool branch_taken_0x68f0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x68F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F0CCu;
        // 0x68f0d0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f0cc) {
            ctx->pc = 0x68F114u;
            goto label_68f114;
        }
    }
    ctx->pc = 0x68F0D4u;
    // 0x68f0d4: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x68F0D4u;
    SET_GPR_U32(ctx, 31, 0x68F0DCu);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x68F0D4u, 0x68F0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F0DCu;
label_68f0dc:
    // 0x68f0dc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x68F0DCu;
    {
        const bool branch_taken_0x68f0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F0DCu;
        // 0x68f0e0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f0dc) {
            ctx->pc = 0x68F114u;
            goto label_68f114;
        }
    }
    ctx->pc = 0x68F0E4u;
    // 0x68f0e4: 0x9382af1a  lbu         $v0, -0x50E6($gp)
    ctx->pc = 0x68f0e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946586)));
    // 0x68f0e8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68F0E8u;
    {
        const bool branch_taken_0x68f0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F0E8u;
        // 0x68f0ec: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f0e8) {
            ctx->pc = 0x68F10Cu;
            goto label_68f10c;
        }
    }
    ctx->pc = 0x68F0F0u;
    // 0x68f0f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68f0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f0f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x68f0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68f0f8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x68f0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x68f0fc: 0xc1d0816  jal         func_742058
    ctx->pc = 0x68F0FCu;
    SET_GPR_U32(ctx, 31, 0x68F104u);
    ctx->pc = 0x68F100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F0FCu;
    // 0x68f100: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x68F0FCu, 0x68F104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F104u;
label_68f104:
    // 0x68f104: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68F104u;
    {
        const bool branch_taken_0x68f104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F104u;
        // 0x68f108: 0xa382af1a  sb          $v0, -0x50E6($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294946586), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f104) {
            ctx->pc = 0x68F110u;
            goto label_68f110;
        }
    }
    ctx->pc = 0x68F10Cu;
label_68f10c:
    // 0x68f10c: 0xa382af1a  sb          $v0, -0x50E6($gp)
    ctx->pc = 0x68f10cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946586), (uint8_t)GPR_U32(ctx, 2));
label_68f110:
    // 0x68f110: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x68f110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_68f114:
    // 0x68f114: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68f114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68f118: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68f118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68f11c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x68f11cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68f120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f124: 0x3e00008  jr          $ra
    ctx->pc = 0x68F124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F124u;
        // 0x68f128: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F12Cu;
    // 0x68f12c: 0x0  nop
    ctx->pc = 0x68f12cu;
    // NOP
}
