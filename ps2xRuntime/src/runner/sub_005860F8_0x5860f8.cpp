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

// Function: sub_005860F8
// Address: 0x5860f8 - 0x586208
void sub_005860F8_0x5860f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005860F8_0x5860f8");
#endif

    switch (ctx->pc) {
        case 0x58611cu: goto label_58611c;
        case 0x58618cu: goto label_58618c;
        case 0x5861a8u: goto label_5861a8;
        case 0x5861d8u: goto label_5861d8;
        case 0x5861f4u: goto label_5861f4;
        default: break;
    }

    ctx->pc = 0x5860f8u;

    // 0x5860f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5860f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5860fc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5860fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x586100: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x586100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x586104: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x586104u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x586108: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x586108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58610c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58610cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x586110: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x586110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586114: 0xc161774  jal         func_585DD0
    ctx->pc = 0x586114u;
    SET_GPR_U32(ctx, 31, 0x58611Cu);
    ctx->pc = 0x586118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586114u;
    // 0x586118: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585DD0u, 0x586114u, 0x58611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58611Cu;
label_58611c:
    // 0x58611c: 0x26040099  addiu       $a0, $s0, 0x99
    ctx->pc = 0x58611cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 153));
    // 0x586120: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x586120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x586124: 0xaf8294a8  sw          $v0, -0x6B58($gp)
    ctx->pc = 0x586124u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939816), GPR_U32(ctx, 2));
    // 0x586128: 0x2c83009a  sltiu       $v1, $a0, 0x9A
    ctx->pc = 0x586128u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)154) ? 1 : 0);
    // 0x58612c: 0xaf8094ac  sw          $zero, -0x6B54($gp)
    ctx->pc = 0x58612cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939820), GPR_U32(ctx, 0));
    // 0x586130: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x586130u;
    {
        const bool branch_taken_0x586130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x586134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586130u;
        // 0x586134: 0xaf8494b0  sw          $a0, -0x6B50($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939824), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586130) {
            ctx->pc = 0x58614Cu;
            goto label_58614c;
        }
    }
    ctx->pc = 0x586138u;
    // 0x586138: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x586138u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58613c: 0x240300bb  addiu       $v1, $zero, 0xBB
    ctx->pc = 0x58613cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x586140: 0x2d4200bc  sltiu       $v0, $t2, 0xBC
    ctx->pc = 0x586140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)188) ? 1 : 0);
    // 0x586144: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x586144u;
    {
        const bool branch_taken_0x586144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586144u;
        // 0x586148: 0x62500a  movz        $t2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586144) {
            ctx->pc = 0x586150u;
            goto label_586150;
        }
    }
    ctx->pc = 0x58614Cu;
label_58614c:
    // 0x58614c: 0x240a009a  addiu       $t2, $zero, 0x9A
    ctx->pc = 0x58614cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
label_586150:
    // 0x586150: 0x394400bb  xori        $a0, $t2, 0xBB
    ctx->pc = 0x586150u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)187);
    // 0x586154: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x586154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x586158: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x586158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x58615c: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x58615cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x586160: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x586160u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x586164: 0x26105fd8  addiu       $s0, $s0, 0x5FD8
    ctx->pc = 0x586164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24536));
    // 0x586168: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x586168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x58616c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x58616cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586170: 0xaf8a94b0  sw          $t2, -0x6B50($gp)
    ctx->pc = 0x586170u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939824), GPR_U32(ctx, 10));
    // 0x586174: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x586174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x586178: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x586178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58617c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x58617cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x586180: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x586180u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586184: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x586184u;
    SET_GPR_U32(ctx, 31, 0x58618Cu);
    ctx->pc = 0x586188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586184u;
    // 0x586188: 0xaf8294b4  sw          $v0, -0x6B4C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x586184u, 0x58618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58618Cu;
label_58618c:
    // 0x58618c: 0x8f8594b4  lw          $a1, -0x6B4C($gp)
    ctx->pc = 0x58618cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939828)));
    // 0x586190: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x586190u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586194: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x586194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x586198: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x586198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58619c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x58619cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5861a0: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x5861A0u;
    SET_GPR_U32(ctx, 31, 0x5861A8u);
    ctx->pc = 0x5861A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5861A0u;
    // 0x5861a4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x5861A0u, 0x5861A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5861A8u;
label_5861a8:
    // 0x5861a8: 0x938594a4  lbu         $a1, -0x6B5C($gp)
    ctx->pc = 0x5861a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939812)));
    // 0x5861ac: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x5861acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x5861b0: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x5861b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x5861b4: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x5861b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x5861b8: 0x65100b  movn        $v0, $v1, $a1
    ctx->pc = 0x5861b8u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x5861bc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5861bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5861c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5861c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5861c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5861c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5861c8: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x5861c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5861cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5861ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5861d0: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x5861D0u;
    SET_GPR_U32(ctx, 31, 0x5861D8u);
    ctx->pc = 0x5861D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5861D0u;
    // 0x5861d4: 0xaf8294b8  sw          $v0, -0x6B48($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939832), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x5861D0u, 0x5861D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5861D8u;
label_5861d8:
    // 0x5861d8: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x5861d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x5861dc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5861dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5861e0: 0x8f8594b0  lw          $a1, -0x6B50($gp)
    ctx->pc = 0x5861e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939824)));
    // 0x5861e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5861e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5861e8: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x5861e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5861ec: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x5861ECu;
    SET_GPR_U32(ctx, 31, 0x5861F4u);
    ctx->pc = 0x5861F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5861ECu;
    // 0x5861f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x5861ECu, 0x5861F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5861F4u;
label_5861f4:
    // 0x5861f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5861f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5861f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5861f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5861fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5861FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5861FCu;
        // 0x586200: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5861FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586204u;
    // 0x586204: 0x0  nop
    ctx->pc = 0x586204u;
    // NOP
}
