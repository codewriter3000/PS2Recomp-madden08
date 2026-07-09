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

// Function: sub_007E9EE8
// Address: 0x7e9ee8 - 0x7e9f68
void sub_007E9EE8_0x7e9ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E9EE8_0x7e9ee8");
#endif

    switch (ctx->pc) {
        case 0x7e9f10u: goto label_7e9f10;
        case 0x7e9f2cu: goto label_7e9f2c;
        case 0x7e9f38u: goto label_7e9f38;
        case 0x7e9f40u: goto label_7e9f40;
        default: break;
    }

    ctx->pc = 0x7e9ee8u;

    // 0x7e9ee8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7e9ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7e9eec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7e9eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7e9ef0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7e9ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7e9ef4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e9ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9ef8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7e9ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7e9efc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7e9efcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9f00: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7e9f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7e9f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9f08: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7E9F08u;
    SET_GPR_U32(ctx, 31, 0x7E9F10u);
    ctx->pc = 0x7E9F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9F08u;
    // 0x7e9f0c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7E9F08u, 0x7E9F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9F10u;
label_7e9f10:
    // 0x7e9f10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e9f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9f14: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7E9F14u;
    {
        const bool branch_taken_0x7e9f14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9F14u;
        // 0x7e9f18: 0x93821f64  lbu         $v0, 0x1F64($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9f14) {
            ctx->pc = 0x7E9F40u;
            goto label_7e9f40;
        }
    }
    ctx->pc = 0x7E9F1Cu;
    // 0x7e9f1c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E9F1Cu;
    {
        const bool branch_taken_0x7e9f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9F1Cu;
        // 0x7e9f20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9f1c) {
            ctx->pc = 0x7E9F40u;
            goto label_7e9f40;
        }
    }
    ctx->pc = 0x7E9F24u;
    // 0x7e9f24: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7E9F24u;
    SET_GPR_U32(ctx, 31, 0x7E9F2Cu);
    ctx->pc = 0x7E9F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9F24u;
    // 0x7e9f28: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7E9F24u, 0x7E9F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9F2Cu;
label_7e9f2c:
    // 0x7e9f2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7e9f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9f30: 0xc1fa882  jal         func_7EA208
    ctx->pc = 0x7E9F30u;
    SET_GPR_U32(ctx, 31, 0x7E9F38u);
    ctx->pc = 0x7E9F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9F30u;
    // 0x7e9f34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA208u, 0x7E9F30u, 0x7E9F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9F38u;
label_7e9f38:
    // 0x7e9f38: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7E9F38u;
    SET_GPR_U32(ctx, 31, 0x7E9F40u);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7E9F38u, 0x7E9F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9F40u;
label_7e9f40:
    // 0x7e9f40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7e9f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e9f44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7e9f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e9f48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7e9f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9f4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7e9f4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e9f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e9f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e9f54: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9F54u;
        // 0x7e9f58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9F5Cu;
    // 0x7e9f5c: 0x0  nop
    ctx->pc = 0x7e9f5cu;
    // NOP
    // 0x7e9f60: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7e9f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e9f64: 0x0  nop
    ctx->pc = 0x7e9f64u;
    // NOP
}
