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

// Function: sub_006BD208
// Address: 0x6bd208 - 0x6bd308
void sub_006BD208_0x6bd208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BD208_0x6bd208");
#endif

    switch (ctx->pc) {
        case 0x6bd264u: goto label_6bd264;
        case 0x6bd270u: goto label_6bd270;
        case 0x6bd27cu: goto label_6bd27c;
        case 0x6bd298u: goto label_6bd298;
        case 0x6bd2dcu: goto label_6bd2dc;
        default: break;
    }

    ctx->pc = 0x6bd208u;

    // 0x6bd208: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6bd208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6bd20c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bd20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bd210: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6bd210u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6bd214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bd214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd218: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6bd218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6bd21c: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x6bd21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6bd220: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6bd220u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd224: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6bd224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6bd228: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6bd228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6bd22c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6bd22cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6bd230: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6bd230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6bd234: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6bd234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd238: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6bd238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6bd23c: 0x24120015  addiu       $s2, $zero, 0x15
    ctx->pc = 0x6bd23cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6bd240: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6bd240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6bd244: 0x24130017  addiu       $s3, $zero, 0x17
    ctx->pc = 0x6bd244u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6bd248: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6bd248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6bd24c: 0x3c14008e  lui         $s4, 0x8E
    ctx->pc = 0x6bd24cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)142 << 16));
    // 0x6bd250: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6bd250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6bd254: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x6bd254u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    // 0x6bd258: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6bd258u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6bd25c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BD25Cu;
    SET_GPR_U32(ctx, 31, 0x6BD264u);
    ctx->pc = 0x6BD260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD25Cu;
    // 0x6bd260: 0x24110014  addiu       $s1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BD25Cu, 0x6BD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD264u;
label_6bd264:
    // 0x6bd264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bd264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bd268: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6bd268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6bd26c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bd26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6bd270:
    // 0x6bd270: 0x26c590f8  addiu       $a1, $s6, -0x6F08
    ctx->pc = 0x6bd270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294938872));
    // 0x6bd274: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6BD274u;
    SET_GPR_U32(ctx, 31, 0x6BD27Cu);
    ctx->pc = 0x6BD278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD274u;
    // 0x6bd278: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6BD274u, 0x6BD27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD27Cu;
label_6bd27c:
    // 0x6bd27c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bd27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bd280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd284: 0x26855050  addiu       $a1, $s4, 0x5050
    ctx->pc = 0x6bd284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 20560));
    // 0x6bd288: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6bd288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6bd28c: 0x8c660018  lw          $a2, 0x18($v1)
    ctx->pc = 0x6bd28cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6bd290: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BD290u;
    SET_GPR_U32(ctx, 31, 0x6BD298u);
    ctx->pc = 0x6BD294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD290u;
    // 0x6bd294: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BD290u, 0x6BD298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD298u;
label_6bd298:
    // 0x6bd298: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BD298u;
    {
        const bool branch_taken_0x6bd298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bd298) {
            ctx->pc = 0x6BD29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD298u;
            // 0x6bd29c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD2BCu;
            goto label_6bd2bc;
        }
    }
    ctx->pc = 0x6BD2A0u;
    // 0x6bd2a0: 0x50530006  beql        $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BD2A0u;
    {
        const bool branch_taken_0x6bd2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x6bd2a0) {
            ctx->pc = 0x6BD2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD2A0u;
            // 0x6bd2a4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD2BCu;
            goto label_6bd2bc;
        }
    }
    ctx->pc = 0x6BD2A8u;
    // 0x6bd2a8: 0x50520004  beql        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6BD2A8u;
    {
        const bool branch_taken_0x6bd2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x6bd2a8) {
            ctx->pc = 0x6BD2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD2A8u;
            // 0x6bd2ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD2BCu;
            goto label_6bd2bc;
        }
    }
    ctx->pc = 0x6BD2B0u;
    // 0x6bd2b0: 0x14510008  bne         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BD2B0u;
    {
        const bool branch_taken_0x6bd2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6BD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD2B0u;
        // 0x6bd2b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd2b0) {
            ctx->pc = 0x6BD2D4u;
            goto label_6bd2d4;
        }
    }
    ctx->pc = 0x6BD2B8u;
    // 0x6bd2b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6bd2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6bd2bc:
    // 0x6bd2bc: 0x2e020064  sltiu       $v0, $s0, 0x64
    ctx->pc = 0x6bd2bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x6bd2c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BD2C0u;
    {
        const bool branch_taken_0x6bd2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD2C0u;
        // 0x6bd2c4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd2c0) {
            ctx->pc = 0x6BD2D0u;
            goto label_6bd2d0;
        }
    }
    ctx->pc = 0x6BD2C8u;
    // 0x6bd2c8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6BD2C8u;
    {
        const bool branch_taken_0x6bd2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD2C8u;
        // 0x6bd2cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd2c8) {
            ctx->pc = 0x6BD270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd270;
        }
    }
    ctx->pc = 0x6BD2D0u;
label_6bd2d0:
    // 0x6bd2d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6bd2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6bd2d4:
    // 0x6bd2d4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BD2D4u;
    SET_GPR_U32(ctx, 31, 0x6BD2DCu);
    ctx->pc = 0x6BD2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD2D4u;
    // 0x6bd2d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BD2D4u, 0x6BD2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD2DCu;
label_6bd2dc:
    // 0x6bd2dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6bd2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6bd2e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6bd2e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6bd2e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6bd2e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6bd2e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6bd2e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6bd2ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6bd2ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6bd2f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6bd2f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bd2f4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6bd2f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bd2f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6bd2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bd2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6BD2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD2FCu;
        // 0x6bd300: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BD2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BD304u;
    // 0x6bd304: 0x0  nop
    ctx->pc = 0x6bd304u;
    // NOP
}
