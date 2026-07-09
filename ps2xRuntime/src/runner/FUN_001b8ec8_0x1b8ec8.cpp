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

// Function: FUN_001b8ec8
// Address: 0x1b8ec8 - 0x1b8fd8
void FUN_001b8ec8_0x1b8ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b8ec8_0x1b8ec8");
#endif

    switch (ctx->pc) {
        case 0x1b8ef8u: goto label_1b8ef8;
        case 0x1b8f18u: goto label_1b8f18;
        case 0x1b8f60u: goto label_1b8f60;
        case 0x1b8facu: goto label_1b8fac;
        default: break;
    }

    ctx->pc = 0x1b8ec8u;

    // 0x1b8ec8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b8ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b8ecc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1b8eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1b8ed0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b8ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1b8ed4: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x1b8ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x1b8ed8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b8ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b8edc: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x1b8edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1b8ee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b8ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b8ee4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b8ee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ee8: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1b8ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1b8eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ef0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8EF0u;
    SET_GPR_U32(ctx, 31, 0x1B8EF8u);
    ctx->pc = 0x1B8EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8EF0u;
    // 0x1b8ef4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8EF0u, 0x1B8EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8EF8u;
label_1b8ef8:
    // 0x1b8ef8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b8ef8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8efc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8EFCu;
    {
        const bool branch_taken_0x1b8efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8EFCu;
        // 0x1b8f00: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8efc) {
            ctx->pc = 0x1B8F1Cu;
            goto label_1b8f1c;
        }
    }
    ctx->pc = 0x1B8F04u;
    // 0x1b8f04: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8f08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8f0c: 0x24a5e4a0  addiu       $a1, $a1, -0x1B60
    ctx->pc = 0x1b8f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960288));
    // 0x1b8f10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8F10u;
    SET_GPR_U32(ctx, 31, 0x1B8F18u);
    ctx->pc = 0x1B8F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F10u;
    // 0x1b8f14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8F10u, 0x1B8F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F18u;
label_1b8f18:
    // 0x1b8f18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b8f18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8f1c:
    // 0x1b8f1c: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B8F1Cu;
    {
        const bool branch_taken_0x1b8f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F1Cu;
        // 0x1b8f20: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f1c) {
            ctx->pc = 0x1B8FC0u;
            goto label_1b8fc0;
        }
    }
    ctx->pc = 0x1B8F24u;
    // 0x1b8f24: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1b8f24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8f28: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b8f28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b8f2c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1b8f2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b8f30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8F30u;
    {
        const bool branch_taken_0x1b8f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F30u;
        // 0x1b8f34: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f30) {
            ctx->pc = 0x1B8F48u;
            goto label_1b8f48;
        }
    }
    ctx->pc = 0x1B8F38u;
    // 0x1b8f38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8f3c: 0x24a5e4c8  addiu       $a1, $a1, -0x1B38
    ctx->pc = 0x1b8f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960328));
    // 0x1b8f40: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1B8F40u;
    {
        const bool branch_taken_0x1b8f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F40u;
        // 0x1b8f44: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f40) {
            ctx->pc = 0x1B8FA4u;
            goto label_1b8fa4;
        }
    }
    ctx->pc = 0x1B8F48u;
label_1b8f48:
    // 0x1b8f48: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8f4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8f50: 0x24a5e500  addiu       $a1, $a1, -0x1B00
    ctx->pc = 0x1b8f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960384));
    // 0x1b8f54: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x1b8f54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x1b8f58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8F58u;
    SET_GPR_U32(ctx, 31, 0x1B8F60u);
    ctx->pc = 0x1B8F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F58u;
    // 0x1b8f5c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8F58u, 0x1B8F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F60u;
label_1b8f60:
    // 0x1b8f60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b8f60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8f64: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B8F64u;
    {
        const bool branch_taken_0x1b8f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F64u;
        // 0x1b8f68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f64) {
            ctx->pc = 0x1B8FC4u;
            goto label_1b8fc4;
        }
    }
    ctx->pc = 0x1B8F6Cu;
    // 0x1b8f6c: 0x97a80002  lhu         $t0, 0x2($sp)
    ctx->pc = 0x1b8f6cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1b8f70: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8f74: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1b8f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b8f78: 0x24a5e4c8  addiu       $a1, $a1, -0x1B38
    ctx->pc = 0x1b8f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960328));
    // 0x1b8f7c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1b8f7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8f80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8f84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b8f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b8f88: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1b8f88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1b8f8c: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x1b8f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1b8f90: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1b8f90u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1b8f94: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B8F94u;
    {
        const bool branch_taken_0x1b8f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f94) {
            ctx->pc = 0x1B8F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8F94u;
            // 0x1b8f98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8F9Cu;
            goto label_1b8f9c;
        }
    }
    ctx->pc = 0x1B8F9Cu;
label_1b8f9c:
    // 0x1b8f9c: 0x3810  mfhi        $a3
    ctx->pc = 0x1b8f9cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1b8fa0: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1b8fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_1b8fa4:
    // 0x1b8fa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8FA4u;
    SET_GPR_U32(ctx, 31, 0x1B8FACu);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8FA4u, 0x1B8FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FACu;
label_1b8fac:
    // 0x1b8fac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b8facu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8fb0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8FB0u;
    {
        const bool branch_taken_0x1b8fb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8FB0u;
        // 0x1b8fb4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8fb0) {
            ctx->pc = 0x1B8FC4u;
            goto label_1b8fc4;
        }
    }
    ctx->pc = 0x1B8FB8u;
    // 0x1b8fb8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1b8fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b8fbc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1b8fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1b8fc0:
    // 0x1b8fc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b8fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1b8fc4:
    // 0x1b8fc4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1b8fc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8fc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b8fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8fcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b8fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8FD0u;
        // 0x1b8fd4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8FD8u;
}
