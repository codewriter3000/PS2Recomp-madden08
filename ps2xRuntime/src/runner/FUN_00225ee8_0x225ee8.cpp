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

// Function: FUN_00225ee8
// Address: 0x225ee8 - 0x225fc0
void FUN_00225ee8_0x225ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225ee8_0x225ee8");
#endif

    switch (ctx->pc) {
        case 0x225f30u: goto label_225f30;
        case 0x225f4cu: goto label_225f4c;
        case 0x225f6cu: goto label_225f6c;
        case 0x225f98u: goto label_225f98;
        default: break;
    }

    ctx->pc = 0x225ee8u;

    // 0x225ee8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x225ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x225eec: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x225eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225ef0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x225ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x225ef4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x225ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x225ef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x225ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225efc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x225efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x225f00: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x225f00u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x225f04: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x225f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x225f08: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x225f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x225f0c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x225f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x225f10: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x225f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x225f14: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x225f14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f18: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x225f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x225f1c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x225f1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x225f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f24: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x225f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x225f28: 0xc08985c  jal         func_226170
    ctx->pc = 0x225F28u;
    SET_GPR_U32(ctx, 31, 0x225F30u);
    ctx->pc = 0x225F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225F28u;
    // 0x225f2c: 0x8c440100  lw          $a0, 0x100($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226170u, 0x225F28u, 0x225F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225F30u;
label_225f30:
    // 0x225f30: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x225f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225f34: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x225f34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x225f38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x225f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f3c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x225f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x225f40: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x225f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x225f44: 0xc08985c  jal         func_226170
    ctx->pc = 0x225F44u;
    SET_GPR_U32(ctx, 31, 0x225F4Cu);
    ctx->pc = 0x225F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225F44u;
    // 0x225f48: 0x8c440180  lw          $a0, 0x180($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226170u, 0x225F44u, 0x225F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225F4Cu;
label_225f4c:
    // 0x225f4c: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x225f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225f50: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x225f50u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x225f54: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x225f54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x225f58: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x225f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x225f5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x225f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x225f60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x225f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f64: 0xc0898ae  jal         func_2262B8
    ctx->pc = 0x225F64u;
    SET_GPR_U32(ctx, 31, 0x225F6Cu);
    ctx->pc = 0x225F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225F64u;
    // 0x225f68: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2262B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2262B8u, 0x225F64u, 0x225F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225F6Cu;
label_225f6c:
    // 0x225f6c: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x225f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225f70: 0x3c060014  lui         $a2, 0x14
    ctx->pc = 0x225f70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20 << 16));
    // 0x225f74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x225f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f78: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x225f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f7c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x225f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x225f80: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x225f80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f84: 0x8c490200  lw          $t1, 0x200($v0)
    ctx->pc = 0x225f84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 512)));
    // 0x225f88: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x225f88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f8c: 0x24c64828  addiu       $a2, $a2, 0x4828
    ctx->pc = 0x225f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18472));
    // 0x225f90: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x225F90u;
    SET_GPR_U32(ctx, 31, 0x225F98u);
    ctx->pc = 0x225F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225F90u;
    // 0x225f94: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x225F90u, 0x225F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225F98u;
label_225f98:
    // 0x225f98: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x225f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x225f9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x225f9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225fa0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x225fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x225fa4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x225fa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x225fa8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x225fa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x225fac: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x225facu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x225fb0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x225fb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225fb4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x225fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x225FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FB8u;
        // 0x225fbc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225FC0u;
}
