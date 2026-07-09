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

// Function: FUN_0028f250
// Address: 0x28f250 - 0x28f340
void FUN_0028f250_0x28f250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028f250_0x28f250");
#endif

    switch (ctx->pc) {
        case 0x28f27cu: goto label_28f27c;
        case 0x28f308u: goto label_28f308;
        case 0x28f324u: goto label_28f324;
        default: break;
    }

    ctx->pc = 0x28f250u;

    // 0x28f250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28f250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28f254: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28f254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28f258: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x28f258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x28f25c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28f25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28f260: 0x24505c30  addiu       $s0, $v0, 0x5C30
    ctx->pc = 0x28f260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 23600));
    // 0x28f264: 0x8c435c30  lw          $v1, 0x5C30($v0)
    ctx->pc = 0x28f264u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885C30u));
    // 0x28f268: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x28f268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f26c: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x28F26Cu;
    {
        const bool branch_taken_0x28f26c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F26Cu;
        // 0x28f270: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f26c) {
            ctx->pc = 0x28F32Cu;
            goto label_28f32c;
        }
    }
    ctx->pc = 0x28F274u;
    // 0x28f274: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28F274u;
    SET_GPR_U32(ctx, 31, 0x28F27Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28F274u, 0x28F27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F27Cu;
label_28f27c:
    // 0x28f27c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28f27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f280: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x28f280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x28f284: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28f284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28f288: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x28f288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x28f28c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28f28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28f290: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x28f290u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28f294: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x28f294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x28f298: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28f298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f29c: 0xae205c30  sw          $zero, 0x5C30($s1)
    ctx->pc = 0x28f29cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 23600), GPR_U32(ctx, 0));
    // 0x28f2a0: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x28f2a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x28f2a4: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x28F2A4u;
    {
        const bool branch_taken_0x28f2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F2A4u;
        // 0x28f2a8: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f2a4) {
            ctx->pc = 0x28F2D8u;
            goto label_28f2d8;
        }
    }
    ctx->pc = 0x28F2ACu;
    // 0x28f2ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28f2b0: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28F2B0u;
    {
        const bool branch_taken_0x28f2b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F2B0u;
        // 0x28f2b4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f2b0) {
            ctx->pc = 0x28F2D8u;
            goto label_28f2d8;
        }
    }
    ctx->pc = 0x28F2B8u;
    // 0x28f2b8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28F2B8u;
    {
        const bool branch_taken_0x28f2b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F2B8u;
        // 0x28f2bc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f2b8) {
            ctx->pc = 0x28F2D8u;
            goto label_28f2d8;
        }
    }
    ctx->pc = 0x28F2C0u;
    // 0x28f2c0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28F2C0u;
    {
        const bool branch_taken_0x28f2c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F2C0u;
        // 0x28f2c4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f2c0) {
            ctx->pc = 0x28F2D8u;
            goto label_28f2d8;
        }
    }
    ctx->pc = 0x28F2C8u;
    // 0x28f2c8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F2C8u;
    {
        const bool branch_taken_0x28f2c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F2C8u;
        // 0x28f2cc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f2c8) {
            ctx->pc = 0x28F2D8u;
            goto label_28f2d8;
        }
    }
    ctx->pc = 0x28F2D0u;
    // 0x28f2d0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F2D0u;
    {
        const bool branch_taken_0x28f2d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F2D0u;
        // 0x28f2d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f2d0) {
            ctx->pc = 0x28F2E0u;
            goto label_28f2e0;
        }
    }
    ctx->pc = 0x28F2D8u;
label_28f2d8:
    // 0x28f2d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28f2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f2dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28f2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28f2e0:
    // 0x28f2e0: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28F2E0u;
    {
        const bool branch_taken_0x28f2e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F2E0u;
        // 0x28f2e4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f2e0) {
            ctx->pc = 0x28F310u;
            goto label_28f310;
        }
    }
    ctx->pc = 0x28F2E8u;
    // 0x28f2e8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28f2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28f2ec: 0x26265c30  addiu       $a2, $s1, 0x5C30
    ctx->pc = 0x28f2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 23600));
    // 0x28f2f0: 0x24a565f0  addiu       $a1, $a1, 0x65F0
    ctx->pc = 0x28f2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26096));
    // 0x28f2f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28f2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f2f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x28f2f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f2fc: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x28f2fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x28f300: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F300u;
    SET_GPR_U32(ctx, 31, 0x28F308u);
    ctx->pc = 0x28F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F300u;
    // 0x28f304: 0x240903f1  addiu       $t1, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F300u, 0x28F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F308u;
label_28f308:
    // 0x28f308: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28F308u;
    {
        const bool branch_taken_0x28f308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F308u;
        // 0x28f30c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f308) {
            ctx->pc = 0x28F328u;
            goto label_28f328;
        }
    }
    ctx->pc = 0x28F310u;
label_28f310:
    // 0x28f310: 0x26265c30  addiu       $a2, $s1, 0x5C30
    ctx->pc = 0x28f310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 23600));
    // 0x28f314: 0x24a56668  addiu       $a1, $a1, 0x6668
    ctx->pc = 0x28f314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26216));
    // 0x28f318: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28f318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f31c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F31Cu;
    SET_GPR_U32(ctx, 31, 0x28F324u);
    ctx->pc = 0x28F320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F31Cu;
    // 0x28f320: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F31Cu, 0x28F324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F324u;
label_28f324:
    // 0x28f324: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28f324u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_28f328:
    // 0x28f328: 0xa782f8b8  sh          $v0, -0x748($gp)
    ctx->pc = 0x28f328u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965432), (uint16_t)GPR_U32(ctx, 2));
label_28f32c:
    // 0x28f32c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x28f32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28f330: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28f330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28f334: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28f334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f338: 0x3e00008  jr          $ra
    ctx->pc = 0x28F338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F338u;
        // 0x28f33c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F340u;
}
