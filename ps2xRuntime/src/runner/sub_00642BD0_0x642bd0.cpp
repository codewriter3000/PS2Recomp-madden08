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

// Function: sub_00642BD0
// Address: 0x642bd0 - 0x642c40
void sub_00642BD0_0x642bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642BD0_0x642bd0");
#endif

    switch (ctx->pc) {
        case 0x642be0u: goto label_642be0;
        case 0x642be8u: goto label_642be8;
        case 0x642c18u: goto label_642c18;
        case 0x642c20u: goto label_642c20;
        case 0x642c28u: goto label_642c28;
        default: break;
    }

    ctx->pc = 0x642bd0u;

    // 0x642bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x642bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x642bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x642bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x642bd8: 0xc190864  jal         func_642190
    ctx->pc = 0x642BD8u;
    SET_GPR_U32(ctx, 31, 0x642BE0u);
    ctx->pc = 0x642190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642190u, 0x642BD8u, 0x642BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642BE0u;
label_642be0:
    // 0x642be0: 0xc190948  jal         func_642520
    ctx->pc = 0x642BE0u;
    SET_GPR_U32(ctx, 31, 0x642BE8u);
    ctx->pc = 0x642BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642BE0u;
    // 0x642be4: 0xaf82a038  sw          $v0, -0x5FC8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942776), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642520u, 0x642BE0u, 0x642BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642BE8u;
label_642be8:
    // 0x642be8: 0x3c060093  lui         $a2, 0x93
    ctx->pc = 0x642be8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)147 << 16));
    // 0x642bec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x642becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x642bf0: 0x24c51f28  addiu       $a1, $a2, 0x1F28
    ctx->pc = 0x642bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 7976));
    // 0x642bf4: 0xacc01f28  sw          $zero, 0x1F28($a2)
    ctx->pc = 0x642bf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x931F28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F28u, _value); } while (0);
    // 0x642bf8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x642bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x642bfc: 0xaf82a044  sw          $v0, -0x5FBC($gp)
    ctx->pc = 0x642bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942788), GPR_U32(ctx, 2));
    // 0x642c00: 0x3c040064  lui         $a0, 0x64
    ctx->pc = 0x642c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)100 << 16));
    // 0x642c04: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x642c04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x931F30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F30u, _value); } while (0);
    // 0x642c08: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x642c08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x931F34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F34u, _value); } while (0);
    // 0x642c0c: 0x24842ad0  addiu       $a0, $a0, 0x2AD0
    ctx->pc = 0x642c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10960));
    // 0x642c10: 0xc190b36  jal         func_642CD8
    ctx->pc = 0x642C10u;
    SET_GPR_U32(ctx, 31, 0x642C18u);
    ctx->pc = 0x642C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642C10u;
    // 0x642c14: 0xa4a00004  sh          $zero, 0x4($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CD8u, 0x642C10u, 0x642C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642C18u;
label_642c18:
    // 0x642c18: 0xc190b3a  jal         func_642CE8
    ctx->pc = 0x642C18u;
    SET_GPR_U32(ctx, 31, 0x642C20u);
    ctx->pc = 0x642C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642C18u;
    // 0x642c1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CE8u, 0x642C18u, 0x642C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642C20u;
label_642c20:
    // 0x642c20: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x642C20u;
    SET_GPR_U32(ctx, 31, 0x642C28u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x642C20u, 0x642C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642C28u;
label_642c28:
    // 0x642c28: 0xa382a04c  sb          $v0, -0x5FB4($gp)
    ctx->pc = 0x642c28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942796), (uint8_t)GPR_U32(ctx, 2));
    // 0x642c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x642c30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x642c30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642c34: 0x3e00008  jr          $ra
    ctx->pc = 0x642C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642C34u;
        // 0x642c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642C3Cu;
    // 0x642c3c: 0x0  nop
    ctx->pc = 0x642c3cu;
    // NOP
}
