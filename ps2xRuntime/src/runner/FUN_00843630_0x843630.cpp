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

// Function: FUN_00843630
// Address: 0x843630 - 0x8436f0
void FUN_00843630_0x843630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00843630_0x843630");
#endif

    switch (ctx->pc) {
        case 0x84365cu: goto label_84365c;
        case 0x843670u: goto label_843670;
        case 0x8436c4u: goto label_8436c4;
        default: break;
    }

    ctx->pc = 0x843630u;

    // 0x843630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x843630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x843634: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x843634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x843638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x843638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x84363c: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x84363cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x843640: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x843640u;
    {
        const bool branch_taken_0x843640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843640u;
        // 0x843644: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843640) {
            ctx->pc = 0x843664u;
            goto label_843664;
        }
    }
    ctx->pc = 0x843648u;
    // 0x843648: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x843648u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x84364c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x84364Cu;
    {
        const bool branch_taken_0x84364c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x84364c) {
            ctx->pc = 0x843650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x84364Cu;
            // 0x843650: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x843668u;
            goto label_843668;
        }
    }
    ctx->pc = 0x843654u;
    // 0x843654: 0xc210dbc  jal         func_8436F0
    ctx->pc = 0x843654u;
    SET_GPR_U32(ctx, 31, 0x84365Cu);
    ctx->pc = 0x8436F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8436F0u, 0x843654u, 0x84365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84365Cu;
label_84365c:
    // 0x84365c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x84365Cu;
    {
        const bool branch_taken_0x84365c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84365Cu;
        // 0x843660: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84365c) {
            ctx->pc = 0x8436E4u;
            goto label_8436e4;
        }
    }
    ctx->pc = 0x843664u;
label_843664:
    // 0x843664: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x843664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_843668:
    // 0x843668: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x843668u;
    SET_GPR_U32(ctx, 31, 0x843670u);
    ctx->pc = 0x84366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843668u;
    // 0x84366c: 0x2484c210  addiu       $a0, $a0, -0x3DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x843668u, 0x843670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843670u;
label_843670:
    // 0x843670: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x843670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x843674: 0xa7805b40  sh          $zero, 0x5B40($gp)
    ctx->pc = 0x843674u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 0));
    // 0x843678: 0xaf825b24  sw          $v0, 0x5B24($gp)
    ctx->pc = 0x843678u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23332), GPR_U32(ctx, 2));
    // 0x84367c: 0xa7805b42  sh          $zero, 0x5B42($gp)
    ctx->pc = 0x84367cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 0));
    // 0x843680: 0xa7805b48  sh          $zero, 0x5B48($gp)
    ctx->pc = 0x843680u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23368), (uint16_t)GPR_U32(ctx, 0));
    // 0x843684: 0xa7805b60  sh          $zero, 0x5B60($gp)
    ctx->pc = 0x843684u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23392), (uint16_t)GPR_U32(ctx, 0));
    // 0x843688: 0xaf805b84  sw          $zero, 0x5B84($gp)
    ctx->pc = 0x843688u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 0));
    // 0x84368c: 0xa7805b80  sh          $zero, 0x5B80($gp)
    ctx->pc = 0x84368cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 0));
    // 0x843690: 0xa7805b8a  sh          $zero, 0x5B8A($gp)
    ctx->pc = 0x843690u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 0));
    // 0x843694: 0xa7805b82  sh          $zero, 0x5B82($gp)
    ctx->pc = 0x843694u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 0));
    // 0x843698: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x843698u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x84369c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x84369Cu;
    {
        const bool branch_taken_0x84369c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8436A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84369Cu;
        // 0x8436a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84369c) {
            ctx->pc = 0x8436ACu;
            goto label_8436ac;
        }
    }
    ctx->pc = 0x8436A4u;
    // 0x8436a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8436A4u;
    {
        const bool branch_taken_0x8436a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8436A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8436A4u;
        // 0x8436a8: 0xa3825b20  sb          $v0, 0x5B20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 23328), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8436a4) {
            ctx->pc = 0x8436C8u;
            goto label_8436c8;
        }
    }
    ctx->pc = 0x8436ACu;
label_8436ac:
    // 0x8436ac: 0xa3805b20  sb          $zero, 0x5B20($gp)
    ctx->pc = 0x8436acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 23328), (uint8_t)GPR_U32(ctx, 0));
    // 0x8436b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8436b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8436b4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x8436b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x8436b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8436b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8436bc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8436BCu;
    SET_GPR_U32(ctx, 31, 0x8436C4u);
    ctx->pc = 0x8436C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8436BCu;
    // 0x8436c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8436BCu, 0x8436C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8436C4u;
label_8436c4:
    // 0x8436c4: 0xaf825b44  sw          $v0, 0x5B44($gp)
    ctx->pc = 0x8436c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23364), GPR_U32(ctx, 2));
label_8436c8:
    // 0x8436c8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x8436c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x8436cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8436ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8436d0: 0x24424330  addiu       $v0, $v0, 0x4330
    ctx->pc = 0x8436d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
    // 0x8436d4: 0xaf835ba0  sw          $v1, 0x5BA0($gp)
    ctx->pc = 0x8436d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23456), GPR_U32(ctx, 3));
    // 0x8436d8: 0xaf825b28  sw          $v0, 0x5B28($gp)
    ctx->pc = 0x8436d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 2));
    // 0x8436dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8436dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8436e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8436e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8436e4:
    // 0x8436e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8436e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8436e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8436E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8436ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8436E8u;
        // 0x8436ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8436E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8436F0u;
}
