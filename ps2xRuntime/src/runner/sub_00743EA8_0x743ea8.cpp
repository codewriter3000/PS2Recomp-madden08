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

// Function: sub_00743EA8
// Address: 0x743ea8 - 0x743fe8
void sub_00743EA8_0x743ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00743EA8_0x743ea8");
#endif

    switch (ctx->pc) {
        case 0x743ec4u: goto label_743ec4;
        case 0x743edcu: goto label_743edc;
        case 0x743f00u: goto label_743f00;
        case 0x743f10u: goto label_743f10;
        case 0x743f64u: goto label_743f64;
        case 0x743fa0u: goto label_743fa0;
        default: break;
    }

    ctx->pc = 0x743ea8u;

    // 0x743ea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x743ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x743eac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x743eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x743eb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x743eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x743eb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x743eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x743ebc: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x743EBCu;
    SET_GPR_U32(ctx, 31, 0x743EC4u);
    ctx->pc = 0x743EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743EBCu;
    // 0x743ec0: 0xae0200f4  sw          $v0, 0xF4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x743EBCu, 0x743EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743EC4u;
label_743ec4:
    // 0x743ec4: 0xae0000fc  sw          $zero, 0xFC($s0)
    ctx->pc = 0x743ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    // 0x743ec8: 0xae000100  sw          $zero, 0x100($s0)
    ctx->pc = 0x743ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 0));
    // 0x743ecc: 0xae000104  sw          $zero, 0x104($s0)
    ctx->pc = 0x743eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 0));
    // 0x743ed0: 0xae000108  sw          $zero, 0x108($s0)
    ctx->pc = 0x743ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 0));
    // 0x743ed4: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x743ED4u;
    SET_GPR_U32(ctx, 31, 0x743EDCu);
    ctx->pc = 0x743ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743ED4u;
    // 0x743ed8: 0xae0200f8  sw          $v0, 0xF8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x743ED4u, 0x743EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743EDCu;
label_743edc:
    // 0x743edc: 0xae000110  sw          $zero, 0x110($s0)
    ctx->pc = 0x743edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 0));
    // 0x743ee0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x743ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743ee4: 0xae000114  sw          $zero, 0x114($s0)
    ctx->pc = 0x743ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 0));
    // 0x743ee8: 0xae000118  sw          $zero, 0x118($s0)
    ctx->pc = 0x743ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 0));
    // 0x743eec: 0xae00011c  sw          $zero, 0x11C($s0)
    ctx->pc = 0x743eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 0));
    // 0x743ef0: 0xae0004b0  sw          $zero, 0x4B0($s0)
    ctx->pc = 0x743ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1200), GPR_U32(ctx, 0));
    // 0x743ef4: 0xae0004b4  sw          $zero, 0x4B4($s0)
    ctx->pc = 0x743ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1204), GPR_U32(ctx, 0));
    // 0x743ef8: 0xc1d0dde  jal         func_743778
    ctx->pc = 0x743EF8u;
    SET_GPR_U32(ctx, 31, 0x743F00u);
    ctx->pc = 0x743EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743EF8u;
    // 0x743efc: 0xae02010c  sw          $v0, 0x10C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743778u, 0x743EF8u, 0x743F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743F00u;
label_743f00:
    // 0x743f00: 0xae0004b8  sw          $zero, 0x4B8($s0)
    ctx->pc = 0x743f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1208), GPR_U32(ctx, 0));
    // 0x743f04: 0x260404c0  addiu       $a0, $s0, 0x4C0
    ctx->pc = 0x743f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    // 0x743f08: 0xc1d12e2  jal         func_744B88
    ctx->pc = 0x743F08u;
    SET_GPR_U32(ctx, 31, 0x743F10u);
    ctx->pc = 0x743F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743F08u;
    // 0x743f0c: 0xae0004bc  sw          $zero, 0x4BC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744B88u, 0x743F08u, 0x743F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743F10u;
