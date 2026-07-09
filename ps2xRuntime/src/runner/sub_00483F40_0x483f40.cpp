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

// Function: sub_00483F40
// Address: 0x483f40 - 0x484090
void sub_00483F40_0x483f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00483F40_0x483f40");
#endif

    switch (ctx->pc) {
        case 0x483f68u: goto label_483f68;
        case 0x483f88u: goto label_483f88;
        case 0x483fa8u: goto label_483fa8;
        case 0x483fccu: goto label_483fcc;
        case 0x483fecu: goto label_483fec;
        case 0x484030u: goto label_484030;
        case 0x484050u: goto label_484050;
        case 0x48407cu: goto label_48407c;
        default: break;
    }

    ctx->pc = 0x483f40u;

label_483f40:
    // 0x483f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x483f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x483f44: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x483f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x483f48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x483f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x483f4c: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x483F4Cu;
    {
        const bool branch_taken_0x483f4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x483F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483F4Cu;
        // 0x483f50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483f4c) {
            ctx->pc = 0x483F88u;
            goto label_483f88;
        }
    }
    ctx->pc = 0x483F54u;
    // 0x483f54: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x483F54u;
    {
        const bool branch_taken_0x483f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x483F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483F54u;
        // 0x483f58: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483f54) {
            ctx->pc = 0x483F78u;
            goto label_483f78;
        }
    }
    ctx->pc = 0x483F5Cu;
    // 0x483f5c: 0x26104360  addiu       $s0, $s0, 0x4360
    ctx->pc = 0x483f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17248));
    // 0x483f60: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483F60u;
    SET_GPR_U32(ctx, 31, 0x483F68u);
    ctx->pc = 0x483F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483F60u;
    // 0x483f64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483F60u, 0x483F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483F68u;
label_483f68:
    // 0x483f68: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483f6c: 0x24639530  addiu       $v1, $v1, -0x6AD0
    ctx->pc = 0x483f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939952));
    // 0x483f70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x483F70u;
    {
        const bool branch_taken_0x483f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x483F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483F70u;
        // 0x483f74: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483f70) {
            ctx->pc = 0x483F88u;
            goto label_483f88;
        }
    }
    ctx->pc = 0x483F78u;
label_483f78:
    // 0x483f78: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483f78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483f7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x483f80: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483F80u;
    SET_GPR_U32(ctx, 31, 0x483F88u);
    ctx->pc = 0x483F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483F80u;
    // 0x483f84: 0x24844360  addiu       $a0, $a0, 0x4360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483F80u, 0x483F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483F88u;
label_483f88:
    // 0x483f88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x483f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x483f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483f90: 0x3e00008  jr          $ra
    ctx->pc = 0x483F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483F90u;
        // 0x483f94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483F98u;
    // 0x483f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483fa0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483FA0u;
    SET_GPR_U32(ctx, 31, 0x483FA8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483FA0u, 0x483FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483FA8u;
label_483fa8:
    // 0x483fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483fac: 0x3e00008  jr          $ra
    ctx->pc = 0x483FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483FACu;
        // 0x483fb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483FB4u;
    // 0x483fb4: 0x0  nop
    ctx->pc = 0x483fb4u;
    // NOP
    // 0x483fb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483fbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x483fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483fc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483fc4: 0xc120fd0  jal         func_483F40
    ctx->pc = 0x483FC4u;
    SET_GPR_U32(ctx, 31, 0x483FCCu);
    ctx->pc = 0x483FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483FC4u;
    // 0x483fc8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x483F40u;
    goto label_483f40;
    ctx->pc = 0x483FCCu;
label_483fcc:
    // 0x483fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x483FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483FD0u;
        // 0x483fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483FD8u;
    // 0x483fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x483fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483fe4: 0xc120fd0  jal         func_483F40
    ctx->pc = 0x483FE4u;
    SET_GPR_U32(ctx, 31, 0x483FECu);
    ctx->pc = 0x483FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483FE4u;
    // 0x483fe8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x483F40u;
    goto label_483f40;
    ctx->pc = 0x483FECu;
label_483fec:
    // 0x483fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x483FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483FF0u;
        // 0x483ff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483FF8u;
    // 0x483ff8: 0x278284a0  addiu       $v0, $gp, -0x7B60
    ctx->pc = 0x483ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935712));
    // 0x483ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x483FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484004u;
    // 0x484004: 0x0  nop
    ctx->pc = 0x484004u;
    // NOP
    // 0x484008: 0x3e00008  jr          $ra
    ctx->pc = 0x484008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484008u;
        // 0x48400c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484010u;
    // 0x484010: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x484010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x484014: 0x3e00008  jr          $ra
    ctx->pc = 0x484014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484014u;
        // 0x484018: 0x24429598  addiu       $v0, $v0, -0x6A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940056));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48401Cu;
    // 0x48401c: 0x0  nop
    ctx->pc = 0x48401cu;
    // NOP
    // 0x484020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484028: 0xc08a5f2  jal         func_2297C8
    ctx->pc = 0x484028u;
    SET_GPR_U32(ctx, 31, 0x484030u);
    ctx->pc = 0x2297C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2297C8u, 0x484028u, 0x484030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484030u;
label_484030:
    // 0x484030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484038: 0x3e00008  jr          $ra
    ctx->pc = 0x484038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484038u;
        // 0x48403c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484040u;
    // 0x484040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484048: 0xc08a60c  jal         func_229830
    ctx->pc = 0x484048u;
    SET_GPR_U32(ctx, 31, 0x484050u);
    ctx->pc = 0x229830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229830u, 0x484048u, 0x484050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484050u;
label_484050:
    // 0x484050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484058: 0x3e00008  jr          $ra
    ctx->pc = 0x484058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484058u;
        // 0x48405c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484060u;
    // 0x484060: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484064: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484064u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484068: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x484068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48406c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48406cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484070: 0x24a55c08  addiu       $a1, $a1, 0x5C08
    ctx->pc = 0x484070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23560));
    // 0x484074: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484074u;
    SET_GPR_U32(ctx, 31, 0x48407Cu);
    ctx->pc = 0x484078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484074u;
    // 0x484078: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484074u, 0x48407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48407Cu;
label_48407c:
    // 0x48407c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48407cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484080: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x484080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x484084: 0x3e00008  jr          $ra
    ctx->pc = 0x484084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484084u;
        // 0x484088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48408Cu;
    // 0x48408c: 0x0  nop
    ctx->pc = 0x48408cu;
    // NOP
}
