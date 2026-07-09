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

// Function: sub_0070DE30
// Address: 0x70de30 - 0x70df50
void sub_0070DE30_0x70de30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070DE30_0x70de30");
#endif

    switch (ctx->pc) {
        case 0x70de44u: goto label_70de44;
        case 0x70de54u: goto label_70de54;
        case 0x70de64u: goto label_70de64;
        case 0x70de74u: goto label_70de74;
        case 0x70de84u: goto label_70de84;
        case 0x70ded4u: goto label_70ded4;
        case 0x70dee8u: goto label_70dee8;
        case 0x70defcu: goto label_70defc;
        case 0x70df24u: goto label_70df24;
        default: break;
    }

    ctx->pc = 0x70de30u;

    // 0x70de30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70de30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70de34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70de34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70de38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70de38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70de3c: 0xc1d086a  jal         func_7421A8
    ctx->pc = 0x70DE3Cu;
    SET_GPR_U32(ctx, 31, 0x70DE44u);
    ctx->pc = 0x70DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DE3Cu;
    // 0x70de40: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7421A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7421A8u, 0x70DE3Cu, 0x70DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DE44u;
label_70de44:
    // 0x70de44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70de44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70de48: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x70de48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70de4c: 0xc1d086a  jal         func_7421A8
    ctx->pc = 0x70DE4Cu;
    SET_GPR_U32(ctx, 31, 0x70DE54u);
    ctx->pc = 0x70DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DE4Cu;
    // 0x70de50: 0xaf8253d4  sw          $v0, 0x53D4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21460), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7421A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7421A8u, 0x70DE4Cu, 0x70DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DE54u;
label_70de54:
    // 0x70de54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70de54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70de58: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x70de58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x70de5c: 0xc1d086a  jal         func_7421A8
    ctx->pc = 0x70DE5Cu;
    SET_GPR_U32(ctx, 31, 0x70DE64u);
    ctx->pc = 0x70DE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DE5Cu;
    // 0x70de60: 0xaf8253d8  sw          $v0, 0x53D8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21464), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7421A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7421A8u, 0x70DE5Cu, 0x70DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DE64u;
label_70de64:
    // 0x70de64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70de64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70de68: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x70de68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x70de6c: 0xc1d086a  jal         func_7421A8
    ctx->pc = 0x70DE6Cu;
    SET_GPR_U32(ctx, 31, 0x70DE74u);
    ctx->pc = 0x70DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DE6Cu;
    // 0x70de70: 0xaf8253dc  sw          $v0, 0x53DC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21468), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7421A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7421A8u, 0x70DE6Cu, 0x70DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DE74u;
label_70de74:
    // 0x70de74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70de74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70de78: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x70de78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x70de7c: 0xc1d086a  jal         func_7421A8
    ctx->pc = 0x70DE7Cu;
    SET_GPR_U32(ctx, 31, 0x70DE84u);
    ctx->pc = 0x70DE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DE7Cu;
    // 0x70de80: 0xaf8253e0  sw          $v0, 0x53E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21472), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7421A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7421A8u, 0x70DE7Cu, 0x70DE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DE84u;
label_70de84:
    // 0x70de84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70de84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70de88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70de88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70de8c: 0xaf83cafc  sw          $v1, -0x3504($gp)
    ctx->pc = 0x70de8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953724), GPR_U32(ctx, 3));
    // 0x70de90: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x70de90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x70de94: 0xaf83caf4  sw          $v1, -0x350C($gp)
    ctx->pc = 0x70de94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953716), GPR_U32(ctx, 3));
    // 0x70de98: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x70de98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x70de9c: 0xac222b54  sw          $v0, 0x2B54($at)
    ctx->pc = 0x70de9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B54u, _value); } while (0);
    // 0x70dea0: 0xaf80cb18  sw          $zero, -0x34E8($gp)
    ctx->pc = 0x70dea0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953752), GPR_U32(ctx, 0));
    // 0x70dea4: 0xaf80cb1c  sw          $zero, -0x34E4($gp)
    ctx->pc = 0x70dea4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953756), GPR_U32(ctx, 0));
    // 0x70dea8: 0xaf80cb20  sw          $zero, -0x34E0($gp)
    ctx->pc = 0x70dea8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953760), GPR_U32(ctx, 0));
    // 0x70deac: 0xaf80cb24  sw          $zero, -0x34DC($gp)
    ctx->pc = 0x70deacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953764), GPR_U32(ctx, 0));
    // 0x70deb0: 0xaf80cb28  sw          $zero, -0x34D8($gp)
    ctx->pc = 0x70deb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953768), GPR_U32(ctx, 0));
    // 0x70deb4: 0xaf80cb2c  sw          $zero, -0x34D4($gp)
    ctx->pc = 0x70deb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953772), GPR_U32(ctx, 0));
    // 0x70deb8: 0xaf80cb30  sw          $zero, -0x34D0($gp)
    ctx->pc = 0x70deb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953776), GPR_U32(ctx, 0));
    // 0x70debc: 0xaf80cb34  sw          $zero, -0x34CC($gp)
    ctx->pc = 0x70debcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953780), GPR_U32(ctx, 0));
    // 0x70dec0: 0xaf80cb38  sw          $zero, -0x34C8($gp)
    ctx->pc = 0x70dec0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953784), GPR_U32(ctx, 0));
    // 0x70dec4: 0xaf80cb3c  sw          $zero, -0x34C4($gp)
    ctx->pc = 0x70dec4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953788), GPR_U32(ctx, 0));
    // 0x70dec8: 0xaf80caf0  sw          $zero, -0x3510($gp)
    ctx->pc = 0x70dec8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953712), GPR_U32(ctx, 0));
    // 0x70decc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70DECCu;
    SET_GPR_U32(ctx, 31, 0x70DED4u);
    ctx->pc = 0x70DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DECCu;
    // 0x70ded0: 0xaf80caf8  sw          $zero, -0x3508($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953720), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70DECCu, 0x70DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DED4u;
