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

// Function: sub_002C7208
// Address: 0x2c7208 - 0x2c7288
void sub_002C7208_0x2c7208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7208_0x2c7208");
#endif

    switch (ctx->pc) {
        case 0x2c7238u: goto label_2c7238;
        case 0x2c724cu: goto label_2c724c;
        case 0x2c725cu: goto label_2c725c;
        default: break;
    }

    ctx->pc = 0x2c7208u;

    // 0x2c7208: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c7208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c720c: 0x938206fb  lbu         $v0, 0x6FB($gp)
    ctx->pc = 0x2c720cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1787)));
    // 0x2c7210: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c7210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c7214: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c7214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c7218: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c7218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c721c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C721Cu;
    {
        const bool branch_taken_0x2c721c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C721Cu;
        // 0x2c7220: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c721c) {
            ctx->pc = 0x2C726Cu;
            goto label_2c726c;
        }
    }
    ctx->pc = 0x2C7224u;
    // 0x2c7224: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2c7224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2c7228: 0xa38006fb  sb          $zero, 0x6FB($gp)
    ctx->pc = 0x2c7228u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1787), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c722c: 0x24513700  addiu       $s1, $v0, 0x3700
    ctx->pc = 0x2c722cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
    // 0x2c7230: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c7230u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7234: 0x0  nop
    ctx->pc = 0x2c7234u;
    // NOP
label_2c7238:
    // 0x2c7238: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x2c7238u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c723c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C723Cu;
    {
        const bool branch_taken_0x2c723c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C723Cu;
        // 0x2c7240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c723c) {
            ctx->pc = 0x2C725Cu;
            goto label_2c725c;
        }
    }
    ctx->pc = 0x2C7244u;
    // 0x2c7244: 0xc0b1690  jal         func_2C5A40
    ctx->pc = 0x2C7244u;
    SET_GPR_U32(ctx, 31, 0x2C724Cu);
    ctx->pc = 0x2C7248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7244u;
    // 0x2c7248: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5A40u, 0x2C7244u, 0x2C724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C724Cu;
label_2c724c:
    // 0x2c724c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c724cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7250: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2c7250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c7254: 0xc0b1390  jal         func_2C4E40
    ctx->pc = 0x2C7254u;
    SET_GPR_U32(ctx, 31, 0x2C725Cu);
    ctx->pc = 0x2C7258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7254u;
    // 0x2c7258: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4E40u, 0x2C7254u, 0x2C725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C725Cu;
label_2c725c:
    // 0x2c725c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c725cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c7260: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x2c7260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c7264: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2C7264u;
    {
        const bool branch_taken_0x2c7264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7264u;
        // 0x2c7268: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7264) {
            ctx->pc = 0x2C7238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c7238;
        }
    }
    ctx->pc = 0x2C726Cu;
label_2c726c:
    // 0x2c726c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c726cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c7270: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c7270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c7274: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c7274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c727c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C727Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C727Cu;
        // 0x2c7280: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C727Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7284u;
    // 0x2c7284: 0x0  nop
    ctx->pc = 0x2c7284u;
    // NOP
}
