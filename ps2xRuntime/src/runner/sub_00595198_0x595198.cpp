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

// Function: sub_00595198
// Address: 0x595198 - 0x595230
void sub_00595198_0x595198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00595198_0x595198");
#endif

    switch (ctx->pc) {
        case 0x5951a8u: goto label_5951a8;
        case 0x5951b0u: goto label_5951b0;
        case 0x5951c0u: goto label_5951c0;
        case 0x5951c8u: goto label_5951c8;
        case 0x5951d0u: goto label_5951d0;
        case 0x5951e8u: goto label_5951e8;
        case 0x595218u: goto label_595218;
        default: break;
    }

    ctx->pc = 0x595198u;

    // 0x595198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x595198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59519c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59519cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5951a0: 0xc165592  jal         func_595648
    ctx->pc = 0x5951A0u;
    SET_GPR_U32(ctx, 31, 0x5951A8u);
    ctx->pc = 0x595648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595648u, 0x5951A0u, 0x5951A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5951A8u;
label_5951a8:
    // 0x5951a8: 0xc1d87a6  jal         func_761E98
    ctx->pc = 0x5951A8u;
    SET_GPR_U32(ctx, 31, 0x5951B0u);
    ctx->pc = 0x5951ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5951A8u;
    // 0x5951ac: 0xa38096ea  sb          $zero, -0x6916($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940394), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x761E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761E98u, 0x5951A8u, 0x5951B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5951B0u;
label_5951b0:
    // 0x5951b0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5951b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5951b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5951b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5951b8: 0xc165320  jal         func_594C80
    ctx->pc = 0x5951B8u;
    SET_GPR_U32(ctx, 31, 0x5951C0u);
    ctx->pc = 0x5951BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5951B8u;
    // 0x5951bc: 0x24844c90  addiu       $a0, $a0, 0x4C90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594C80u, 0x5951B8u, 0x5951C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5951C0u;
label_5951c0:
    // 0x5951c0: 0xc1f3a42  jal         func_7CE908
    ctx->pc = 0x5951C0u;
    SET_GPR_U32(ctx, 31, 0x5951C8u);
    ctx->pc = 0x7CE908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE908u, 0x5951C0u, 0x5951C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5951C8u;
label_5951c8:
    // 0x5951c8: 0xc1eb2a8  jal         func_7ACAA0
    ctx->pc = 0x5951C8u;
    SET_GPR_U32(ctx, 31, 0x5951D0u);
    ctx->pc = 0x7ACAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACAA0u, 0x5951C8u, 0x5951D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5951D0u;
label_5951d0:
    // 0x5951d0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5951d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5951d4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5951d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5951d8: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x5951d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5951dc: 0x24474c38  addiu       $a3, $v0, 0x4C38
    ctx->pc = 0x5951dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 19512));
    // 0x5951e0: 0x2466db50  addiu       $a2, $v1, -0x24B0
    ctx->pc = 0x5951e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957904));
    // 0x5951e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5951e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5951e8:
    // 0x5951e8: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x5951e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5951ec: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x5951ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x5951f0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x5951f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x5951f4: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x5951f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5951f8: 0xa4480000  sh          $t0, 0x0($v0)
    ctx->pc = 0x5951f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x5951fc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x5951fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x595200: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x595200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x595204: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x595204u;
    {
        const bool branch_taken_0x595204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x595208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595204u;
        // 0x595208: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595204) {
            ctx->pc = 0x5951E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5951e8;
        }
    }
    ctx->pc = 0x59520Cu;
    // 0x59520c: 0xaf809700  sw          $zero, -0x6900($gp)
    ctx->pc = 0x59520cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940416), GPR_U32(ctx, 0));
    // 0x595210: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x595210u;
    SET_GPR_U32(ctx, 31, 0x595218u);
    ctx->pc = 0x595214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595210u;
    // 0x595214: 0x2404002b  addiu       $a0, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x595210u, 0x595218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595218u;
label_595218:
    // 0x595218: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x595218u;
    {
        const bool branch_taken_0x595218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x595218) {
            ctx->pc = 0x59521Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595218u;
            // 0x59521c: 0xaf8096ec  sw          $zero, -0x6914($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294940396), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x595220u;
            goto label_595220;
        }
    }
    ctx->pc = 0x595220u;
label_595220:
    // 0x595220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x595220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x595224: 0x3e00008  jr          $ra
    ctx->pc = 0x595224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595224u;
        // 0x595228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59522Cu;
    // 0x59522c: 0x0  nop
    ctx->pc = 0x59522cu;
    // NOP
}
