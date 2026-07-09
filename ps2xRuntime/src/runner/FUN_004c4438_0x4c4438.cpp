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

// Function: FUN_004c4438
// Address: 0x4c4438 - 0x4c44e8
void FUN_004c4438_0x4c4438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c4438_0x4c4438");
#endif

    switch (ctx->pc) {
        case 0x4c444cu: goto label_4c444c;
        case 0x4c44a0u: goto label_4c44a0;
        case 0x4c44b0u: goto label_4c44b0;
        case 0x4c44bcu: goto label_4c44bc;
        case 0x4c44d0u: goto label_4c44d0;
        default: break;
    }

    ctx->pc = 0x4c4438u;

    // 0x4c4438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c4438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c443c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c443cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c4440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c4440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c4444: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C4444u;
    SET_GPR_U32(ctx, 31, 0x4C444Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C4444u, 0x4C444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C444Cu;
label_4c444c:
    // 0x4c444c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c444cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4450: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4C4450u;
    {
        const bool branch_taken_0x4c4450 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c4450) {
            ctx->pc = 0x4C44A8u;
            goto label_4c44a8;
        }
    }
    ctx->pc = 0x4C4458u;
    // 0x4c4458: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4c4458u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4c445c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4C445Cu;
    {
        const bool branch_taken_0x4c445c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C4460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C445Cu;
        // 0x4c4460: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c445c) {
            ctx->pc = 0x4C44D8u;
            goto label_4c44d8;
        }
    }
    ctx->pc = 0x4C4464u;
    // 0x4c4464: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4c4464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c4468: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x4c4468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4c446c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4c446cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c4470: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C4470u;
    {
        const bool branch_taken_0x4c4470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C4474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4470u;
        // 0x4c4474: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4470) {
            ctx->pc = 0x4C4498u;
            goto label_4c4498;
        }
    }
    ctx->pc = 0x4C4478u;
    // 0x4c4478: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C4478u;
    {
        const bool branch_taken_0x4c4478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4478u;
        // 0x4c447c: 0x24020061  addiu       $v0, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4478) {
            ctx->pc = 0x4C4498u;
            goto label_4c4498;
        }
    }
    ctx->pc = 0x4C4480u;
    // 0x4c4480: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C4480u;
    {
        const bool branch_taken_0x4c4480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C4484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4480u;
        // 0x4c4484: 0x24020062  addiu       $v0, $zero, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4480) {
            ctx->pc = 0x4C4498u;
            goto label_4c4498;
        }
    }
    ctx->pc = 0x4C4488u;
    // 0x4c4488: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C4488u;
    {
        const bool branch_taken_0x4c4488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4488u;
        // 0x4c448c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4488) {
            ctx->pc = 0x4C4498u;
            goto label_4c4498;
        }
    }
    ctx->pc = 0x4C4490u;
    // 0x4c4490: 0x14820011  bne         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C4490u;
    {
        const bool branch_taken_0x4c4490 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4490u;
        // 0x4c4494: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4490) {
            ctx->pc = 0x4C44D8u;
            goto label_4c44d8;
        }
    }
    ctx->pc = 0x4C4498u;
label_4c4498:
    // 0x4c4498: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x4C4498u;
    SET_GPR_U32(ctx, 31, 0x4C44A0u);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x4C4498u, 0x4C44A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C44A0u;
label_4c44a0:
    // 0x4c44a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4C44A0u;
    {
        const bool branch_taken_0x4c44a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C44A0u;
        // 0x4c44a4: 0x42800b  movn        $s0, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c44a0) {
            ctx->pc = 0x4C44D4u;
            goto label_4c44d4;
        }
    }
    ctx->pc = 0x4C44A8u;
label_4c44a8:
    // 0x4c44a8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C44A8u;
    SET_GPR_U32(ctx, 31, 0x4C44B0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C44A8u, 0x4C44B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C44B0u;
label_4c44b0:
    // 0x4c44b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c44b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c44b4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C44B4u;
    SET_GPR_U32(ctx, 31, 0x4C44BCu);
    ctx->pc = 0x4C44B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C44B4u;
    // 0x4c44b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C44B4u, 0x4C44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C44BCu;
label_4c44bc:
    // 0x4c44bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4c44bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4c44c0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C44C0u;
    {
        const bool branch_taken_0x4c44c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C44C0u;
        // 0x4c44c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c44c0) {
            ctx->pc = 0x4C44D8u;
            goto label_4c44d8;
        }
    }
    ctx->pc = 0x4C44C8u;
    // 0x4c44c8: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x4C44C8u;
    SET_GPR_U32(ctx, 31, 0x4C44D0u);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x4C44C8u, 0x4C44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C44D0u;
label_4c44d0:
    // 0x4c44d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c44d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4c44d4:
    // 0x4c44d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4c44d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4c44d8:
    // 0x4c44d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c44d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c44dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c44dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c44e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4C44E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C44E0u;
        // 0x4c44e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C44E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C44E8u;
}
