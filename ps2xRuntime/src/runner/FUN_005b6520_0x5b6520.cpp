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

// Function: FUN_005b6520
// Address: 0x5b6520 - 0x5b6588
void FUN_005b6520_0x5b6520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6520_0x5b6520");
#endif

    switch (ctx->pc) {
        case 0x5b6544u: goto label_5b6544;
        case 0x5b654cu: goto label_5b654c;
        case 0x5b6558u: goto label_5b6558;
        case 0x5b6568u: goto label_5b6568;
        default: break;
    }

    ctx->pc = 0x5b6520u;

    // 0x5b6520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b6520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b6524: 0x8f8298b0  lw          $v0, -0x6750($gp)
    ctx->pc = 0x5b6524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b6528: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b6528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b652c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b652cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6530: 0x904305c8  lbu         $v1, 0x5C8($v0)
    ctx->pc = 0x5b6530u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1480)));
    // 0x5b6534: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5B6534u;
    {
        const bool branch_taken_0x5b6534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6534u;
        // 0x5b6538: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6534) {
            ctx->pc = 0x5B657Cu;
            goto label_5b657c;
        }
    }
    ctx->pc = 0x5B653Cu;
    // 0x5b653c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B653Cu;
    SET_GPR_U32(ctx, 31, 0x5B6544u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B653Cu, 0x5B6544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6544u;
label_5b6544:
    // 0x5b6544: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6544u;
    SET_GPR_U32(ctx, 31, 0x5B654Cu);
    ctx->pc = 0x5B6548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6544u;
    // 0x5b6548: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6544u, 0x5B654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B654Cu;
label_5b654c:
    // 0x5b654c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b654cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6550: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5B6550u;
    SET_GPR_U32(ctx, 31, 0x5B6558u);
    ctx->pc = 0x5B6554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6550u;
    // 0x5b6554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5B6550u, 0x5B6558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6558u;
label_5b6558:
    // 0x5b6558: 0x8f8398b0  lw          $v1, -0x6750($gp)
    ctx->pc = 0x5b6558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b655c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b655cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6560: 0xc16886a  jal         func_5A21A8
    ctx->pc = 0x5B6560u;
    SET_GPR_U32(ctx, 31, 0x5B6568u);
    ctx->pc = 0x5B6564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6560u;
    // 0x5b6564: 0xa06205c6  sb          $v0, 0x5C6($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1478), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x5B6560u, 0x5B6568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6568u;
label_5b6568:
    // 0x5b6568: 0x8f8398b0  lw          $v1, -0x6750($gp)
    ctx->pc = 0x5b6568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b656c: 0xa06205c7  sb          $v0, 0x5C7($v1)
    ctx->pc = 0x5b656cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1479), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b6570: 0x8f8298b0  lw          $v0, -0x6750($gp)
    ctx->pc = 0x5b6570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b6574: 0xa04005c8  sb          $zero, 0x5C8($v0)
    ctx->pc = 0x5b6574u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1480), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b6578: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b6578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b657c:
    // 0x5b657c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b657cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6580: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6580u;
        // 0x5b6584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6588u;
}
