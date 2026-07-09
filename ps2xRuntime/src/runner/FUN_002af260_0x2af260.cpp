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

// Function: FUN_002af260
// Address: 0x2af260 - 0x2af360
void FUN_002af260_0x2af260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002af260_0x2af260");
#endif

    switch (ctx->pc) {
        case 0x2af2a8u: goto label_2af2a8;
        case 0x2af2bcu: goto label_2af2bc;
        case 0x2af2e0u: goto label_2af2e0;
        case 0x2af2fcu: goto label_2af2fc;
        case 0x2af30cu: goto label_2af30c;
        case 0x2af31cu: goto label_2af31c;
        case 0x2af33cu: goto label_2af33c;
        default: break;
    }

    ctx->pc = 0x2af260u;

    // 0x2af260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2af260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2af264: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2af264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2af268: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2af268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2af26c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2af26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2af270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2af270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2af274: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2af274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af278: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x2af278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2af27c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2AF27Cu;
    {
        const bool branch_taken_0x2af27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF27Cu;
        // 0x2af280: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af27c) {
            ctx->pc = 0x2AF344u;
            goto label_2af344;
        }
    }
    ctx->pc = 0x2AF284u;
    // 0x2af284: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2af284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2af288: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2af288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2af28c: 0x24420b50  addiu       $v0, $v0, 0xB50
    ctx->pc = 0x2af28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2896));
    // 0x2af290: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2af290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2af294: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2af294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2af298: 0x800008  jr          $a0
    ctx->pc = 0x2AF298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AF2A0u: goto label_2af2a0;
            case 0x2AF2B0u: goto label_2af2b0;
            case 0x2AF2CCu: goto label_2af2cc;
            case 0x2AF2D8u: goto label_2af2d8;
            case 0x2AF2E8u: goto label_2af2e8;
            case 0x2AF304u: goto label_2af304;
            case 0x2AF314u: goto label_2af314;
            case 0x2AF324u: goto label_2af324;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF298u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AF2A0u;
label_2af2a0:
    // 0x2af2a0: 0xc0abb40  jal         func_2AED00
    ctx->pc = 0x2AF2A0u;
    SET_GPR_U32(ctx, 31, 0x2AF2A8u);
    ctx->pc = 0x2AED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AED00u, 0x2AF2A0u, 0x2AF2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF2A8u;
label_2af2a8:
    // 0x2af2a8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2AF2A8u;
    {
        const bool branch_taken_0x2af2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF2A8u;
        // 0x2af2ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af2a8) {
            ctx->pc = 0x2AF350u;
            goto label_2af350;
        }
    }
    ctx->pc = 0x2AF2B0u;
label_2af2b0:
    // 0x2af2b0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2af2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2af2b4: 0xc0abb60  jal         func_2AED80
    ctx->pc = 0x2AF2B4u;
    SET_GPR_U32(ctx, 31, 0x2AF2BCu);
    ctx->pc = 0x2AF2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF2B4u;
    // 0x2af2b8: 0x24846218  addiu       $a0, $a0, 0x6218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AED80u, 0x2AF2B4u, 0x2AF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF2BCu;
label_2af2bc:
    // 0x2af2bc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2af2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2af2c0: 0xaf8001b4  sw          $zero, 0x1B4($gp)
    ctx->pc = 0x2af2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 436), GPR_U32(ctx, 0));
    // 0x2af2c4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2AF2C4u;
    {
        const bool branch_taken_0x2af2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF2C4u;
        // 0x2af2c8: 0xaf8201b8  sw          $v0, 0x1B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 440), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af2c4) {
            ctx->pc = 0x2AF34Cu;
            goto label_2af34c;
        }
    }
    ctx->pc = 0x2AF2CCu;
label_2af2cc:
    // 0x2af2cc: 0x8f8201b0  lw          $v0, 0x1B0($gp)
    ctx->pc = 0x2af2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 432)));
    // 0x2af2d0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2AF2D0u;
    {
        const bool branch_taken_0x2af2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF2D0u;
        // 0x2af2d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af2d0) {
            ctx->pc = 0x2AF34Cu;
            goto label_2af34c;
        }
    }
    ctx->pc = 0x2AF2D8u;
