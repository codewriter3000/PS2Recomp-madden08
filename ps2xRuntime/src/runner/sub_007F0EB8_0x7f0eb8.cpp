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

// Function: sub_007F0EB8
// Address: 0x7f0eb8 - 0x7f0f30
void sub_007F0EB8_0x7f0eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F0EB8_0x7f0eb8");
#endif

    switch (ctx->pc) {
        case 0x7f0ee0u: goto label_7f0ee0;
        case 0x7f0f04u: goto label_7f0f04;
        case 0x7f0f0cu: goto label_7f0f0c;
        default: break;
    }

    ctx->pc = 0x7f0eb8u;

    // 0x7f0eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f0eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f0ebc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f0ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f0ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f0ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f0ec4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f0ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0ec8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f0ec8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0ecc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7f0eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7f0ed0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F0ED0u;
    {
        const bool branch_taken_0x7f0ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f0ed0) {
            ctx->pc = 0x7F0F04u;
            goto label_7f0f04;
        }
    }
    ctx->pc = 0x7F0ED8u;
    // 0x7f0ed8: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7F0ED8u;
    SET_GPR_U32(ctx, 31, 0x7F0EE0u);
    ctx->pc = 0x7F0EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0ED8u;
    // 0x7f0edc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7F0ED8u, 0x7F0EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0EE0u;
label_7f0ee0:
    // 0x7f0ee0: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f0ee0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f0ee4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7f0ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f0ee8: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F0EE8u;
    {
        const bool branch_taken_0x7f0ee8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x7f0ee8) {
            ctx->pc = 0x7F0F04u;
            goto label_7f0f04;
        }
    }
    ctx->pc = 0x7F0EF0u;
    // 0x7f0ef0: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x7f0ef0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f0ef4: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F0EF4u;
    {
        const bool branch_taken_0x7f0ef4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x7f0ef4) {
            ctx->pc = 0x7F0F04u;
            goto label_7f0f04;
        }
    }
    ctx->pc = 0x7F0EFCu;
    // 0x7f0efc: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7F0EFCu;
    SET_GPR_U32(ctx, 31, 0x7F0F04u);
    ctx->pc = 0x7F0F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0EFCu;
    // 0x7f0f00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7F0EFCu, 0x7F0F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0F04u;
label_7f0f04:
    // 0x7f0f04: 0xc1fc562  jal         func_7F1588
    ctx->pc = 0x7F0F04u;
    SET_GPR_U32(ctx, 31, 0x7F0F0Cu);
    ctx->pc = 0x7F0F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0F04u;
    // 0x7f0f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F1588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F1588u, 0x7F0F04u, 0x7F0F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0F0Cu;
label_7f0f0c:
    // 0x7f0f0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f0f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f0f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f0f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f0f14: 0x3e00008  jr          $ra
    ctx->pc = 0x7F0F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F0F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0F14u;
        // 0x7f0f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F0F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F0F1Cu;
    // 0x7f0f1c: 0x0  nop
    ctx->pc = 0x7f0f1cu;
    // NOP
    // 0x7f0f20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7f0f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f0f24: 0x0  nop
    ctx->pc = 0x7f0f24u;
    // NOP
    // 0x7f0f28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7f0f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f0f2c: 0x0  nop
    ctx->pc = 0x7f0f2cu;
    // NOP
}