label_743f10:
    // 0x743f10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x743f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x743f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x743f18: 0xae020dc8  sw          $v0, 0xDC8($s0)
    ctx->pc = 0x743f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3528), GPR_U32(ctx, 2));
    // 0x743f1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x743f1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x743f20: 0x3e00008  jr          $ra
    ctx->pc = 0x743F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743F20u;
        // 0x743f24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743F28u;
    // 0x743f28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x743f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x743f2c: 0x3c027070  lui         $v0, 0x7070
    ctx->pc = 0x743f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28784 << 16));
    // 0x743f30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x743f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x743f34: 0x34426e67  ori         $v0, $v0, 0x6E67
    ctx->pc = 0x743f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28263);
    // 0x743f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x743f3c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x743F3Cu;
    {
        const bool branch_taken_0x743f3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x743F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743F3Cu;
        // 0x743f40: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743f3c) {
            ctx->pc = 0x743F5Cu;
            goto label_743f5c;
        }
    }
    ctx->pc = 0x743F44u;
    // 0x743f44: 0x3c027265  lui         $v0, 0x7265
    ctx->pc = 0x743f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29285 << 16));
    // 0x743f48: 0x3442636f  ori         $v0, $v0, 0x636F
    ctx->pc = 0x743f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25455);
    // 0x743f4c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x743F4Cu;
    {
        const bool branch_taken_0x743f4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x743F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743F4Cu;
        // 0x743f50: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743f4c) {
            ctx->pc = 0x743F70u;
            goto label_743f70;
        }
    }
    ctx->pc = 0x743F54u;
    // 0x743f54: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x743F54u;
    {
        const bool branch_taken_0x743f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743F54u;
        // 0x743f58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743f54) {
            ctx->pc = 0x743FD4u;
            goto label_743fd4;
        }
    }
    ctx->pc = 0x743F5Cu;
label_743f5c:
    // 0x743f5c: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x743F5Cu;
    SET_GPR_U32(ctx, 31, 0x743F64u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x743F5Cu, 0x743F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743F64u;
label_743f64:
    // 0x743f64: 0x8f83cd88  lw          $v1, -0x3278($gp)
    ctx->pc = 0x743f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    // 0x743f68: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x743F68u;
    {
        const bool branch_taken_0x743f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743F68u;
        // 0x743f6c: 0xac62010c  sw          $v0, 0x10C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743f68) {
            ctx->pc = 0x743FD4u;
            goto label_743fd4;
        }
    }
    ctx->pc = 0x743F70u;
label_743f70:
    // 0x743f70: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x743f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x743f74: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x743f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x743f78: 0x8f83cd88  lw          $v1, -0x3278($gp)
    ctx->pc = 0x743f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    // 0x743f7c: 0x8c850028  lw          $a1, 0x28($a0)
    ctx->pc = 0x743f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x743f80: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x743f80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x743f84: 0x246302e8  addiu       $v1, $v1, 0x2E8
    ctx->pc = 0x743f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 744));
    // 0x743f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x743f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743f8c: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x743f8cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x743f90: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x743f90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
    // 0x743f94: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x743f94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x743f98: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x743f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x743f9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x743f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_743fa0:
    // 0x743fa0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x743fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x743fa4: 0x54480006  bnel        $v0, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x743FA4u;
    {
        const bool branch_taken_0x743fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x743fa4) {
            ctx->pc = 0x743FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x743FA4u;
            // 0x743fa8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x743FC0u;
            goto label_743fc0;
        }
    }
    ctx->pc = 0x743FACu;
    // 0x743fac: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x743facu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x743fb0: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x743fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x743fb4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x743FB4u;
    {
        const bool branch_taken_0x743fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x743fb4) {
            ctx->pc = 0x743FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x743FB4u;
            // 0x743fb8: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x743FBCu;
            goto label_743fbc;
        }
    }
    ctx->pc = 0x743FBCu;
label_743fbc:
    // 0x743fbc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x743fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_743fc0:
    // 0x743fc0: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x743fc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x743fc4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x743FC4u;
    {
        const bool branch_taken_0x743fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x743FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743FC4u;
        // 0x743fc8: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743fc4) {
            ctx->pc = 0x743FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_743fa0;
        }
    }
    ctx->pc = 0x743FCCu;
    // 0x743fcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x743FCCu;
    {
        const bool branch_taken_0x743fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743FCCu;
        // 0x743fd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743fcc) {
            ctx->pc = 0x743FD8u;
            goto label_743fd8;
        }
    }
    ctx->pc = 0x743FD4u;
label_743fd4:
    // 0x743fd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x743fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_743fd8:
    // 0x743fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x743fdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x743fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x743fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x743FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743FE0u;
        // 0x743fe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743FE8u;
}
