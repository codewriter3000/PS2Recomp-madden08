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

// Function: FUN_00682f20
// Address: 0x682f20 - 0x6830f0
void FUN_00682f20_0x682f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00682f20_0x682f20");
#endif

    switch (ctx->pc) {
        case 0x682f58u: goto label_682f58;
        case 0x682f6cu: goto label_682f6c;
        case 0x682f80u: goto label_682f80;
        case 0x682f94u: goto label_682f94;
        case 0x682fa4u: goto label_682fa4;
        case 0x682fb4u: goto label_682fb4;
        case 0x682fc4u: goto label_682fc4;
        case 0x682fd8u: goto label_682fd8;
        case 0x682fecu: goto label_682fec;
        case 0x682ffcu: goto label_682ffc;
        case 0x68300cu: goto label_68300c;
        case 0x683068u: goto label_683068;
        case 0x683078u: goto label_683078;
        case 0x683084u: goto label_683084;
        case 0x6830a8u: goto label_6830a8;
        case 0x6830c0u: goto label_6830c0;
        default: break;
    }

    ctx->pc = 0x682f20u;

    // 0x682f20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x682f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x682f24: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x682f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x682f28: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x682f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x682f2c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x682f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682f30: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x682f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x682f34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x682f34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682f38: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x682f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x682f3c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x682f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x682f40: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x682f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x682f44: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x682f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x682f48: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x682f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x682f4c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x682f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x682f50: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x682F50u;
    SET_GPR_U32(ctx, 31, 0x682F58u);
    ctx->pc = 0x682F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682F50u;
    // 0x682f54: 0x30b600ff  andi        $s6, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x682F50u, 0x682F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682F58u;
label_682f58:
    // 0x682f58: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x682f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x682f5c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x682F5Cu;
    {
        const bool branch_taken_0x682f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x682f5c) {
            ctx->pc = 0x682F78u;
            goto label_682f78;
        }
    }
    ctx->pc = 0x682F64u;
    // 0x682f64: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x682F64u;
    SET_GPR_U32(ctx, 31, 0x682F6Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x682F64u, 0x682F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682F6Cu;
label_682f6c:
    // 0x682f6c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x682f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x682f70: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x682F70u;
    {
        const bool branch_taken_0x682f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x682f70) {
            ctx->pc = 0x682F8Cu;
            goto label_682f8c;
        }
    }
    ctx->pc = 0x682F78u;
label_682f78:
    // 0x682f78: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x682F78u;
    SET_GPR_U32(ctx, 31, 0x682F80u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x682F78u, 0x682F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682F80u;
label_682f80:
    // 0x682f80: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x682f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x682f84: 0x54430050  bnel        $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x682F84u;
    {
        const bool branch_taken_0x682f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x682f84) {
            ctx->pc = 0x682F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682F84u;
            // 0x682f88: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6830C8u;
            goto label_6830c8;
        }
    }
    ctx->pc = 0x682F8Cu;
label_682f8c:
    // 0x682f8c: 0xc1a0524  jal         func_681490
    ctx->pc = 0x682F8Cu;
    SET_GPR_U32(ctx, 31, 0x682F94u);
    ctx->pc = 0x681490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681490u, 0x682F8Cu, 0x682F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682F94u;
label_682f94:
    // 0x682f94: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x682F94u;
    {
        const bool branch_taken_0x682f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x682f94) {
            ctx->pc = 0x682F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682F94u;
            // 0x682f98: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6830C8u;
            goto label_6830c8;
        }
    }
    ctx->pc = 0x682F9Cu;
    // 0x682f9c: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x682F9Cu;
    SET_GPR_U32(ctx, 31, 0x682FA4u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x682F9Cu, 0x682FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682FA4u;
label_682fa4:
    // 0x682fa4: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x682FA4u;
    {
        const bool branch_taken_0x682fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x682fa4) {
            ctx->pc = 0x682FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682FA4u;
            // 0x682fa8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6830C8u;
            goto label_6830c8;
        }
    }
    ctx->pc = 0x682FACu;
    // 0x682fac: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x682FACu;
    SET_GPR_U32(ctx, 31, 0x682FB4u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x682FACu, 0x682FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682FB4u;
label_682fb4:
    // 0x682fb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x682FB4u;
    {
        const bool branch_taken_0x682fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x682fb4) {
            ctx->pc = 0x682FD0u;
            goto label_682fd0;
        }
    }
    ctx->pc = 0x682FBCu;
    // 0x682fbc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x682FBCu;
    SET_GPR_U32(ctx, 31, 0x682FC4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x682FBCu, 0x682FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682FC4u;
label_682fc4:
    // 0x682fc4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x682fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x682fc8: 0x5443003f  bnel        $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x682FC8u;
    {
        const bool branch_taken_0x682fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x682fc8) {
            ctx->pc = 0x682FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682FC8u;
            // 0x682fcc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6830C8u;
            goto label_6830c8;
        }
    }
    ctx->pc = 0x682FD0u;
