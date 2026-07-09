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

// Function: FUN_007c1e60
// Address: 0x7c1e60 - 0x7c1f14
void FUN_007c1e60_0x7c1e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1e60_0x7c1e60");
#endif

    switch (ctx->pc) {
        case 0x7c1e80u: goto label_7c1e80;
        case 0x7c1e90u: goto label_7c1e90;
        default: break;
    }

    ctx->pc = 0x7c1e60u;

    // 0x7c1e60: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x7c1e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x7c1e64: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x7c1e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x7c1e68: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x7c1e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x7c1e6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c1e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1e70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c1e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1e74: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x7c1e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x7c1e78: 0xc1f0728  jal         func_7C1CA0
    ctx->pc = 0x7C1E78u;
    SET_GPR_U32(ctx, 31, 0x7C1E80u);
    ctx->pc = 0x7C1E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1E78u;
    // 0x7c1e7c: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1CA0u, 0x7C1E78u, 0x7C1E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1E80u;
label_7c1e80:
    // 0x7c1e80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c1e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1e84: 0x3a4102b  sltu        $v0, $sp, $a0
    ctx->pc = 0x7c1e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 29) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7c1e88: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7C1E88u;
    {
        const bool branch_taken_0x7c1e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1E88u;
        // 0x7c1e8c: 0x2623000f  addiu       $v1, $s1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1e88) {
            ctx->pc = 0x7C1EF4u;
            goto label_7c1ef4;
        }
    }
    ctx->pc = 0x7C1E90u;
label_7c1e90:
    // 0x7c1e90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7c1e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7c1e94: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7c1e94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7c1e98: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7c1e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7c1e9c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x7c1e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x7c1ea0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c1ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7c1ea4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7c1ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x7c1ea8: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x7c1ea8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7c1eac: 0xa2230008  sb          $v1, 0x8($s1)
    ctx->pc = 0x7c1eacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c1eb0: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x7c1eb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7c1eb4: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x7c1eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x7c1eb8: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x7c1eb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7c1ebc: 0xa223000a  sb          $v1, 0xA($s1)
    ctx->pc = 0x7c1ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c1ec0: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x7c1ec0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7c1ec4: 0xa222000b  sb          $v0, 0xB($s1)
    ctx->pc = 0x7c1ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x7c1ec8: 0x96030020  lhu         $v1, 0x20($s0)
    ctx->pc = 0x7c1ec8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7c1ecc: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x7c1eccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x7c1ed0: 0x96020024  lhu         $v0, 0x24($s0)
    ctx->pc = 0x7c1ed0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7c1ed4: 0xa6220012  sh          $v0, 0x12($s1)
    ctx->pc = 0x7c1ed4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x7c1ed8: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x7c1ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7c1edc: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x7c1edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x7c1ee0: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x7c1ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x7c1ee4: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x7c1ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7c1ee8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7C1EE8u;
    {
        const bool branch_taken_0x7c1ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C1EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1EE8u;
        // 0x7c1eec: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1ee8) {
            ctx->pc = 0x7C1E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1e90;
        }
    }
    ctx->pc = 0x7C1EF0u;
    // 0x7c1ef0: 0x2623000f  addiu       $v1, $s1, 0xF
    ctx->pc = 0x7c1ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
label_7c1ef4:
    // 0x7c1ef4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7c1ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7c1ef8: 0x3442fff0  ori         $v0, $v0, 0xFFF0
    ctx->pc = 0x7c1ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x7c1efc: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x7c1efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x7c1f00: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x7c1f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x7c1f04: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x7c1f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7c1f08: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x7c1f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x7c1f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1F0Cu;
        // 0x7c1f10: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1F14u;
}
