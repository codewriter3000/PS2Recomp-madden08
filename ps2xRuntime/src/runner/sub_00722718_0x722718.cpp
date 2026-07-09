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

// Function: sub_00722718
// Address: 0x722718 - 0x722820
void sub_00722718_0x722718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00722718_0x722718");
#endif

    switch (ctx->pc) {
        case 0x722728u: goto label_722728;
        case 0x72275cu: goto label_72275c;
        case 0x722770u: goto label_722770;
        case 0x72277cu: goto label_72277c;
        case 0x722784u: goto label_722784;
        case 0x722798u: goto label_722798;
        case 0x7227acu: goto label_7227ac;
        case 0x7227b4u: goto label_7227b4;
        case 0x7227c8u: goto label_7227c8;
        case 0x7227dcu: goto label_7227dc;
        case 0x7227f0u: goto label_7227f0;
        case 0x7227f8u: goto label_7227f8;
        case 0x722810u: goto label_722810;
        default: break;
    }

    ctx->pc = 0x722718u;

    // 0x722718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x722718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72271c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72271cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x722720: 0xc1ca922  jal         func_72A488
    ctx->pc = 0x722720u;
    SET_GPR_U32(ctx, 31, 0x722728u);
    ctx->pc = 0x72A488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A488u, 0x722720u, 0x722728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722728u;
label_722728:
    // 0x722728: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x722728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x72272c: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x72272cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
    // 0x722730: 0x24630a58  addiu       $v1, $v1, 0xA58
    ctx->pc = 0x722730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2648));
    // 0x722734: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x722734u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x722738: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x722738u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x870A5Cu));
    // 0x72273c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x72273cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722740: 0xa380cc48  sb          $zero, -0x33B8($gp)
    ctx->pc = 0x722740u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954056), (uint8_t)GPR_U32(ctx, 0));
    // 0x722744: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x722744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722748: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x722748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x72274c: 0xa380cc49  sb          $zero, -0x33B7($gp)
    ctx->pc = 0x72274cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954057), (uint8_t)GPR_U32(ctx, 0));
    // 0x722750: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x722750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x722754: 0xc1c88a6  jal         func_722298
    ctx->pc = 0x722754u;
    SET_GPR_U32(ctx, 31, 0x72275Cu);
    ctx->pc = 0x722758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722754u;
    // 0x722758: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722298u, 0x722754u, 0x72275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72275Cu;
label_72275c:
    // 0x72275c: 0x3c040072  lui         $a0, 0x72
    ctx->pc = 0x72275cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)114 << 16));
    // 0x722760: 0x3c050072  lui         $a1, 0x72
    ctx->pc = 0x722760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)114 << 16));
    // 0x722764: 0x24a51918  addiu       $a1, $a1, 0x1918
    ctx->pc = 0x722764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6424));
    // 0x722768: 0xc1f7840  jal         func_7DE100
    ctx->pc = 0x722768u;
    SET_GPR_U32(ctx, 31, 0x722770u);
    ctx->pc = 0x72276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722768u;
    // 0x72276c: 0x24841858  addiu       $a0, $a0, 0x1858 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE100u, 0x722768u, 0x722770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722770u;
label_722770:
    // 0x722770: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x722770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x722774: 0xc1c7466  jal         func_71D198
    ctx->pc = 0x722774u;
    SET_GPR_U32(ctx, 31, 0x72277Cu);
    ctx->pc = 0x722778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722774u;
    // 0x722778: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D198u, 0x722774u, 0x72277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72277Cu;
