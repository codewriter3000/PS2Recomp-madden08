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

// Function: FUN_00385290
// Address: 0x385290 - 0x38535c
void FUN_00385290_0x385290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385290_0x385290");
#endif

    switch (ctx->pc) {
        case 0x3852bcu: goto label_3852bc;
        case 0x3852dcu: goto label_3852dc;
        case 0x3852e8u: goto label_3852e8;
        case 0x385304u: goto label_385304;
        case 0x385320u: goto label_385320;
        case 0x385330u: goto label_385330;
        case 0x38534cu: goto label_38534c;
        default: break;
    }

    ctx->pc = 0x385290u;

    // 0x385290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x385290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x385294: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x385294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x385298: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x385298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x38529c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38529cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3852a0: 0x14a20013  bne         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3852A0u;
    {
        const bool branch_taken_0x3852a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3852A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852A0u;
        // 0x3852a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3852a0) {
            ctx->pc = 0x3852F0u;
            goto label_3852f0;
        }
    }
    ctx->pc = 0x3852A8u;
    // 0x3852a8: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x3852a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x3852ac: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3852ACu;
    {
        const bool branch_taken_0x3852ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3852ac) {
            ctx->pc = 0x3852B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3852ACu;
            // 0x3852b0: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3852D4u;
            goto label_3852d4;
        }
    }
    ctx->pc = 0x3852B4u;
    // 0x3852b4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3852B4u;
    SET_GPR_U32(ctx, 31, 0x3852BCu);
    ctx->pc = 0x3852B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3852B4u;
    // 0x3852b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3852B4u, 0x3852BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3852BCu;
label_3852bc:
    // 0x3852bc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3852bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3852c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3852c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3852c4: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3852c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x3852c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3852c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3852cc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3852CCu;
    {
        const bool branch_taken_0x3852cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3852D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852CCu;
        // 0x3852d0: 0x24a50560  addiu       $a1, $a1, 0x560 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3852cc) {
            ctx->pc = 0x385318u;
            goto label_385318;
        }
    }
    ctx->pc = 0x3852D4u;
label_3852d4:
    // 0x3852d4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3852D4u;
    SET_GPR_U32(ctx, 31, 0x3852DCu);
    ctx->pc = 0x3852D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3852D4u;
    // 0x3852d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3852D4u, 0x3852DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3852DCu;
label_3852dc:
    // 0x3852dc: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x3852dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x3852e0: 0xc0e174c  jal         func_385D30
    ctx->pc = 0x3852E0u;
    SET_GPR_U32(ctx, 31, 0x3852E8u);
    ctx->pc = 0x3852E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3852E0u;
    // 0x3852e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385D30u, 0x3852E0u, 0x3852E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3852E8u;
label_3852e8:
    // 0x3852e8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3852E8u;
    {
        const bool branch_taken_0x3852e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3852ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3852E8u;
        // 0x3852ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3852e8) {
            ctx->pc = 0x385350u;
            goto label_385350;
        }
    }
    ctx->pc = 0x3852F0u;
label_3852f0:
    // 0x3852f0: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x3852f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x3852f4: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3852F4u;
    {
        const bool branch_taken_0x3852f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3852f4) {
            ctx->pc = 0x3852F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3852F4u;
            // 0x3852f8: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385328u;
            goto label_385328;
        }
    }
    ctx->pc = 0x3852FCu;
    // 0x3852fc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3852FCu;
    SET_GPR_U32(ctx, 31, 0x385304u);
    ctx->pc = 0x385300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3852FCu;
    // 0x385300: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3852FCu, 0x385304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385304u;
label_385304:
    // 0x385304: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x385308: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385308u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38530c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x38530cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x385310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x385310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385314: 0x24a50570  addiu       $a1, $a1, 0x570
    ctx->pc = 0x385314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1392));
label_385318:
    // 0x385318: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x385318u;
    SET_GPR_U32(ctx, 31, 0x385320u);
    ctx->pc = 0x38531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385318u;
    // 0x38531c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385318u, 0x385320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385320u;
label_385320:
    // 0x385320: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x385320u;
    {
        const bool branch_taken_0x385320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385320u;
        // 0x385324: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385320) {
            ctx->pc = 0x385350u;
            goto label_385350;
        }
    }
    ctx->pc = 0x385328u;
label_385328:
    // 0x385328: 0xc115d5a  jal         func_457568
    ctx->pc = 0x385328u;
    SET_GPR_U32(ctx, 31, 0x385330u);
    ctx->pc = 0x38532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385328u;
    // 0x38532c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385328u, 0x385330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385330u;
label_385330:
    // 0x385330: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x385334: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x385338: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x385338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x38533c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385340: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x385340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
    // 0x385344: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x385344u;
    SET_GPR_U32(ctx, 31, 0x38534Cu);
    ctx->pc = 0x385348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385344u;
    // 0x385348: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385344u, 0x38534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38534Cu;
label_38534c:
    // 0x38534c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38534cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385350:
    // 0x385350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x385354: 0x3e00008  jr          $ra
    ctx->pc = 0x385354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385354u;
        // 0x385358: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38535Cu;
}
