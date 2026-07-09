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

// Function: FUN_006c8530
// Address: 0x6c8530 - 0x6c8600
void FUN_006c8530_0x6c8530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c8530_0x6c8530");
#endif

    switch (ctx->pc) {
        case 0x6c8544u: goto label_6c8544;
        case 0x6c8568u: goto label_6c8568;
        case 0x6c8570u: goto label_6c8570;
        case 0x6c8588u: goto label_6c8588;
        case 0x6c8590u: goto label_6c8590;
        case 0x6c85bcu: goto label_6c85bc;
        case 0x6c85c8u: goto label_6c85c8;
        case 0x6c85d0u: goto label_6c85d0;
        case 0x6c85d8u: goto label_6c85d8;
        case 0x6c85e4u: goto label_6c85e4;
        case 0x6c85ecu: goto label_6c85ec;
        case 0x6c85f4u: goto label_6c85f4;
        default: break;
    }

    ctx->pc = 0x6c8530u;

    // 0x6c8530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c8530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c8534: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c8534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c8538: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6c8538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6c853c: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x6C853Cu;
    SET_GPR_U32(ctx, 31, 0x6C8544u);
    ctx->pc = 0x6C8540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C853Cu;
    // 0x6c8540: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x6C853Cu, 0x6C8544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8544u;
label_6c8544:
    // 0x6c8544: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6C8544u;
    {
        const bool branch_taken_0x6c8544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8544u;
        // 0x6c8548: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8544) {
            ctx->pc = 0x6C85F8u;
            goto label_6c85f8;
        }
    }
    ctx->pc = 0x6C854Cu;
    // 0x6c854c: 0x8f83bc94  lw          $v1, -0x436C($gp)
    ctx->pc = 0x6c854cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c8550: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6c8550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c8554: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6c8554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6c8558: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6C8558u;
    {
        const bool branch_taken_0x6c8558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c8558) {
            ctx->pc = 0x6C85F8u;
            goto label_6c85f8;
        }
    }
    ctx->pc = 0x6C8560u;
    // 0x6c8560: 0xc1b2654  jal         func_6C9950
    ctx->pc = 0x6C8560u;
    SET_GPR_U32(ctx, 31, 0x6C8568u);
    ctx->pc = 0x6C9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9950u, 0x6C8560u, 0x6C8568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8568u;
label_6c8568:
    // 0x6c8568: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C8568u;
    SET_GPR_U32(ctx, 31, 0x6C8570u);
    ctx->pc = 0x6C856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8568u;
    // 0x6c856c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C8568u, 0x6C8570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8570u;
label_6c8570:
    // 0x6c8570: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c8574: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c8574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8578: 0x24a571e0  addiu       $a1, $a1, 0x71E0
    ctx->pc = 0x6c8578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29152));
    // 0x6c857c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c857cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8580: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C8580u;
    SET_GPR_U32(ctx, 31, 0x6C8588u);
    ctx->pc = 0x6C8584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8580u;
    // 0x6c8584: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C8580u, 0x6C8588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8588u;
label_6c8588:
    // 0x6c8588: 0xc1b1f60  jal         func_6C7D80
    ctx->pc = 0x6C8588u;
    SET_GPR_U32(ctx, 31, 0x6C8590u);
    ctx->pc = 0x6C7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7D80u, 0x6C8588u, 0x6C8590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8590u;
label_6c8590:
    // 0x6c8590: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x6c8590u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c8594: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c8594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c8598: 0x2442cb28  addiu       $v0, $v0, -0x34D8
    ctx->pc = 0x6c8598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953768));
    // 0x6c859c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c859cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c85a0: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x6c85a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6c85a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c85a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c85a8: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x6c85a8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c85ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6c85acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c85b0: 0x24a571f0  addiu       $a1, $a1, 0x71F0
    ctx->pc = 0x6c85b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29168));
    // 0x6c85b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C85B4u;
    SET_GPR_U32(ctx, 31, 0x6C85BCu);
    ctx->pc = 0x6C85B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C85B4u;
    // 0x6c85b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C85B4u, 0x6C85BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C85BCu;
label_6c85bc:
    // 0x6c85bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6c85bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c85c0: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x6C85C0u;
    SET_GPR_U32(ctx, 31, 0x6C85C8u);
    ctx->pc = 0x6C85C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C85C0u;
    // 0x6c85c4: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x6C85C0u, 0x6C85C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C85C8u;
label_6c85c8:
    // 0x6c85c8: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C85C8u;
    SET_GPR_U32(ctx, 31, 0x6C85D0u);
    ctx->pc = 0x6C85CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C85C8u;
    // 0x6c85cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C85C8u, 0x6C85D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C85D0u;
label_6c85d0:
    // 0x6c85d0: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6C85D0u;
    SET_GPR_U32(ctx, 31, 0x6C85D8u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6C85D0u, 0x6C85D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C85D8u;
label_6c85d8:
    // 0x6c85d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c85d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c85dc: 0xc1b1fb6  jal         func_6C7ED8
    ctx->pc = 0x6C85DCu;
    SET_GPR_U32(ctx, 31, 0x6C85E4u);
    ctx->pc = 0x6C85E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C85DCu;
    // 0x6c85e0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7ED8u, 0x6C85DCu, 0x6C85E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C85E4u;
label_6c85e4:
    // 0x6c85e4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C85E4u;
    SET_GPR_U32(ctx, 31, 0x6C85ECu);
    ctx->pc = 0x6C85E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C85E4u;
    // 0x6c85e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C85E4u, 0x6C85ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C85ECu;
label_6c85ec:
    // 0x6c85ec: 0xc1b2664  jal         func_6C9990
    ctx->pc = 0x6C85ECu;
    SET_GPR_U32(ctx, 31, 0x6C85F4u);
    ctx->pc = 0x6C9990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9990u, 0x6C85ECu, 0x6C85F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C85F4u;
label_6c85f4:
    // 0x6c85f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c85f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6c85f8:
    // 0x6c85f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C85F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C85FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C85F8u;
        // 0x6c85fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C85F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C8600u;
}
