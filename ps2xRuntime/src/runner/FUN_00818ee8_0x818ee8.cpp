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

// Function: FUN_00818ee8
// Address: 0x818ee8 - 0x818f40
void FUN_00818ee8_0x818ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00818ee8_0x818ee8");
#endif

    switch (ctx->pc) {
        case 0x818f1cu: goto label_818f1c;
        default: break;
    }

    ctx->pc = 0x818ee8u;

    // 0x818ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x818ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x818eec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x818eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x818ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818ef4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x818ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818ef8: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x818ef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x818efc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x818efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x818f00: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x818F00u;
    {
        const bool branch_taken_0x818f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x818f00) {
            ctx->pc = 0x818F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818F00u;
            // 0x818f04: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818F34u;
            goto label_818f34;
        }
    }
    ctx->pc = 0x818F08u;
    // 0x818f08: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x818f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x818f0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x818f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818f10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x818f10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818f14: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x818F14u;
    SET_GPR_U32(ctx, 31, 0x818F1Cu);
    ctx->pc = 0x818F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818F14u;
    // 0x818f18: 0xb02823  subu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x818F14u, 0x818F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818F1Cu;
label_818f1c:
    // 0x818f1c: 0x92030007  lbu         $v1, 0x7($s0)
    ctx->pc = 0x818f1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x818f20: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x818f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x818f24: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x818f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x818f28: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x818f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x818f2c: 0xa2030007  sb          $v1, 0x7($s0)
    ctx->pc = 0x818f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x818f30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x818f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_818f34:
    // 0x818f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818f38: 0x3e00008  jr          $ra
    ctx->pc = 0x818F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818F38u;
        // 0x818f3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818F40u;
}
