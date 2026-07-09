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

// Function: sub_0076B150
// Address: 0x76b150 - 0x76b248
void sub_0076B150_0x76b150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076B150_0x76b150");
#endif

    switch (ctx->pc) {
        case 0x76b1a8u: goto label_76b1a8;
        case 0x76b1d4u: goto label_76b1d4;
        case 0x76b1e8u: goto label_76b1e8;
        case 0x76b210u: goto label_76b210;
        default: break;
    }

    ctx->pc = 0x76b150u;

    // 0x76b150: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x76b150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x76b154: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x76b154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x76b158: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x76b158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x76b15c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76b15cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b160: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x76b160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x76b164: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x76b164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b168: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x76b168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x76b16c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x76b16cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b170: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x76b170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x76b174: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x76b174u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b178: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x76b178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x76b17c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x76b17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b180: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x76b180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x76b184: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x76b184u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76b188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76b18c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x76b18cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b190: 0xae340004  sw          $s4, 0x4($s1)
    ctx->pc = 0x76b190u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
    // 0x76b194: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x76b194u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x76b198: 0xa2320001  sb          $s2, 0x1($s1)
    ctx->pc = 0x76b198u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x76b19c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x76B19Cu;
    {
        const bool branch_taken_0x76b19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B19Cu;
        // 0x76b1a0: 0xa6330002  sh          $s3, 0x2($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b19c) {
            ctx->pc = 0x76B1B8u;
            goto label_76b1b8;
        }
    }
    ctx->pc = 0x76B1A4u;
    // 0x76b1a4: 0x0  nop
    ctx->pc = 0x76b1a4u;
    // NOP
label_76b1a8:
    // 0x76b1a8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x76b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x76b1ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x76b1acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x76b1b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x76b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76b1b4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x76b1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_76b1b8:
    // 0x76b1b8: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x76b1b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x76b1bc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x76B1BCu;
    {
        const bool branch_taken_0x76b1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B1BCu;
        // 0x76b1c0: 0x2902021  addu        $a0, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b1bc) {
            ctx->pc = 0x76B1F8u;
            goto label_76b1f8;
        }
    }
    ctx->pc = 0x76B1C4u;
    // 0x76b1c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x76b1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b1c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76b1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b1cc: 0xc1dac46  jal         func_76B118
    ctx->pc = 0x76B1CCu;
    SET_GPR_U32(ctx, 31, 0x76B1D4u);
    ctx->pc = 0x76B1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B1CCu;
    // 0x76b1d0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B118u, 0x76B1CCu, 0x76B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B1D4u;
label_76b1d4:
    // 0x76b1d4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x76B1D4u;
    {
        const bool branch_taken_0x76b1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B1D4u;
        // 0x76b1d8: 0x216102b  sltu        $v0, $s0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b1d4) {
            ctx->pc = 0x76B1A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b1a8;
        }
    }
    ctx->pc = 0x76B1DCu;
    // 0x76b1dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x76B1DCu;
    {
        const bool branch_taken_0x76b1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b1dc) {
            ctx->pc = 0x76B1F8u;
            goto label_76b1f8;
        }
    }
    ctx->pc = 0x76B1E4u;
    // 0x76b1e4: 0x0  nop
    ctx->pc = 0x76b1e4u;
    // NOP
label_76b1e8:
    // 0x76b1e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x76b1e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x76b1ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x76b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76b1f0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x76b1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x76b1f4: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x76b1f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_76b1f8:
    // 0x76b1f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x76B1F8u;
    {
        const bool branch_taken_0x76b1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B1F8u;
        // 0x76b1fc: 0x2902021  addu        $a0, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b1f8) {
            ctx->pc = 0x76B218u;
            goto label_76b218;
        }
    }
    ctx->pc = 0x76B200u;
    // 0x76b200: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x76b200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b204: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76b204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b208: 0xc1dac46  jal         func_76B118
    ctx->pc = 0x76B208u;
    SET_GPR_U32(ctx, 31, 0x76B210u);
    ctx->pc = 0x76B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B208u;
    // 0x76b20c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B118u, 0x76B208u, 0x76B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B210u;
label_76b210:
    // 0x76b210: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x76B210u;
    {
        const bool branch_taken_0x76b210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76b210) {
            ctx->pc = 0x76B214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76B210u;
            // 0x76b214: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76B1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b1e8;
        }
    }
    ctx->pc = 0x76B218u;
label_76b218:
    // 0x76b218: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x76b218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b21c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x76b21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76b220: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x76b220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76b224: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x76b224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76b228: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x76b228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76b22c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x76b22cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76b230: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x76b230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76b234: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x76b234u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76b238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76b238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b23c: 0x3e00008  jr          $ra
    ctx->pc = 0x76B23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B23Cu;
        // 0x76b240: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B244u;
    // 0x76b244: 0x0  nop
    ctx->pc = 0x76b244u;
    // NOP
}
