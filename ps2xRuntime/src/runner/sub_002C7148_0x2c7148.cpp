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

// Function: sub_002C7148
// Address: 0x2c7148 - 0x2c7200
void sub_002C7148_0x2c7148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7148_0x2c7148");
#endif

    switch (ctx->pc) {
        case 0x2c717cu: goto label_2c717c;
        case 0x2c71a0u: goto label_2c71a0;
        case 0x2c71b0u: goto label_2c71b0;
        case 0x2c71b8u: goto label_2c71b8;
        case 0x2c71c0u: goto label_2c71c0;
        case 0x2c71d4u: goto label_2c71d4;
        default: break;
    }

    ctx->pc = 0x2c7148u;

    // 0x2c7148: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c7148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c714c: 0x938206fa  lbu         $v0, 0x6FA($gp)
    ctx->pc = 0x2c714cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1786)));
    // 0x2c7150: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c7150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c7154: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c7154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c7158: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c7158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c715c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c715cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c7160: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2c7160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7164: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2C7164u;
    {
        const bool branch_taken_0x2c7164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7164u;
        // 0x2c7168: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7164) {
            ctx->pc = 0x2C71E4u;
            goto label_2c71e4;
        }
    }
    ctx->pc = 0x2C716Cu;
    // 0x2c716c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c716cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7170: 0xa38006f9  sb          $zero, 0x6F9($gp)
    ctx->pc = 0x2c7170u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1785), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c7174: 0xc1f802c  jal         func_7E00B0
    ctx->pc = 0x2C7174u;
    SET_GPR_U32(ctx, 31, 0x2C717Cu);
    ctx->pc = 0x2C7178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7174u;
    // 0x2c7178: 0xa38206f8  sb          $v0, 0x6F8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1784), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x2C7174u, 0x2C717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C717Cu;
label_2c717c:
    // 0x2c717c: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x2c717cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x2c7180: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2c7180u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7184: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c7184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7188: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c7188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c718c: 0x25084c58  addiu       $t0, $t0, 0x4C58
    ctx->pc = 0x2c718cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 19544));
    // 0x2c7190: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c7190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7194: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2c7194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c7198: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x2C7198u;
    SET_GPR_U32(ctx, 31, 0x2C71A0u);
    ctx->pc = 0x2C719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7198u;
    // 0x2c719c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x2C7198u, 0x2C71A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C71A0u;
label_2c71a0:
    // 0x2c71a0: 0x938306f9  lbu         $v1, 0x6F9($gp)
    ctx->pc = 0x2c71a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1785)));
    // 0x2c71a4: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2C71A4u;
    {
        const bool branch_taken_0x2c71a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c71a4) {
            ctx->pc = 0x2C71A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C71A4u;
            // 0x2c71a8: 0xa38006f8  sb          $zero, 0x6F8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 1784), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C71E4u;
            goto label_2c71e4;
        }
    }
    ctx->pc = 0x2C71ACu;
    // 0x2c71ac: 0x0  nop
    ctx->pc = 0x2c71acu;
    // NOP
label_2c71b0:
    // 0x2c71b0: 0xc1f802c  jal         func_7E00B0
    ctx->pc = 0x2C71B0u;
    SET_GPR_U32(ctx, 31, 0x2C71B8u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x2C71B0u, 0x2C71B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C71B8u;
label_2c71b8:
    // 0x2c71b8: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C71B8u;
    SET_GPR_U32(ctx, 31, 0x2C71C0u);
    ctx->pc = 0x2C71BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C71B8u;
    // 0x2c71bc: 0x528023  subu        $s0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C71B8u, 0x2C71C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C71C0u;
label_2c71c0:
    // 0x2c71c0: 0x2e104651  sltiu       $s0, $s0, 0x4651
    ctx->pc = 0x2c71c0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
    // 0x2c71c4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C71C4u;
    {
        const bool branch_taken_0x2c71c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C71C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C71C4u;
        // 0x2c71c8: 0x938206f9  lbu         $v0, 0x6F9($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1785)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c71c4) {
            ctx->pc = 0x2C71D8u;
            goto label_2c71d8;
        }
    }
    ctx->pc = 0x2C71CCu;
    // 0x2c71cc: 0xc1d45f2  jal         func_7517C8
    ctx->pc = 0x2C71CCu;
    SET_GPR_U32(ctx, 31, 0x2C71D4u);
    ctx->pc = 0x2C71D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C71CCu;
    // 0x2c71d0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7517C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7517C8u, 0x2C71CCu, 0x2C71D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C71D4u;
label_2c71d4:
    // 0x2c71d4: 0x938206f9  lbu         $v0, 0x6F9($gp)
    ctx->pc = 0x2c71d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1785)));
label_2c71d8:
    // 0x2c71d8: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2C71D8u;
    {
        const bool branch_taken_0x2c71d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c71d8) {
            ctx->pc = 0x2C71B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c71b0;
        }
    }
    ctx->pc = 0x2C71E0u;
    // 0x2c71e0: 0xa38006f8  sb          $zero, 0x6F8($gp)
    ctx->pc = 0x2c71e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1784), (uint8_t)GPR_U32(ctx, 0));
label_2c71e4:
    // 0x2c71e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c71e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c71e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c71e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c71ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c71ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c71f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c71f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c71f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C71F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C71F4u;
        // 0x2c71f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C71F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C71FCu;
    // 0x2c71fc: 0x0  nop
    ctx->pc = 0x2c71fcu;
    // NOP
}
