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

// Function: FUN_00466f58
// Address: 0x466f58 - 0x466fd0
void FUN_00466f58_0x466f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466f58_0x466f58");
#endif

    switch (ctx->pc) {
        case 0x466f8cu: goto label_466f8c;
        case 0x466f98u: goto label_466f98;
        case 0x466fa4u: goto label_466fa4;
        case 0x466fb8u: goto label_466fb8;
        default: break;
    }

    ctx->pc = 0x466f58u;

    // 0x466f58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466f5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466f60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466f64: 0x24425a98  addiu       $v0, $v0, 0x5A98
    ctx->pc = 0x466f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23192));
    // 0x466f68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466f6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466f74: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466f74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466f7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f80: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466f80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466f84: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466F84u;
    SET_GPR_U32(ctx, 31, 0x466F8Cu);
    ctx->pc = 0x466F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F84u;
    // 0x466f88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466F84u, 0x466F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F8Cu;
label_466f8c:
    // 0x466f8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f90: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466F90u;
    SET_GPR_U32(ctx, 31, 0x466F98u);
    ctx->pc = 0x466F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F90u;
    // 0x466f94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466F90u, 0x466F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F98u;
label_466f98:
    // 0x466f98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f9c: 0xc115cda  jal         func_457368
    ctx->pc = 0x466F9Cu;
    SET_GPR_U32(ctx, 31, 0x466FA4u);
    ctx->pc = 0x466FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F9Cu;
    // 0x466fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466F9Cu, 0x466FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466FA4u;
label_466fa4:
    // 0x466fa4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466fa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466fa8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466FA8u;
    {
        const bool branch_taken_0x466fa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466FA8u;
        // 0x466fac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466fa8) {
            ctx->pc = 0x466FBCu;
            goto label_466fbc;
        }
    }
    ctx->pc = 0x466FB0u;
    // 0x466fb0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466FB0u;
    SET_GPR_U32(ctx, 31, 0x466FB8u);
    ctx->pc = 0x466FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466FB0u;
    // 0x466fb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466FB0u, 0x466FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466FB8u;
label_466fb8:
    // 0x466fb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466fbc:
    // 0x466fbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466fc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x466FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466FC8u;
        // 0x466fcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466FD0u;
}
