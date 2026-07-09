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

// Function: sub_007F0E40
// Address: 0x7f0e40 - 0x7f0eb8
void sub_007F0E40_0x7f0e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F0E40_0x7f0e40");
#endif

    switch (ctx->pc) {
        case 0x7f0e68u: goto label_7f0e68;
        case 0x7f0e8cu: goto label_7f0e8c;
        case 0x7f0ea4u: goto label_7f0ea4;
        default: break;
    }

    ctx->pc = 0x7f0e40u;

    // 0x7f0e40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f0e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f0e44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f0e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f0e48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f0e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f0e4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f0e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0e50: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f0e50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0e54: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7f0e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7f0e58: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7F0E58u;
    {
        const bool branch_taken_0x7f0e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f0e58) {
            ctx->pc = 0x7F0E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0E58u;
            // 0x7f0e5c: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0E90u;
            goto label_7f0e90;
        }
    }
    ctx->pc = 0x7F0E60u;
    // 0x7f0e60: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7F0E60u;
    SET_GPR_U32(ctx, 31, 0x7F0E68u);
    ctx->pc = 0x7F0E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0E60u;
    // 0x7f0e64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7F0E60u, 0x7F0E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0E68u;
label_7f0e68:
    // 0x7f0e68: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f0e68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f0e6c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7f0e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f0e70: 0x50a30007  beql        $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F0E70u;
    {
        const bool branch_taken_0x7f0e70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x7f0e70) {
            ctx->pc = 0x7F0E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0E70u;
            // 0x7f0e74: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0E90u;
            goto label_7f0e90;
        }
    }
    ctx->pc = 0x7F0E78u;
    // 0x7f0e78: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x7f0e78u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f0e7c: 0x50c30004  beql        $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F0E7Cu;
    {
        const bool branch_taken_0x7f0e7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x7f0e7c) {
            ctx->pc = 0x7F0E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0E7Cu;
            // 0x7f0e80: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0E90u;
            goto label_7f0e90;
        }
    }
    ctx->pc = 0x7F0E84u;
    // 0x7f0e84: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7F0E84u;
    SET_GPR_U32(ctx, 31, 0x7F0E8Cu);
    ctx->pc = 0x7F0E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0E84u;
    // 0x7f0e88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7F0E84u, 0x7F0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0E8Cu;
label_7f0e8c:
    // 0x7f0e8c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7f0e8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7f0e90:
    // 0x7f0e90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f0e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0e94: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7f0e94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f0e98: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x7f0e98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f0e9c: 0xc1fc560  jal         func_7F1580
    ctx->pc = 0x7F0E9Cu;
    SET_GPR_U32(ctx, 31, 0x7F0EA4u);
    ctx->pc = 0x7F0EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0E9Cu;
    // 0x7f0ea0: 0xa602000e  sh          $v0, 0xE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F1580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F1580u, 0x7F0E9Cu, 0x7F0EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0EA4u;
label_7f0ea4:
    // 0x7f0ea4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f0ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f0ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f0ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f0eac: 0x3e00008  jr          $ra
    ctx->pc = 0x7F0EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F0EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0EACu;
        // 0x7f0eb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F0EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F0EB4u;
    // 0x7f0eb4: 0x0  nop
    ctx->pc = 0x7f0eb4u;
    // NOP
}
