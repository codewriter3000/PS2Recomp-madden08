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

// Function: sub_00557070
// Address: 0x557070 - 0x557158
void sub_00557070_0x557070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557070_0x557070");
#endif

    switch (ctx->pc) {
        case 0x55709cu: goto label_55709c;
        case 0x5570d0u: goto label_5570d0;
        case 0x5570f4u: goto label_5570f4;
        case 0x557108u: goto label_557108;
        case 0x55711cu: goto label_55711c;
        default: break;
    }

    ctx->pc = 0x557070u;

    // 0x557070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x557070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x557074: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x557074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x557078: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x557078u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55707c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55707cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x557080: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x557080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x557084: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x557084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557088: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x557088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x55708c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55708Cu;
    {
        const bool branch_taken_0x55708c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55708Cu;
        // 0x557090: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55708c) {
            ctx->pc = 0x5570A4u;
            goto label_5570a4;
        }
    }
    ctx->pc = 0x557094u;
    // 0x557094: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x557094u;
    SET_GPR_U32(ctx, 31, 0x55709Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x557094u, 0x55709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55709Cu;
label_55709c:
    // 0x55709c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55709Cu;
    {
        const bool branch_taken_0x55709c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5570A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55709Cu;
        // 0x5570a0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55709c) {
            ctx->pc = 0x5570ACu;
            goto label_5570ac;
        }
    }
    ctx->pc = 0x5570A4u;
label_5570a4:
    // 0x5570a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5570a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5570a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5570a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5570ac:
    // 0x5570ac: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5570ACu;
    {
        const bool branch_taken_0x5570ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5570B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5570ACu;
        // 0x5570b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5570ac) {
            ctx->pc = 0x55713Cu;
            goto label_55713c;
        }
    }
    ctx->pc = 0x5570B4u;
    // 0x5570b4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5570b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5570b8: 0x2470c678  addiu       $s0, $v1, -0x3988
    ctx->pc = 0x5570b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x5570bc: 0x9202075a  lbu         $v0, 0x75A($s0)
    ctx->pc = 0x5570bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91CDD2u));
    // 0x5570c0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5570C0u;
    {
        const bool branch_taken_0x5570c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5570C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5570C0u;
        // 0x5570c4: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5570c0) {
            ctx->pc = 0x557138u;
            goto label_557138;
        }
    }
    ctx->pc = 0x5570C8u;
    // 0x5570c8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5570C8u;
    SET_GPR_U32(ctx, 31, 0x5570D0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5570C8u, 0x5570D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5570D0u;
label_5570d0:
    // 0x5570d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5570d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5570d4: 0x9203075a  lbu         $v1, 0x75A($s0)
    ctx->pc = 0x5570d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1882)));
    // 0x5570d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5570d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5570dc: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5570DCu;
    {
        const bool branch_taken_0x5570dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5570E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5570DCu;
        // 0x5570e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5570dc) {
            ctx->pc = 0x557124u;
            goto label_557124;
        }
    }
    ctx->pc = 0x5570E4u;
    // 0x5570e4: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5570E4u;
    {
        const bool branch_taken_0x5570e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5570e4) {
            ctx->pc = 0x557124u;
            goto label_557124;
        }
    }
    ctx->pc = 0x5570ECu;
    // 0x5570ec: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5570ECu;
    SET_GPR_U32(ctx, 31, 0x5570F4u);
    ctx->pc = 0x5570F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5570ECu;
    // 0x5570f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5570ECu, 0x5570F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5570F4u;
label_5570f4:
    // 0x5570f4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5570f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5570f8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5570F8u;
    {
        const bool branch_taken_0x5570f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5570f8) {
            ctx->pc = 0x5570FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5570F8u;
            // 0x5570fc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x557124u;
            goto label_557124;
        }
    }
    ctx->pc = 0x557100u;
    // 0x557100: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x557100u;
    SET_GPR_U32(ctx, 31, 0x557108u);
    ctx->pc = 0x557104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557100u;
    // 0x557104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x557100u, 0x557108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557108u;
label_557108:
    // 0x557108: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x557108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x55710c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x55710Cu;
    {
        const bool branch_taken_0x55710c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55710c) {
            ctx->pc = 0x557110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55710Cu;
            // 0x557110: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x557124u;
            goto label_557124;
        }
    }
    ctx->pc = 0x557114u;
    // 0x557114: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x557114u;
    SET_GPR_U32(ctx, 31, 0x55711Cu);
    ctx->pc = 0x557118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557114u;
    // 0x557118: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x557114u, 0x55711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55711Cu;
label_55711c:
    // 0x55711c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x55711Cu;
    {
        const bool branch_taken_0x55711c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55711c) {
            ctx->pc = 0x557120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55711Cu;
            // 0x557120: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x557124u;
            goto label_557124;
        }
    }
    ctx->pc = 0x557124u;
label_557124:
    // 0x557124: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x557124u;
    {
        const bool branch_taken_0x557124 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x557128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557124u;
        // 0x557128: 0x2643c678  addiu       $v1, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557124) {
            ctx->pc = 0x557138u;
            goto label_557138;
        }
    }
    ctx->pc = 0x55712Cu;
    // 0x55712c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55712cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x557130: 0xa0620766  sb          $v0, 0x766($v1)
    ctx->pc = 0x557130u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1894), (uint8_t)GPR_U32(ctx, 2));
    // 0x557134: 0xa060075a  sb          $zero, 0x75A($v1)
    ctx->pc = 0x557134u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1882), (uint8_t)GPR_U32(ctx, 0));
label_557138:
    // 0x557138: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x557138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_55713c:
    // 0x55713c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55713cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x557140: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x557140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x557144: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x557144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x557148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x557148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55714c: 0x3e00008  jr          $ra
    ctx->pc = 0x55714Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55714Cu;
        // 0x557150: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55714Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557154u;
    // 0x557154: 0x0  nop
    ctx->pc = 0x557154u;
    // NOP
}
