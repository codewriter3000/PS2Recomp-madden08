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

// Function: sub_006E3888
// Address: 0x6e3888 - 0x6e3968
void sub_006E3888_0x6e3888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3888_0x6e3888");
#endif

    switch (ctx->pc) {
        case 0x6e38a0u: goto label_6e38a0;
        case 0x6e38acu: goto label_6e38ac;
        case 0x6e38c0u: goto label_6e38c0;
        case 0x6e38d4u: goto label_6e38d4;
        case 0x6e38e8u: goto label_6e38e8;
        case 0x6e38fcu: goto label_6e38fc;
        case 0x6e3910u: goto label_6e3910;
        case 0x6e3924u: goto label_6e3924;
        case 0x6e3938u: goto label_6e3938;
        case 0x6e394cu: goto label_6e394c;
        default: break;
    }

    ctx->pc = 0x6e3888u;

    // 0x6e3888: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e3888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e388c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e388cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e3890: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e3890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e3894: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e3894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e3898: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x6E3898u;
    SET_GPR_U32(ctx, 31, 0x6E38A0u);
    ctx->pc = 0x6E389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3898u;
    // 0x6e389c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x6E3898u, 0x6E38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E38A0u;
label_6e38a0:
    // 0x6e38a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e38a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e38a4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E38A4u;
    SET_GPR_U32(ctx, 31, 0x6E38ACu);
    ctx->pc = 0x6E38A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E38A4u;
    // 0x6e38a8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E38A4u, 0x6E38ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E38ACu;
label_6e38ac:
    // 0x6e38ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6e38acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e38b0: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x6E38B0u;
    {
        const bool branch_taken_0x6e38b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6e38b0) {
            ctx->pc = 0x6E3930u;
            goto label_6e3930;
        }
    }
    ctx->pc = 0x6E38B8u;
    // 0x6e38b8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E38B8u;
    SET_GPR_U32(ctx, 31, 0x6E38C0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E38B8u, 0x6E38C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E38C0u;
label_6e38c0:
    // 0x6e38c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6e38c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e38c4: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6E38C4u;
    {
        const bool branch_taken_0x6e38c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6e38c4) {
            ctx->pc = 0x6E3930u;
            goto label_6e3930;
        }
    }
    ctx->pc = 0x6E38CCu;
    // 0x6e38cc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E38CCu;
    SET_GPR_U32(ctx, 31, 0x6E38D4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E38CCu, 0x6E38D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E38D4u;
label_6e38d4:
    // 0x6e38d4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6e38d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e38d8: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6E38D8u;
    {
        const bool branch_taken_0x6e38d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6e38d8) {
            ctx->pc = 0x6E3930u;
            goto label_6e3930;
        }
    }
    ctx->pc = 0x6E38E0u;
    // 0x6e38e0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E38E0u;
    SET_GPR_U32(ctx, 31, 0x6E38E8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E38E0u, 0x6E38E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E38E8u;
label_6e38e8:
    // 0x6e38e8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6e38e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e38ec: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6E38ECu;
    {
        const bool branch_taken_0x6e38ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6e38ec) {
            ctx->pc = 0x6E3930u;
            goto label_6e3930;
        }
    }
    ctx->pc = 0x6E38F4u;
    // 0x6e38f4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E38F4u;
    SET_GPR_U32(ctx, 31, 0x6E38FCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E38F4u, 0x6E38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E38FCu;
label_6e38fc:
    // 0x6e38fc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6e38fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6e3900: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6E3900u;
    {
        const bool branch_taken_0x6e3900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6e3900) {
            ctx->pc = 0x6E3930u;
            goto label_6e3930;
        }
    }
    ctx->pc = 0x6E3908u;
    // 0x6e3908: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E3908u;
    SET_GPR_U32(ctx, 31, 0x6E3910u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E3908u, 0x6E3910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3910u;
label_6e3910:
    // 0x6e3910: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x6e3910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6e3914: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E3914u;
    {
        const bool branch_taken_0x6e3914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6e3914) {
            ctx->pc = 0x6E3930u;
            goto label_6e3930;
        }
    }
    ctx->pc = 0x6E391Cu;
    // 0x6e391c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E391Cu;
    SET_GPR_U32(ctx, 31, 0x6E3924u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E391Cu, 0x6E3924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3924u;
label_6e3924:
    // 0x6e3924: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6e3924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6e3928: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E3928u;
    {
        const bool branch_taken_0x6e3928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3928u;
        // 0x6e392c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3928) {
            ctx->pc = 0x6E3950u;
            goto label_6e3950;
        }
    }
    ctx->pc = 0x6E3930u;
label_6e3930:
    // 0x6e3930: 0xc1b71cc  jal         func_6DC730
    ctx->pc = 0x6E3930u;
    SET_GPR_U32(ctx, 31, 0x6E3938u);
    ctx->pc = 0x6DC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC730u, 0x6E3930u, 0x6E3938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3938u;
label_6e3938:
    // 0x6e3938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e3938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e393c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e393cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3940: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6e3940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3944: 0xc07a768  jal         func_1E9DA0
    ctx->pc = 0x6E3944u;
    SET_GPR_U32(ctx, 31, 0x6E394Cu);
    ctx->pc = 0x6E3948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3944u;
    // 0x6e3948: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9DA0u, 0x6E3944u, 0x6E394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E394Cu;
label_6e394c:
    // 0x6e394c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e394cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e3950:
    // 0x6e3950: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e3950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e3954: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e3954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e3958: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e3958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e395c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E395Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E395Cu;
        // 0x6e3960: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E395Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3964u;
    // 0x6e3964: 0x0  nop
    ctx->pc = 0x6e3964u;
    // NOP
}