label_72277c:
    // 0x72277c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72277Cu;
    SET_GPR_U32(ctx, 31, 0x722784u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72277Cu, 0x722784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722784u;
label_722784:
    // 0x722784: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x722784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x722788: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x722788u;
    {
        const bool branch_taken_0x722788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x722788) {
            ctx->pc = 0x7227A4u;
            goto label_7227a4;
        }
    }
    ctx->pc = 0x722790u;
    // 0x722790: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x722790u;
    SET_GPR_U32(ctx, 31, 0x722798u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x722790u, 0x722798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722798u;
label_722798:
    // 0x722798: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x722798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x72279c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72279Cu;
    {
        const bool branch_taken_0x72279c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x72279c) {
            ctx->pc = 0x7227ACu;
            goto label_7227ac;
        }
    }
    ctx->pc = 0x7227A4u;
label_7227a4:
    // 0x7227a4: 0xc1c7462  jal         func_71D188
    ctx->pc = 0x7227A4u;
    SET_GPR_U32(ctx, 31, 0x7227ACu);
    ctx->pc = 0x7227A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7227A4u;
    // 0x7227a8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x7227A4u, 0x7227ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7227ACu;
label_7227ac:
    // 0x7227ac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7227ACu;
    SET_GPR_U32(ctx, 31, 0x7227B4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7227ACu, 0x7227B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7227B4u;
label_7227b4:
    // 0x7227b4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7227b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7227b8: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7227B8u;
    {
        const bool branch_taken_0x7227b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7227b8) {
            ctx->pc = 0x7227F0u;
            goto label_7227f0;
        }
    }
    ctx->pc = 0x7227C0u;
    // 0x7227c0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7227C0u;
    SET_GPR_U32(ctx, 31, 0x7227C8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7227C0u, 0x7227C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7227C8u;
label_7227c8:
    // 0x7227c8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x7227c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x7227cc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7227CCu;
    {
        const bool branch_taken_0x7227cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7227cc) {
            ctx->pc = 0x7227F0u;
            goto label_7227f0;
        }
    }
    ctx->pc = 0x7227D4u;
    // 0x7227d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7227D4u;
    SET_GPR_U32(ctx, 31, 0x7227DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7227D4u, 0x7227DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7227DCu;
label_7227dc:
    // 0x7227dc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x7227dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7227e0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7227E0u;
    {
        const bool branch_taken_0x7227e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7227E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7227E0u;
        // 0x7227e4: 0x3c040072  lui         $a0, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)114 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7227e0) {
            ctx->pc = 0x7227F0u;
            goto label_7227f0;
        }
    }
    ctx->pc = 0x7227E8u;
    // 0x7227e8: 0xc1c3e86  jal         func_70FA18
    ctx->pc = 0x7227E8u;
    SET_GPR_U32(ctx, 31, 0x7227F0u);
    ctx->pc = 0x7227ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7227E8u;
    // 0x7227ec: 0x2484c028  addiu       $a0, $a0, -0x3FD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FA18u, 0x7227E8u, 0x7227F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7227F0u;
label_7227f0:
    // 0x7227f0: 0xc1d03a4  jal         func_740E90
    ctx->pc = 0x7227F0u;
    SET_GPR_U32(ctx, 31, 0x7227F8u);
    ctx->pc = 0x740E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740E90u, 0x7227F0u, 0x7227F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7227F8u;
label_7227f8:
    // 0x7227f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7227f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7227fc: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x7227fcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x722800: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x722800u;
    {
        const bool branch_taken_0x722800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x722804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722800u;
        // 0x722804: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722800) {
            ctx->pc = 0x722814u;
            goto label_722814;
        }
    }
    ctx->pc = 0x722808u;
    // 0x722808: 0xc1c77ac  jal         func_71DEB0
    ctx->pc = 0x722808u;
    SET_GPR_U32(ctx, 31, 0x722810u);
    ctx->pc = 0x71DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71DEB0u, 0x722808u, 0x722810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722810u;
label_722810:
    // 0x722810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x722810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_722814:
    // 0x722814: 0x3e00008  jr          $ra
    ctx->pc = 0x722814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722814u;
        // 0x722818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72281Cu;
    // 0x72281c: 0x0  nop
    ctx->pc = 0x72281cu;
    // NOP
}
