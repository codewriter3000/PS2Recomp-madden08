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

// Function: sub_00642C40
// Address: 0x642c40 - 0x642cc0
void sub_00642C40_0x642c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642C40_0x642c40");
#endif

    switch (ctx->pc) {
        case 0x642c58u: goto label_642c58;
        case 0x642c70u: goto label_642c70;
        case 0x642c80u: goto label_642c80;
        case 0x642c88u: goto label_642c88;
        default: break;
    }

    ctx->pc = 0x642c40u;

    // 0x642c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x642c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x642c44: 0x8f84a038  lw          $a0, -0x5FC8($gp)
    ctx->pc = 0x642c44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x642c48: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x642C48u;
    {
        const bool branch_taken_0x642c48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x642C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642C48u;
        // 0x642c4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642c48) {
            ctx->pc = 0x642C5Cu;
            goto label_642c5c;
        }
    }
    ctx->pc = 0x642C50u;
    // 0x642c50: 0xc190868  jal         func_6421A0
    ctx->pc = 0x642C50u;
    SET_GPR_U32(ctx, 31, 0x642C58u);
    ctx->pc = 0x6421A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6421A0u, 0x642C50u, 0x642C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642C58u;
label_642c58:
    // 0x642c58: 0xaf80a038  sw          $zero, -0x5FC8($gp)
    ctx->pc = 0x642c58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942776), GPR_U32(ctx, 0));
label_642c5c:
    // 0x642c5c: 0x8f84a044  lw          $a0, -0x5FBC($gp)
    ctx->pc = 0x642c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
    // 0x642c60: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x642C60u;
    {
        const bool branch_taken_0x642c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x642c60) {
            ctx->pc = 0x642C78u;
            goto label_642c78;
        }
    }
    ctx->pc = 0x642C68u;
    // 0x642c68: 0xc19094c  jal         func_642530
    ctx->pc = 0x642C68u;
    SET_GPR_U32(ctx, 31, 0x642C70u);
    ctx->pc = 0x642530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642530u, 0x642C68u, 0x642C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642C70u;
label_642c70:
    // 0x642c70: 0xaf80a044  sw          $zero, -0x5FBC($gp)
    ctx->pc = 0x642c70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942788), GPR_U32(ctx, 0));
    // 0x642c74: 0xa780a048  sh          $zero, -0x5FB8($gp)
    ctx->pc = 0x642c74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942792), (uint16_t)GPR_U32(ctx, 0));
label_642c78:
    // 0x642c78: 0xc190b36  jal         func_642CD8
    ctx->pc = 0x642C78u;
    SET_GPR_U32(ctx, 31, 0x642C80u);
    ctx->pc = 0x642C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642C78u;
    // 0x642c7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CD8u, 0x642C78u, 0x642C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642C80u;
label_642c80:
    // 0x642c80: 0xc190b3a  jal         func_642CE8
    ctx->pc = 0x642C80u;
    SET_GPR_U32(ctx, 31, 0x642C88u);
    ctx->pc = 0x642C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642C80u;
    // 0x642c84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CE8u, 0x642C80u, 0x642C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642C88u;
label_642c88:
    // 0x642c88: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x642c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x642c8c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x642c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x642c90: 0x24651f28  addiu       $a1, $v1, 0x1F28
    ctx->pc = 0x642c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7976));
    // 0x642c94: 0xac601f28  sw          $zero, 0x1F28($v1)
    ctx->pc = 0x642c94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x931F28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F28u, _value); } while (0);
    // 0x642c98: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x642c98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x642c9c: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x642c9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x931F34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F34u, _value); } while (0);
    // 0x642ca0: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x642ca0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x931F30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F30u, _value); } while (0);
    // 0x642ca4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x642ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642ca8: 0xa4a00004  sh          $zero, 0x4($a1)
    ctx->pc = 0x642ca8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x931F2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x931F2Cu, _value); } while (0);
    // 0x642cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x642cb0: 0xa380a04c  sb          $zero, -0x5FB4($gp)
    ctx->pc = 0x642cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942796), (uint8_t)GPR_U32(ctx, 0));
    // 0x642cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x642CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642CB4u;
        // 0x642cb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642CBCu;
    // 0x642cbc: 0x0  nop
    ctx->pc = 0x642cbcu;
    // NOP
}
