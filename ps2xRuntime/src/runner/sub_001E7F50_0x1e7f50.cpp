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

// Function: sub_001E7F50
// Address: 0x1e7f50 - 0x1e8040
void sub_001E7F50_0x1e7f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7F50_0x1e7f50");
#endif

    switch (ctx->pc) {
        case 0x1e7f8cu: goto label_1e7f8c;
        case 0x1e7fa4u: goto label_1e7fa4;
        case 0x1e7fbcu: goto label_1e7fbc;
        case 0x1e7fdcu: goto label_1e7fdc;
        case 0x1e7ff4u: goto label_1e7ff4;
        case 0x1e8010u: goto label_1e8010;
        case 0x1e8024u: goto label_1e8024;
        default: break;
    }

    ctx->pc = 0x1e7f50u;

    // 0x1e7f50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e7f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e7f54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1e7f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1e7f58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1e7f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7f5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e7f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1e7f60: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e7f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e7f64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e7f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e7f68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e7f68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7f6c: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x1e7f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x1e7f70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e7f74: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x1e7f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e7f78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e7f78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7f7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e7f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e7f80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7f84: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E7F84u;
    SET_GPR_U32(ctx, 31, 0x1E7F8Cu);
    ctx->pc = 0x1E7F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7F84u;
    // 0x1e7f88: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E7F84u, 0x1E7F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7F8Cu;
label_1e7f8c:
    // 0x1e7f8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7F8Cu;
    {
        const bool branch_taken_0x1e7f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7F8Cu;
        // 0x1e7f90: 0x3c054943  lui         $a1, 0x4943 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7f8c) {
            ctx->pc = 0x1E7FA4u;
            goto label_1e7fa4;
        }
    }
    ctx->pc = 0x1E7F94u;
    // 0x1e7f94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7f98: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1e7f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1e7f9c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1E7F9Cu;
    SET_GPR_U32(ctx, 31, 0x1E7FA4u);
    ctx->pc = 0x1E7FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7F9Cu;
    // 0x1e7fa0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E7F9Cu, 0x1E7FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7FA4u;
label_1e7fa4:
    // 0x1e7fa4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e7fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e7fa8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e7fa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7fac: 0x24a5be00  addiu       $a1, $a1, -0x4200
    ctx->pc = 0x1e7facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950400));
    // 0x1e7fb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7fb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7FB4u;
    SET_GPR_U32(ctx, 31, 0x1E7FBCu);
    ctx->pc = 0x1E7FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7FB4u;
    // 0x1e7fb8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7FB4u, 0x1E7FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7FBCu;
label_1e7fbc:
    // 0x1e7fbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e7fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7fc0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7FC0u;
    {
        const bool branch_taken_0x1e7fc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7FC0u;
        // 0x1e7fc4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7fc0) {
            ctx->pc = 0x1E7FE0u;
            goto label_1e7fe0;
        }
    }
    ctx->pc = 0x1E7FC8u;
    // 0x1e7fc8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1e7fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7fcc: 0x24a5be78  addiu       $a1, $a1, -0x4188
    ctx->pc = 0x1e7fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950520));
    // 0x1e7fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7fd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7FD4u;
    SET_GPR_U32(ctx, 31, 0x1E7FDCu);
    ctx->pc = 0x1E7FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7FD4u;
    // 0x1e7fd8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7FD4u, 0x1E7FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7FDCu;
label_1e7fdc:
    // 0x1e7fdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e7fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e7fe0:
    // 0x1e7fe0: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E7FE0u;
    {
        const bool branch_taken_0x1e7fe0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7FE0u;
        // 0x1e7fe4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7fe0) {
            ctx->pc = 0x1E8024u;
            goto label_1e8024;
        }
    }
    ctx->pc = 0x1E7FE8u;
    // 0x1e7fe8: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x1e7fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x1e7fec: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E7FECu;
    SET_GPR_U32(ctx, 31, 0x1E7FF4u);
    ctx->pc = 0x1E7FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7FECu;
    // 0x1e7ff0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E7FECu, 0x1E7FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7FF4u;
label_1e7ff4:
    // 0x1e7ff4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E7FF4u;
    {
        const bool branch_taken_0x1e7ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7FF4u;
        // 0x1e7ff8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ff4) {
            ctx->pc = 0x1E8028u;
            goto label_1e8028;
        }
    }
    ctx->pc = 0x1E7FFCu;
    // 0x1e7ffc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7FFCu;
    {
        const bool branch_taken_0x1e7ffc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7FFCu;
        // 0x1e8000: 0x3c054943  lui         $a1, 0x4943 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ffc) {
            ctx->pc = 0x1E8018u;
            goto label_1e8018;
        }
    }
    ctx->pc = 0x1E8004u;
    // 0x1e8004: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8008: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E8008u;
    SET_GPR_U32(ctx, 31, 0x1E8010u);
    ctx->pc = 0x1E800Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8008u;
    // 0x1e800c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E8008u, 0x1E8010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8010u;
label_1e8010:
    // 0x1e8010: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8010u;
    {
        const bool branch_taken_0x1e8010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8010u;
        // 0x1e8014: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8010) {
            ctx->pc = 0x1E8028u;
            goto label_1e8028;
        }
    }
    ctx->pc = 0x1E8018u;
label_1e8018:
    // 0x1e8018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e801c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E801Cu;
    SET_GPR_U32(ctx, 31, 0x1E8024u);
    ctx->pc = 0x1E8020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E801Cu;
    // 0x1e8020: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E801Cu, 0x1E8024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8024u;
label_1e8024:
    // 0x1e8024: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1e8024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e8028:
    // 0x1e8028: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e8028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e802c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e802cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8030: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e8030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8034: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8034u;
        // 0x1e8038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E803Cu;
    // 0x1e803c: 0x0  nop
    ctx->pc = 0x1e803cu;
    // NOP
}
