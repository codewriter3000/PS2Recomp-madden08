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

// Function: sub_00534A10
// Address: 0x534a10 - 0x534a88
void sub_00534A10_0x534a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00534A10_0x534a10");
#endif

    switch (ctx->pc) {
        case 0x534a28u: goto label_534a28;
        case 0x534a3cu: goto label_534a3c;
        case 0x534a44u: goto label_534a44;
        case 0x534a78u: goto label_534a78;
        default: break;
    }

    ctx->pc = 0x534a10u;

    // 0x534a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x534a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x534a14: 0x93828dd9  lbu         $v0, -0x7227($gp)
    ctx->pc = 0x534a14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938073)));
    // 0x534a18: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x534A18u;
    {
        const bool branch_taken_0x534a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534A18u;
        // 0x534a1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534a18) {
            ctx->pc = 0x534A54u;
            goto label_534a54;
        }
    }
    ctx->pc = 0x534A20u;
    // 0x534a20: 0xc14d17a  jal         func_5345E8
    ctx->pc = 0x534A20u;
    SET_GPR_U32(ctx, 31, 0x534A28u);
    ctx->pc = 0x534A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534A20u;
    // 0x534a24: 0x97848ddc  lhu         $a0, -0x7224($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938076)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5345E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5345E8u, 0x534A20u, 0x534A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534A28u;
label_534a28:
    // 0x534a28: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x534A28u;
    {
        const bool branch_taken_0x534a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534A28u;
        // 0x534a2c: 0x97828ddc  lhu         $v0, -0x7224($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534a28) {
            ctx->pc = 0x534A4Cu;
            goto label_534a4c;
        }
    }
    ctx->pc = 0x534A30u;
    // 0x534a30: 0xa3808dd9  sb          $zero, -0x7227($gp)
    ctx->pc = 0x534a30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938073), (uint8_t)GPR_U32(ctx, 0));
    // 0x534a34: 0xc14d096  jal         func_534258
    ctx->pc = 0x534A34u;
    SET_GPR_U32(ctx, 31, 0x534A3Cu);
    ctx->pc = 0x534A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534A34u;
    // 0x534a38: 0xa7808ddc  sh          $zero, -0x7224($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938076), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534258u, 0x534A34u, 0x534A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534A3Cu;
label_534a3c:
    // 0x534a3c: 0xc14d214  jal         func_534850
    ctx->pc = 0x534A3Cu;
    SET_GPR_U32(ctx, 31, 0x534A44u);
    ctx->pc = 0x534850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534850u, 0x534A3Cu, 0x534A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534A44u;
label_534a44:
    // 0x534a44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x534A44u;
    {
        const bool branch_taken_0x534a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x534A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534A44u;
        // 0x534a48: 0x93828dda  lbu         $v0, -0x7226($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938074)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534a44) {
            ctx->pc = 0x534A58u;
            goto label_534a58;
        }
    }
    ctx->pc = 0x534A4Cu;
label_534a4c:
    // 0x534a4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x534a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x534a50: 0xa7828ddc  sh          $v0, -0x7224($gp)
    ctx->pc = 0x534a50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938076), (uint16_t)GPR_U32(ctx, 2));
label_534a54:
    // 0x534a54: 0x93828dda  lbu         $v0, -0x7226($gp)
    ctx->pc = 0x534a54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938074)));
label_534a58:
    // 0x534a58: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x534A58u;
    {
        const bool branch_taken_0x534a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x534a58) {
            ctx->pc = 0x534A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534A58u;
            // 0x534a5c: 0xa3808dda  sb          $zero, -0x7226($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294938074), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x534A60u;
            goto label_534a60;
        }
    }
    ctx->pc = 0x534A60u;
label_534a60:
    // 0x534a60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x534a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x534a64: 0x90422748  lbu         $v0, 0x2748($v0)
    ctx->pc = 0x534a64u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912748u));
    // 0x534a68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x534A68u;
    {
        const bool branch_taken_0x534a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534A68u;
        // 0x534a6c: 0x8f844fd4  lw          $a0, 0x4FD4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534a68) {
            ctx->pc = 0x534A78u;
            goto label_534a78;
        }
    }
    ctx->pc = 0x534A70u;
    // 0x534a70: 0xc14d0a8  jal         func_5342A0
    ctx->pc = 0x534A70u;
    SET_GPR_U32(ctx, 31, 0x534A78u);
    ctx->pc = 0x534A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534A70u;
    // 0x534a74: 0x8f854fdc  lw          $a1, 0x4FDC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5342A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5342A0u, 0x534A70u, 0x534A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534A78u;
label_534a78:
    // 0x534a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x534a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x534A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534A7Cu;
        // 0x534a80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534A84u;
    // 0x534a84: 0x0  nop
    ctx->pc = 0x534a84u;
    // NOP
}
