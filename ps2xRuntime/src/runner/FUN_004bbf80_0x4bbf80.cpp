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

// Function: FUN_004bbf80
// Address: 0x4bbf80 - 0x4bc058
void FUN_004bbf80_0x4bbf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bbf80_0x4bbf80");
#endif

    switch (ctx->pc) {
        case 0x4bbfbcu: goto label_4bbfbc;
        case 0x4bbfccu: goto label_4bbfcc;
        case 0x4bbff8u: goto label_4bbff8;
        case 0x4bc00cu: goto label_4bc00c;
        default: break;
    }

    ctx->pc = 0x4bbf80u;

    // 0x4bbf80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4bbf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4bbf84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4bbf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4bbf88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4bbf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4bbf8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bbf8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbf90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4bbf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4bbf94: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x4bbf94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4bbf98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4bbf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4bbf9c: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x4bbf9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4bbfa0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4bbfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4bbfa4: 0x311300ff  andi        $s3, $t0, 0xFF
    ctx->pc = 0x4bbfa4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4bbfa8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4bbfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4bbfac: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x4bbfacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bbfb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bbfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bbfb4: 0xc181836  jal         func_6060D8
    ctx->pc = 0x4BBFB4u;
    SET_GPR_U32(ctx, 31, 0x4BBFBCu);
    ctx->pc = 0x4BBFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBFB4u;
    // 0x4bbfb8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060D8u, 0x4BBFB4u, 0x4BBFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBFBCu;
label_4bbfbc:
    // 0x4bbfbc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4BBFBCu;
    {
        const bool branch_taken_0x4bbfbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBFBCu;
        // 0x4bbfc0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbfbc) {
            ctx->pc = 0x4BC034u;
            goto label_4bc034;
        }
    }
    ctx->pc = 0x4BBFC4u;
    // 0x4bbfc4: 0xc181852  jal         func_606148
    ctx->pc = 0x4BBFC4u;
    SET_GPR_U32(ctx, 31, 0x4BBFCCu);
    ctx->pc = 0x4BBFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBFC4u;
    // 0x4bbfc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606148u, 0x4BBFC4u, 0x4BBFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBFCCu;
label_4bbfcc:
    // 0x4bbfcc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bbfccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bbfd0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bbfd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bbfd4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bbfd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbfd8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bbfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bbfdc: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x4bbfdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4bbfe0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bbfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bbfe4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bbfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bbfe8: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x4bbfe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x4bbfec: 0xa21203fd  sb          $s2, 0x3FD($s0)
    ctx->pc = 0x4bbfecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 18));
    // 0x4bbff0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BBFF0u;
    SET_GPR_U32(ctx, 31, 0x4BBFF8u);
    ctx->pc = 0x4BBFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBFF0u;
    // 0x4bbff4: 0xa21303fe  sb          $s3, 0x3FE($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BBFF0u, 0x4BBFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBFF8u;
label_4bbff8:
    // 0x4bbff8: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4bbff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bbffc: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x4bbffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4bc000: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4bc000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bc004: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4BC004u;
    SET_GPR_U32(ctx, 31, 0x4BC00Cu);
    ctx->pc = 0x4BC008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC004u;
    // 0x4bc008: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4BC004u, 0x4BC00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC00Cu;
label_4bc00c:
    // 0x4bc00c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bc00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bc010: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4bc010u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc014: 0xa2a3003b  sb          $v1, 0x3B($s5)
    ctx->pc = 0x4bc014u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 59), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bc018: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4bc018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4bc01c: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x4bc01cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bc020: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4bc020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bc024: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bc024u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bc028: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4bc028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4bc02c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4bc02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4bc030: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4bc030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4bc034:
    // 0x4bc034: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4bc034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bc038: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4bc038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bc03c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4bc03cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bc040: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4bc040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bc044: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4bc044u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bc048: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4bc048u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bc04c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bc04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bc050: 0x3e00008  jr          $ra
    ctx->pc = 0x4BC050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC050u;
        // 0x4bc054: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BC050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BC058u;
}
