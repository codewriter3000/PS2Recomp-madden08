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

// Function: sub_00556F80
// Address: 0x556f80 - 0x557070
void sub_00556F80_0x556f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00556F80_0x556f80");
#endif

    switch (ctx->pc) {
        case 0x556facu: goto label_556fac;
        case 0x556fe0u: goto label_556fe0;
        case 0x55702cu: goto label_55702c;
        default: break;
    }

    ctx->pc = 0x556f80u;

    // 0x556f80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x556f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x556f84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x556f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x556f88: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x556f88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x556f8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x556f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x556f90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x556f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x556f94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x556f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556f98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x556f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x556f9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x556F9Cu;
    {
        const bool branch_taken_0x556f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556F9Cu;
        // 0x556fa0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556f9c) {
            ctx->pc = 0x556FB4u;
            goto label_556fb4;
        }
    }
    ctx->pc = 0x556FA4u;
    // 0x556fa4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x556FA4u;
    SET_GPR_U32(ctx, 31, 0x556FACu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x556FA4u, 0x556FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556FACu;
label_556fac:
    // 0x556fac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x556FACu;
    {
        const bool branch_taken_0x556fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x556FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556FACu;
        // 0x556fb0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x556fac) {
            ctx->pc = 0x556FBCu;
            goto label_556fbc;
        }
    }
    ctx->pc = 0x556FB4u;
label_556fb4:
    // 0x556fb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x556fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556fb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x556fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_556fbc:
    // 0x556fbc: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x556FBCu;
    {
        const bool branch_taken_0x556fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x556FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556FBCu;
        // 0x556fc0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556fbc) {
            ctx->pc = 0x557054u;
            goto label_557054;
        }
    }
    ctx->pc = 0x556FC4u;
    // 0x556fc4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x556fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x556fc8: 0x2470c678  addiu       $s0, $v1, -0x3988
    ctx->pc = 0x556fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x556fcc: 0x9202075a  lbu         $v0, 0x75A($s0)
    ctx->pc = 0x556fccu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91CDD2u));
    // 0x556fd0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x556FD0u;
    {
        const bool branch_taken_0x556fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556FD0u;
        // 0x556fd4: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556fd0) {
            ctx->pc = 0x557050u;
            goto label_557050;
        }
    }
    ctx->pc = 0x556FD8u;
    // 0x556fd8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x556FD8u;
    SET_GPR_U32(ctx, 31, 0x556FE0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x556FD8u, 0x556FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556FE0u;
label_556fe0:
    // 0x556fe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x556fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556fe4: 0x9203075a  lbu         $v1, 0x75A($s0)
    ctx->pc = 0x556fe4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1882)));
    // 0x556fe8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x556fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x556fec: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x556FECu;
    {
        const bool branch_taken_0x556fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x556FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556FECu;
        // 0x556ff0: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x556fec) {
            ctx->pc = 0x557034u;
            goto label_557034;
        }
    }
    ctx->pc = 0x556FF4u;
    // 0x556ff4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x556FF4u;
    {
        const bool branch_taken_0x556ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556FF4u;
        // 0x556ff8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556ff4) {
            ctx->pc = 0x55700Cu;
            goto label_55700c;
        }
    }
    ctx->pc = 0x556FFCu;
    // 0x556ffc: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x556FFCu;
    {
        const bool branch_taken_0x556ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x556ffc) {
            ctx->pc = 0x557000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x556FFCu;
            // 0x557000: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55703Cu;
            goto label_55703c;
        }
    }
    ctx->pc = 0x557004u;
    // 0x557004: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x557004u;
    {
        const bool branch_taken_0x557004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x557004) {
            ctx->pc = 0x55703Cu;
            goto label_55703c;
        }
    }
    ctx->pc = 0x55700Cu;
label_55700c:
    // 0x55700c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x55700cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x557010: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x557010u;
    {
        const bool branch_taken_0x557010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x557014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557010u;
        // 0x557014: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557010) {
            ctx->pc = 0x55703Cu;
            goto label_55703c;
        }
    }
    ctx->pc = 0x557018u;
    // 0x557018: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x557018u;
    {
        const bool branch_taken_0x557018 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x55701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557018u;
        // 0x55701c: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x557018) {
            ctx->pc = 0x557038u;
            goto label_557038;
        }
    }
    ctx->pc = 0x557020u;
    // 0x557020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x557020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557024: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x557024u;
    SET_GPR_U32(ctx, 31, 0x55702Cu);
    ctx->pc = 0x557028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557024u;
    // 0x557028: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x557024u, 0x55702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55702Cu;
label_55702c:
    // 0x55702c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55702Cu;
    {
        const bool branch_taken_0x55702c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55702Cu;
        // 0x557030: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55702c) {
            ctx->pc = 0x55703Cu;
            goto label_55703c;
        }
    }
    ctx->pc = 0x557034u;
label_557034:
    // 0x557034: 0x38820002  xori        $v0, $a0, 0x2
    ctx->pc = 0x557034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
label_557038:
    // 0x557038: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x557038u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_55703c:
    // 0x55703c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x55703Cu;
    {
        const bool branch_taken_0x55703c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x557040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55703Cu;
        // 0x557040: 0x2643c678  addiu       $v1, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55703c) {
            ctx->pc = 0x557050u;
            goto label_557050;
        }
    }
    ctx->pc = 0x557044u;
    // 0x557044: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x557044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x557048: 0xa0620766  sb          $v0, 0x766($v1)
    ctx->pc = 0x557048u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1894), (uint8_t)GPR_U32(ctx, 2));
    // 0x55704c: 0xa060075a  sb          $zero, 0x75A($v1)
    ctx->pc = 0x55704cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1882), (uint8_t)GPR_U32(ctx, 0));
label_557050:
    // 0x557050: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x557050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_557054:
    // 0x557054: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x557054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x557058: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x557058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55705c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55705cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x557060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x557060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x557064: 0x3e00008  jr          $ra
    ctx->pc = 0x557064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557064u;
        // 0x557068: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55706Cu;
    // 0x55706c: 0x0  nop
    ctx->pc = 0x55706cu;
    // NOP
}