label_70ded4:
    // 0x70ded4: 0x244200d4  addiu       $v0, $v0, 0xD4
    ctx->pc = 0x70ded4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 212));
    // 0x70ded8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70ded8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70dedc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x70dedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x70dee0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70DEE0u;
    SET_GPR_U32(ctx, 31, 0x70DEE8u);
    ctx->pc = 0x70DEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DEE0u;
    // 0x70dee4: 0xaf82cb08  sw          $v0, -0x34F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953736), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70DEE0u, 0x70DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DEE8u;
label_70dee8:
    // 0x70dee8: 0x244200d7  addiu       $v0, $v0, 0xD7
    ctx->pc = 0x70dee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 215));
    // 0x70deec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70deecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70def0: 0xaf82cb0c  sw          $v0, -0x34F4($gp)
    ctx->pc = 0x70def0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953740), GPR_U32(ctx, 2));
    // 0x70def4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70DEF4u;
    SET_GPR_U32(ctx, 31, 0x70DEFCu);
    ctx->pc = 0x70DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DEF4u;
    // 0x70def8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70DEF4u, 0x70DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DEFCu;
label_70defc:
    // 0x70defc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70defcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70df00: 0x8f83cb08  lw          $v1, -0x34F8($gp)
    ctx->pc = 0x70df00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953736)));
    // 0x70df04: 0x248200d4  addiu       $v0, $a0, 0xD4
    ctx->pc = 0x70df04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 212));
    // 0x70df08: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70DF08u;
    {
        const bool branch_taken_0x70df08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x70DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DF08u;
        // 0x70df0c: 0xaf82cb10  sw          $v0, -0x34F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70df08) {
            ctx->pc = 0x70DF18u;
            goto label_70df18;
        }
    }
    ctx->pc = 0x70DF10u;
    // 0x70df10: 0x248200d5  addiu       $v0, $a0, 0xD5
    ctx->pc = 0x70df10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 213));
    // 0x70df14: 0xaf82cb10  sw          $v0, -0x34F0($gp)
    ctx->pc = 0x70df14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953744), GPR_U32(ctx, 2));
label_70df18:
    // 0x70df18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70df18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70df1c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70DF1Cu;
    SET_GPR_U32(ctx, 31, 0x70DF24u);
    ctx->pc = 0x70DF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DF1Cu;
    // 0x70df20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70DF1Cu, 0x70DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DF24u;
label_70df24:
    // 0x70df24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70df24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70df28: 0x8f83cb0c  lw          $v1, -0x34F4($gp)
    ctx->pc = 0x70df28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953740)));
    // 0x70df2c: 0x248200d7  addiu       $v0, $a0, 0xD7
    ctx->pc = 0x70df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 215));
    // 0x70df30: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70DF30u;
    {
        const bool branch_taken_0x70df30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x70DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DF30u;
        // 0x70df34: 0xaf82cb14  sw          $v0, -0x34EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953748), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70df30) {
            ctx->pc = 0x70DF40u;
            goto label_70df40;
        }
    }
    ctx->pc = 0x70DF38u;
    // 0x70df38: 0x248200d8  addiu       $v0, $a0, 0xD8
    ctx->pc = 0x70df38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
    // 0x70df3c: 0xaf82cb14  sw          $v0, -0x34EC($gp)
    ctx->pc = 0x70df3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953748), GPR_U32(ctx, 2));
label_70df40:
    // 0x70df40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70df40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70df44: 0x3e00008  jr          $ra
    ctx->pc = 0x70DF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DF44u;
        // 0x70df48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DF4Cu;
    // 0x70df4c: 0x0  nop
    ctx->pc = 0x70df4cu;
    // NOP
}
