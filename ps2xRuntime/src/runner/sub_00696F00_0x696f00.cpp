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

// Function: sub_00696F00
// Address: 0x696f00 - 0x696fb8
void sub_00696F00_0x696f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00696F00_0x696f00");
#endif

    switch (ctx->pc) {
        case 0x696f50u: goto label_696f50;
        case 0x696f64u: goto label_696f64;
        case 0x696f90u: goto label_696f90;
        case 0x696f98u: goto label_696f98;
        default: break;
    }

    ctx->pc = 0x696f00u;

    // 0x696f00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x696f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x696f04: 0x2783b190  addiu       $v1, $gp, -0x4E70
    ctx->pc = 0x696f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947216));
    // 0x696f08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x696f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x696f0c: 0x2782b168  addiu       $v0, $gp, -0x4E98
    ctx->pc = 0x696f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947176));
    // 0x696f10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x696f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x696f14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x696f14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696f18: 0x138880  sll         $s1, $s3, 2
    ctx->pc = 0x696f18u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x696f1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x696f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x696f20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x696f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x696f24: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x696f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x696f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x696f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x696f2c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x696f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x696f30: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x696f30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x696f34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x696f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696f38: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x696f38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x696f3c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x696f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696f40: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x696f40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x696f44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x696f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696f48: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x696F48u;
    SET_GPR_U32(ctx, 31, 0x696F50u);
    ctx->pc = 0x696F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696F48u;
    // 0x696f4c: 0xa386b198  sb          $a2, -0x4E68($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947224), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x696F48u, 0x696F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696F50u;
label_696f50:
    // 0x696f50: 0x2790b170  addiu       $s0, $gp, -0x4E90
    ctx->pc = 0x696f50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947184));
    // 0x696f54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x696f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696f58: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x696f58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x696f5c: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x696F5Cu;
    SET_GPR_U32(ctx, 31, 0x696F64u);
    ctx->pc = 0x696F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696F5Cu;
    // 0x696f60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x696F5Cu, 0x696F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696F64u;
label_696f64:
    // 0x696f64: 0x2783b178  addiu       $v1, $gp, -0x4E88
    ctx->pc = 0x696f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947192));
    // 0x696f68: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x696f68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x696f6c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x696f6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x696f70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x696f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696f74: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x696f74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x696f78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x696f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696f7c: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x696f7cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x696f80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x696f80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696f84: 0x92270000  lbu         $a3, 0x0($s1)
    ctx->pc = 0x696f84u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696f88: 0xc16ac4c  jal         func_5AB130
    ctx->pc = 0x696F88u;
    SET_GPR_U32(ctx, 31, 0x696F90u);
    ctx->pc = 0x696F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696F88u;
    // 0x696f8c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB130u, 0x696F88u, 0x696F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696F90u;
label_696f90:
    // 0x696f90: 0xc1a5c00  jal         func_697000
    ctx->pc = 0x696F90u;
    SET_GPR_U32(ctx, 31, 0x696F98u);
    ctx->pc = 0x696F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696F90u;
    // 0x696f94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x697000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x697000u, 0x696F90u, 0x696F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696F98u;
label_696f98:
    // 0x696f98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x696f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x696f9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x696f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x696fa0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x696fa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x696fa4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x696fa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x696fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x696fac: 0x3e00008  jr          $ra
    ctx->pc = 0x696FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x696FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696FACu;
        // 0x696fb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x696FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x696FB4u;
    // 0x696fb4: 0x0  nop
    ctx->pc = 0x696fb4u;
    // NOP
}
