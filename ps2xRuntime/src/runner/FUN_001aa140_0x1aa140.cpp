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

// Function: FUN_001aa140
// Address: 0x1aa140 - 0x1aa3a8
void FUN_001aa140_0x1aa140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001aa140_0x1aa140");
#endif

    switch (ctx->pc) {
        case 0x1aa214u: goto label_1aa214;
        case 0x1aa248u: goto label_1aa248;
        case 0x1aa258u: goto label_1aa258;
        case 0x1aa2a0u: goto label_1aa2a0;
        default: break;
    }

    ctx->pc = 0x1aa140u;

    // 0x1aa140: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1aa140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1aa144: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x1aa144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x1aa148: 0x27a3009c  addiu       $v1, $sp, 0x9C
    ctx->pc = 0x1aa148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1aa14c: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x1aa14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x1aa150: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1aa150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa154: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x1aa154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x1aa158: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x1aa158u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa15c: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x1aa15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x1aa160: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x1aa160u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa164: 0xafa60100  sw          $a2, 0x100($sp)
    ctx->pc = 0x1aa164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 6));
    // 0x1aa168: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1aa168u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa16c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x1aa16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x1aa170: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1aa170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1aa174: 0x27a700a4  addiu       $a3, $sp, 0xA4
    ctx->pc = 0x1aa174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1aa178: 0x27a800a8  addiu       $t0, $sp, 0xA8
    ctx->pc = 0x1aa178u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1aa17c: 0x27a900d4  addiu       $t1, $sp, 0xD4
    ctx->pc = 0x1aa17cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1aa180: 0x27ab00d8  addiu       $t3, $sp, 0xD8
    ctx->pc = 0x1aa180u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1aa184: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x1aa184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x1aa188: 0x27a20098  addiu       $v0, $sp, 0x98
    ctx->pc = 0x1aa188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1aa18c: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x1aa18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x1aa190: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x1aa190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1aa194: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x1aa194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x1aa198: 0x27ac00dc  addiu       $t4, $sp, 0xDC
    ctx->pc = 0x1aa198u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1aa19c: 0x27ad00e0  addiu       $t5, $sp, 0xE0
    ctx->pc = 0x1aa19cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1aa1a0: 0x27ae00e4  addiu       $t6, $sp, 0xE4
    ctx->pc = 0x1aa1a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1aa1a4: 0x27af00e8  addiu       $t7, $sp, 0xE8
    ctx->pc = 0x1aa1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1aa1a8: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1aa1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1aa1ac: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1aa1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1aa1b0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1aa1b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa1b4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1aa1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1aa1b8: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x1aa1b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa1bc: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1aa1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1aa1c0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1aa1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1aa1c4: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1aa1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1aa1c8: 0x27aa0090  addiu       $t2, $sp, 0x90
    ctx->pc = 0x1aa1c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1aa1cc: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x1aa1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x1aa1d0: 0x24a5bfc0  addiu       $a1, $a1, -0x4040
    ctx->pc = 0x1aa1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950848));
    // 0x1aa1d4: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x1aa1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x1aa1d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aa1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa1dc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1aa1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1aa1e0: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1aa1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1aa1e4: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x1aa1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x1aa1e8: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x1aa1e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1aa1ec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1aa1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1aa1f0: 0x27a800f8  addiu       $t0, $sp, 0xF8
    ctx->pc = 0x1aa1f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1aa1f4: 0x27a900fc  addiu       $t1, $sp, 0xFC
    ctx->pc = 0x1aa1f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1aa1f8: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1aa1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1aa1fc: 0x27ab0094  addiu       $t3, $sp, 0x94
    ctx->pc = 0x1aa1fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1aa200: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1aa200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1aa204: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1aa204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1aa208: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1aa208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x1aa20c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AA20Cu;
    SET_GPR_U32(ctx, 31, 0x1AA214u);
    ctx->pc = 0x1AA210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA20Cu;
    // 0x1aa210: 0xafb00028  sw          $s0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AA20Cu, 0x1AA214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA214u;
label_1aa214:
    // 0x1aa214: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1aa214u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa218: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x1aa218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1aa21c: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x1aa21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1aa220: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1aa220u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa224: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x1AA224u;
    {
        const bool branch_taken_0x1aa224 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA224u;
        // 0x1aa228: 0x24520001  addiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa224) {
            ctx->pc = 0x1AA258u;
            goto label_1aa258;
        }
    }
    ctx->pc = 0x1AA22Cu;
    // 0x1aa22c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1AA22Cu;
    {
        const bool branch_taken_0x1aa22c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA22Cu;
        // 0x1aa230: 0x8fa40100  lw          $a0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa22c) {
            ctx->pc = 0x1AA258u;
            goto label_1aa258;
        }
    }
    ctx->pc = 0x1AA234u;
    // 0x1aa234: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1aa234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa238: 0x8fa700f4  lw          $a3, 0xF4($sp)
    ctx->pc = 0x1aa238u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1aa23c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1aa23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa240: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1AA240u;
    SET_GPR_U32(ctx, 31, 0x1AA248u);
    ctx->pc = 0x1AA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA240u;
    // 0x1aa244: 0x27a80070  addiu       $t0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1AA240u, 0x1AA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA248u;
