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

// Function: sub_00767758
// Address: 0x767758 - 0x767808
void sub_00767758_0x767758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00767758_0x767758");
#endif

    switch (ctx->pc) {
        case 0x767770u: goto label_767770;
        case 0x767778u: goto label_767778;
        case 0x767784u: goto label_767784;
        case 0x76778cu: goto label_76778c;
        case 0x7677a8u: goto label_7677a8;
        case 0x7677b8u: goto label_7677b8;
        case 0x7677d0u: goto label_7677d0;
        case 0x7677e0u: goto label_7677e0;
        case 0x7677e8u: goto label_7677e8;
        default: break;
    }

    ctx->pc = 0x767758u;

    // 0x767758: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x767758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76775c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x76775cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x767760: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x767760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x767764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x767764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x767768: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x767768u;
    SET_GPR_U32(ctx, 31, 0x767770u);
    ctx->pc = 0x76776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767768u;
    // 0x76776c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x767768u, 0x767770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767770u;
label_767770:
    // 0x767770: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x767770u;
    SET_GPR_U32(ctx, 31, 0x767778u);
    ctx->pc = 0x767774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767770u;
    // 0x767774: 0xaf82562c  sw          $v0, 0x562C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22060), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x767770u, 0x767778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767778u;
label_767778:
    // 0x767778: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x767778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x76777c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x76777Cu;
    SET_GPR_U32(ctx, 31, 0x767784u);
    ctx->pc = 0x767780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76777Cu;
    // 0x767780: 0xaf825630  sw          $v0, 0x5630($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22064), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x76777Cu, 0x767784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767784u;
label_767784:
    // 0x767784: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x767784u;
    SET_GPR_U32(ctx, 31, 0x76778Cu);
    ctx->pc = 0x767788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767784u;
    // 0x767788: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x767784u, 0x76778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76778Cu;
label_76778c:
    // 0x76778c: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x76778Cu;
    {
        const bool branch_taken_0x76778c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x767790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76778Cu;
        // 0x767790: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76778c) {
            ctx->pc = 0x76779Cu;
            goto label_76779c;
        }
    }
    ctx->pc = 0x767794u;
    // 0x767794: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x767794u;
    {
        const bool branch_taken_0x767794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x767794) {
            ctx->pc = 0x7677B0u;
            goto label_7677b0;
        }
    }
    ctx->pc = 0x76779Cu;
label_76779c:
    // 0x76779c: 0x240201e0  addiu       $v0, $zero, 0x1E0
    ctx->pc = 0x76779cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x7677a0: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x7677A0u;
    SET_GPR_U32(ctx, 31, 0x7677A8u);
    ctx->pc = 0x7677A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7677A0u;
    // 0x7677a4: 0xaf82562c  sw          $v0, 0x562C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22060), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x7677A0u, 0x7677A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7677A8u;
label_7677a8:
    // 0x7677a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7677A8u;
    {
        const bool branch_taken_0x7677a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7677ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7677A8u;
        // 0x7677ac: 0xaf825630  sw          $v0, 0x5630($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22064), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7677a8) {
            ctx->pc = 0x7677F0u;
            goto label_7677f0;
        }
    }
    ctx->pc = 0x7677B0u;
label_7677b0:
    // 0x7677b0: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x7677B0u;
    SET_GPR_U32(ctx, 31, 0x7677B8u);
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x7677B0u, 0x7677B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7677B8u;
label_7677b8:
    // 0x7677b8: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7677B8u;
    {
        const bool branch_taken_0x7677b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x7677b8) {
            ctx->pc = 0x7677C8u;
            goto label_7677c8;
        }
    }
    ctx->pc = 0x7677C0u;
    // 0x7677c0: 0x1611000c  bne         $s0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x7677C0u;
    {
        const bool branch_taken_0x7677c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x7677C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7677C0u;
        // 0x7677c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7677c0) {
            ctx->pc = 0x7677F4u;
            goto label_7677f4;
        }
    }
    ctx->pc = 0x7677C8u;
label_7677c8:
    // 0x7677c8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7677C8u;
    SET_GPR_U32(ctx, 31, 0x7677D0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7677C8u, 0x7677D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7677D0u;
label_7677d0:
    // 0x7677d0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7677D0u;
    {
        const bool branch_taken_0x7677d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7677D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7677D0u;
        // 0x7677d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7677d0) {
            ctx->pc = 0x7677F4u;
            goto label_7677f4;
        }
    }
    ctx->pc = 0x7677D8u;
    // 0x7677d8: 0xc1f00d8  jal         func_7C0360
    ctx->pc = 0x7677D8u;
    SET_GPR_U32(ctx, 31, 0x7677E0u);
    ctx->pc = 0x7C0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0360u, 0x7677D8u, 0x7677E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7677E0u;
label_7677e0:
    // 0x7677e0: 0xc1f00c8  jal         func_7C0320
    ctx->pc = 0x7677E0u;
    SET_GPR_U32(ctx, 31, 0x7677E8u);
    ctx->pc = 0x7677E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7677E0u;
    // 0x7677e4: 0xaf82562c  sw          $v0, 0x562C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22060), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0320u, 0x7677E0u, 0x7677E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7677E8u;
label_7677e8:
    // 0x7677e8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7677e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7677ec: 0xac222da0  sw          $v0, 0x2DA0($at)
    ctx->pc = 0x7677ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912DA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DA0u, _value); } while (0);
label_7677f0:
    // 0x7677f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7677f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7677f4:
    // 0x7677f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7677f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7677f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7677f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7677fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7677FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7677FCu;
        // 0x767800: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7677FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767804u;
    // 0x767804: 0x0  nop
    ctx->pc = 0x767804u;
    // NOP
}
