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

// Function: sub_003EF2A8
// Address: 0x3ef2a8 - 0x3ef348
void sub_003EF2A8_0x3ef2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EF2A8_0x3ef2a8");
#endif

    switch (ctx->pc) {
        case 0x3ef308u: goto label_3ef308;
        case 0x3ef31cu: goto label_3ef31c;
        default: break;
    }

    ctx->pc = 0x3ef2a8u;

    // 0x3ef2a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ef2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3ef2ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ef2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ef2b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ef2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ef2b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ef2b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef2b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ef2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ef2bc: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x3ef2bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef2c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ef2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ef2c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3ef2c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ef2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ef2cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3ef2ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef2d0: 0x94820038  lhu         $v0, 0x38($a0)
    ctx->pc = 0x3ef2d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x3ef2d4: 0xa6220082  sh          $v0, 0x82($s1)
    ctx->pc = 0x3ef2d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 130), (uint16_t)GPR_U32(ctx, 2));
    // 0x3ef2d8: 0x9482003c  lhu         $v0, 0x3C($a0)
    ctx->pc = 0x3ef2d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3ef2dc: 0xa6220088  sh          $v0, 0x88($s1)
    ctx->pc = 0x3ef2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x3ef2e0: 0x94830040  lhu         $v1, 0x40($a0)
    ctx->pc = 0x3ef2e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3ef2e4: 0xa623008a  sh          $v1, 0x8A($s1)
    ctx->pc = 0x3ef2e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 138), (uint16_t)GPR_U32(ctx, 3));
    // 0x3ef2e8: 0x94820044  lhu         $v0, 0x44($a0)
    ctx->pc = 0x3ef2e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3ef2ec: 0xa626008e  sh          $a2, 0x8E($s1)
    ctx->pc = 0x3ef2ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 142), (uint16_t)GPR_U32(ctx, 6));
    // 0x3ef2f0: 0xa622008c  sh          $v0, 0x8C($s1)
    ctx->pc = 0x3ef2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 140), (uint16_t)GPR_U32(ctx, 2));
    // 0x3ef2f4: 0xa6270090  sh          $a3, 0x90($s1)
    ctx->pc = 0x3ef2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 144), (uint16_t)GPR_U32(ctx, 7));
    // 0x3ef2f8: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x3EF2F8u;
    {
        const bool branch_taken_0x3ef2f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF2F8u;
        // 0x3ef2fc: 0xa6320092  sh          $s2, 0x92($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 146), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef2f8) {
            ctx->pc = 0x3EF324u;
            goto label_3ef324;
        }
    }
    ctx->pc = 0x3EF300u;
    // 0x3ef300: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3ef300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef304: 0x0  nop
    ctx->pc = 0x3ef304u;
    // NOP
label_3ef308:
    // 0x3ef308: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3ef308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ef30c: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x3ef30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef310: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3ef310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3ef314: 0xc0fbbf0  jal         func_3EEFC0
    ctx->pc = 0x3EF314u;
    SET_GPR_U32(ctx, 31, 0x3EF31Cu);
    ctx->pc = 0x3EF318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF314u;
    // 0x3ef318: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EEFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EEFC0u, 0x3EF314u, 0x3EF31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF31Cu;
label_3ef31c:
    // 0x3ef31c: 0x1672fffa  bne         $s3, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3EF31Cu;
    {
        const bool branch_taken_0x3ef31c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        ctx->pc = 0x3EF320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF31Cu;
        // 0x3ef320: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef31c) {
            ctx->pc = 0x3EF308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef308;
        }
    }
    ctx->pc = 0x3EF324u;
label_3ef324:
    // 0x3ef324: 0xae290084  sw          $t1, 0x84($s1)
    ctx->pc = 0x3ef324u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 9));
    // 0x3ef328: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ef328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ef32c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ef32cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ef330: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ef330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ef334: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ef334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ef338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ef338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ef33c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF33Cu;
        // 0x3ef340: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF344u;
    // 0x3ef344: 0x0  nop
    ctx->pc = 0x3ef344u;
    // NOP
}
