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

// Function: FUN_0068e0c0
// Address: 0x68e0c0 - 0x68e1a0
void FUN_0068e0c0_0x68e0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e0c0_0x68e0c0");
#endif

    switch (ctx->pc) {
        case 0x68e104u: goto label_68e104;
        case 0x68e120u: goto label_68e120;
        case 0x68e138u: goto label_68e138;
        case 0x68e14cu: goto label_68e14c;
        case 0x68e164u: goto label_68e164;
        case 0x68e17cu: goto label_68e17c;
        default: break;
    }

    ctx->pc = 0x68e0c0u;

    // 0x68e0c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68e0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68e0c4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68e0c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68e0cc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x68e0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68e0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e0d4: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x68e0d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x68e0d8: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x68E0D8u;
    {
        const bool branch_taken_0x68e0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E0D8u;
        // 0x68e0dc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e0d8) {
            ctx->pc = 0x68E184u;
            goto label_68e184;
        }
    }
    ctx->pc = 0x68E0E0u;
    // 0x68e0e0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68e0e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68e0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68e0e8: 0x2442d100  addiu       $v0, $v0, -0x2F00
    ctx->pc = 0x68e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955264));
    // 0x68e0ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68e0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68e0f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68e0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68e0f4: 0x800008  jr          $a0
    ctx->pc = 0x68E0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68E0FCu: goto label_68e0fc;
            case 0x68E10Cu: goto label_68e10c;
            case 0x68E130u: goto label_68e130;
            case 0x68E144u: goto label_68e144;
            case 0x68E154u: goto label_68e154;
            case 0x68E16Cu: goto label_68e16c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E0F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68E0FCu;
label_68e0fc:
    // 0x68e0fc: 0xc11e654  jal         func_479950
    ctx->pc = 0x68E0FCu;
    SET_GPR_U32(ctx, 31, 0x68E104u);
    ctx->pc = 0x68E100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E0FCu;
    // 0x68e100: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479950u, 0x68E0FCu, 0x68E104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E104u;
label_68e104:
    // 0x68e104: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x68E104u;
    {
        const bool branch_taken_0x68e104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E104u;
        // 0x68e108: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e104) {
            ctx->pc = 0x68E190u;
            goto label_68e190;
        }
    }
    ctx->pc = 0x68E10Cu;
label_68e10c:
    // 0x68e10c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68e110: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x68e110u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x68e114: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x68e114u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x68e118: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x68E118u;
    SET_GPR_U32(ctx, 31, 0x68E120u);
    ctx->pc = 0x68E11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E118u;
    // 0x68e11c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x68E118u, 0x68E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E120u;
label_68e120:
    // 0x68e120: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x68E120u;
    {
        const bool branch_taken_0x68e120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68e120) {
            ctx->pc = 0x68E124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68E120u;
            // 0x68e124: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68E18Cu;
            goto label_68e18c;
        }
    }
    ctx->pc = 0x68E128u;
    // 0x68e128: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x68E128u;
    {
        const bool branch_taken_0x68e128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E128u;
        // 0x68e12c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e128) {
            ctx->pc = 0x68E190u;
            goto label_68e190;
        }
    }
    ctx->pc = 0x68E130u;
label_68e130:
    // 0x68e130: 0xc157d56  jal         func_55F558
    ctx->pc = 0x68E130u;
    SET_GPR_U32(ctx, 31, 0x68E138u);
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x68E130u, 0x68E138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E138u;
label_68e138:
    // 0x68e138: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x68e138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x68e13c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x68E13Cu;
    {
        const bool branch_taken_0x68e13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E13Cu;
        // 0x68e140: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e13c) {
            ctx->pc = 0x68E18Cu;
            goto label_68e18c;
        }
    }
    ctx->pc = 0x68E144u;
label_68e144:
    // 0x68e144: 0xc1a3786  jal         func_68DE18
    ctx->pc = 0x68E144u;
    SET_GPR_U32(ctx, 31, 0x68E14Cu);
    ctx->pc = 0x68DE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68DE18u, 0x68E144u, 0x68E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E14Cu;
label_68e14c:
    // 0x68e14c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x68E14Cu;
    {
        const bool branch_taken_0x68e14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E14Cu;
        // 0x68e150: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e14c) {
            ctx->pc = 0x68E18Cu;
            goto label_68e18c;
        }
    }
    ctx->pc = 0x68E154u;
label_68e154:
    // 0x68e154: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x68e154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x68e158: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x68e158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68e15c: 0xc1a380e  jal         func_68E038
    ctx->pc = 0x68E15Cu;
    SET_GPR_U32(ctx, 31, 0x68E164u);
    ctx->pc = 0x68E160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E15Cu;
    // 0x68e160: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E038u, 0x68E15Cu, 0x68E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E164u;
label_68e164:
    // 0x68e164: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x68E164u;
    {
        const bool branch_taken_0x68e164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E164u;
        // 0x68e168: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e164) {
            ctx->pc = 0x68E190u;
            goto label_68e190;
        }
    }
    ctx->pc = 0x68E16Cu;
label_68e16c:
    // 0x68e16c: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x68e16cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x68e170: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x68e170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68e174: 0xc1a37ec  jal         func_68DFB0
    ctx->pc = 0x68E174u;
    SET_GPR_U32(ctx, 31, 0x68E17Cu);
    ctx->pc = 0x68E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E174u;
    // 0x68e178: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68DFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68DFB0u, 0x68E174u, 0x68E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E17Cu;
label_68e17c:
    // 0x68e17c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68E17Cu;
    {
        const bool branch_taken_0x68e17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E17Cu;
        // 0x68e180: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e17c) {
            ctx->pc = 0x68E190u;
            goto label_68e190;
        }
    }
    ctx->pc = 0x68E184u;
label_68e184:
    // 0x68e184: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68E184u;
    {
        const bool branch_taken_0x68e184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E184u;
        // 0x68e188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e184) {
            ctx->pc = 0x68E190u;
            goto label_68e190;
        }
    }
    ctx->pc = 0x68E18Cu;
label_68e18c:
    // 0x68e18c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68e190:
    // 0x68e190: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68e190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e198: 0x3e00008  jr          $ra
    ctx->pc = 0x68E198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E198u;
        // 0x68e19c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E1A0u;
}
