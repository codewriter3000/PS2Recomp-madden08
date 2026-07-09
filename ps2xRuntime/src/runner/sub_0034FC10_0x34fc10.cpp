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

// Function: sub_0034FC10
// Address: 0x34fc10 - 0x34fcb8
void sub_0034FC10_0x34fc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034FC10_0x34fc10");
#endif

    switch (ctx->pc) {
        case 0x34fc3cu: goto label_34fc3c;
        case 0x34fc44u: goto label_34fc44;
        case 0x34fc4cu: goto label_34fc4c;
        case 0x34fc60u: goto label_34fc60;
        case 0x34fc78u: goto label_34fc78;
        case 0x34fc84u: goto label_34fc84;
        case 0x34fc94u: goto label_34fc94;
        default: break;
    }

    ctx->pc = 0x34fc10u;

    // 0x34fc10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34fc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x34fc14: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34fc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x34fc18: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34fc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x34fc1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34fc1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc20: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34fc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x34fc24: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34fc24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34fc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x34fc2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34fc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x34fc30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34fc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34fc34: 0xc0d3e9c  jal         func_34FA70
    ctx->pc = 0x34FC34u;
    SET_GPR_U32(ctx, 31, 0x34FC3Cu);
    ctx->pc = 0x34FC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC34u;
    // 0x34fc38: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FA70u, 0x34FC34u, 0x34FC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC3Cu;
label_34fc3c:
    // 0x34fc3c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x34FC3Cu;
    SET_GPR_U32(ctx, 31, 0x34FC44u);
    ctx->pc = 0x34FC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC3Cu;
    // 0x34fc40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34FC3Cu, 0x34FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC44u;
label_34fc44:
    // 0x34fc44: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34FC44u;
    SET_GPR_U32(ctx, 31, 0x34FC4Cu);
    ctx->pc = 0x34FC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC44u;
    // 0x34fc48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34FC44u, 0x34FC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC4Cu;
label_34fc4c:
    // 0x34fc4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34fc4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc50: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x34fc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x34fc54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34fc54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc58: 0xc115ce6  jal         func_457398
    ctx->pc = 0x34FC58u;
    SET_GPR_U32(ctx, 31, 0x34FC60u);
    ctx->pc = 0x34FC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC58u;
    // 0x34fc5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34FC58u, 0x34FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC60u;
label_34fc60:
    // 0x34fc60: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x34fc60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34fc64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34fc64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc68: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x34fc68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34fc6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34fc6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc70: 0xc0dc972  jal         func_3725C8
    ctx->pc = 0x34FC70u;
    SET_GPR_U32(ctx, 31, 0x34FC78u);
    ctx->pc = 0x34FC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC70u;
    // 0x34fc74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3725C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3725C8u, 0x34FC70u, 0x34FC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC78u;
label_34fc78:
    // 0x34fc78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34fc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc7c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x34FC7Cu;
    SET_GPR_U32(ctx, 31, 0x34FC84u);
    ctx->pc = 0x34FC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC7Cu;
    // 0x34fc80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34FC7Cu, 0x34FC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC84u;
label_34fc84:
    // 0x34fc84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34fc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34fc88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc8c: 0xc0d3fac  jal         func_34FEB0
    ctx->pc = 0x34FC8Cu;
    SET_GPR_U32(ctx, 31, 0x34FC94u);
    ctx->pc = 0x34FC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC8Cu;
    // 0x34fc90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FEB0u, 0x34FC8Cu, 0x34FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC94u;
label_34fc94:
    // 0x34fc94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34fc94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34fc98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34fc98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34fc9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34fc9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34fca0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34fca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34fca4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34fca4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34fca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34fca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34fcac: 0x3e00008  jr          $ra
    ctx->pc = 0x34FCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FCACu;
        // 0x34fcb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34FCB4u;
    // 0x34fcb4: 0x0  nop
    ctx->pc = 0x34fcb4u;
    // NOP
}
