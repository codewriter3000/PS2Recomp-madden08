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

// Function: FUN_00417558
// Address: 0x417558 - 0x4175e0
void FUN_00417558_0x417558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00417558_0x417558");
#endif

    switch (ctx->pc) {
        case 0x417584u: goto label_417584;
        case 0x41758cu: goto label_41758c;
        case 0x4175a0u: goto label_4175a0;
        case 0x4175acu: goto label_4175ac;
        case 0x4175b8u: goto label_4175b8;
        case 0x4175c4u: goto label_4175c4;
        default: break;
    }

    ctx->pc = 0x417558u;

    // 0x417558: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x417558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x41755c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41755cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x417560: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x417560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x417564: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x417564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417568: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x417568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41756c: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x41756cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x417570: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x417570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x417574: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x417574u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x417578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x417578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41757c: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x41757Cu;
    SET_GPR_U32(ctx, 31, 0x417584u);
    ctx->pc = 0x417580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41757Cu;
    // 0x417580: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x41757Cu, 0x417584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417584u;
label_417584:
    // 0x417584: 0xc151454  jal         func_545150
    ctx->pc = 0x417584u;
    SET_GPR_U32(ctx, 31, 0x41758Cu);
    ctx->pc = 0x417588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417584u;
    // 0x417588: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x417584u, 0x41758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41758Cu;
label_41758c:
    // 0x41758c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41758cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417590: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x417590u;
    {
        const bool branch_taken_0x417590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x417590) {
            ctx->pc = 0x417594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x417590u;
            // 0x417594: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4175A4u;
            goto label_4175a4;
        }
    }
    ctx->pc = 0x417598u;
    // 0x417598: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x417598u;
    SET_GPR_U32(ctx, 31, 0x4175A0u);
    ctx->pc = 0x41759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417598u;
    // 0x41759c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x417598u, 0x4175A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4175A0u;
label_4175a0:
    // 0x4175a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4175a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4175a4:
    // 0x4175a4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4175A4u;
    SET_GPR_U32(ctx, 31, 0x4175ACu);
    ctx->pc = 0x4175A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4175A4u;
    // 0x4175a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4175A4u, 0x4175ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4175ACu;
label_4175ac:
    // 0x4175ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4175acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4175b0: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x4175B0u;
    SET_GPR_U32(ctx, 31, 0x4175B8u);
    ctx->pc = 0x4175B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4175B0u;
    // 0x4175b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x4175B0u, 0x4175B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4175B8u;
label_4175b8:
    // 0x4175b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4175b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4175bc: 0xc1514a4  jal         func_545290
    ctx->pc = 0x4175BCu;
    SET_GPR_U32(ctx, 31, 0x4175C4u);
    ctx->pc = 0x4175C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4175BCu;
    // 0x4175c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x4175BCu, 0x4175C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4175C4u;
label_4175c4:
    // 0x4175c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4175c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4175c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4175c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4175cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4175ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4175d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4175d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4175d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4175d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4175d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4175D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4175DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4175D8u;
        // 0x4175dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4175D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4175E0u;
}
