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

// Function: sub_005BB198
// Address: 0x5bb198 - 0x5bb2c0
void sub_005BB198_0x5bb198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BB198_0x5bb198");
#endif

    switch (ctx->pc) {
        case 0x5bb1f8u: goto label_5bb1f8;
        case 0x5bb200u: goto label_5bb200;
        case 0x5bb218u: goto label_5bb218;
        case 0x5bb240u: goto label_5bb240;
        default: break;
    }

    ctx->pc = 0x5bb198u;

    // 0x5bb198: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5bb198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5bb19c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5bb19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5bb1a0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5bb1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5bb1a4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5bb1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5bb1a8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5bb1a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb1ac: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5bb1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5bb1b0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5bb1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5bb1b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5bb1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5bb1b8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5bb1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5bb1bc: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5bb1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5bb1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bb1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bb1c4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x5bb1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5bb1c8: 0x14560030  bne         $v0, $s6, . + 4 + (0x30 << 2)
    ctx->pc = 0x5BB1C8u;
    {
        const bool branch_taken_0x5bb1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x5BB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB1C8u;
        // 0x5bb1cc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb1c8) {
            ctx->pc = 0x5BB28Cu;
            goto label_5bb28c;
        }
    }
    ctx->pc = 0x5BB1D0u;
    // 0x5bb1d0: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x5bb1d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x5bb1d4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5BB1D4u;
    {
        const bool branch_taken_0x5bb1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB1D4u;
        // 0x5bb1d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb1d4) {
            ctx->pc = 0x5BB28Cu;
            goto label_5bb28c;
        }
    }
    ctx->pc = 0x5BB1DCu;
    // 0x5bb1dc: 0x3c124b45  lui         $s2, 0x4B45
    ctx->pc = 0x5bb1dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19269 << 16));
    // 0x5bb1e0: 0x3c144241  lui         $s4, 0x4241
    ctx->pc = 0x5bb1e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16961 << 16));
    // 0x5bb1e4: 0x249700ec  addiu       $s7, $a0, 0xEC
    ctx->pc = 0x5bb1e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 236));
    // 0x5bb1e8: 0x3652595f  ori         $s2, $s2, 0x595F
    ctx->pc = 0x5bb1e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)22879);
    // 0x5bb1ec: 0x36944c4c  ori         $s4, $s4, 0x4C4C
    ctx->pc = 0x5bb1ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)19532);
    // 0x5bb1f0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5bb1f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb1f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5bb1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5bb1f8:
    // 0x5bb1f8: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x5BB1F8u;
    SET_GPR_U32(ctx, 31, 0x5BB200u);
    ctx->pc = 0x5BB1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB1F8u;
    // 0x5bb1fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x5BB1F8u, 0x5BB200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB200u;
label_5bb200:
    // 0x5bb200: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bb200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb204: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5bb204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5bb208: 0x1452001b  bne         $v0, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x5BB208u;
    {
        const bool branch_taken_0x5bb208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5BB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB208u;
        // 0x5bb20c: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb208) {
            ctx->pc = 0x5BB278u;
            goto label_5bb278;
        }
    }
    ctx->pc = 0x5BB210u;
    // 0x5bb210: 0xc147480  jal         func_51D200
    ctx->pc = 0x5BB210u;
    SET_GPR_U32(ctx, 31, 0x5BB218u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5BB210u, 0x5BB218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB218u;
label_5bb218:
    // 0x5bb218: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5bb218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5bb21c: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BB21Cu;
    {
        const bool branch_taken_0x5bb21c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x5BB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB21Cu;
        // 0x5bb220: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb21c) {
            ctx->pc = 0x5BB244u;
            goto label_5bb244;
        }
    }
    ctx->pc = 0x5BB224u;
    // 0x5bb224: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB224u;
    {
        const bool branch_taken_0x5bb224 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bb224) {
            ctx->pc = 0x5BB238u;
            goto label_5bb238;
        }
    }
    ctx->pc = 0x5BB22Cu;
    // 0x5bb22c: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x5bb22cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5bb230: 0x10550004  beq         $v0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB230u;
    {
        const bool branch_taken_0x5bb230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x5bb230) {
            ctx->pc = 0x5BB244u;
            goto label_5bb244;
        }
    }
    ctx->pc = 0x5BB238u;
label_5bb238:
    // 0x5bb238: 0xc14748a  jal         func_51D228
    ctx->pc = 0x5BB238u;
    SET_GPR_U32(ctx, 31, 0x5BB240u);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x5BB238u, 0x5BB240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB240u;
label_5bb240:
    // 0x5bb240: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5bb240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5bb244:
    // 0x5bb244: 0x50c00011  beql        $a2, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BB244u;
    {
        const bool branch_taken_0x5bb244 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bb244) {
            ctx->pc = 0x5BB248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB244u;
            // 0x5bb248: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB28Cu;
            goto label_5bb28c;
        }
    }
    ctx->pc = 0x5BB24Cu;
    // 0x5bb24c: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x5bb24cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x5bb250: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB250u;
    {
        const bool branch_taken_0x5bb250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB250u;
        // 0x5bb254: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb250) {
            ctx->pc = 0x5BB264u;
            goto label_5bb264;
        }
    }
    ctx->pc = 0x5BB258u;
    // 0x5bb258: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x5bb258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5bb25c: 0x10550003  beq         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BB25Cu;
    {
        const bool branch_taken_0x5bb25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x5BB260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB25Cu;
        // 0x5bb260: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb25c) {
            ctx->pc = 0x5BB26Cu;
            goto label_5bb26c;
        }
    }
    ctx->pc = 0x5BB264u;
label_5bb264:
    // 0x5bb264: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5BB264u;
    {
        const bool branch_taken_0x5bb264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB264u;
        // 0x5bb268: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb264) {
            ctx->pc = 0x5BB28Cu;
            goto label_5bb28c;
        }
    }
    ctx->pc = 0x5BB26Cu;
label_5bb26c:
    // 0x5bb26c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5bb26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5bb270: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5BB270u;
    {
        const bool branch_taken_0x5bb270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB270u;
        // 0x5bb274: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb270) {
            ctx->pc = 0x5BB28Cu;
            goto label_5bb28c;
        }
    }
    ctx->pc = 0x5BB278u;
label_5bb278:
    // 0x5bb278: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x5bb278u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x5bb27c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x5bb27cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5bb280: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5bb280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5bb284: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x5BB284u;
    {
        const bool branch_taken_0x5bb284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB284u;
        // 0x5bb288: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb284) {
            ctx->pc = 0x5BB1F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bb1f8;
        }
    }
    ctx->pc = 0x5BB28Cu;
label_5bb28c:
    // 0x5bb28c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5bb28cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb290: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5bb290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5bb294: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5bb294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5bb298: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5bb298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5bb29c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5bb29cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5bb2a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5bb2a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bb2a4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5bb2a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bb2a8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5bb2a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bb2ac: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5bb2acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bb2b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bb2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bb2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB2B4u;
        // 0x5bb2b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB2BCu;
    // 0x5bb2bc: 0x0  nop
    ctx->pc = 0x5bb2bcu;
    // NOP
}
