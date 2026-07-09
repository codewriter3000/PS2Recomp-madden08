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

// Function: sub_004AEA80
// Address: 0x4aea80 - 0x4aeb00
void sub_004AEA80_0x4aea80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AEA80_0x4aea80");
#endif

    switch (ctx->pc) {
        case 0x4aea98u: goto label_4aea98;
        default: break;
    }

    ctx->pc = 0x4aea80u;

    // 0x4aea80: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x4aea80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x4aea84: 0x3c02004b  lui         $v0, 0x4B
    ctx->pc = 0x4aea84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)75 << 16));
    // 0x4aea88: 0x2445db58  addiu       $a1, $v0, -0x24A8
    ctx->pc = 0x4aea88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957912));
    // 0x4aea8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4aea8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aea90: 0x24c38618  addiu       $v1, $a2, -0x79E8
    ctx->pc = 0x4aea90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936088));
    // 0x4aea94: 0x0  nop
    ctx->pc = 0x4aea94u;
    // NOP
label_4aea98:
    // 0x4aea98: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x4aea98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x4aea9c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4aea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4aeaa0: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x4aeaa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4aeaa4: 0x0  nop
    ctx->pc = 0x4aeaa4u;
    // NOP
    // 0x4aeaa8: 0x0  nop
    ctx->pc = 0x4aeaa8u;
    // NOP
    // 0x4aeaac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4AEAACu;
    {
        const bool branch_taken_0x4aeaac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AEAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEAACu;
        // 0x4aeab0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aeaac) {
            ctx->pc = 0x4AEA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4aea98;
        }
    }
    ctx->pc = 0x4AEAB4u;
    // 0x4aeab4: 0x3c07004b  lui         $a3, 0x4B
    ctx->pc = 0x4aeab4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)75 << 16));
    // 0x4aeab8: 0x3c05004b  lui         $a1, 0x4B
    ctx->pc = 0x4aeab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)75 << 16));
    // 0x4aeabc: 0x3c03004b  lui         $v1, 0x4B
    ctx->pc = 0x4aeabcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)75 << 16));
    // 0x4aeac0: 0x3c04004b  lui         $a0, 0x4B
    ctx->pc = 0x4aeac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)75 << 16));
    // 0x4aeac4: 0x3c02004b  lui         $v0, 0x4B
    ctx->pc = 0x4aeac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)75 << 16));
    // 0x4aeac8: 0x24c68618  addiu       $a2, $a2, -0x79E8
    ctx->pc = 0x4aeac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936088));
    // 0x4aeacc: 0x24e7e078  addiu       $a3, $a3, -0x1F88
    ctx->pc = 0x4aeaccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959224));
    // 0x4aead0: 0x24a5e070  addiu       $a1, $a1, -0x1F90
    ctx->pc = 0x4aead0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959216));
    // 0x4aead4: 0x2463ddf8  addiu       $v1, $v1, -0x2208
    ctx->pc = 0x4aead4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958584));
    // 0x4aead8: 0x2484e498  addiu       $a0, $a0, -0x1B68
    ctx->pc = 0x4aead8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960280));
    // 0x4aeadc: 0x2442e2d8  addiu       $v0, $v0, -0x1D28
    ctx->pc = 0x4aeadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959832));
    // 0x4aeae0: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x4aeae0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x4aeae4: 0xacc20018  sw          $v0, 0x18($a2)
    ctx->pc = 0x4aeae4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
    // 0x4aeae8: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x4aeae8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x4aeaec: 0xacc70014  sw          $a3, 0x14($a2)
    ctx->pc = 0x4aeaecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 7));
    // 0x4aeaf0: 0xacc40010  sw          $a0, 0x10($a2)
    ctx->pc = 0x4aeaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 4));
    // 0x4aeaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x4AEAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AEAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEAF4u;
        // 0x4aeaf8: 0xacc70008  sw          $a3, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AEAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AEAFCu;
    // 0x4aeafc: 0x0  nop
    ctx->pc = 0x4aeafcu;
    // NOP
}
