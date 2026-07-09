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

// Function: sub_00718EB8
// Address: 0x718eb8 - 0x718fa8
void sub_00718EB8_0x718eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718EB8_0x718eb8");
#endif

    switch (ctx->pc) {
        case 0x718ef0u: goto label_718ef0;
        case 0x718ef8u: goto label_718ef8;
        case 0x718f00u: goto label_718f00;
        case 0x718f18u: goto label_718f18;
        case 0x718f44u: goto label_718f44;
        case 0x718f5cu: goto label_718f5c;
        case 0x718f80u: goto label_718f80;
        default: break;
    }

    ctx->pc = 0x718eb8u;

    // 0x718eb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x718eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x718ebc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x718ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x718ec0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x718ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x718ec4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x718ec4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x718ec8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x718ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x718ecc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x718eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718ed0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x718ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x718ed4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x718ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718ed8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x718ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x718edc: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x718edcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x718ee0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x718ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x718ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x718ee8: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x718EE8u;
    SET_GPR_U32(ctx, 31, 0x718EF0u);
    ctx->pc = 0x718EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718EE8u;
    // 0x718eec: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x718EE8u, 0x718EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718EF0u;
label_718ef0:
    // 0x718ef0: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x718EF0u;
    SET_GPR_U32(ctx, 31, 0x718EF8u);
    ctx->pc = 0x718EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718EF0u;
    // 0x718ef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x718EF0u, 0x718EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718EF8u;
label_718ef8:
    // 0x718ef8: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x718EF8u;
    SET_GPR_U32(ctx, 31, 0x718F00u);
    ctx->pc = 0x718EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718EF8u;
    // 0x718efc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x718EF8u, 0x718F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718F00u;
label_718f00:
    // 0x718f00: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x718F00u;
    {
        const bool branch_taken_0x718f00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x718F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718F00u;
        // 0x718f04: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718f00) {
            ctx->pc = 0x718F4Cu;
            goto label_718f4c;
        }
    }
    ctx->pc = 0x718F08u;
    // 0x718f08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x718f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x718f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f10: 0xc1c638e  jal         func_718E38
    ctx->pc = 0x718F10u;
    SET_GPR_U32(ctx, 31, 0x718F18u);
    ctx->pc = 0x718F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718F10u;
    // 0x718f14: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718E38u, 0x718F10u, 0x718F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718F18u;
label_718f18:
    // 0x718f18: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x718F18u;
    {
        const bool branch_taken_0x718f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x718F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718F18u;
        // 0x718f1c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718f18) {
            ctx->pc = 0x718F84u;
            goto label_718f84;
        }
    }
    ctx->pc = 0x718F20u;
    // 0x718f20: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x718f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x718f24: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x718f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f28: 0x24a564c0  addiu       $a1, $a1, 0x64C0
    ctx->pc = 0x718f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25792));
    // 0x718f2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x718f2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f30: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x718f30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f34: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x718f34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f38: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x718f38u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718F3Cu;
    SET_GPR_U32(ctx, 31, 0x718F44u);
    ctx->pc = 0x718F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718F3Cu;
    // 0x718f40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718F3Cu, 0x718F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718F44u;
label_718f44:
    // 0x718f44: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x718F44u;
    {
        const bool branch_taken_0x718f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718F44u;
        // 0x718f48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718f44) {
            ctx->pc = 0x718F84u;
            goto label_718f84;
        }
    }
    ctx->pc = 0x718F4Cu;
label_718f4c:
    // 0x718f4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x718f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x718f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f54: 0xc1c638e  jal         func_718E38
    ctx->pc = 0x718F54u;
    SET_GPR_U32(ctx, 31, 0x718F5Cu);
    ctx->pc = 0x718F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718F54u;
    // 0x718f58: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718E38u, 0x718F54u, 0x718F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718F5Cu;
label_718f5c:
    // 0x718f5c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x718F5Cu;
    {
        const bool branch_taken_0x718f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718F5Cu;
        // 0x718f60: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718f5c) {
            ctx->pc = 0x718F80u;
            goto label_718f80;
        }
    }
    ctx->pc = 0x718F64u;
    // 0x718f64: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x718f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f68: 0x24a56518  addiu       $a1, $a1, 0x6518
    ctx->pc = 0x718f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25880));
    // 0x718f6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x718f6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f70: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x718f70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f74: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x718f74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718f78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718F78u;
    SET_GPR_U32(ctx, 31, 0x718F80u);
    ctx->pc = 0x718F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718F78u;
    // 0x718f7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718F78u, 0x718F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718F80u;
label_718f80:
    // 0x718f80: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x718f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_718f84:
    // 0x718f84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x718f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x718f88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x718f88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x718f8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x718f8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x718f90: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x718f90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x718f94: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x718f94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x718f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x718F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718F9Cu;
        // 0x718fa0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718FA4u;
    // 0x718fa4: 0x0  nop
    ctx->pc = 0x718fa4u;
    // NOP
}
