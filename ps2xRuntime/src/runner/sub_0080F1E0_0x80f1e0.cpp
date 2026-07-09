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

// Function: sub_0080F1E0
// Address: 0x80f1e0 - 0x80f338
void sub_0080F1E0_0x80f1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080F1E0_0x80f1e0");
#endif

    switch (ctx->pc) {
        case 0x80f220u: goto label_80f220;
        case 0x80f2f4u: goto label_80f2f4;
        case 0x80f310u: goto label_80f310;
        default: break;
    }

    ctx->pc = 0x80f1e0u;

    // 0x80f1e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x80f1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x80f1e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x80f1e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f1e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x80f1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x80f1ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x80f1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x80f1f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80f1f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f1f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x80f1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x80f1f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x80f1f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f1fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x80f1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x80f200: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x80f200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x80f204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x80f208: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x80f208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f20c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x80f20cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f210: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x80f210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x80f214: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x80f214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x80f218: 0xc200c73  jal         func_8031CC
    ctx->pc = 0x80F218u;
    SET_GPR_U32(ctx, 31, 0x80F220u);
    ctx->pc = 0x80F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F218u;
    // 0x80f21c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80F218u, 0x80F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F220u;
label_80f220:
    // 0x80f220: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80f220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80f224: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x80f224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f228: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80f228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80f22c: 0x10820038  beq         $a0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x80F22Cu;
    {
        const bool branch_taken_0x80f22c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x80F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F22Cu;
        // 0x80f230: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f22c) {
            ctx->pc = 0x80F310u;
            goto label_80f310;
        }
    }
    ctx->pc = 0x80F234u;
    // 0x80f234: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x80f234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x80f238: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x80F238u;
    {
        const bool branch_taken_0x80f238 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x80F23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F238u;
        // 0x80f23c: 0x2ca2000f  sltiu       $v0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f238) {
            ctx->pc = 0x80F294u;
            goto label_80f294;
        }
    }
    ctx->pc = 0x80F240u;
    // 0x80f240: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80F240u;
    {
        const bool branch_taken_0x80f240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F240u;
        // 0x80f244: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f240) {
            ctx->pc = 0x80F258u;
            goto label_80f258;
        }
    }
    ctx->pc = 0x80F248u;
    // 0x80f248: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x80F248u;
    {
        const bool branch_taken_0x80f248 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x80F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F248u;
        // 0x80f24c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f248) {
            ctx->pc = 0x80F2B8u;
            goto label_80f2b8;
        }
    }
    ctx->pc = 0x80F250u;
    // 0x80f250: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x80F250u;
    {
        const bool branch_taken_0x80f250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F250u;
        // 0x80f254: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f250) {
            ctx->pc = 0x80F2D4u;
            goto label_80f2d4;
        }
    }
    ctx->pc = 0x80F258u;
label_80f258:
    // 0x80f258: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x80f258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x80f25c: 0x54a2001d  bnel        $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x80F25Cu;
    {
        const bool branch_taken_0x80f25c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x80f25c) {
            ctx->pc = 0x80F260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80F25Cu;
            // 0x80f260: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80F2D4u;
            goto label_80f2d4;
        }
    }
    ctx->pc = 0x80F264u;
    // 0x80f264: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x80f264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x80f268: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x80f268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x80f26c: 0x24860002  addiu       $a2, $a0, 0x2
    ctx->pc = 0x80f26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x80f270: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x80f270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x80f274: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x80f274u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80f278: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x80f278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x80f27c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x80f27cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x80f280: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x80f280u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x80f284: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80f284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80f288: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x80f288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x80f28c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x80f28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x80f290: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x80f290u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_80f294:
    // 0x80f294: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x80f294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f298: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x80f298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x80f29c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80f29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80f2a0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x80f2a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80f2a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80f2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80f2a8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x80f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x80f2ac: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x80f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x80f2b0: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x80f2b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x80f2b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x80f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_80f2b8:
    // 0x80f2b8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x80f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x80f2bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80f2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80f2c0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x80f2c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80f2c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80f2c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x80f2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x80f2cc: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x80f2ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x80f2d0: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x80f2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_80f2d4:
    // 0x80f2d4: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x80f2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x80f2d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x80F2D8u;
    {
        const bool branch_taken_0x80f2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F2D8u;
        // 0x80f2dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f2d8) {
            ctx->pc = 0x80F2FCu;
            goto label_80f2fc;
        }
    }
    ctx->pc = 0x80F2E0u;
    // 0x80f2e0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x80f2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x80f2e4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x80f2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f2e8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x80f2e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f2ec: 0xc203c56  jal         func_80F158
    ctx->pc = 0x80F2ECu;
    SET_GPR_U32(ctx, 31, 0x80F2F4u);
    ctx->pc = 0x80F2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F2ECu;
    // 0x80f2f0: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F158u, 0x80F2ECu, 0x80F2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F2F4u;
label_80f2f4:
    // 0x80f2f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x80F2F4u;
    {
        const bool branch_taken_0x80f2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F2F4u;
        // 0x80f2f8: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f2f4) {
            ctx->pc = 0x80F314u;
            goto label_80f314;
        }
    }
    ctx->pc = 0x80F2FCu;
label_80f2fc:
    // 0x80f2fc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x80f2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x80f300: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80f300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f304: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x80f304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f308: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x80F308u;
    SET_GPR_U32(ctx, 31, 0x80F310u);
    ctx->pc = 0x80F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F308u;
    // 0x80f30c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x80F308u, 0x80F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F310u;
label_80f310:
    // 0x80f310: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x80f310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_80f314:
    // 0x80f314: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x80f314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80f318: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x80f318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80f31c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x80f31cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80f320: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x80f320u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80f324: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x80f324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80f328: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x80f328u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x80f32c: 0x3e00008  jr          $ra
    ctx->pc = 0x80F32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F32Cu;
        // 0x80f330: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F334u;
    // 0x80f334: 0x0  nop
    ctx->pc = 0x80f334u;
    // NOP
}
