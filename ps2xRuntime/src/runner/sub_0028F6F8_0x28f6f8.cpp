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

// Function: sub_0028F6F8
// Address: 0x28f6f8 - 0x28f7a8
void sub_0028F6F8_0x28f6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F6F8_0x28f6f8");
#endif

    switch (ctx->pc) {
        case 0x28f70cu: goto label_28f70c;
        case 0x28f748u: goto label_28f748;
        case 0x28f764u: goto label_28f764;
        default: break;
    }

    ctx->pc = 0x28f6f8u;

    // 0x28f6f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28f6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28f6fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28f6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28f700: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28f700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28f704: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28F704u;
    SET_GPR_U32(ctx, 31, 0x28F70Cu);
    ctx->pc = 0x28F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F704u;
    // 0x28f708: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28F704u, 0x28F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F70Cu;
label_28f70c:
    // 0x28f70c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28f70cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f710: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28f710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28f714: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28F714u;
    {
        const bool branch_taken_0x28f714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F714u;
        // 0x28f718: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f714) {
            ctx->pc = 0x28F72Cu;
            goto label_28f72c;
        }
    }
    ctx->pc = 0x28F71Cu;
    // 0x28f71c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F71Cu;
    {
        const bool branch_taken_0x28f71c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F71Cu;
        // 0x28f720: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f71c) {
            ctx->pc = 0x28F72Cu;
            goto label_28f72c;
        }
    }
    ctx->pc = 0x28F724u;
    // 0x28f724: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x28F724u;
    {
        const bool branch_taken_0x28f724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F724u;
        // 0x28f728: 0x3a0203ff  xori        $v0, $s0, 0x3FF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1023);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f724) {
            ctx->pc = 0x28F76Cu;
            goto label_28f76c;
        }
    }
    ctx->pc = 0x28F72Cu;
label_28f72c:
    // 0x28f72c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x28f72cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x28f730: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28f730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28f734: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x28F734u;
    {
        const bool branch_taken_0x28f734 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F734u;
        // 0x28f738: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f734) {
            ctx->pc = 0x28F774u;
            goto label_28f774;
        }
    }
    ctx->pc = 0x28F73Cu;
    // 0x28f73c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28f73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f740: 0xc06a0d8  jal         func_1A8360
    ctx->pc = 0x28F740u;
    SET_GPR_U32(ctx, 31, 0x28F748u);
    ctx->pc = 0x28F744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F740u;
    // 0x28f744: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x28F740u, 0x28F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F748u;
label_28f748:
    // 0x28f748: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x28f748u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28f74c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f750: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28F750u;
    {
        const bool branch_taken_0x28f750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F750u;
        // 0x28f754: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f750) {
            ctx->pc = 0x28F778u;
            goto label_28f778;
        }
    }
    ctx->pc = 0x28F758u;
    // 0x28f758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28f758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f75c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x28F75Cu;
    SET_GPR_U32(ctx, 31, 0x28F764u);
    ctx->pc = 0x28F760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F75Cu;
    // 0x28f760: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x28F75Cu, 0x28F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F764u;
label_28f764:
    // 0x28f764: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28F764u;
    {
        const bool branch_taken_0x28f764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F764u;
        // 0x28f768: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f764) {
            ctx->pc = 0x28F778u;
            goto label_28f778;
        }
    }
    ctx->pc = 0x28F76Cu;
label_28f76c:
    // 0x28f76c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x28f76cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28f770: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x28f770u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_28f774:
    // 0x28f774: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x28f774u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_28f778:
    // 0x28f778: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28f778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28f77c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28f77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f780: 0x3e00008  jr          $ra
    ctx->pc = 0x28F780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F780u;
        // 0x28f784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F788u;
    // 0x28f788: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x28f788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x28f78c: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x28f78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x28f790: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F790u;
    {
        const bool branch_taken_0x28f790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f790) {
            ctx->pc = 0x28F7A0u;
            goto label_28f7a0;
        }
    }
    ctx->pc = 0x28F798u;
    // 0x28f798: 0xaf85f8b4  sw          $a1, -0x74C($gp)
    ctx->pc = 0x28f798u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965428), GPR_U32(ctx, 5));
    // 0x28f79c: 0xaf84f8f0  sw          $a0, -0x710($gp)
    ctx->pc = 0x28f79cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965488), GPR_U32(ctx, 4));
label_28f7a0:
    // 0x28f7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x28F7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F7A0u;
        // 0x28f7a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F7A8u;
}
