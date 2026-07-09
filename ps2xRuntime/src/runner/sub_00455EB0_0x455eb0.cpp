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

// Function: sub_00455EB0
// Address: 0x455eb0 - 0x455f38
void sub_00455EB0_0x455eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00455EB0_0x455eb0");
#endif

    switch (ctx->pc) {
        case 0x455ee8u: goto label_455ee8;
        case 0x455f0cu: goto label_455f0c;
        default: break;
    }

    ctx->pc = 0x455eb0u;

    // 0x455eb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x455eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x455eb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x455eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x455eb8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x455eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x455ebc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x455ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x455ec0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x455ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x455ec4: 0x2445a468  addiu       $a1, $v0, -0x5B98
    ctx->pc = 0x455ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943848));
    // 0x455ec8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x455ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x455ecc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x455eccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455ed0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x455ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x455ed4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x455ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455ed8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x455ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x455edc: 0xa4a00004  sh          $zero, 0x4($a1)
    ctx->pc = 0x455edcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88A46Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A46Cu, _value); } while (0);
    // 0x455ee0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x455ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455ee4: 0x0  nop
    ctx->pc = 0x455ee4u;
    // NOP
label_455ee8:
    // 0x455ee8: 0x8f8219fc  lw          $v0, 0x19FC($gp)
    ctx->pc = 0x455ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6652)));
    // 0x455eec: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x455eecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x455ef0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x455EF0u;
    {
        const bool branch_taken_0x455ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455EF0u;
        // 0x455ef4: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455ef0) {
            ctx->pc = 0x455F18u;
            goto label_455f18;
        }
    }
    ctx->pc = 0x455EF8u;
    // 0x455ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x455ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455efc: 0x24a52630  addiu       $a1, $a1, 0x2630
    ctx->pc = 0x455efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9776));
    // 0x455f00: 0x2626a468  addiu       $a2, $s1, -0x5B98
    ctx->pc = 0x455f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943848));
    // 0x455f04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x455F04u;
    SET_GPR_U32(ctx, 31, 0x455F0Cu);
    ctx->pc = 0x455F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455F04u;
    // 0x455f08: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x455F04u, 0x455F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455F0Cu;
label_455f0c:
    // 0x455f0c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x455f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x455f10: 0x5643fff5  bnel        $s2, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x455F10u;
    {
        const bool branch_taken_0x455f10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x455f10) {
            ctx->pc = 0x455F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x455F10u;
            // 0x455f14: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x455EE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_455ee8;
        }
    }
    ctx->pc = 0x455F18u;
label_455f18:
    // 0x455f18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x455f18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455f1c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x455f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x455f20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x455f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x455f24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x455f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x455f28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x455f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x455f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x455F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455F2Cu;
        // 0x455f30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455F34u;
    // 0x455f34: 0x0  nop
    ctx->pc = 0x455f34u;
    // NOP
}
