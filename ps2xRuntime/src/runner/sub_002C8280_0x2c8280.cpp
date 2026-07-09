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

// Function: sub_002C8280
// Address: 0x2c8280 - 0x2c8318
void sub_002C8280_0x2c8280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8280_0x2c8280");
#endif

    switch (ctx->pc) {
        case 0x2c82a8u: goto label_2c82a8;
        case 0x2c82c0u: goto label_2c82c0;
        case 0x2c82e4u: goto label_2c82e4;
        case 0x2c82ecu: goto label_2c82ec;
        case 0x2c82f8u: goto label_2c82f8;
        default: break;
    }

    ctx->pc = 0x2c8280u;

    // 0x2c8280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c8280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c8284: 0x8f820710  lw          $v0, 0x710($gp)
    ctx->pc = 0x2c8284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1808)));
    // 0x2c8288: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c8288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c828c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c828cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8290: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c8290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c8294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c8294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c8298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c829c: 0x50200a  movz        $a0, $v0, $s0
    ctx->pc = 0x2c829cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x2c82a0: 0xc063c42  jal         func_18F108
    ctx->pc = 0x2C82A0u;
    SET_GPR_U32(ctx, 31, 0x2C82A8u);
    ctx->pc = 0x2C82A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C82A0u;
    // 0x2c82a4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F108u, 0x2C82A0u, 0x2C82A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C82A8u;
label_2c82a8:
    // 0x2c82a8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2c82a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2c82ac: 0x8f840710  lw          $a0, 0x710($gp)
    ctx->pc = 0x2c82acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1808)));
    // 0x2c82b0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C82B0u;
    {
        const bool branch_taken_0x2c82b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C82B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C82B0u;
        // 0x2c82b4: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c82b0) {
            ctx->pc = 0x2C82C4u;
            goto label_2c82c4;
        }
    }
    ctx->pc = 0x2C82B8u;
    // 0x2c82b8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C82B8u;
    SET_GPR_U32(ctx, 31, 0x2C82C0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C82B8u, 0x2C82C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C82C0u;
label_2c82c0:
    // 0x2c82c0: 0xaf800710  sw          $zero, 0x710($gp)
    ctx->pc = 0x2c82c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1808), GPR_U32(ctx, 0));
label_2c82c4:
    // 0x2c82c4: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C82C4u;
    {
        const bool branch_taken_0x2c82c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C82C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C82C4u;
        // 0x2c82c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c82c4) {
            ctx->pc = 0x2C8304u;
            goto label_2c8304;
        }
    }
    ctx->pc = 0x2C82CCu;
    // 0x2c82cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c82ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c82d0: 0x442000d  bltzl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C82D0u;
    {
        const bool branch_taken_0x2c82d0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x2c82d0) {
            ctx->pc = 0x2C82D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C82D0u;
            // 0x2c82d4: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8308u;
            goto label_2c8308;
        }
    }
    ctx->pc = 0x2C82D8u;
    // 0x2c82d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c82d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c82dc: 0xc1c2510  jal         func_709440
    ctx->pc = 0x2C82DCu;
    SET_GPR_U32(ctx, 31, 0x2C82E4u);
    ctx->pc = 0x2C82E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C82DCu;
    // 0x2c82e0: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C82DCu, 0x2C82E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C82E4u;
label_2c82e4:
    // 0x2c82e4: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x2C82E4u;
    SET_GPR_U32(ctx, 31, 0x2C82ECu);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x2C82E4u, 0x2C82ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C82ECu;
label_2c82ec:
    // 0x2c82ec: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c82ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c82f0: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x2C82F0u;
    SET_GPR_U32(ctx, 31, 0x2C82F8u);
    ctx->pc = 0x2C82F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C82F0u;
    // 0x2c82f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x2C82F0u, 0x2C82F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C82F8u;
label_2c82f8:
    // 0x2c82f8: 0x2402ff9c  addiu       $v0, $zero, -0x64
    ctx->pc = 0x2c82f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x2c82fc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2c82fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2c8300: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c8300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c8304:
    // 0x2c8304: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c8304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c8308:
    // 0x2c8308: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c8308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c830c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C830Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C830Cu;
        // 0x2c8310: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C830Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8314u;
    // 0x2c8314: 0x0  nop
    ctx->pc = 0x2c8314u;
    // NOP
}