label_682fd0:
    // 0x682fd0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x682FD0u;
    SET_GPR_U32(ctx, 31, 0x682FD8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x682FD0u, 0x682FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682FD8u;
label_682fd8:
    // 0x682fd8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x682fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x682fdc: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x682FDCu;
    {
        const bool branch_taken_0x682fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x682FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682FDCu;
        // 0x682fe0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682fdc) {
            ctx->pc = 0x6830C4u;
            goto label_6830c4;
        }
    }
    ctx->pc = 0x682FE4u;
    // 0x682fe4: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x682FE4u;
    SET_GPR_U32(ctx, 31, 0x682FECu);
    ctx->pc = 0x682FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682FE4u;
    // 0x682fe8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x682FE4u, 0x682FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682FECu;
label_682fec:
    // 0x682fec: 0x50570036  beql        $v0, $s7, . + 4 + (0x36 << 2)
    ctx->pc = 0x682FECu;
    {
        const bool branch_taken_0x682fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x682fec) {
            ctx->pc = 0x682FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682FECu;
            // 0x682ff0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6830C8u;
            goto label_6830c8;
        }
    }
    ctx->pc = 0x682FF4u;
    // 0x682ff4: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x682FF4u;
    SET_GPR_U32(ctx, 31, 0x682FFCu);
    ctx->pc = 0x682FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682FF4u;
    // 0x682ff8: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x682FF4u, 0x682FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682FFCu;
label_682ffc:
    // 0x682ffc: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x682FFCu;
    {
        const bool branch_taken_0x682ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682FFCu;
        // 0x683000: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682ffc) {
            ctx->pc = 0x6830C4u;
            goto label_6830c4;
        }
    }
    ctx->pc = 0x683004u;
    // 0x683004: 0xc1a0bb2  jal         func_682EC8
    ctx->pc = 0x683004u;
    SET_GPR_U32(ctx, 31, 0x68300Cu);
    ctx->pc = 0x683008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683004u;
    // 0x683008: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682EC8u, 0x683004u, 0x68300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68300Cu;
label_68300c:
    // 0x68300c: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x68300cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x683010: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x683010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683014: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x683014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x683018: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x683018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68301c: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x68301cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x683020: 0x2442ac78  addiu       $v0, $v0, -0x5388
    ctx->pc = 0x683020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945912));
    // 0x683024: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x683024u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x683028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x683028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68302c: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x68302cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x683030: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x683030u;
    {
        const bool branch_taken_0x683030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683030u;
        // 0x683034: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683030) {
            ctx->pc = 0x683060u;
            goto label_683060;
        }
    }
    ctx->pc = 0x683038u;
    // 0x683038: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x683038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x68303c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68303cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x683040: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x683040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x683044: 0x24429cd0  addiu       $v0, $v0, -0x6330
    ctx->pc = 0x683044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941904));
    // 0x683048: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x683048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68304c: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x68304cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x683050: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x683050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683054: 0x8c950000  lw          $s5, 0x0($a0)
    ctx->pc = 0x683054u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x683058: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x683058u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68305c: 0x8cb30008  lw          $s3, 0x8($a1)
    ctx->pc = 0x68305cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_683060:
    // 0x683060: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x683060u;
    SET_GPR_U32(ctx, 31, 0x683068u);
    ctx->pc = 0x683064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683060u;
    // 0x683064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x683060u, 0x683068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683068u;
label_683068:
    // 0x683068: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x683068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x68306c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68306cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683070: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x683070u;
    SET_GPR_U32(ctx, 31, 0x683078u);
    ctx->pc = 0x683074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683070u;
    // 0x683074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x683070u, 0x683078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683078u;
label_683078:
    // 0x683078: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x683078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x68307c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x68307Cu;
    SET_GPR_U32(ctx, 31, 0x683084u);
    ctx->pc = 0x683080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68307Cu;
    // 0x683080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x68307Cu, 0x683084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683084u;
label_683084:
    // 0x683084: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x683084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x683088: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x683088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x68308c: 0xafb50004  sw          $s5, 0x4($sp)
    ctx->pc = 0x68308cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    // 0x683090: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x683090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x683094: 0xafb3000c  sw          $s3, 0xC($sp)
    ctx->pc = 0x683094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
    // 0x683098: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x683098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x68309c: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x68309cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x6830a0: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6830A0u;
    SET_GPR_U32(ctx, 31, 0x6830A8u);
    ctx->pc = 0x6830A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6830A0u;
    // 0x6830a4: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6830A0u, 0x6830A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6830A8u;
label_6830a8:
    // 0x6830a8: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x6830a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x6830ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6830acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6830b0: 0x34a50054  ori         $a1, $a1, 0x54
    ctx->pc = 0x6830b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)84);
    // 0x6830b4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x6830b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6830b8: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x6830B8u;
    SET_GPR_U32(ctx, 31, 0x6830C0u);
    ctx->pc = 0x6830BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6830B8u;
    // 0x6830bc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x6830B8u, 0x6830C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6830C0u;
label_6830c0:
    // 0x6830c0: 0xa397a68c  sb          $s7, -0x5974($gp)
    ctx->pc = 0x6830c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944396), (uint8_t)GPR_U32(ctx, 23));
label_6830c4:
    // 0x6830c4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6830c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_6830c8:
    // 0x6830c8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6830c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6830cc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6830ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6830d0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6830d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6830d4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6830d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6830d8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6830d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6830dc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6830dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6830e0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6830e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6830e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6830e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6830e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6830E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6830ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6830E8u;
        // 0x6830ec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6830E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6830F0u;
}