label_1aa248:
    // 0x1aa248: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1aa248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa24c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aa24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa250: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1AA250u;
    SET_GPR_U32(ctx, 31, 0x1AA258u);
    ctx->pc = 0x1AA254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA250u;
    // 0x1aa254: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1AA250u, 0x1AA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA258u;
label_1aa258:
    // 0x1aa258: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1aa258u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa25c: 0x16600034  bnez        $s3, . + 4 + (0x34 << 2)
    ctx->pc = 0x1AA25Cu;
    {
        const bool branch_taken_0x1aa25c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA25Cu;
        // 0x1aa260: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa25c) {
            ctx->pc = 0x1AA330u;
            goto label_1aa330;
        }
    }
    ctx->pc = 0x1AA264u;
    // 0x1aa264: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1AA264u;
    {
        const bool branch_taken_0x1aa264 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA264u;
        // 0x1aa268: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa264) {
            ctx->pc = 0x1AA2E0u;
            goto label_1aa2e0;
        }
    }
    ctx->pc = 0x1AA26Cu;
    // 0x1aa26c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1AA26Cu;
    {
        const bool branch_taken_0x1aa26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA26Cu;
        // 0x1aa270: 0x8faa0070  lw          $t2, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa26c) {
            ctx->pc = 0x1AA2D8u;
            goto label_1aa2d8;
        }
    }
    ctx->pc = 0x1AA274u;
    // 0x1aa274: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1aa274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1aa278: 0x145e002d  bne         $v0, $fp, . + 4 + (0x2D << 2)
    ctx->pc = 0x1AA278u;
    {
        const bool branch_taken_0x1aa278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x1AA27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA278u;
        // 0x1aa27c: 0x8fb000b0  lw          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa278) {
            ctx->pc = 0x1AA330u;
            goto label_1aa330;
        }
    }
    ctx->pc = 0x1AA280u;
    // 0x1aa280: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1aa280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1aa284: 0x8fa700f8  lw          $a3, 0xF8($sp)
    ctx->pc = 0x1aa284u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1aa288: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1aa288u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aa28c: 0x8faa0070  lw          $t2, 0x70($sp)
    ctx->pc = 0x1aa28cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa290: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x1aa290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1aa294: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1AA294u;
    {
        const bool branch_taken_0x1aa294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA294u;
        // 0x1aa298: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa294) {
            ctx->pc = 0x1AA2C0u;
            goto label_1aa2c0;
        }
    }
    ctx->pc = 0x1AA29Cu;
    // 0x1aa29c: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1aa29cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1aa2a0:
    // 0x1aa2a0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1aa2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1aa2a4: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1aa2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1aa2a8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1aa2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1aa2ac: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1aa2acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1aa2b0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1aa2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa2b4: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x1aa2b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1aa2b8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1AA2B8u;
    {
        const bool branch_taken_0x1aa2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2B8u;
        // 0x1aa2bc: 0xc43021  addu        $a2, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2b8) {
            ctx->pc = 0x1AA2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aa2a0;
        }
    }
    ctx->pc = 0x1AA2C0u;
label_1aa2c0:
    // 0x1aa2c0: 0xd1001b  divu        $zero, $a2, $s1
    ctx->pc = 0x1aa2c0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x1aa2c4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AA2C4u;
    {
        const bool branch_taken_0x1aa2c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa2c4) {
            ctx->pc = 0x1AA2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA2C4u;
            // 0x1aa2c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA2CCu;
            goto label_1aa2cc;
        }
    }
    ctx->pc = 0x1AA2CCu;
label_1aa2cc:
    // 0x1aa2cc: 0x1012  mflo        $v0
    ctx->pc = 0x1aa2ccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1aa2d0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1AA2D0u;
    {
        const bool branch_taken_0x1aa2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2D0u;
        // 0x1aa2d4: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2d0) {
            ctx->pc = 0x1AA330u;
            goto label_1aa330;
        }
    }
    ctx->pc = 0x1AA2D8u;
label_1aa2d8:
    // 0x1aa2d8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AA2D8u;
    {
        const bool branch_taken_0x1aa2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2D8u;
        // 0x1aa2dc: 0x8fb000b0  lw          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2d8) {
            ctx->pc = 0x1AA330u;
            goto label_1aa330;
        }
    }
    ctx->pc = 0x1AA2E0u;
