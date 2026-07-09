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

// Function: sub_003A9F30
// Address: 0x3a9f30 - 0x3aa070
void sub_003A9F30_0x3a9f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A9F30_0x3a9f30");
#endif

    switch (ctx->pc) {
        case 0x3a9f60u: goto label_3a9f60;
        case 0x3a9f74u: goto label_3a9f74;
        case 0x3a9f88u: goto label_3a9f88;
        case 0x3a9f98u: goto label_3a9f98;
        case 0x3a9fb0u: goto label_3a9fb0;
        case 0x3a9fbcu: goto label_3a9fbc;
        case 0x3aa028u: goto label_3aa028;
        case 0x3aa034u: goto label_3aa034;
        case 0x3aa048u: goto label_3aa048;
        default: break;
    }

    ctx->pc = 0x3a9f30u;

    // 0x3a9f30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a9f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3a9f34: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3a9f34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a9f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3a9f3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a9f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a9f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3a9f44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a9f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3a9f48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a9f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f4c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3a9f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3a9f50: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3a9f50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9f58: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x3a9f58u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    // 0x3a9f5c: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x3a9f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3a9f60:
    // 0x3a9f60: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3a9f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a9f64: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3A9F64u;
    {
        const bool branch_taken_0x3a9f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A9F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9F64u;
        // 0x3a9f68: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9f64) {
            ctx->pc = 0x3A9FC4u;
            goto label_3a9fc4;
        }
    }
    ctx->pc = 0x3A9F6Cu;
    // 0x3a9f6c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A9F6Cu;
    SET_GPR_U32(ctx, 31, 0x3A9F74u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A9F6Cu, 0x3A9F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9F74u;
label_3a9f74:
    // 0x3a9f74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a9f74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f78: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3a9f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3a9f7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a9f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f80: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A9F80u;
    SET_GPR_U32(ctx, 31, 0x3A9F88u);
    ctx->pc = 0x3A9F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9F80u;
    // 0x3a9f84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A9F80u, 0x3A9F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9F88u;
label_3a9f88:
    // 0x3a9f88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a9f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3a9f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f90: 0xc0e4252  jal         func_390948
    ctx->pc = 0x3A9F90u;
    SET_GPR_U32(ctx, 31, 0x3A9F98u);
    ctx->pc = 0x3A9F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9F90u;
    // 0x3a9f94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390948u, 0x3A9F90u, 0x3A9F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9F98u;
label_3a9f98:
    // 0x3a9f98: 0x266615f8  addiu       $a2, $s3, 0x15F8
    ctx->pc = 0x3a9f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 5624));
    // 0x3a9f9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a9f9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a9fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9fa4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3a9fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3a9fa8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3A9FA8u;
    SET_GPR_U32(ctx, 31, 0x3A9FB0u);
    ctx->pc = 0x3A9FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9FA8u;
    // 0x3a9fac: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A9FA8u, 0x3A9FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9FB0u;
label_3a9fb0:
    // 0x3a9fb0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a9fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a9fb4: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A9FB4u;
    SET_GPR_U32(ctx, 31, 0x3A9FBCu);
    ctx->pc = 0x3A9FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9FB4u;
    // 0x3a9fb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A9FB4u, 0x3A9FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9FBCu;
label_3a9fbc:
    // 0x3a9fbc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A9FBCu;
    {
        const bool branch_taken_0x3a9fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9FBCu;
        // 0x3a9fc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9fbc) {
            ctx->pc = 0x3A9FD0u;
            goto label_3a9fd0;
        }
    }
    ctx->pc = 0x3A9FC4u;
label_3a9fc4:
    // 0x3a9fc4: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x3a9fc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3a9fc8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x3A9FC8u;
    {
        const bool branch_taken_0x3a9fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A9FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9FC8u;
        // 0x3a9fcc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9fc8) {
            ctx->pc = 0x3A9F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a9f60;
        }
    }
    ctx->pc = 0x3A9FD0u;
label_3a9fd0:
    // 0x3a9fd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a9fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a9fd4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3a9fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9fd8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a9fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a9fdc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a9fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a9fe0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3a9fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9FE8u;
        // 0x3a9fec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9FF0u;
    // 0x3a9ff0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a9ff4: 0x0  nop
    ctx->pc = 0x3a9ff4u;
    // NOP
    // 0x3a9ff8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a9ffc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa000: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa004: 0x244209d0  addiu       $v0, $v0, 0x9D0
    ctx->pc = 0x3aa004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2512));
    // 0x3aa008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa00c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aa00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa014: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aa014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa018: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aa018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aa01c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3aa01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3aa020: 0xc0ea822  jal         func_3AA088
    ctx->pc = 0x3AA020u;
    SET_GPR_U32(ctx, 31, 0x3AA028u);
    ctx->pc = 0x3AA024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA020u;
    // 0x3aa024: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA088u, 0x3AA020u, 0x3AA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA028u;
label_3aa028:
    // 0x3aa028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aa028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa02c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AA02Cu;
    SET_GPR_U32(ctx, 31, 0x3AA034u);
    ctx->pc = 0x3AA030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA02Cu;
    // 0x3aa030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AA02Cu, 0x3AA034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA034u;
label_3aa034:
    // 0x3aa034: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aa034u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aa038: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA038u;
    {
        const bool branch_taken_0x3aa038 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA038u;
        // 0x3aa03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa038) {
            ctx->pc = 0x3AA048u;
            goto label_3aa048;
        }
    }
    ctx->pc = 0x3AA040u;
    // 0x3aa040: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AA040u;
    SET_GPR_U32(ctx, 31, 0x3AA048u);
    ctx->pc = 0x3AA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA040u;
    // 0x3aa044: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AA040u, 0x3AA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA048u;
label_3aa048:
    // 0x3aa048: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa04c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa04cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa054: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA054u;
        // 0x3aa058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA05Cu;
    // 0x3aa05c: 0x0  nop
    ctx->pc = 0x3aa05cu;
    // NOP
    // 0x3aa060: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3aa060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3aa064: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA064u;
        // 0x3aa068: 0x24425bc8  addiu       $v0, $v0, 0x5BC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA06Cu;
    // 0x3aa06c: 0x0  nop
    ctx->pc = 0x3aa06cu;
    // NOP
}
