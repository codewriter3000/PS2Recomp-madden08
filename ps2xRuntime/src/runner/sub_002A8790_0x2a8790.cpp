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

// Function: sub_002A8790
// Address: 0x2a8790 - 0x2a8860
void sub_002A8790_0x2a8790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8790_0x2a8790");
#endif

    switch (ctx->pc) {
        case 0x2a87ecu: goto label_2a87ec;
        case 0x2a882cu: goto label_2a882c;
        case 0x2a883cu: goto label_2a883c;
        default: break;
    }

    ctx->pc = 0x2a8790u;

    // 0x2a8790: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a8790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a8794: 0x9382ffdd  lbu         $v0, -0x23($gp)
    ctx->pc = 0x2a8794u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967261)));
    // 0x2a8798: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2a8798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2a879c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2a879cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a87a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2a87a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2a87a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a87a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a87a8: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x2a87a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a87ac: 0x8f83ffd4  lw          $v1, -0x2C($gp)
    ctx->pc = 0x2a87acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967252)));
    // 0x2a87b0: 0xa2800a  movz        $s0, $a1, $v0
    ctx->pc = 0x2a87b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x2a87b4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2a87b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2a87b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a87b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a87bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2a87bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2a87c0: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A87C0u;
    {
        const bool branch_taken_0x2a87c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A87C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A87C0u;
        // 0x2a87c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a87c0) {
            ctx->pc = 0x2A87D4u;
            goto label_2a87d4;
        }
    }
    ctx->pc = 0x2A87C8u;
    // 0x2a87c8: 0x8f82ffd8  lw          $v0, -0x28($gp)
    ctx->pc = 0x2a87c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967256)));
    // 0x2a87cc: 0x5242001c  beql        $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2A87CCu;
    {
        const bool branch_taken_0x2a87cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a87cc) {
            ctx->pc = 0x2A87D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A87CCu;
            // 0x2a87d0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A8840u;
            goto label_2a8840;
        }
    }
    ctx->pc = 0x2A87D4u;
label_2a87d4:
    // 0x2a87d4: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2a87d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2a87d8: 0x8e2260b0  lw          $v0, 0x60B0($s1)
    ctx->pc = 0x2a87d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8860B0u));
    // 0x2a87dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A87DCu;
    {
        const bool branch_taken_0x2a87dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A87E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A87DCu;
        // 0x2a87e0: 0x263360b0  addiu       $s3, $s1, 0x60B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 24752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a87dc) {
            ctx->pc = 0x2A87ECu;
            goto label_2a87ec;
        }
    }
    ctx->pc = 0x2A87E4u;
    // 0x2a87e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A87E4u;
    SET_GPR_U32(ctx, 31, 0x2A87ECu);
    ctx->pc = 0x2A87E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A87E4u;
    // 0x2a87e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A87E4u, 0x2A87ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A87ECu;
label_2a87ec:
    // 0x2a87ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a87ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a87f0: 0xae2060b0  sw          $zero, 0x60B0($s1)
    ctx->pc = 0x2a87f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24752), GPR_U32(ctx, 0));
    // 0x2a87f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a87f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a87f8: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x2a87f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x2a87fc: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x2a87fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x2a8800: 0xa6600004  sh          $zero, 0x4($s3)
    ctx->pc = 0x2a8800u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a8804: 0xaf92ffd8  sw          $s2, -0x28($gp)
    ctx->pc = 0x2a8804u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967256), GPR_U32(ctx, 18));
    // 0x2a8808: 0xaf90ffd4  sw          $s0, -0x2C($gp)
    ctx->pc = 0x2a8808u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967252), GPR_U32(ctx, 16));
    // 0x2a880c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A880Cu;
    {
        const bool branch_taken_0x2a880c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A880Cu;
        // 0x2a8810: 0xaf80ffd0  sw          $zero, -0x30($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294967248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a880c) {
            ctx->pc = 0x2A8824u;
            goto label_2a8824;
        }
    }
    ctx->pc = 0x2A8814u;
    // 0x2a8814: 0x12140007  beq         $s0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A8814u;
    {
        const bool branch_taken_0x2a8814 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x2A8818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8814u;
        // 0x2a8818: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8814) {
            ctx->pc = 0x2A8834u;
            goto label_2a8834;
        }
    }
    ctx->pc = 0x2A881Cu;
    // 0x2a881c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A881Cu;
    {
        const bool branch_taken_0x2a881c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A881Cu;
        // 0x2a8820: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a881c) {
            ctx->pc = 0x2A8844u;
            goto label_2a8844;
        }
    }
    ctx->pc = 0x2A8824u;
label_2a8824:
    // 0x2a8824: 0xc0aa14a  jal         func_2A8528
    ctx->pc = 0x2A8824u;
    SET_GPR_U32(ctx, 31, 0x2A882Cu);
    ctx->pc = 0x2A8828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8824u;
    // 0x2a8828: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8528u, 0x2A8824u, 0x2A882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A882Cu;
label_2a882c:
    // 0x2a882c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A882Cu;
    {
        const bool branch_taken_0x2a882c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A882Cu;
        // 0x2a8830: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a882c) {
            ctx->pc = 0x2A8840u;
            goto label_2a8840;
        }
    }
    ctx->pc = 0x2A8834u;
label_2a8834:
    // 0x2a8834: 0xc0aa17a  jal         func_2A85E8
    ctx->pc = 0x2A8834u;
    SET_GPR_U32(ctx, 31, 0x2A883Cu);
    ctx->pc = 0x2A8838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8834u;
    // 0x2a8838: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A85E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A85E8u, 0x2A8834u, 0x2A883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A883Cu;
label_2a883c:
    // 0x2a883c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2a883cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2a8840:
    // 0x2a8840: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2a8840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2a8844:
    // 0x2a8844: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a8844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a8848: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2a8848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a884c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2a884cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8854: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8854u;
        // 0x2a8858: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A885Cu;
    // 0x2a885c: 0x0  nop
    ctx->pc = 0x2a885cu;
    // NOP
}
