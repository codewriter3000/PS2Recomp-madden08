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

// Function: FUN_007d1ee0
// Address: 0x7d1ee0 - 0x7d1f70
void FUN_007d1ee0_0x7d1ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d1ee0_0x7d1ee0");
#endif

    switch (ctx->pc) {
        case 0x7d1f04u: goto label_7d1f04;
        case 0x7d1f28u: goto label_7d1f28;
        case 0x7d1f4cu: goto label_7d1f4c;
        case 0x7d1f60u: goto label_7d1f60;
        default: break;
    }

    ctx->pc = 0x7d1ee0u;

    // 0x7d1ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d1ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d1ee4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d1ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d1ee8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x7d1ee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7d1eec: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x7d1eecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7d1ef0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7D1EF0u;
    {
        const bool branch_taken_0x7d1ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1EF0u;
        // 0x7d1ef4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1ef0) {
            ctx->pc = 0x7D1F60u;
            goto label_7d1f60;
        }
    }
    ctx->pc = 0x7D1EF8u;
    // 0x7d1ef8: 0x102082  srl         $a0, $s0, 2
    ctx->pc = 0x7d1ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
    // 0x7d1efc: 0xc20c126  jal         func_830498
    ctx->pc = 0x7D1EFCu;
    SET_GPR_U32(ctx, 31, 0x7D1F04u);
    ctx->pc = 0x7D1F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1EFCu;
    // 0x7d1f00: 0x32050003  andi        $a1, $s0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x830498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830498u, 0x7D1EFCu, 0x7D1F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1F04u;
label_7d1f04:
    // 0x7d1f04: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7D1F04u;
    {
        const bool branch_taken_0x7d1f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1F04u;
        // 0x7d1f08: 0x8f82598c  lw          $v0, 0x598C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1f04) {
            ctx->pc = 0x7D1F30u;
            goto label_7d1f30;
        }
    }
    ctx->pc = 0x7D1F0Cu;
    // 0x7d1f0c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x7d1f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x7d1f10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d1f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d1f14: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x7d1f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7d1f18: 0x54800012  bnel        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D1F18u;
    {
        const bool branch_taken_0x7d1f18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d1f18) {
            ctx->pc = 0x7D1F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D1F18u;
            // 0x7d1f1c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D1F64u;
            goto label_7d1f64;
        }
    }
    ctx->pc = 0x7D1F20u;
    // 0x7d1f20: 0xc1f4754  jal         func_7D1D50
    ctx->pc = 0x7D1F20u;
    SET_GPR_U32(ctx, 31, 0x7D1F28u);
    ctx->pc = 0x7D1F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1F20u;
    // 0x7d1f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1D50u, 0x7D1F20u, 0x7D1F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1F28u;
label_7d1f28:
    // 0x7d1f28: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7D1F28u;
    {
        const bool branch_taken_0x7d1f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1F28u;
        // 0x7d1f2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1f28) {
            ctx->pc = 0x7D1F64u;
            goto label_7d1f64;
        }
    }
    ctx->pc = 0x7D1F30u;
label_7d1f30:
    // 0x7d1f30: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x7d1f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x7d1f34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d1f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d1f38: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x7d1f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7d1f3c: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D1F3Cu;
    {
        const bool branch_taken_0x7d1f3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d1f3c) {
            ctx->pc = 0x7D1F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D1F3Cu;
            // 0x7d1f40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D1F64u;
            goto label_7d1f64;
        }
    }
    ctx->pc = 0x7D1F44u;
    // 0x7d1f44: 0xc1f49dc  jal         func_7D2770
    ctx->pc = 0x7D1F44u;
    SET_GPR_U32(ctx, 31, 0x7D1F4Cu);
    ctx->pc = 0x7D1F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1F44u;
    // 0x7d1f48: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2770u, 0x7D1F44u, 0x7D1F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1F4Cu;
label_7d1f4c:
    // 0x7d1f4c: 0x278359a0  addiu       $v1, $gp, 0x59A0
    ctx->pc = 0x7d1f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 22944));
    // 0x7d1f50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d1f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1f54: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7d1f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7d1f58: 0xc1f4798  jal         func_7D1E60
    ctx->pc = 0x7D1F58u;
    SET_GPR_U32(ctx, 31, 0x7D1F60u);
    ctx->pc = 0x7D1F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1F58u;
    // 0x7d1f5c: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1E60u, 0x7D1F58u, 0x7D1F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1F60u;
label_7d1f60:
    // 0x7d1f60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d1f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d1f64:
    // 0x7d1f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1f68: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1F68u;
        // 0x7d1f6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1F70u;
}
