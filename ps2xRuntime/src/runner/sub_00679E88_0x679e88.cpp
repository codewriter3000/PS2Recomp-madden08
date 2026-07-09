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

// Function: sub_00679E88
// Address: 0x679e88 - 0x679f28
void sub_00679E88_0x679e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00679E88_0x679e88");
#endif

    switch (ctx->pc) {
        case 0x679ea8u: goto label_679ea8;
        case 0x679ed0u: goto label_679ed0;
        case 0x679ef0u: goto label_679ef0;
        default: break;
    }

    ctx->pc = 0x679e88u;

    // 0x679e88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x679e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x679e8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x679e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679e90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x679e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x679e94: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x679e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x679e98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x679e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679e9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x679e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x679ea0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x679EA0u;
    SET_GPR_U32(ctx, 31, 0x679EA8u);
    ctx->pc = 0x679EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679EA0u;
    // 0x679ea4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x679EA0u, 0x679EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679EA8u;
label_679ea8:
    // 0x679ea8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x679ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x679eac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x679eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x679eb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x679eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679eb4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x679eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x679eb8: 0x24a581d8  addiu       $a1, $a1, -0x7E28
    ctx->pc = 0x679eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935000));
    // 0x679ebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679ec0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x679ec0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x679ec4: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x679ec4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x679ec8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679EC8u;
    SET_GPR_U32(ctx, 31, 0x679ED0u);
    ctx->pc = 0x679ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679EC8u;
    // 0x679ecc: 0x37a9000c  ori         $t1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679EC8u, 0x679ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679ED0u;
label_679ed0:
    // 0x679ed0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x679ed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679ed4: 0x54c0000f  bnel        $a2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x679ED4u;
    {
        const bool branch_taken_0x679ed4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x679ed4) {
            ctx->pc = 0x679ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x679ED4u;
            // 0x679ed8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x679F14u;
            goto label_679f14;
        }
    }
    ctx->pc = 0x679EDCu;
    // 0x679edc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x679edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x679ee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679ee4: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x679ee4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679ee8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x679ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x679eec: 0x0  nop
    ctx->pc = 0x679eecu;
    // NOP
label_679ef0:
    // 0x679ef0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x679ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x679ef4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x679ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x679ef8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x679EF8u;
    {
        const bool branch_taken_0x679ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x679ef8) {
            ctx->pc = 0x679EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x679EF8u;
            // 0x679efc: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x679F00u;
            goto label_679f00;
        }
    }
    ctx->pc = 0x679F00u;
label_679f00:
    // 0x679f00: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x679f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x679f04: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x679f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x679f08: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x679F08u;
    {
        const bool branch_taken_0x679f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x679F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F08u;
        // 0x679f0c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679f08) {
            ctx->pc = 0x679EF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_679ef0;
        }
    }
    ctx->pc = 0x679F10u;
    // 0x679f10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x679f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_679f14:
    // 0x679f14: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x679f14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679f18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x679f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x679f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x679F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F1Cu;
        // 0x679f20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679F24u;
    // 0x679f24: 0x0  nop
    ctx->pc = 0x679f24u;
    // NOP
}
