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

// Function: sub_0019C8A8
// Address: 0x19c8a8 - 0x19c970
void sub_0019C8A8_0x19c8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C8A8_0x19c8a8");
#endif

    switch (ctx->pc) {
        case 0x19c8dcu: goto label_19c8dc;
        case 0x19c8e4u: goto label_19c8e4;
        case 0x19c8f0u: goto label_19c8f0;
        case 0x19c908u: goto label_19c908;
        case 0x19c918u: goto label_19c918;
        case 0x19c940u: goto label_19c940;
        default: break;
    }

    ctx->pc = 0x19c8a8u;

    // 0x19c8a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19c8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19c8ac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c8acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19c8b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x19c8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x19c8b4: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x19c8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x19c8b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19c8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19c8bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c8c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x19c8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x19c8c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19c8c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c8c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x19c8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x19c8cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19c8ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c8d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c8d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C8D4u;
    SET_GPR_U32(ctx, 31, 0x19C8DCu);
    ctx->pc = 0x19C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C8D4u;
    // 0x19c8d8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C8D4u, 0x19C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8DCu;
label_19c8dc:
    // 0x19c8dc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x19C8DCu;
    SET_GPR_U32(ctx, 31, 0x19C8E4u);
    ctx->pc = 0x19C8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C8DCu;
    // 0x19c8e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x19C8DCu, 0x19C8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8E4u;
label_19c8e4:
    // 0x19c8e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19C8E4u;
    {
        const bool branch_taken_0x19c8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C8E4u;
        // 0x19c8e8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c8e4) {
            ctx->pc = 0x19C8F4u;
            goto label_19c8f4;
        }
    }
    ctx->pc = 0x19C8ECu;
    // 0x19c8ec: 0x0  nop
    ctx->pc = 0x19c8ecu;
    // NOP
label_19c8f0:
    // 0x19c8f0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x19c8f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_19c8f4:
    // 0x19c8f4: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x19c8f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x19c8f8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19C8F8u;
    {
        const bool branch_taken_0x19c8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C8F8u;
        // 0x19c8fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c8f8) {
            ctx->pc = 0x19C950u;
            goto label_19c950;
        }
    }
    ctx->pc = 0x19C900u;
    // 0x19c900: 0xc194700  jal         func_651C00
    ctx->pc = 0x19C900u;
    SET_GPR_U32(ctx, 31, 0x19C908u);
    ctx->pc = 0x19C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C900u;
    // 0x19c904: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x19C900u, 0x19C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C908u;
label_19c908:
    // 0x19c908: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19c908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c90c: 0x27a50001  addiu       $a1, $sp, 0x1
    ctx->pc = 0x19c90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x19c910: 0xc06a0d8  jal         func_1A8360
    ctx->pc = 0x19C910u;
    SET_GPR_U32(ctx, 31, 0x19C918u);
    ctx->pc = 0x19C914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C910u;
    // 0x19c914: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x19C910u, 0x19C918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C918u;
label_19c918:
    // 0x19c918: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c91c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x19C91Cu;
    {
        const bool branch_taken_0x19c91c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C91Cu;
        // 0x19c920: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c91c) {
            ctx->pc = 0x19C94Cu;
            goto label_19c94c;
        }
    }
    ctx->pc = 0x19C924u;
    // 0x19c924: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19C924u;
    {
        const bool branch_taken_0x19c924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C924u;
        // 0x19c928: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c924) {
            ctx->pc = 0x19C944u;
            goto label_19c944;
        }
    }
    ctx->pc = 0x19C92Cu;
    // 0x19c92c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C92Cu;
    {
        const bool branch_taken_0x19c92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C92Cu;
        // 0x19c930: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c92c) {
            ctx->pc = 0x19C944u;
            goto label_19c944;
        }
    }
    ctx->pc = 0x19C934u;
    // 0x19c934: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x19c934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x19c938: 0xc0670b0  jal         func_19C2C0
    ctx->pc = 0x19C938u;
    SET_GPR_U32(ctx, 31, 0x19C940u);
    ctx->pc = 0x19C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C938u;
    // 0x19c93c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C2C0u, 0x19C938u, 0x19C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C940u;
label_19c940:
    // 0x19c940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c944:
    // 0x19c944: 0x1200ffea  beqz        $s0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x19C944u;
    {
        const bool branch_taken_0x19c944 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C944u;
        // 0x19c948: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c944) {
            ctx->pc = 0x19C8F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19c8f0;
        }
    }
    ctx->pc = 0x19C94Cu;
label_19c94c:
    // 0x19c94c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19c94cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19c950:
    // 0x19c950: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19c950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19c954: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x19c954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19c958: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19c958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c95c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x19c95cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c964: 0x3e00008  jr          $ra
    ctx->pc = 0x19C964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C964u;
        // 0x19c968: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C96Cu;
    // 0x19c96c: 0x0  nop
    ctx->pc = 0x19c96cu;
    // NOP
}