label_1aa2e0:
    // 0x1aa2e0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AA2E0u;
    {
        const bool branch_taken_0x1aa2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2E0u;
        // 0x1aa2e4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2e0) {
            ctx->pc = 0x1AA32Cu;
            goto label_1aa32c;
        }
    }
    ctx->pc = 0x1AA2E8u;
    // 0x1aa2e8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1aa2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1aa2ec: 0x145e0009  bne         $v0, $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA2ECu;
    {
        const bool branch_taken_0x1aa2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x1AA2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2ECu;
        // 0x1aa2f0: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2ec) {
            ctx->pc = 0x1AA314u;
            goto label_1aa314;
        }
    }
    ctx->pc = 0x1AA2F4u;
    // 0x1aa2f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aa2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aa2f8: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1aa2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1aa2fc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1aa2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1aa300: 0x248300d0  addiu       $v1, $a0, 0xD0
    ctx->pc = 0x1aa300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 208));
    // 0x1aa304: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1aa304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1aa308: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1aa308u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aa30c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA30Cu;
    {
        const bool branch_taken_0x1aa30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA30Cu;
        // 0x1aa310: 0x8c4a0000  lw          $t2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa30c) {
            ctx->pc = 0x1AA330u;
            goto label_1aa330;
        }
    }
    ctx->pc = 0x1AA314u;
label_1aa314:
    // 0x1aa314: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1aa314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa318: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aa318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aa31c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1aa31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1aa320: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1aa320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1aa324: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA324u;
    {
        const bool branch_taken_0x1aa324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA324u;
        // 0x1aa328: 0x8c4a0000  lw          $t2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa324) {
            ctx->pc = 0x1AA330u;
            goto label_1aa330;
        }
    }
    ctx->pc = 0x1AA32Cu;
label_1aa32c:
    // 0x1aa32c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1aa32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aa330:
    // 0x1aa330: 0x1501021  addu        $v0, $t2, $s0
    ctx->pc = 0x1aa330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x1aa334: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA334u;
    {
        const bool branch_taken_0x1aa334 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA334u;
        // 0x1aa338: 0x13100b  movn        $v0, $zero, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa334) {
            ctx->pc = 0x1AA35Cu;
            goto label_1aa35c;
        }
    }
    ctx->pc = 0x1AA33Cu;
    // 0x1aa33c: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AA33Cu;
    {
        const bool branch_taken_0x1aa33c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa33c) {
            ctx->pc = 0x1AA340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA33Cu;
            // 0x1aa340: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA344u;
            goto label_1aa344;
        }
    }
    ctx->pc = 0x1AA344u;
label_1aa344:
    // 0x1aa344: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AA344u;
    {
        const bool branch_taken_0x1aa344 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa344) {
            ctx->pc = 0x1AA348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA344u;
            // 0x1aa348: 0xaeaa0000  sw          $t2, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA34Cu;
            goto label_1aa34c;
        }
    }
    ctx->pc = 0x1AA34Cu;
label_1aa34c:
    // 0x1aa34c: 0x56c00009  bnel        $s6, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA34Cu;
    {
        const bool branch_taken_0x1aa34c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa34c) {
            ctx->pc = 0x1AA350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA34Cu;
            // 0x1aa350: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA374u;
            goto label_1aa374;
        }
    }
    ctx->pc = 0x1AA354u;
    // 0x1aa354: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA354u;
    {
        const bool branch_taken_0x1aa354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA354u;
        // 0x1aa358: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa354) {
            ctx->pc = 0x1AA378u;
            goto label_1aa378;
        }
    }
    ctx->pc = 0x1AA35Cu;
label_1aa35c:
    // 0x1aa35c: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AA35Cu;
    {
        const bool branch_taken_0x1aa35c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa35c) {
            ctx->pc = 0x1AA360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA35Cu;
            // 0x1aa360: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA364u;
            goto label_1aa364;
        }
    }
    ctx->pc = 0x1AA364u;
label_1aa364:
    // 0x1aa364: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AA364u;
    {
        const bool branch_taken_0x1aa364 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa364) {
            ctx->pc = 0x1AA368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA364u;
            // 0x1aa368: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA36Cu;
            goto label_1aa36c;
        }
    }
    ctx->pc = 0x1AA36Cu;
label_1aa36c:
    // 0x1aa36c: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AA36Cu;
    {
        const bool branch_taken_0x1aa36c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa36c) {
            ctx->pc = 0x1AA370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA36Cu;
            // 0x1aa370: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA374u;
            goto label_1aa374;
        }
    }
    ctx->pc = 0x1AA374u;
label_1aa374:
    // 0x1aa374: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1aa374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1aa378:
    // 0x1aa378: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x1aa378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1aa37c: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x1aa37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1aa380: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x1aa380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1aa384: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x1aa384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1aa388: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x1aa388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1aa38c: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x1aa38cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1aa390: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x1aa390u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1aa394: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x1aa394u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1aa398: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x1aa398u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1aa39c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x1aa39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1aa3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA3A0u;
        // 0x1aa3a4: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA3A8u;
}
