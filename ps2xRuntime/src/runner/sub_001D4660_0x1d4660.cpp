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

// Function: sub_001D4660
// Address: 0x1d4660 - 0x1d46f8
void sub_001D4660_0x1d4660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4660_0x1d4660");
#endif

    switch (ctx->pc) {
        case 0x1d468cu: goto label_1d468c;
        case 0x1d46d0u: goto label_1d46d0;
        default: break;
    }

    ctx->pc = 0x1d4660u;

    // 0x1d4660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d4664: 0x9382d7f8  lbu         $v0, -0x2808($gp)
    ctx->pc = 0x1d4664u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957048)));
    // 0x1d4668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d466c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D466Cu;
    {
        const bool branch_taken_0x1d466c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D466Cu;
        // 0x1d4670: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d466c) {
            ctx->pc = 0x1D46A0u;
            goto label_1d46a0;
        }
    }
    ctx->pc = 0x1D4674u;
    // 0x1d4674: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d4674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d4678: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1d4678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1d467c: 0x24c64480  addiu       $a2, $a2, 0x4480
    ctx->pc = 0x1d467cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17536));
    // 0x1d4680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4684: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1D4684u;
    SET_GPR_U32(ctx, 31, 0x1D468Cu);
    ctx->pc = 0x1D4688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4684u;
    // 0x1d4688: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1D4684u, 0x1D468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D468Cu;
label_1d468c:
    // 0x1d468c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d468cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4690: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D4690u;
    {
        const bool branch_taken_0x1d4690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4690u;
        // 0x1d4694: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4690) {
            ctx->pc = 0x1D46E8u;
            goto label_1d46e8;
        }
    }
    ctx->pc = 0x1D4698u;
    // 0x1d4698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d469c: 0xa382d7f8  sb          $v0, -0x2808($gp)
    ctx->pc = 0x1d469cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957048), (uint8_t)GPR_U32(ctx, 2));
label_1d46a0:
    // 0x1d46a0: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D46A0u;
    {
        const bool branch_taken_0x1d46a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D46A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46A0u;
        // 0x1d46a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d46a0) {
            ctx->pc = 0x1D46E8u;
            goto label_1d46e8;
        }
    }
    ctx->pc = 0x1D46A8u;
    // 0x1d46a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1d46a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1d46ac: 0x9042af69  lbu         $v0, -0x5097($v0)
    ctx->pc = 0x1d46acu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AF69u));
    // 0x1d46b0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D46B0u;
    {
        const bool branch_taken_0x1d46b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D46B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46B0u;
        // 0x1d46b4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d46b0) {
            ctx->pc = 0x1D46ECu;
            goto label_1d46ec;
        }
    }
    ctx->pc = 0x1D46B8u;
    // 0x1d46b8: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d46b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d46bc: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x1d46bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x1d46c0: 0x24c64480  addiu       $a2, $a2, 0x4480
    ctx->pc = 0x1d46c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17536));
    // 0x1d46c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d46c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d46c8: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1D46C8u;
    SET_GPR_U32(ctx, 31, 0x1D46D0u);
    ctx->pc = 0x1D46CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D46C8u;
    // 0x1d46cc: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1D46C8u, 0x1D46D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D46D0u;
label_1d46d0:
    // 0x1d46d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d46d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d46d4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D46D4u;
    {
        const bool branch_taken_0x1d46d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D46D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46D4u;
        // 0x1d46d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d46d4) {
            ctx->pc = 0x1D46E8u;
            goto label_1d46e8;
        }
    }
    ctx->pc = 0x1D46DCu;
    // 0x1d46dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d46dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d46e0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1d46e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1d46e4: 0xa022af69  sb          $v0, -0x5097($at)
    ctx->pc = 0x1d46e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90AF69u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF69u, _value); } while (0);
label_1d46e8:
    // 0x1d46e8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1d46e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1d46ec:
    // 0x1d46ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1D46ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D46F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46ECu;
        // 0x1d46f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D46ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D46F4u;
    // 0x1d46f4: 0x0  nop
    ctx->pc = 0x1d46f4u;
    // NOP
}