label_2af2d8:
    // 0x2af2d8: 0xc0abb12  jal         func_2AEC48
    ctx->pc = 0x2AF2D8u;
    SET_GPR_U32(ctx, 31, 0x2AF2E0u);
    ctx->pc = 0x2AEC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEC48u, 0x2AF2D8u, 0x2AF2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF2E0u;
label_2af2e0:
    // 0x2af2e0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2AF2E0u;
    {
        const bool branch_taken_0x2af2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF2E0u;
        // 0x2af2e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af2e0) {
            ctx->pc = 0x2AF34Cu;
            goto label_2af34c;
        }
    }
    ctx->pc = 0x2AF2E8u;
label_2af2e8:
    // 0x2af2e8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2af2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2af2ec: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2af2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2af2f0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2af2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2af2f4: 0xc0abb74  jal         func_2AEDD0
    ctx->pc = 0x2AF2F4u;
    SET_GPR_U32(ctx, 31, 0x2AF2FCu);
    ctx->pc = 0x2AF2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF2F4u;
    // 0x2af2f8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEDD0u, 0x2AF2F4u, 0x2AF2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF2FCu;
label_2af2fc:
    // 0x2af2fc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2AF2FCu;
    {
        const bool branch_taken_0x2af2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF2FCu;
        // 0x2af300: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af2fc) {
            ctx->pc = 0x2AF350u;
            goto label_2af350;
        }
    }
    ctx->pc = 0x2AF304u;
label_2af304:
    // 0x2af304: 0xc0abbae  jal         func_2AEEB8
    ctx->pc = 0x2AF304u;
    SET_GPR_U32(ctx, 31, 0x2AF30Cu);
    ctx->pc = 0x2AF308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF304u;
    // 0x2af308: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AEEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEEB8u, 0x2AF304u, 0x2AF30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF30Cu;
label_2af30c:
    // 0x2af30c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AF30Cu;
    {
        const bool branch_taken_0x2af30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF30Cu;
        // 0x2af310: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af30c) {
            ctx->pc = 0x2AF34Cu;
            goto label_2af34c;
        }
    }
    ctx->pc = 0x2AF314u;
label_2af314:
    // 0x2af314: 0xc0abc4a  jal         func_2AF128
    ctx->pc = 0x2AF314u;
    SET_GPR_U32(ctx, 31, 0x2AF31Cu);
    ctx->pc = 0x2AF318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF314u;
    // 0x2af318: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF128u, 0x2AF314u, 0x2AF31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF31Cu;
label_2af31c:
    // 0x2af31c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2AF31Cu;
    {
        const bool branch_taken_0x2af31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF31Cu;
        // 0x2af320: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af31c) {
            ctx->pc = 0x2AF34Cu;
            goto label_2af34c;
        }
    }
    ctx->pc = 0x2AF324u;
label_2af324:
    // 0x2af324: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2af324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2af328: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2af328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2af32c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2af32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2af330: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2af330u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2af334: 0xc0abbc8  jal         func_2AEF20
    ctx->pc = 0x2AF334u;
    SET_GPR_U32(ctx, 31, 0x2AF33Cu);
    ctx->pc = 0x2AF338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF334u;
    // 0x2af338: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AEF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEF20u, 0x2AF334u, 0x2AF33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF33Cu;
label_2af33c:
    // 0x2af33c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AF33Cu;
    {
        const bool branch_taken_0x2af33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF33Cu;
        // 0x2af340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af33c) {
            ctx->pc = 0x2AF350u;
            goto label_2af350;
        }
    }
    ctx->pc = 0x2AF344u;
label_2af344:
    // 0x2af344: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AF344u;
    {
        const bool branch_taken_0x2af344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF344u;
        // 0x2af348: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af344) {
            ctx->pc = 0x2AF350u;
            goto label_2af350;
        }
    }
    ctx->pc = 0x2AF34Cu;
label_2af34c:
    // 0x2af34c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2af34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2af350:
    // 0x2af350: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2af350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2af354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af358: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF358u;
        // 0x2af35c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF360u;
}
