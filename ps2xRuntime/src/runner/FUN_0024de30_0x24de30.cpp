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

// Function: FUN_0024de30
// Address: 0x24de30 - 0x24def0
void FUN_0024de30_0x24de30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024de30_0x24de30");
#endif

    switch (ctx->pc) {
        case 0x24de78u: goto label_24de78;
        case 0x24de88u: goto label_24de88;
        case 0x24de9cu: goto label_24de9c;
        case 0x24debcu: goto label_24debc;
        case 0x24deccu: goto label_24decc;
        default: break;
    }

    ctx->pc = 0x24de30u;

    // 0x24de30: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x24de30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24de34: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24de34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24de38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24de38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24de3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24de3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24de40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24de40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24de44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24de44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24de48: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x24de48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x24de4c: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x24DE4Cu;
    {
        const bool branch_taken_0x24de4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE4Cu;
        // 0x24de50: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de4c) {
            ctx->pc = 0x24DED4u;
            goto label_24ded4;
        }
    }
    ctx->pc = 0x24DE54u;
    // 0x24de54: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24de54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24de58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24de58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24de5c: 0x24421fc0  addiu       $v0, $v0, 0x1FC0
    ctx->pc = 0x24de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8128));
    // 0x24de60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24de60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24de64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24de64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24de68: 0x800008  jr          $a0
    ctx->pc = 0x24DE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24DE70u: goto label_24de70;
            case 0x24DE80u: goto label_24de80;
            case 0x24DE90u: goto label_24de90;
            case 0x24DEA4u: goto label_24dea4;
            case 0x24DEC4u: goto label_24dec4;
            case 0x24DED4u: goto label_24ded4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DE68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24DE70u;
label_24de70:
    // 0x24de70: 0xc09362e  jal         func_24D8B8
    ctx->pc = 0x24DE70u;
    SET_GPR_U32(ctx, 31, 0x24DE78u);
    ctx->pc = 0x24D8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D8B8u, 0x24DE70u, 0x24DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE78u;
label_24de78:
    // 0x24de78: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x24DE78u;
    {
        const bool branch_taken_0x24de78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE78u;
        // 0x24de7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de78) {
            ctx->pc = 0x24DEE0u;
            goto label_24dee0;
        }
    }
    ctx->pc = 0x24DE80u;
label_24de80:
    // 0x24de80: 0xc09363a  jal         func_24D8E8
    ctx->pc = 0x24DE80u;
    SET_GPR_U32(ctx, 31, 0x24DE88u);
    ctx->pc = 0x24D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D8E8u, 0x24DE80u, 0x24DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE88u;
label_24de88:
    // 0x24de88: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24DE88u;
    {
        const bool branch_taken_0x24de88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE88u;
        // 0x24de8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de88) {
            ctx->pc = 0x24DEE0u;
            goto label_24dee0;
        }
    }
    ctx->pc = 0x24DE90u;
label_24de90:
    // 0x24de90: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24de90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24de94: 0xc0936d0  jal         func_24DB40
    ctx->pc = 0x24DE94u;
    SET_GPR_U32(ctx, 31, 0x24DE9Cu);
    ctx->pc = 0x24DE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DE94u;
    // 0x24de98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB40u, 0x24DE94u, 0x24DE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE9Cu;
label_24de9c:
    // 0x24de9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24DE9Cu;
    {
        const bool branch_taken_0x24de9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE9Cu;
        // 0x24dea0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de9c) {
            ctx->pc = 0x24DEDCu;
            goto label_24dedc;
        }
    }
    ctx->pc = 0x24DEA4u;
label_24dea4:
    // 0x24dea4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x24dea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24dea8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x24dea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24deac: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24deacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24deb0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x24deb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24deb4: 0xc0936de  jal         func_24DB78
    ctx->pc = 0x24DEB4u;
    SET_GPR_U32(ctx, 31, 0x24DEBCu);
    ctx->pc = 0x24DEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DEB4u;
    // 0x24deb8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB78u, 0x24DEB4u, 0x24DEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DEBCu;
label_24debc:
    // 0x24debc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24DEBCu;
    {
        const bool branch_taken_0x24debc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DEBCu;
        // 0x24dec0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24debc) {
            ctx->pc = 0x24DEDCu;
            goto label_24dedc;
        }
    }
    ctx->pc = 0x24DEC4u;
label_24dec4:
    // 0x24dec4: 0xc093748  jal         func_24DD20
    ctx->pc = 0x24DEC4u;
    SET_GPR_U32(ctx, 31, 0x24DECCu);
    ctx->pc = 0x24DEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DEC4u;
    // 0x24dec8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DD20u, 0x24DEC4u, 0x24DECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DECCu;
label_24decc:
    // 0x24decc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24DECCu;
    {
        const bool branch_taken_0x24decc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DECCu;
        // 0x24ded0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24decc) {
            ctx->pc = 0x24DEDCu;
            goto label_24dedc;
        }
    }
    ctx->pc = 0x24DED4u;
label_24ded4:
    // 0x24ded4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24DED4u;
    {
        const bool branch_taken_0x24ded4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DED4u;
        // 0x24ded8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ded4) {
            ctx->pc = 0x24DEE0u;
            goto label_24dee0;
        }
    }
    ctx->pc = 0x24DEDCu;
label_24dedc:
    // 0x24dedc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24dedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24dee0:
    // 0x24dee0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24dee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24dee4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24dee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dee8: 0x3e00008  jr          $ra
    ctx->pc = 0x24DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DEE8u;
        // 0x24deec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DEF0u;
}
