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

// Function: sub_006A7F08
// Address: 0x6a7f08 - 0x6a8020
void sub_006A7F08_0x6a7f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7F08_0x6a7f08");
#endif

    switch (ctx->pc) {
        case 0x6a7fa0u: goto label_6a7fa0;
        case 0x6a7fbcu: goto label_6a7fbc;
        case 0x6a7fd0u: goto label_6a7fd0;
        case 0x6a7fe4u: goto label_6a7fe4;
        case 0x6a7ff8u: goto label_6a7ff8;
        default: break;
    }

    ctx->pc = 0x6a7f08u;

    // 0x6a7f08: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a7f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a7f0c: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6a7f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6a7f10: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x6a7f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x6a7f14: 0x2442be08  addiu       $v0, $v0, -0x41F8
    ctx->pc = 0x6a7f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950408));
    // 0x6a7f18: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6a7f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6a7f1c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x6a7f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6a7f20: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6a7f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6a7f24: 0x825821  addu        $t3, $a0, $v0
    ctx->pc = 0x6a7f24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a7f28: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6a7f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6a7f2c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6a7f2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7f30: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6a7f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6a7f34: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x6a7f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7f38: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6a7f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6a7f3c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6a7f3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7f40: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6a7f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6a7f44: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6a7f44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7f48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6a7f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6a7f4c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x6a7f4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7f50: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x6a7f50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7f54: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6a7f54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a7f58: 0x8c4a0008  lw          $t2, 0x8($v0)
    ctx->pc = 0x6a7f58u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a7f5c: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x6a7f5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6a7f60: 0x8c6c000c  lw          $t4, 0xC($v1)
    ctx->pc = 0x6a7f60u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6a7f64: 0x27a2002c  addiu       $v0, $sp, 0x2C
    ctx->pc = 0x6a7f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x6a7f68: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x6a7f68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a7f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a7f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7f70: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x6a7f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x6a7f74: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a7f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a7f78: 0x8d660000  lw          $a2, 0x0($t3)
    ctx->pc = 0x6a7f78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x6a7f7c: 0x24a51698  addiu       $a1, $a1, 0x1698
    ctx->pc = 0x6a7f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5784));
    // 0x6a7f80: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x6a7f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x6a7f84: 0x27ab0028  addiu       $t3, $sp, 0x28
    ctx->pc = 0x6a7f84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6a7f88: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6a7f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6a7f8c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6a7f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6a7f90: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x6a7f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x6a7f94: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x6a7f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x6a7f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A7F98u;
    SET_GPR_U32(ctx, 31, 0x6A7FA0u);
    ctx->pc = 0x6A7F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7F98u;
    // 0x6a7f9c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A7F98u, 0x6A7FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7FA0u;
label_6a7fa0:
    // 0x6a7fa0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6a7fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6a7fa4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x6a7fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a7fa8: 0x26108b20  addiu       $s0, $s0, -0x74E0
    ctx->pc = 0x6a7fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937376));
    // 0x6a7fac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6a7facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7fb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a7fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7fb4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6A7FB4u;
    SET_GPR_U32(ctx, 31, 0x6A7FBCu);
    ctx->pc = 0x6A7FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7FB4u;
    // 0x6a7fb8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6A7FB4u, 0x6A7FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7FBCu;
label_6a7fbc:
    // 0x6a7fbc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6a7fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a7fc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6a7fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7fc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a7fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7fc8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6A7FC8u;
    SET_GPR_U32(ctx, 31, 0x6A7FD0u);
    ctx->pc = 0x6A7FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7FC8u;
    // 0x6a7fcc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6A7FC8u, 0x6A7FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7FD0u;
label_6a7fd0:
    // 0x6a7fd0: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x6a7fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6a7fd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6a7fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7fd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a7fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7fdc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6A7FDCu;
    SET_GPR_U32(ctx, 31, 0x6A7FE4u);
    ctx->pc = 0x6A7FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7FDCu;
    // 0x6a7fe0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6A7FDCu, 0x6A7FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7FE4u;
label_6a7fe4:
    // 0x6a7fe4: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x6a7fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x6a7fe8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6a7fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7fec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a7fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7ff0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6A7FF0u;
    SET_GPR_U32(ctx, 31, 0x6A7FF8u);
    ctx->pc = 0x6A7FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7FF0u;
    // 0x6a7ff4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6A7FF0u, 0x6A7FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7FF8u;
label_6a7ff8:
    // 0x6a7ff8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6a7ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a7ffc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6a7ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a8000: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6a8000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a8004: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6a8004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a8008: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6a8008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a800c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6a800cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a8010: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6a8010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a8014: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8014u;
        // 0x6a8018: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A801Cu;
    // 0x6a801c: 0x0  nop
    ctx->pc = 0x6a801cu;
    // NOP
}
